#!/usr/bin/env python3
"""MEGA Engine #1 + #4 BLP Pure-SIMD SSSE3 Compositor Mega-Sweeper (Wave 2):
   Verified 100.00% building blocks:
     - Direct `*(__m128i*)` loads/stores (Copy 900/900, Mod1x 996/996..1072/1072, AlphaBlend 1128/1128,
       AlphaTest 957/957..1016/1016, Gather 1032/1032)
     - Both `p0+=step; p1+=step; pd+=step;` AND `p1+=step; p0+=step; pd+=step;`
     - Exact Gather stack layouts `SG_1d_lo_0` (`s1, sd, lut, out, s0`) and `SG_01d_lo` (`s0, s1, sd, lut, out`)
     - 1-stage and 2-stage composed SSSE3 pixel pipelines (`S0 -> S1`) across all 248 pure-SIMD BLP compositors!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


HEADER = r"""
#include <cstdint>
#include <cstddef>
#include <type_traits>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);

extern const __m128i kZero;
extern const __m128i kAllOnes;
extern const __m128i kAlphaMask;
extern const __m128i kLowByteMask;
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kShufLo2;
extern const __m128i kShufHi2;
extern const __m128i kGrayWLo;
extern const __m128i kGrayWHi;
extern const __m128i kGrayPack;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i kFF16;
extern const __m128i k7F16;
extern const __m128i k8016;
extern const __m128i kAlphaFF;
extern const __m128i kThresh;
extern const __m128i kIdxMask;
extern const __m128i kIdxMul;
extern const __m128i kRgbMask;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_1d0 { StrideInfo16 s1, sd, s0; };
struct S_d01 { StrideInfo16 sd, s0, s1; };
struct S_01d { StrideInfo16 s0, s1, sd; };
struct S_0d1 { StrideInfo16 s0, sd, s1; };
struct SG_1d_lo_0 { StrideInfo16 s1, sd; alignas(16) uint32_t lut[4]; alignas(16) uint32_t out[4]; StrideInfo16 s0; };
struct SG_01d_lo  { StrideInfo16 s0, s1, sd; alignas(16) uint32_t lut[4]; alignas(16) uint32_t out[4]; };

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
struct Point2i { int32_t x, y; __forceinline void shr(uint8_t m) { x >>= m; y >>= m; } };
struct MipRect { int32_t w, h; Point2i pos[3]; };
struct MipVecBase { MipRect* data; size_t size = 0; uint64_t cap; };
template<int EndMode>
struct MipVecT : MipVecBase {
    MipRect sso[8];
    static constexpr uint64_t INLINE_BIT = 0x8000000000000000ULL;
    MipVecT(const MipVecT& rhs) noexcept {
        data = sso; cap = INLINE_BIT | 8ULL;
        const MipRect* b = rhs.data;
        const MipRect* e;
        if constexpr (EndMode == 0) e = rhs.data + rhs.size;
        else e = reinterpret_cast<const MipRect*>(reinterpret_cast<const char*>(b) + rhs.size * sizeof(MipRect));
        size_t n = static_cast<size_t>(e - b);
        if (n > 0) {
            if (n > 8) {
                data = static_cast<MipRect*>(blz_alloc(n * sizeof(MipRect), 11, kFileVec, fnv1a(kFileVec), -6, 0));
                cap = n & ~INLINE_BIT;
            }
            MipRect* dst = data;
            for (const MipRect* it = b; it != e; ++it, ++dst) *dst = *it;
            size = n;
        }
    }
    ~MipVecT() noexcept { if ((cap & INLINE_BIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
template<int EndMode> struct MipRangeT { uint8_t first_mip, last_mip, cur_mip; MipVecT<EndMode> rects; };

// Verified 100%-exact SSSE3 building blocks!
static __forceinline __m128i op_gray_v(__m128i v) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufLo), kGrayWLo);
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufHi), kGrayWHi);
    __m128i s = _mm_hadd_epi16(lo, hi);
    s = _mm_hadd_epi16(s, hi);
    return _mm_or_si128(_mm_shuffle_epi8(s, kGrayPack), _mm_and_si128(v, kAlphaMask));
}
static __forceinline __m128i op_atest_p(const __m128i* a, const __m128i* b) noexcept {
    __m128i v1 = _mm_load_si128(b);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, v1));
}
static __forceinline __m128i op_atest_pv(const __m128i* a, __m128i b) noexcept {
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(b, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, b));
}
static __forceinline __m128i op_mod1x_keepB(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(vb, kAlphaMask));
}
static __forceinline __m128i op_mod1x_keepB_hi(__m128i va, __m128i vb) noexcept {
    __m128i va_lo = _mm_shuffle_epi8(va, kShufLo2);
    __m128i va_hi = _mm_shuffle_epi8(va, kShufHi2);
    __m128i vb_lo = _mm_shuffle_epi8(vb, kShufLo);
    __m128i vb_hi = _mm_shuffle_epi8(vb, kShufHi);
    __m128i al = _mm_and_si128(vb, kAlphaMask);
    return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(vb_lo, va_lo), _mm_mulhi_epu16(vb_hi, va_hi)), al);
}
static __forceinline __m128i op_mod1x_shl24(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    __m128i al = _mm_slli_epi32(_mm_and_si128(vb, kLowByteMask), 24);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), al);
}
static __forceinline __m128i op_mod1x_ff(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod1x_keepA(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2));
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(va, kAlphaMask));
}
static __forceinline __m128i op_mod2x_ff(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2)), k8016), 7);
    __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2)), k8016), 7);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod2x_keepB(__m128i va, __m128i vb) noexcept {
    __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufLo), _mm_shuffle_epi8(va, kShufLo2)), k8016), 7);
    __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(vb, kShufHi), _mm_shuffle_epi8(va, kShufHi2)), k8016), 7);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(vb, kAlphaMask));
}
static __forceinline __m128i op_ab_punpck(__m128i v0, __m128i v1) noexcept {
    __m128i z = _mm_setzero_si128();
    __m128i a_lo = _mm_shuffle_epi8(v1, kAlphaLo);
    __m128i a_hi = _mm_shuffle_epi8(v1, kAlphaHi);
    __m128i lo0 = _mm_mullo_epi16(_mm_unpacklo_epi8(v0, z), _mm_xor_si128(a_lo, kFF16));
    __m128i lo1 = _mm_mullo_epi16(_mm_unpacklo_epi8(v1, z), a_lo);
    __m128i hi0 = _mm_mullo_epi16(_mm_unpackhi_epi8(v0, z), _mm_xor_si128(a_hi, kFF16));
    __m128i hi1 = _mm_mullo_epi16(_mm_unpackhi_epi8(v1, z), a_hi);
    __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(lo0, k7F16), 8),
                                _mm_srli_epi16(_mm_adds_epu16(lo1, k7F16), 8));
    __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(hi0, k7F16), 8),
                                _mm_srli_epi16(_mm_adds_epu16(hi1, k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF);
}
static __forceinline __m128i op_ab_pshufb(__m128i v0, __m128i v1) noexcept {
    __m128i lo1 = _mm_shuffle_epi8(v1, kShufLo);
    __m128i a_lo = _mm_shuffle_epi8(v1, kAlphaLo);
    __m128i hi1 = _mm_shuffle_epi8(v1, kShufHi);
    __m128i a_hi = _mm_shuffle_epi8(v1, kAlphaHi);
    __m128i lo0 = _mm_shuffle_epi8(v0, kShufLo);
    __m128i hi0 = _mm_shuffle_epi8(v0, kShufHi);
    __m128i s_lo = _mm_mullo_epi16(lo1, a_lo);
    __m128i s_hi = _mm_mullo_epi16(hi1, a_hi);
    __m128i d_lo = _mm_mullo_epi16(_mm_xor_si128(a_lo, kFF16), lo0);
    __m128i d_hi = _mm_mullo_epi16(_mm_xor_si128(a_hi, kFF16), hi0);
    __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(s_lo, k7F16), 8),
                                _mm_srli_epi16(_mm_adds_epu16(d_lo, k7F16), 8));
    __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(s_hi, k7F16), 8),
                                _mm_srli_epi16(_mm_adds_epu16(d_hi, k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF);
}
static __forceinline __m128i op_add_ab(__m128i v0, __m128i v1) noexcept {
    __m128i lo1 = _mm_shuffle_epi8(v1, kShufLo);
    __m128i a_lo = _mm_shuffle_epi8(v1, kAlphaLo);
    __m128i hi1 = _mm_shuffle_epi8(v1, kShufHi);
    __m128i a_hi = _mm_shuffle_epi8(v1, kAlphaHi);
    __m128i hi0 = _mm_shuffle_epi8(v0, kShufHi);
    __m128i lo0 = _mm_shuffle_epi8(v0, kShufLo);
    __m128i s_hi = _mm_mullo_epi16(_mm_adds_epu8(hi1, hi0), a_hi);
    __m128i s_lo = _mm_mullo_epi16(_mm_adds_epu8(lo1, lo0), a_lo);
    __m128i d_lo = _mm_mullo_epi16(_mm_xor_si128(a_lo, kFF16), lo0);
    __m128i d_hi = _mm_mullo_epi16(_mm_xor_si128(a_hi, kFF16), hi0);
    __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(s_lo, k7F16), 8),
                                _mm_srli_epi16(_mm_adds_epu16(d_lo, k7F16), 8));
    __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(s_hi, k7F16), 8),
                                _mm_srli_epi16(_mm_adds_epu16(d_hi, k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF);
}
static __forceinline __m128i op_gather_buf(__m128i dst, __m128i fg, uint32_t* lut, uint32_t* out) noexcept {
    _mm_store_si128(reinterpret_cast<__m128i*>(lut), fg);
    __m128i idx = _mm_mullo_epi16(_mm_and_si128(dst, kIdxMask), kIdxMul);
    __m128i keep = _mm_and_si128(dst, kAlphaMask);
    uint32_t i0 = static_cast<uint32_t>(_mm_cvtsi128_si32(idx));
    uint32_t i1 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 4)));
    uint32_t i2 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 8)));
    uint32_t i3 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 12)));
    out[0] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i0);
    out[1] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i1);
    out[2] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i2);
    out[3] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i3);
    return _mm_or_si128(_mm_and_si128(_mm_lddqu_si128(reinterpret_cast<const __m128i*>(out)), kRgbMask), keep);
}
static __forceinline __m128i op_gather_p(const __m128i* pd, __m128i fg, uint32_t* lut, uint32_t* out) noexcept {
    __m128i dst = *pd;
    _mm_store_si128(reinterpret_cast<__m128i*>(lut), fg);
    __m128i idx = _mm_mullo_epi16(_mm_and_si128(dst, kIdxMask), kIdxMul);
    __m128i keep = _mm_and_si128(dst, kAlphaMask);
    uint32_t i0 = static_cast<uint32_t>(_mm_cvtsi128_si32(idx));
    uint32_t i1 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 4)));
    uint32_t i2 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 8)));
    uint32_t i3 = static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_srli_si128(idx, 12)));
    out[0] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i0);
    out[1] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i1);
    out[2] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i2);
    out[3] = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(lut) + i3);
    return _mm_or_si128(_mm_and_si128(_mm_lddqu_si128(reinterpret_cast<const __m128i*>(out)), kRgbMask), keep);
}

// Unified 1-Stage + 2-Stage SSSE3 Pipeline (Standard + Gather!)
// S0 (produces v0 from p0, p1):
//   0=*p1, 1=*p0, 2=gray(*p1), 3=gray(*p0), 4=atest(p0,p1),
//   5=ab_punpck(p0,p1), 6=ab_pshufb(p0,p1), 7=add_ab(p0,p1),
//   8=mod1x_keepB(p0,p1), 9=mod1x_keepA(p0,p1), 10=mod1x_ff(p0,p1), 11=mod1x_shl24(p0,p1),
//   12=mod2x_ff(p0,p1), 13=mod2x_keepB(p0,p1), 14=add_ff(p0,p1), 15=add_raw(p0,p1)
// S1 (combines pd with v0 -> *pd):
//   0=v0, 1=atest(pd,v0), 2=mod1x_keepB(pd,v0), 3=mod1x_shl24(pd,v0), 4=mod1x_ff(pd,v0),
//   5=mod1x_keepA(pd,v0), 6=mod1x_keepB_hi(pd,v0), 7=mod2x_ff(pd,v0), 8=mod2x_keepB(pd,v0),
//   9=ab_punpck(pd,v0), 10=ab_pshufb(pd,v0), 11=add_ab(pd,v0),
//   12=add_ff(pd,v0), 13=add_raw(pd,v0), 14=gather(pd,v0), 15=gray(v0)
// StructMode: 0=S_1d0, 1=S_d01, 2=S_01d, 3=S_0d1, 4=SG_1d_lo_0, 5=SG_01d_lo
// PtrMode: 0=(p0,p1,pd), 1=(p1,p0,pd)
template<int S0, int S1, int StructMode, int PtrMode, int EndMode>
void blp_simd_w2(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        using ST = std::conditional_t<StructMode==0, S_1d0,
                   std::conditional_t<StructMode==1, S_d01,
                   std::conditional_t<StructMode==2, S_01d,
                   std::conditional_t<StructMode==3, S_0d1,
                   std::conditional_t<StructMode==4, SG_1d_lo_0, SG_01d_lo>>>>>;
        ST _s;
        calc_stride(t0, &_s.s0, &mr, 0, mip);
        calc_stride(t1, &_s.s1, &mr, 1, mip);
        calc_stride(t2, &_s.sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + _s.s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + _s.s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + _s.sd.start;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += _s.s0.row_lead; p1 += _s.s1.row_lead; pd += _s.sd.row_lead;
            for (uint32_t x = 0; x < (static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w) >> 2); ++x) {
                const __m128i* q0 = (const __m128i*)p0;
                const __m128i* q1 = (const __m128i*)p1;
                const __m128i* qd = (const __m128i*)pd;
                __m128i res;
                if constexpr (S0 == 0 && S1 == 1) {
                    res = op_atest_p(qd, q1);
                } else if constexpr (S0 == 4 && S1 == 0) {
                    res = op_atest_p(q0, q1);
                } else {
                    __m128i v0;
                    if constexpr (S0 == 0) v0 = *q1;
                    else if constexpr (S0 == 1) v0 = *q0;
                    else if constexpr (S0 == 2) v0 = op_gray_v(*q1);
                    else if constexpr (S0 == 3) v0 = op_gray_v(*q0);
                    else if constexpr (S0 == 4) v0 = op_atest_p(q0, q1);
                    else if constexpr (S0 == 5) v0 = op_ab_punpck(*q0, *q1);
                    else if constexpr (S0 == 6) v0 = op_ab_pshufb(*q0, *q1);
                    else if constexpr (S0 == 7) v0 = op_add_ab(*q0, *q1);
                    else if constexpr (S0 == 8) v0 = op_mod1x_keepB(*q0, *q1);
                    else if constexpr (S0 == 9) v0 = op_mod1x_keepA(*q0, *q1);
                    else if constexpr (S0 == 10) v0 = op_mod1x_ff(*q0, *q1);
                    else if constexpr (S0 == 11) v0 = op_mod1x_shl24(*q0, *q1);
                    else if constexpr (S0 == 12) v0 = op_mod2x_ff(*q0, *q1);
                    else if constexpr (S0 == 13) v0 = op_mod2x_keepB(*q0, *q1);
                    else if constexpr (S0 == 14) v0 = _mm_or_si128(_mm_adds_epu8(*q0, *q1), kAlphaFF);
                    else v0 = _mm_adds_epu8(*q0, *q1);

                    if constexpr (S1 == 0) res = v0;
                    else if constexpr (S1 == 1) res = op_atest_pv(qd, v0);
                    else if constexpr (S1 == 2) res = op_mod1x_keepB(*qd, v0);
                    else if constexpr (S1 == 3) res = op_mod1x_shl24(*qd, v0);
                    else if constexpr (S1 == 4) res = op_mod1x_ff(*qd, v0);
                    else if constexpr (S1 == 5) res = op_mod1x_keepA(*qd, v0);
                    else if constexpr (S1 == 6) res = op_mod1x_keepB_hi(*qd, v0);
                    else if constexpr (S1 == 7) res = op_mod2x_ff(*qd, v0);
                    else if constexpr (S1 == 8) res = op_mod2x_keepB(*qd, v0);
                    else if constexpr (S1 == 9) res = op_ab_punpck(*qd, v0);
                    else if constexpr (S1 == 10) res = op_ab_pshufb(*qd, v0);
                    else if constexpr (S1 == 11) res = op_add_ab(*qd, v0);
                    else if constexpr (S1 == 12) res = _mm_or_si128(_mm_adds_epu8(*qd, v0), kAlphaFF);
                    else if constexpr (S1 == 13) res = _mm_adds_epu8(*qd, v0);
                    else if constexpr (S1 == 14) {
                        if constexpr (StructMode == 4 || StructMode == 5) res = op_gather_buf(*qd, v0, _s.lut, _s.out);
                        else res = v0;
                    } else if constexpr (S1 == 15) {
                        if constexpr (StructMode == 4 || StructMode == 5) res = op_gather_p(qd, v0, _s.lut, _s.out);
                        else res = v0;
                    } else res = op_gray_v(v0);
                }
                *(__m128i*)pd = res;
                if constexpr (PtrMode == 0) { p0 += step; p1 += step; pd += step; }
                else { p1 += step; p0 += step; pd += step; }
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}
"""


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    sec = pe.sections[0]
    raw_text = sec.get_data()
    tbase = 0x140000000 + sec.VirtualAddress
    cx, ev = msvc_env.get_msvc_env(args.msvc)

    def mangle_int(n: int) -> str:
        if 1 <= n <= 10:
            return f"$0{n - 1}"
        if n == 0:
            return "$0A@"
        digs = []
        v = n
        while v > 0:
            digs.append(chr(ord("A") + (v & 0xF)))
            v >>= 4
        return "$0" + "".join(reversed(digs)) + "@"

    sym_to_line: dict[str, str] = {}
    insts: list[str] = []
    # 1. Standard non-gather S0 x S1 across StructMode in {0, 2} (plus 1 for S0 in {0,1,2,3}) and PtrMode in {0, 1}!
    for s0 in range(0, 16):
        for s1 in range(0, 17):
            if s1 in (14, 15):
                # Gather uses StructMode 4 (2-ptr) and 5 (3-ptr)!
                for sm in ([4] if s0 in (0, 1, 2, 3) else [5, 4]):
                    for pm in [0, 1]:
                        line = f"template void blp_simd_w2<{s0},{s1},{sm},{pm},0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;"
                        ms = "".join(mangle_int(x) for x in (s0, s1, sm, pm, 0))
                        sym_to_line[f"??$blp_simd_w2@{ms}@@YAXPEBU?$MipRangeT@$0A@@@PEBX11@Z"] = line
                        insts.append(line)
                continue
            if s0 in (1, 3) and s1 not in (0, 1, 2, 3, 4, 6, 9, 16):
                continue
            sms = [0, 2] if s0 >= 4 else [0, 1, 2]
            for sm in sms:
                for pm in ([0, 1] if (s0 >= 4 or s1 in (2, 3, 6, 9, 11)) else [0]):
                    line = f"template void blp_simd_w2<{s0},{s1},{sm},{pm},0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;"
                    ms = "".join(mangle_int(x) for x in (s0, s1, sm, pm, 0))
                    sym_to_line[f"??$blp_simd_w2@{ms}@@YAXPEBU?$MipRangeT@$0A@@@PEBX11@Z"] = line
                    insts.append(line)

    insts = sorted(set(insts))
    print(f"Total BLP SIMD Wave-2 instantiations: {len(insts)}", flush=True)
    CHUNK = 140
    shards = [(i // CHUNK, insts[i : i + CHUNK]) for i in range(0, len(insts), CHUNK)]
    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(sh):
            idx, sub = sh
            cpp = pathlib.Path(td) / f"sw2_{idx}.cpp"
            obj = pathlib.Path(td) / f"sw2_{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(sub) + "\n", encoding="utf-8")
            r = subprocess.run([cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=ev, capture_output=True, text=True)
            if r.returncode != 0:
                raise RuntimeError(f"Shard {idx} failed: {(r.stdout + r.stderr)[:600]}")
            return [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if "blp_simd_w2" in n and len(cc) >= 500]
        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, shards):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} BLP SIMD Wave-2 variants across 8 cores", flush=True)

    tr_gfs = 0x1406c3aa0 - tbase
    cands = set()
    pos = 0x14061C000 - tbase
    end_s = 0x1406BF500 - tbase
    while pos < end_s:
        i = raw_text.find(b"\xe8", pos, end_s)
        if i < 0:
            break
        pos = i + 1
        if i + 5 + int.from_bytes(raw_text[i + 1 : i + 5], "little", signed=True) != tr_gfs:
            continue
        st = i & ~0xF
        for off in range(st, max(0, st - 0x90), -16):
            cands.add(off)
    by_p4: dict[bytes, list[int]] = {}
    for off in sorted(cands):
        by_p4.setdefault(raw_text[off : off + 4], []).append(off)

    exact: dict[int, tuple[int, str]] = {}
    near: dict[int, tuple[int, int, str]] = {}
    for sym, cc, cr in variants:
        lst = by_p4.get(bytes(cc[:4]))
        if not lst:
            continue
        ln = len(cc)
        for si in lst:
            if si + ln > len(raw_text):
                continue
            if raw_text[si + ln - 1] != cc[-1]:
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + ln])
            va = tbase + si
            if mb == tot:
                if va not in exact or ln > exact[va][0]:
                    exact[va] = (ln, sym)
            elif mb >= ln - 25:
                if va not in near or mb > near[va][0]:
                    near[va] = (mb, ln, sym)

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched_iv = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]), i)
        for i, r in enumerate(rows)
        if r["status"] == "matched"
    )
    m_starts = [x[0] for x in matched_iv]

    def get_overlaps(va: int, end: int):
        idx = max(0, bisect.bisect_right(m_starts, va) - 8)
        out = []
        while idx < len(matched_iv) and matched_iv[idx][0] < end:
            if matched_iv[idx][1] > va:
                out.append(matched_iv[idx])
            idx += 1
        return out

    winners = []
    chosen_iv: list[tuple[int, int]] = []
    for va, (ln, sym) in sorted(exact.items(), key=lambda kv: (-kv[1][0], kv[0])):
        end = va + ln
        if any(a < end and b > va for a, b in chosen_iv):
            continue
        ovs = get_overlaps(va, end)
        if not ovs:
            chosen_iv.append((va, end))
            winners.append((va, ln, sym, []))
        elif all(va <= a and b <= end for a, b, _ in ovs) and sum(b - a for a, b, _ in ovs) < ln:
            chosen_iv.append((va, end))
            winners.append((va, ln, sym, ovs))

    winners.sort(key=lambda x: x[0])
    net_bytes = sum(ln - sum(b - a for a, b, _ in ovs) for _, ln, _, ovs in winners)
    print(f"STRICT 100.00% EXACT BLP SIMD WAVE-2: gross={len(exact)} ({sum(v[0] for v in exact.values()):,}B), NEW={len(winners)}, NET=+{net_bytes:,}B!!")
    for va, ln, sym, ovs in winners:
        print(f"  NEW   {hex(va)}  {ln:4d}B  ov={len(ovs)}  {sym[:64]}")
    print(f"TOP NEAR-MISSES (>= len-25):")
    for va, (mb, ln, sym) in sorted(near.items(), key=lambda kv: kv[1][0] - kv[1][1], reverse=True)[:15]:
        if va not in exact:
            print(f"  NEAR  {hex(va)}  {mb}/{ln} ({100*mb/ln:.2f}%)  {sym[:58]}")

    if not args.apply or not winners:
        return

    win_lines = sorted(set(sym_to_line[sym] for _, _, sym, _ in winners))
    out_cpp = ROOT / "src" / "game" / "blp_simd_wave2_mega.cpp"
    out_cpp.write_text(
        "// Auto-verified 100.00% byte-exact Blizzard BLP Pure-SIMD SSSE3 Compositors Wave 2 (MSVC 14.28, TRUE EH-OFF)\n"
        f"// Verified exact matches: {len(winners)} functions (+{net_bytes:,}B net)\n"
        + HEADER
        + "\n// Winning 100.00% exact instantiations:\n"
        + "\n".join(win_lines)
        + "\n",
        encoding="utf-8",
    )

    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=ev, capture_output=True, text=True)
        if vr.returncode != 0:
            raise RuntimeError(f"Verify compile failed:\n{vr.stdout}\n{vr.stderr}")
        vfuncs = {n: (cc, cr) for n, cc, cr in match.extract_coff_functions(vobj)}
        for va, ln, sym, _ in winners:
            assert sym in vfuncs, f"Missing symbol: {sym}"
            cc, cr = vfuncs[sym]
            assert len(cc) == ln
            si = va - tbase
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + ln])
            assert mb == tot == ln
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!")

    drop_indices: set[int] = set()
    win_ranges = [(va, va + ln) for va, ln, _, _ in winners]
    for _, _, _, ovs in winners:
        for _, _, ri in ovs:
            drop_indices.add(ri)
    for i, r in enumerate(rows):
        if i in drop_indices:
            continue
        va = int(r["address"], 16)
        en = va + int(r["size"])
        if r["status"] != "matched":
            if any(wa <= va and en <= we for wa, we in win_ranges) or any(wa == va for wa, _ in win_ranges):
                drop_indices.add(i)

    cleaned = [r for i, r in enumerate(rows) if i not in drop_indices]
    for va, ln, sym, _ in winners:
        cleaned.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(ln),
            "name": f"BlpSimdW2_{va:X}",
            "status": "matched",
            "unit": "src/game/blp_simd_wave2_mega.cpp",
            "unwind_rva": "",
        })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000

    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with tmp_csv.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"Updated {csv_path}: {len(cleaned):,} rows (+{net_bytes:,}B NET, removed {len(drop_indices)} sub-rows)")


if __name__ == "__main__":
    main()
