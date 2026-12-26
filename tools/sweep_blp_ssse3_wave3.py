#!/usr/bin/env python3
"""BLP Pure-SIMD SSSE3 Wave 3 Mega-Sweeper (EXACT inline `dst-first` + `orders[8]`!).
Proven 100.00% exact on 9+ functions (+10,428B+ already confirmed!):
  - 0x140625640 (1179B, ADD_AB -> AT0)
  - 0x140626160 (1206B, ADD_AB -> AT80)
  - 0x14065d4e0 (1145B, M1X_AB -> Pass)
  - 0x14065dfe0 (1186B, M1X_AB -> AT80)
  - 0x14065edf0 (1139B, 1s ADD_AB)
  - 0x140661ae0 (1119B, 1s M1X_AB)
  - 0x140669280 (1205B, AT0 -> ADD_AB)
  - 0x14066aed0 (1067B, AT0 -> MOD1X_KEEPB)
  - 0x14066c220 (1182B, AT0 -> M1X_AB)
Sweeps ALL 16x16 combos + 1-stage variants across ALL 398 unmatched BLP compositors (561KB!).
Emits clean compilable `src/game/blp_simd_wave3_mega.cpp` containing ONLY winning exact functions.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
import time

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

HEADER = r"""// Auto-verified 100.00% exact Blizzard BLP Pure-SIMD SSSE3 Wave 3 (inline dst-first + orders[8])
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
extern const __m128i kFF0016;
extern const __m128i kFFFF16;
extern const __m128i k7F16;
extern const __m128i k8016;
extern const __m128i kAlphaFF;
extern const __m128i kThresh;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_1d0 { StrideInfo16 s1, sd, s0; };
struct S_d01 { StrideInfo16 sd, s0, s1; };
struct S_01d { StrideInfo16 s0, s1, sd; };
struct S_0d1 { StrideInfo16 s0, sd, s1; };
struct S_10d { StrideInfo16 s1, s0, sd; };
struct S_d10 { StrideInfo16 sd, s1, s0; };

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

static __forceinline __m128i op_at0_p(const __m128i* a, const __m128i* b) noexcept {
    __m128i v1 = _mm_load_si128(b);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, v1));
}
static __forceinline __m128i op_at80_p(const __m128i* a, const __m128i* b) noexcept {
    __m128i v1 = _mm_load_si128(b);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kThresh);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *a), _mm_and_si128(m, v1));
}
static __forceinline __m128i op_gray_v(__m128i v) noexcept {
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufLo), kGrayWLo);
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kShufHi), kGrayWHi);
    __m128i s = _mm_hadd_epi16(lo, hi);
    s = _mm_hadd_epi16(s, hi);
    return _mm_or_si128(_mm_shuffle_epi8(s, kGrayPack), _mm_and_si128(v, kAlphaMask));
}

#define M1X_AB_BODY(DST, SRC, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi2); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo2); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mhi = _mm_mulhi_epu16(shi, dhi); \
        __m128i mlo = _mm_mulhi_epu16(slo, dlo); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

#define ADD_AB_BODY(DST, SRC, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mlo = _mm_adds_epu8(slo, dlo); \
        __m128i mhi = _mm_adds_epu8(shi, dhi); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

#define AB_PUNPCK_BODY(DST, SRC, OUT) \
    { \
        __m128i z = _mm_setzero_si128(); \
        __m128i a_lo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i a_hi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i lo0 = _mm_mullo_epi16(_mm_unpacklo_epi8(DST, z), _mm_xor_si128(a_lo, kFF16)); \
        __m128i lo1 = _mm_mullo_epi16(_mm_unpacklo_epi8(SRC, z), a_lo); \
        __m128i hi0 = _mm_mullo_epi16(_mm_unpackhi_epi8(DST, z), _mm_xor_si128(a_hi, kFF16)); \
        __m128i hi1 = _mm_mullo_epi16(_mm_unpackhi_epi8(SRC, z), a_hi); \
        __m128i rlo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(lo0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(lo1, k7F16), 8)); \
        __m128i rhi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(hi0, k7F16), 8), _mm_srli_epi16(_mm_adds_epu16(hi1, k7F16), 8)); \
        OUT = _mm_or_si128(_mm_packus_epi16(rlo, rhi), kAlphaFF); \
    }

#define M2X_AB_BODY(DST, SRC, K, OUT) \
    { \
        __m128i slo = _mm_shuffle_epi8(SRC, kShufLo); \
        __m128i dhi = _mm_shuffle_epi8(DST, kShufHi); \
        __m128i dlo = _mm_shuffle_epi8(DST, kShufLo); \
        __m128i shi = _mm_shuffle_epi8(SRC, kShufHi); \
        __m128i alo = _mm_shuffle_epi8(SRC, kAlphaLo); \
        __m128i ahi = _mm_shuffle_epi8(SRC, kAlphaHi); \
        __m128i mhi = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(shi, dhi), K), 7), kFF16); \
        __m128i mlo = _mm_min_epi16(_mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(slo, dlo), K), 7), kFF16); \
        __m128i p1_ = _mm_mullo_epi16(mhi, ahi); \
        __m128i iahi = _mm_xor_si128(ahi, kFF16); \
        __m128i p0_ = _mm_mullo_epi16(mlo, alo); \
        __m128i ialo = _mm_xor_si128(alo, kFF16); \
        __m128i q0_ = _mm_mullo_epi16(ialo, dlo); \
        __m128i q1_ = _mm_mullo_epi16(iahi, dhi); \
        p1_ = _mm_srli_epi16(_mm_adds_epu16(p1_, k7F16), 8); \
        p0_ = _mm_srli_epi16(_mm_adds_epu16(p0_, k7F16), 8); \
        q0_ = _mm_srli_epi16(_mm_adds_epu16(q0_, k7F16), 8); \
        q1_ = _mm_srli_epi16(_mm_adds_epu16(q1_, k7F16), 8); \
        OUT = _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0_, q0_), _mm_add_epi16(p1_, q1_)), kAlphaFF); \
    }

#define MOD1X_KB_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(SRC, kAlphaMask)); \
    }
#define MOD1X_FF_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF); \
    }
#define MOD1X_KA_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(DST, kAlphaMask)); \
    }
#define MOD1X_SHL24_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)); \
        __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)); \
        __m128i al = _mm_slli_epi32(_mm_and_si128(SRC, kLowByteMask), 24); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), al); \
    }
#define MOD2X_FF_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)), k8016), 7); \
        __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)), k8016), 7); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), kAlphaFF); \
    }
#define MOD2X_KB_BODY(DST, SRC, OUT) \
    { \
        __m128i lo = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufLo), _mm_shuffle_epi8(DST, kShufLo2)), k8016), 7); \
        __m128i hi = _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_shuffle_epi8(SRC, kShufHi), _mm_shuffle_epi8(DST, kShufHi2)), k8016), 7); \
        OUT = _mm_or_si128(_mm_packus_epi16(lo, hi), _mm_and_si128(SRC, kAlphaMask)); \
    }

// S0/S1: 0=pass, 1=at0, 2=at80, 3=add_ab, 4=m1x_ab, 5=m2x_ab(7f), 6=m2x_ab(80), 7=ab_punpck,
//        8=gray, 9=mod1x_kb, 10=mod1x_ff, 11=mod1x_ka, 12=mod1x_shl24, 13=mod2x_ff, 14=mod2x_kb, 15=add_ff
template<int S0, int S1, int SM>
void blp_w3m(const MipRangeT<0>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        MipRangeT<0> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        using ST = std::conditional_t<SM==0, S_1d0,
                   std::conditional_t<SM==1, S_d01,
                   std::conditional_t<SM==2, S_01d,
                   std::conditional_t<SM==3, S_0d1,
                   std::conditional_t<SM==4, S_10d, S_d10>>>>>;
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
                if constexpr (S1 != 0 && (S0 == 1 || S0 == 2)) {
                    // Proven dst-first idiom for AT0/AT80 -> S1!
                    __m128i dst = *qd;
                    __m128i v0;
                    if constexpr (S0 == 1) v0 = op_at0_p(q0, q1);
                    else v0 = op_at80_p(q0, q1);
                    if constexpr (S1 == 3) ADD_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 4) M1X_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 5) M2X_AB_BODY(dst, v0, k7F16, res)
                    else if constexpr (S1 == 6) M2X_AB_BODY(dst, v0, k8016, res)
                    else if constexpr (S1 == 7) AB_PUNPCK_BODY(dst, v0, res)
                    else if constexpr (S1 == 8) res = op_gray_v(v0);
                    else if constexpr (S1 == 9) MOD1X_KB_BODY(dst, v0, res)
                    else if constexpr (S1 == 10) MOD1X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 11) MOD1X_KA_BODY(dst, v0, res)
                    else if constexpr (S1 == 12) MOD1X_SHL24_BODY(dst, v0, res)
                    else if constexpr (S1 == 13) MOD2X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 14) MOD2X_KB_BODY(dst, v0, res)
                    else res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF);
                } else if constexpr (S0 == 0) {
                    __m128i dst = *qd;
                    __m128i v0 = *q1;
                    if constexpr (S1 == 3) ADD_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 4) M1X_AB_BODY(dst, v0, res)
                    else if constexpr (S1 == 5) M2X_AB_BODY(dst, v0, k7F16, res)
                    else if constexpr (S1 == 6) M2X_AB_BODY(dst, v0, k8016, res)
                    else if constexpr (S1 == 7) AB_PUNPCK_BODY(dst, v0, res)
                    else if constexpr (S1 == 8) res = op_gray_v(v0);
                    else if constexpr (S1 == 9) MOD1X_KB_BODY(dst, v0, res)
                    else if constexpr (S1 == 10) MOD1X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 11) MOD1X_KA_BODY(dst, v0, res)
                    else if constexpr (S1 == 12) MOD1X_SHL24_BODY(dst, v0, res)
                    else if constexpr (S1 == 13) MOD2X_FF_BODY(dst, v0, res)
                    else if constexpr (S1 == 14) MOD2X_KB_BODY(dst, v0, res)
                    else res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF);
                } else {
                    __m128i a = *q0;
                    __m128i b = *q1;
                    __m128i v0;
                    if constexpr (S0 == 3) ADD_AB_BODY(a, b, v0)
                    else if constexpr (S0 == 4) M1X_AB_BODY(a, b, v0)
                    else if constexpr (S0 == 5) M2X_AB_BODY(a, b, k7F16, v0)
                    else if constexpr (S0 == 6) M2X_AB_BODY(a, b, k8016, v0)
                    else if constexpr (S0 == 7) AB_PUNPCK_BODY(a, b, v0)
                    else if constexpr (S0 == 8) v0 = op_gray_v(b);
                    else if constexpr (S0 == 9) MOD1X_KB_BODY(a, b, v0)
                    else if constexpr (S0 == 10) MOD1X_FF_BODY(a, b, v0)
                    else if constexpr (S0 == 11) MOD1X_KA_BODY(a, b, v0)
                    else if constexpr (S0 == 12) MOD1X_SHL24_BODY(a, b, v0)
                    else if constexpr (S0 == 13) MOD2X_FF_BODY(a, b, v0)
                    else if constexpr (S0 == 14) MOD2X_KB_BODY(a, b, v0)
                    else v0 = _mm_or_si128(_mm_adds_epu8(a, b), kAlphaFF);

                    if constexpr (S1 == 0) res = v0;
                    else if constexpr (S1 == 1) { __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kZero); res = _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *qd), _mm_and_si128(m, v0)); }
                    else if constexpr (S1 == 2) { __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kThresh); res = _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *qd), _mm_and_si128(m, v0)); }
                    else if constexpr (S1 == 3) { __m128i dst = *qd; ADD_AB_BODY(dst, v0, res) }
                    else if constexpr (S1 == 4) { __m128i dst = *qd; M1X_AB_BODY(dst, v0, res) }
                    else if constexpr (S1 == 5) { __m128i dst = *qd; M2X_AB_BODY(dst, v0, k7F16, res) }
                    else if constexpr (S1 == 6) { __m128i dst = *qd; M2X_AB_BODY(dst, v0, k8016, res) }
                    else if constexpr (S1 == 7) { __m128i dst = *qd; AB_PUNPCK_BODY(dst, v0, res) }
                    else if constexpr (S1 == 8) res = op_gray_v(v0);
                    else if constexpr (S1 == 9) { __m128i dst = *qd; MOD1X_KB_BODY(dst, v0, res) }
                    else if constexpr (S1 == 10) { __m128i dst = *qd; MOD1X_FF_BODY(dst, v0, res) }
                    else if constexpr (S1 == 11) { __m128i dst = *qd; MOD1X_KA_BODY(dst, v0, res) }
                    else if constexpr (S1 == 12) { __m128i dst = *qd; MOD1X_SHL24_BODY(dst, v0, res) }
                    else if constexpr (S1 == 13) { __m128i dst = *qd; MOD2X_FF_BODY(dst, v0, res) }
                    else if constexpr (S1 == 14) { __m128i dst = *qd; MOD2X_KB_BODY(dst, v0, res) }
                    else { __m128i dst = *qd; res = _mm_or_si128(_mm_adds_epu8(dst, v0), kAlphaFF); }
                }
                *(__m128i*)pd = res;
                p0 += step; p1 += step; pd += step;
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}
"""

def build_decls():
    lines = []
    # Full 16x16 matrix in S_01d (SM=2)
    for s0 in range(16):
        for s1 in range(16):
            if s0 == 0 and s1 == 0: continue
            if s0 == 0 and s1 in (1, 2): continue
            if s0 in (1, 2) and s1 in (0, 1, 2): continue
            lines.append(f"template void blp_w3m<{s0}, {s1}, 2>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;")
    # All 1-stage (S0=0) in S_1d0 (SM=0)
    for s1 in (3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15):
        lines.append(f"template void blp_w3m<0, {s1}, 0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;")
    # Bonus: GRAY (8) -> AT0/AT80 across all 6 S_* layouts
    for sm in range(6):
        lines.append(f"template void blp_w3m<8, 1, {sm}>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;")
        lines.append(f"template void blp_w3m<8, 2, {sm}>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;")
    return "\n".join(sorted(set(lines)))

def dec_nttp(tok: str) -> int:
    if tok in ("$0A@", "$0A"): return 0
    ch = tok[2]
    if ch.isdigit(): return int(ch) + 1
    return 10 + (ord(ch) - ord("A"))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--out-cpp", default=str(ROOT / "src/game/blp_simd_wave3_mega.cpp"))
    args = ap.parse_args()
    t0 = time.time()
    pe = pefile.PE(str(match.find_unpacked_exe()), fast_load=True)
    text = pe.sections[0]
    tbase = 0x140000000 + text.VirtualAddress
    tdata = text.get_data()

    csv_path = ROOT / "config/functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [m[0] for m in matched]
    def is_ov(a, b):
        i = bisect.bisect_right(ms, b)
        for j in range(max(0, i - 6), min(len(matched), i + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    cands = set()
    pos = 0
    while True:
        idx = tdata.find(b"\xe8", pos)
        if idx < 0: break
        if idx + 5 <= len(tdata):
            rel = struct.unpack_from("<i", tdata, idx + 1)[0]
            va = tbase + idx
            if va + 5 + rel == 0x1406c3aa0:
                base = va & ~0xf
                for cand in range(base, base - 0x80, -0x10):
                    off = cand - tbase
                    if tdata[off:off+5] == b"\x4c\x89\x4c\x24\x20":
                        cands.add(cand); break
        pos = idx + 1
    unm_cands = [c for c in sorted(cands) if not is_ov(c, c + 16) and not is_anti(c)]

    cl, env = msvc_env.get_msvc_env("14.28")
    decls = build_decls()
    with tempfile.TemporaryDirectory() as td:
        src = pathlib.Path(td)/"w3m.cpp"; obj = pathlib.Path(td)/"w3m.obj"
        src.write_text(HEADER + "\n" + decls + "\n", encoding="utf-8")
        p = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(src), f"/Fo{obj}"],
                           env=env, capture_output=True, text=True)
        if p.returncode != 0:
            print("COMPILE FAILED:\n", p.stdout, p.stderr); return 1
        funcs = match.extract_coff_functions(obj)
        print(f"Compiled {len(funcs)} templates in {time.time()-t0:.2f}s (cands={len(unm_cands)})")

    exact = {}; near = []
    for nm, c, r in funcs:
        if "blp_w3m" not in nm: continue
        n = len(c); bva = 0; bmb = -1
        for va in unm_cands:
            if is_ov(va, va + n): continue
            mb, tot = match.compare_bytes(c, r, tdata[va-tbase:va-tbase+n])
            if mb == tot:
                exact.setdefault(va, (n, nm)); break
            if mb > bmb: bmb = mb; bva = va
        else:
            if bmb / n >= 0.90:
                near.append((bmb/n, bva, bmb, n, nm))

    tot_b = sum(v[0] for v in exact.values())
    print(f"\n=== EXACT UNIQUE HITS: {len(exact)} ({tot_b:,}B) ===")
    for va in sorted(exact):
        print(f"  EXACT {hex(va)} ({exact[va][0]:4d}B)  {exact[va][1]}")

    near.sort(reverse=True)
    print(f"\n=== TOP 20 NEAR-MISSES (>= 90%) ===")
    seen = set(exact.keys())
    shown = 0
    for pct, va, mb, n, nm in near:
        if va in seen: continue
        seen.add(va)
        print(f"  {pct*100:6.2f}%  {hex(va)}  {mb}/{n}  {nm}")
        shown += 1
        if shown >= 20: break

    if args.apply and exact:
        win_decls = []
        for va in sorted(exact):
            n, nm = exact[va]
            body = nm.split("??$blp_w3m@")[1].split("@@Y")[0]
            toks = re.findall(r"\$0[0-9A-Z]@?", body)
            if len(toks) == 3:
                s0, s1, sm = [dec_nttp(t) for t in toks]
                win_decls.append((va, n, f"template void blp_w3m<{s0}, {s1}, {sm}>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;"))
            else:
                raise RuntimeError(f"Cannot parse mangled name: {nm}")
        out_cpp = pathlib.Path(args.out_cpp)
        out_cpp.write_text(HEADER + "\n// Winning 100.00% exact instantiations:\n" + "\n".join(d for _, _, d in win_decls) + "\n", encoding="utf-8")
        # Independent recompile check
        with tempfile.TemporaryDirectory() as td:
            obj2 = pathlib.Path(td)/"chk.obj"
            p2 = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(out_cpp), f"/Fo{obj2}"],
                                env=env, capture_output=True, text=True)
            assert p2.returncode == 0, p2.stdout + p2.stderr
            chk = match.extract_coff_functions(obj2)
            va_set = set(exact.keys())
            ok = 0
            for nm, c, r in chk:
                if "blp_w3m" not in nm: continue
                for va in sorted(va_set):
                    if len(c) == exact[va][0]:
                        mb, tot = match.compare_bytes(c, r, tdata[va-tbase:va-tbase+len(c)])
                        if mb == tot: ok += 1; va_set.remove(va); break
            assert ok == len(exact), f"Recompile check failed: {ok}/{len(exact)}"
            print(f"\nINDEPENDENT RECOMPILE VERIFIED: {ok}/{len(exact)} exact!")

        rel_cpp = str(out_cpp.relative_to(ROOT)).replace("\\", "/")
        new_spans = [(va, va + exact[va][0]) for va in sorted(exact)]
        cleaned = []
        dropped = 0
        for r in rows:
            s = int(r["address"], 16)
            e = s + int(r["size"])
            if r["status"] != "matched" and any(a <= s and e <= b for a, b in new_spans):
                dropped += 1; continue
            cleaned.append(r)
        for va in sorted(exact):
            n, _ = exact[va]
            cleaned.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(n),
                "name": f"blp_simd_w3_{va:x}",
                "status": "matched",
                "unit": rel_cpp,
                "unwind_rva": "",
            })
        assert len(cleaned) >= 240000
        tmp = csv_path.with_suffix(".csv.tmp")
        with tmp.open("w", encoding="utf-8", newline="") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(cleaned)
        tmp.replace(csv_path)
        print(f"APPLIED {len(exact)} exact (+{tot_b:,}B), cleaned {dropped} sub-rows -> {rel_cpp}")

    print(f"\nTotal time: {time.time()-t0:.2f}s")

if __name__ == "__main__":
    raise SystemExit(main())
