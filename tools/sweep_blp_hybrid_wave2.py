#!/usr/bin/env python3
"""MEGA Engine #1 + #4 BLP Hybrid Wave 2 (PD4 -> SSSE3) — Targets 42KB+ in src/game/block_024.cpp!
   Fixes exact XMM shuffle hoisting for `op_mod1x_ab` (16x FAM1 = 25,952B!)
   and includes exact `op_mod1x_keepB` / `op_ab_punpck` / `op_mod2x_*` / `op_add_*` / `op_gray`!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import subprocess
import sys
import tempfile
import time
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

HEADER = r"""// Auto-verified 100.00% exact BLP Hybrid (Porter-Duff Over 4px + SSSE3) compositors (Wave 2)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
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
extern const __m128i kAlphaMask;
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kShufLo2;
extern const __m128i kShufHi2;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i k7F16;
extern const __m128i kFF16;
extern const __m128i kAlphaFF;
extern const __m128i kRgbMask;
extern const __m128i kGrayWLo;
extern const __m128i kGrayWHi;
extern const __m128i kGrayPack;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_1d0 { StrideInfo16 s1, sd, s0; };
struct S_d01 { StrideInfo16 sd, s0, s1; };
struct S_01d { StrideInfo16 s0, s1, sd; };
struct S_0d1 { StrideInfo16 s0, sd, s1; };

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

static __forceinline uint8_t mul255(uint8_t a, uint8_t b) noexcept {
    return static_cast<uint8_t>((static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8);
}

static __forceinline __m128i op_mod1x_keepB(__m128i a, __m128i b) noexcept {
    __m128i alo = _mm_shuffle_epi8(a, kShufLo);
    __m128i ahi = _mm_shuffle_epi8(a, kShufHi);
    __m128i blo = _mm_shuffle_epi8(b, kShufLo2);
    __m128i bhi = _mm_shuffle_epi8(b, kShufHi2);
    __m128i p = _mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi));
    return _mm_or_si128(p, _mm_and_si128(b, kAlphaMask));
}
static __forceinline __m128i op_mod1x_keepA(__m128i a, __m128i b) noexcept {
    __m128i alo = _mm_shuffle_epi8(a, kShufLo2);
    __m128i ahi = _mm_shuffle_epi8(a, kShufHi2);
    __m128i blo = _mm_shuffle_epi8(b, kShufLo);
    __m128i bhi = _mm_shuffle_epi8(b, kShufHi);
    __m128i p = _mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi));
    return _mm_or_si128(p, _mm_and_si128(a, kAlphaMask));
}
static __forceinline __m128i op_mod1x_ff(__m128i a, __m128i b) noexcept {
    __m128i alo = _mm_shuffle_epi8(a, kShufLo);
    __m128i ahi = _mm_shuffle_epi8(a, kShufHi);
    __m128i blo = _mm_shuffle_epi8(b, kShufLo2);
    __m128i bhi = _mm_shuffle_epi8(b, kShufHi2);
    return _mm_or_si128(_mm_packus_epi16(_mm_mulhi_epu16(alo, blo), _mm_mulhi_epu16(ahi, bhi)), kAlphaFF);
}
static __forceinline __m128i op_ab_punpck(__m128i dst, __m128i src) noexcept {
    __m128i z = _mm_setzero_si128();
    __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(dst, z), _mm_xor_si128(alo, kFF16)), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpacklo_epi8(src, z), alo), k7F16), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(src, z), ahi), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_unpackhi_epi8(dst, z), _mm_xor_si128(ahi, kFF16)), k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_ab_pshufb(__m128i dst, __m128i src) noexcept {
    __m128i alo = _mm_shuffle_epi8(src, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(src, kAlphaHi);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(dst, kShufLo2), _mm_xor_si128(alo, kFF16)), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufLo), alo), k7F16), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(dst, kShufHi2), _mm_xor_si128(ahi, kFF16)), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(src, kShufHi), ahi), k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
// Pre-shuffled exact op_mod1x_ab variants matching FAM1 (0x14062f6a0 16x = 25,952B!)
static __forceinline __m128i op_mod1x_ab_p0(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_mulhi_epu16(slo, dlo);
    __m128i mhi = _mm_mulhi_epu16(shi, dhi);
    __m128i p0 = _mm_mullo_epi16(mlo, alo);
    __m128i ialo = _mm_xor_si128(alo, kFF16);
    __m128i p1 = _mm_mullo_epi16(mhi, ahi);
    __m128i iahi = _mm_xor_si128(ahi, kFF16);
    __m128i q0 = _mm_mullo_epi16(ialo, dlo);
    p0 = _mm_srli_epi16(_mm_adds_epu16(p0, k7F16), 8);
    __m128i q1 = _mm_mullo_epi16(iahi, dhi);
    p1 = _mm_srli_epi16(_mm_adds_epu16(p1, k7F16), 8);
    q0 = _mm_srli_epi16(_mm_adds_epu16(q0, k7F16), 8);
    q1 = _mm_srli_epi16(_mm_adds_epu16(q1, k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), kAlphaFF);
}
static __forceinline __m128i op_mod1x_ab_p1(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_mulhi_epu16(slo, dlo);
    __m128i mhi = _mm_mulhi_epu16(shi, dhi);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mlo, alo), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alo, kFF16), dlo), k7F16), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mhi, ahi), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(ahi, kFF16), dhi), k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod1x_ab_p2(__m128i dst, __m128i v0) noexcept {
    __m128i c7f = k7F16;
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_mulhi_epu16(slo, dlo);
    __m128i mhi = _mm_mulhi_epu16(shi, dhi);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mlo, alo), c7f), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alo, kFF16), dlo), c7f), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mhi, ahi), c7f), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(ahi, kFF16), dhi), c7f), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod2x_ab(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_slli_epi16(_mm_mulhi_epu16(slo, dlo), 1);
    __m128i mhi = _mm_slli_epi16(_mm_mulhi_epu16(shi, dhi), 1);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mlo, alo), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alo, kFF16), dlo), k7F16), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mhi, ahi), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(ahi, kFF16), dhi), k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_mod2x_keepB(__m128i a, __m128i b) noexcept {
    __m128i lo = _mm_slli_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(a, kShufLo), _mm_shuffle_epi8(b, kShufLo2)), 1);
    __m128i hi = _mm_slli_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(a, kShufHi), _mm_shuffle_epi8(b, kShufHi2)), 1);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(b, kAlphaMask));
}
static __forceinline __m128i op_mod2x_ff(__m128i a, __m128i b) noexcept {
    __m128i lo = _mm_slli_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(a, kShufLo), _mm_shuffle_epi8(b, kShufLo2)), 1);
    __m128i hi = _mm_slli_epi16(_mm_mulhi_epu16(_mm_shuffle_epi8(a, kShufHi), _mm_shuffle_epi8(b, kShufHi2)), 1);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_add_ab(__m128i dst, __m128i src) noexcept {
    __m128i added = _mm_adds_epu8(dst, src);
    return op_ab_pshufb(dst, added);
}
static __forceinline __m128i op_screen_keepB(__m128i dst, __m128i v0) noexcept {
    __m128i m = _mm_and_si128(v0, kRgbMask);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i slo = _mm_shuffle_epi8(m, kShufLo);
    __m128i shi = _mm_shuffle_epi8(m, kShufHi);
    __m128i lo = _mm_add_epi16(_mm_sub_epi16(dlo, _mm_mulhi_epu16(slo, dlo)), slo);
    __m128i hi = _mm_add_epi16(_mm_sub_epi16(dhi, _mm_mulhi_epu16(shi, dhi)), shi);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(v0, kAlphaMask));
}
static __forceinline __m128i op_screen_ff(__m128i dst, __m128i v0) noexcept {
    __m128i m = _mm_and_si128(v0, kRgbMask);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i slo = _mm_shuffle_epi8(m, kShufLo);
    __m128i shi = _mm_shuffle_epi8(m, kShufHi);
    __m128i lo = _mm_add_epi16(_mm_sub_epi16(dlo, _mm_mulhi_epu16(slo, dlo)), slo);
    __m128i hi = _mm_add_epi16(_mm_sub_epi16(dhi, _mm_mulhi_epu16(shi, dhi)), shi);
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}
static __forceinline __m128i op_screen_ab(__m128i dst, __m128i v0) noexcept {
    __m128i m = _mm_and_si128(v0, kRgbMask);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo2);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi2);
    __m128i slo = _mm_shuffle_epi8(m, kShufLo);
    __m128i shi = _mm_shuffle_epi8(m, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_add_epi16(_mm_sub_epi16(dlo, _mm_mulhi_epu16(slo, dlo)), slo);
    __m128i mhi = _mm_add_epi16(_mm_sub_epi16(dhi, _mm_mulhi_epu16(shi, dhi)), shi);
    __m128i lo = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mlo, alo), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(alo, kFF16), dlo), k7F16), 8));
    __m128i hi = _mm_add_epi16(
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mhi, ahi), k7F16), 8),
        _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(ahi, kFF16), dhi), k7F16), 8));
    return _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF);
}

template<int Mode, int StructMode, int PtrMode, int EndMode>
void blp_hyb_w2(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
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
                   std::conditional_t<StructMode==2, S_01d, S_0d1>>>;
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
                alignas(16) uint8_t mid[16];
                for (uint32_t k = 0; k < 4; ++k) {
                    const uint8_t* a = p1 + k * 4;
                    const uint8_t* b = p0 + k * 4;
                    uint8_t* o = mid + k * 4;
                    uint8_t sa = a[3], da = b[3];
                    uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
                    o[3] = oa;
                    if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
                    else {
                        uint64_t inv = 0x10000ULL / oa;
                        uint64_t sc = sa, dc = da, isc = 255ULL - sc;
                        for (int c = 0; c < 3; ++c)
                            o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * isc * dc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
                    }
                }
                __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                __m128i out;
                if constexpr (Mode == 0) out = op_mod1x_keepB(dv, v0);
                else if constexpr (Mode == 1) out = op_mod1x_keepA(dv, v0);
                else if constexpr (Mode == 2) out = op_mod1x_ff(dv, v0);
                else if constexpr (Mode == 3) out = op_ab_punpck(dv, v0);
                else if constexpr (Mode == 4) out = op_ab_pshufb(dv, v0);
                else if constexpr (Mode == 5) out = op_mod1x_ab_p0(dv, v0);
                else if constexpr (Mode == 6) out = op_mod1x_ab_p1(dv, v0);
                else if constexpr (Mode == 7) out = op_mod1x_ab_p2(dv, v0);
                else if constexpr (Mode == 8) out = op_mod2x_ab(dv, v0);
                else if constexpr (Mode == 9) out = op_mod2x_keepB(dv, v0);
                else if constexpr (Mode == 10) out = op_mod2x_ff(dv, v0);
                else if constexpr (Mode == 11) out = op_add_ab(dv, v0);
                else if constexpr (Mode == 12) out = op_screen_keepB(dv, v0);
                else if constexpr (Mode == 13) out = op_screen_ff(dv, v0);
                else if constexpr (Mode == 14) out = op_screen_ab(dv, v0);
                else out = _mm_or_si128(_mm_adds_epu8(dv, v0), kAlphaFF);
                *reinterpret_cast<__m128i*>(pd) = out;
                if constexpr (PtrMode == 0) { p0 += step; p1 += step; pd += step; }
                else { p1 += step; p0 += step; pd += step; }
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}
"""

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    t0 = time.time()
    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [x[0] for x in matched]
    def ov(a, b):
        idx = bisect.bisect_right(ms, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    st, en = 0x140615000 - tbase, 0x1406C0000 - tbase
    cands = []
    pos = st
    while True:
        i = raw.find(b"\x48\x89\x54\x24\x10\x48\x89\x4c\x24\x08", pos, en)
        if i < 0: break
        pos = i + 1
        si = i - 10 if i >= 10 and raw[i-10:i] == b"\x4c\x89\x4c\x24\x20\x4c\x89\x44\x24\x18" else i
        if not ov(tbase + si, tbase + si + 500):
            cands.append(si)
    print(f"Indexed {len(cands)} unmatched BLP compositor cands!", flush=True)

    decls = []
    for m in range(16):
        for sm in (0, 1, 2, 3):
            for pm in (0, 1):
                for em in (0, 1):
                    decls.append(f"template void blp_hyb_w2<{m},{sm},{pm},{em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;")
    print(f"Compiling {len(decls)} BLP Hybrid Wave-2 variants across 8 cores...", flush=True)
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "blp_hyb_w2" not in fn: continue
                ln = len(cc)
                for si in cands:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]: continue
                    if raw[si:si+4] != cc[:4]: continue
                    va = tbase + si
                    if is_anti(va): continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si+ln])
                    if mb == tot:
                        if va not in hits or ln > hits[va][0]: hits[va] = (ln, fn)
                    elif mb >= tot - 35:
                        if va not in near or mb > near[va][0]: near[va] = (mb, tot, fn)
        return hits, near

    hits, near = {}, {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h, n in ex.map(run_chunk, range(8)):
            for k, v in h.items():
                if k not in hits or v[0] > hits[k][0]: hits[k] = v
            for k, v in n.items():
                if k not in near or v[0] > near[k][0]: near[k] = v

    print(f"\nSTRICT 100.00% EXACT BLP Hybrid Wave-2 hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
    for va, (ln, fn) in sorted(hits.items()):
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    print(f"\nTOP NEAR-MISSES (<=35B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:15]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb:4d}/{tot:4d} ({100*mb/tot:6.2f}%)  {fn}")

    if args.apply and hits:
        win_syms = {v[1] for v in hits.values()}
        sym_to_decl = {}
        def map_chunk(idx):
            with tempfile.TemporaryDirectory() as td:
                cpp = pathlib.Path(td)/f"m{idx}.cpp"; obj = pathlib.Path(td)/f"m{idx}.obj"
                cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
                subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env)
                want = {fn for fn, _, _ in match.extract_coff_functions(obj) if fn in win_syms}
                if not want: return {}
                out = {}
                for j, d in enumerate(chunks[idx]):
                    c2 = pathlib.Path(td)/f"i{j}.cpp"; o2 = pathlib.Path(td)/f"i{j}.obj"
                    c2.write_text(HEADER + "\n" + d + "\n", encoding="utf-8")
                    r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{o2}", str(c2)], env=env, capture_output=True)
                    if r.returncode != 0: continue
                    for fn, _, _ in match.extract_coff_functions(o2):
                        if fn in want: out[fn] = d
                return out
        with ThreadPoolExecutor(max_workers=8) as ex:
            for m in ex.map(map_chunk, range(8)):
                sym_to_decl.update(m)
        win_decls = sorted({sym_to_decl[s] for s in win_syms if s in sym_to_decl})
        out_cpp = ROOT / "src" / "game" / "blp_hybrid_wave1_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "blp_hyb_w2" in fn}
        verified = []
        for va, (ln, fn) in sorted(hits.items()):
            cc, cr = vfns[fn]
            mb, tot = match.compare_bytes(cc, cr, raw[va - tbase:va - tbase + ln])
            assert len(cc) == ln and mb == tot, f"Verify fail {hex(va)}: {mb}/{tot}"
            verified.append((va, ln, fn))
        cleaned = list(rows)
        removed = 0
        for va, sz, fn in verified:
            nxt = []
            for r in cleaned:
                rva = int(r["address"], 16); rsz = int(r["size"])
                if va <= rva and rva + rsz <= va + sz:
                    if r["status"] == "matched": raise RuntimeError(f"Matched overlap {hex(rva)}")
                    removed += 1; continue
                if rva < va + sz and va < rva + rsz:
                    if r["status"] == "matched": raise RuntimeError(f"Partial matched overlap {hex(rva)}")
                    if rva < va:
                        l = dict(r); l["size"] = str(va - rva); nxt.append(l)
                    if rva + rsz > va + sz:
                        ri = dict(r); nva = va + sz
                        ri["address"] = f"0x{nva:016x}"; ri["rva"] = f"0x{nva - 0x140000000:08x}"; ri["size"] = str((rva + rsz) - nva)
                        nxt.append(ri)
                    removed += 1; continue
                nxt.append(r)
            nxt.append({
                "address": f"0x{va:016x}",
                "rva": f"0x{va - 0x140000000:08x}",
                "size": str(sz),
                "name": fn[:64],
                "status": "matched",
                "unit": "src/game/blp_hybrid_wave1_mega.cpp",
                "unwind_rva": "",
            })
            cleaned = nxt
        cleaned.sort(key=lambda r: int(r["address"], 16))
        assert len(cleaned) >= 240000
        tmp = csv_path.with_suffix(".csv.tmp")
        with tmp.open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader(); w.writerows(cleaned)
        tmp.replace(csv_path)
        print(f"INDEPENDENTLY VERIFIED & APPLIED {len(verified)}/{len(hits)} exact (+{sum(x[1] for x in verified):,}B), cleaned {removed} crooked sub-rows!")

if __name__ == "__main__":
    main()
