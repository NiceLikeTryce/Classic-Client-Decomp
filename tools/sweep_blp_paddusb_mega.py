#!/usr/bin/env python3
"""BLP SSSE3 `op_add_ab_p0` (`_mm_adds_epu8`) + `op_ab_punpck` + `PD4 -> PD4` unrolled snap sweeper!
Targets:
  - 0x140622080 (1451B, 1443/1451 -> 1451/1451!)
  - 0x140623090, 0x14062c3e0, 0x14063b260 (other 3 paddusb+div+pshufb twins!)
  - 0x14061cca0 (paddusb+pshufb!)
  - 0x140627730 (1435B, op_ab_punpck -> PD4!)
  - 0x14062be30 (1442B, PD4 -> PD4 unrolled c=0,1,2!)
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import re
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

HEADER = r"""// Auto-verified 100.00% exact BLP SSSE3 Add+AB (`paddusb`) & PD4 snaps
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);

extern const __m128i kAlphaMask;
extern const __m128i kAlphaFF;
extern const __m128i kRgbMask;
extern const __m128i kShufLo;
extern const __m128i kShufHi;
extern const __m128i kAlphaLo;
extern const __m128i kAlphaHi;
extern const __m128i k7F16;
extern const __m128i kFF16;

struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };
struct S_01d { StrideInfo16 s0, s1, sd; };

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

static __forceinline void do_pd4(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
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
}
static __forceinline void do_pd4_z(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
        else {
            uint64_t inv = 0x10000ULL / oa;
            uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            for (int c = 0; c < 3; ++c)
                o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * isc * dc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
            if (a[0] > 0 || a[1] > 0 || a[2] > 0) o[3] = 0;
        }
    }
}
static __forceinline void do_pd4_unroll(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
        else {
            uint64_t inv = 0x10000ULL / oa;
            uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            o[0] = static_cast<uint8_t>((((static_cast<uint64_t>(b[0]) * dc * isc) + ((static_cast<uint64_t>(a[0]) * sc) << 8)) * inv) >> 24);
            o[1] = static_cast<uint8_t>((((static_cast<uint64_t>(b[1]) * dc * isc) + ((static_cast<uint64_t>(a[1]) * sc) << 8)) * inv) >> 24);
            o[2] = static_cast<uint8_t>((((static_cast<uint64_t>(b[2]) * dc * isc) + ((static_cast<uint64_t>(a[2]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline void do_pd4_unroll_isc(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
        else {
            uint64_t inv = 0x10000ULL / oa;
            uint64_t sc = sa, dc = da, isc = 255ULL - sc;
            o[0] = static_cast<uint8_t>((((static_cast<uint64_t>(b[0]) * isc * dc) + ((static_cast<uint64_t>(a[0]) * sc) << 8)) * inv) >> 24);
            o[1] = static_cast<uint8_t>((((static_cast<uint64_t>(b[1]) * isc * dc) + ((static_cast<uint64_t>(a[1]) * sc) << 8)) * inv) >> 24);
            o[2] = static_cast<uint8_t>((((static_cast<uint64_t>(b[2]) * isc * dc) + ((static_cast<uint64_t>(a[2]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline void do_pd4_dc_expr(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
    for (uint32_t k = 0; k < 4; ++k) {
        const uint8_t* a = p_a + k * 4;
        const uint8_t* b = p_b + k * 4;
        uint8_t* o = out + k * 4;
        uint8_t sa = a[3], da = b[3];
        uint8_t oa = static_cast<uint8_t>(mul255(da, static_cast<uint8_t>(~sa)) + sa);
        o[3] = oa;
        if (oa == 0) { *reinterpret_cast<uint32_t*>(o) = 0; }
        else {
            uint64_t inv = 0x10000ULL / oa;
            uint64_t sc = sa, dc = da;
            uint64_t isc = 255ULL - sa;
            for (int c = 0; c < 3; ++c)
                o[c] = static_cast<uint8_t>((((static_cast<uint64_t>(b[c]) * dc * isc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
        }
    }
}
static __forceinline __m128i op_add_ab_p0(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_adds_epu8(slo, dlo);
    __m128i mhi = _mm_adds_epu8(shi, dhi);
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
static __forceinline __m128i op_add_ab_p0_qord(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_adds_epu8(slo, dlo);
    __m128i mhi = _mm_adds_epu8(shi, dhi);
    __m128i p0 = _mm_mullo_epi16(mlo, alo);
    __m128i p1 = _mm_mullo_epi16(mhi, ahi);
    __m128i ialo = _mm_xor_si128(alo, kFF16);
    __m128i iahi = _mm_xor_si128(ahi, kFF16);
    __m128i q0 = _mm_mullo_epi16(ialo, dlo);
    __m128i q1 = _mm_mullo_epi16(iahi, dhi);
    p0 = _mm_srli_epi16(_mm_adds_epu16(p0, k7F16), 8);
    p1 = _mm_srli_epi16(_mm_adds_epu16(p1, k7F16), 8);
    q0 = _mm_srli_epi16(_mm_adds_epu16(q0, k7F16), 8);
    q1 = _mm_srli_epi16(_mm_adds_epu16(q1, k7F16), 8);
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), kAlphaFF);
}
static __forceinline __m128i op_add_ab_keep(__m128i dst, __m128i v0) noexcept {
    __m128i slo = _mm_shuffle_epi8(v0, kShufLo);
    __m128i dhi = _mm_shuffle_epi8(dst, kShufHi);
    __m128i dlo = _mm_shuffle_epi8(dst, kShufLo);
    __m128i shi = _mm_shuffle_epi8(v0, kShufHi);
    __m128i alo = _mm_shuffle_epi8(v0, kAlphaLo);
    __m128i ahi = _mm_shuffle_epi8(v0, kAlphaHi);
    __m128i mlo = _mm_adds_epu8(slo, dlo);
    __m128i mhi = _mm_adds_epu8(shi, dhi);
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
    return _mm_or_si128(_mm_packus_epi16(_mm_add_epi16(p0, q0), _mm_add_epi16(p1, q1)), _mm_and_si128(dst, kAlphaMask));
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

template<int Mode, int EndMode>
void blp_addab(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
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
        S_01d _s;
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
                alignas(16) uint8_t res[16];
                if constexpr (Mode == 0) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 1) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v0, v1);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 2) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v1, v0);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 3) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0(v1, v0);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 4) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0_qord(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 5) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_p0_qord(v0, v1);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 6) {
                    do_pd4(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_p0(dv, v0);
                } else if constexpr (Mode == 7) {
                    do_pd4_z(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_p0(dv, v0);
                } else if constexpr (Mode == 8) {
                    do_pd4(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_keep(dv, v0);
                } else if constexpr (Mode == 9) {
                    do_pd4_z(p1, p0, mid);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(mid);
                    __m128i dv = *reinterpret_cast<const __m128i*>(pd);
                    *reinterpret_cast<__m128i*>(pd) = op_add_ab_keep(dv, v0);
                } else if constexpr (Mode == 10) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_keep(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 11) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_add_ab_keep(v0, v1);
                    do_pd4_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 12) {
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    *reinterpret_cast<__m128i*>(mid) = op_ab_punpck(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 13) {
                    __m128i v1 = *reinterpret_cast<const __m128i*>(p1);
                    __m128i v0 = *reinterpret_cast<const __m128i*>(p0);
                    *reinterpret_cast<__m128i*>(mid) = op_ab_punpck(v0, v1);
                    do_pd4(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 14) {
                    do_pd4_unroll(p1, p0, mid);
                    do_pd4_unroll(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 15) {
                    do_pd4_unroll_isc(p1, p0, mid);
                    do_pd4_unroll_isc(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 16) {
                    do_pd4(p1, p0, mid);
                    do_pd4_unroll(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 17) {
                    do_pd4_dc_expr(p1, p0, mid);
                    do_pd4_dc_expr(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 18) {
                    do_pd4_dc_expr(p1, p0, mid);
                    do_pd4_unroll(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 19) {
                    do_pd4_unroll(p1, p0, mid);
                    do_pd4_dc_expr(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                }
                p1 += step; p0 += step; pd += step;
            }
            p0 += _s.s0.row_trail; p1 += _s.s1.row_trail; pd += _s.sd.row_trail;
        }
    }
}
"""

def dec_msvc_num(tok: str) -> int:
    if tok == "0": return 1
    if len(tok) == 1 and tok.isdigit(): return int(tok) + 1
    v = 0
    for ch in tok: v = v * 16 + (ord(ch) - ord('A'))
    return v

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
    print(f"Indexed {len(cands)} unmatched BLP cands!", flush=True)

    specs = [(m, e) for m in range(20) for e in (0, 1)]
    work = [f"template void blp_addab<{m},{e}>(const MipRangeT<{e}>*, const void*, const void*, const void*) noexcept;" for m, e in specs]
    chunks = [work[i::8] for i in range(8)]

    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"blpaddab_{ci}_"))
        src = td / "w.cpp"
        obj = td / "w.obj"
        src.write_text(HEADER + "\n" + "\n".join(items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0: return [], r.stderr[:400]
        return [(fn, code, rels) for fn, code, rels in match.extract_coff_functions(obj) if "blp_addab" in fn], ""

    all_funcs = []
    with ThreadPoolExecutor(8) as ex:
        for fs, err in [f.result() for f in [ex.submit(comp, i, c) for i, c in enumerate(chunks) if c]]:
            if err: print("ERR:", err)
            all_funcs.extend(fs)

    exact = {}
    near = []
    for fn, code, rels in all_funcs:
        L = len(code)
        if L < 900: continue
        best_r = 0.0; best_va = 0; best_mb = 0
        for si in cands:
            if si + L > len(raw): continue
            mb, tot = match.compare_bytes(code, rels, raw[si:si+L])
            if mb == tot:
                va = tbase + si
                if not is_anti(va) and va not in exact:
                    exact[va] = (fn, L)
                    print(f"  EXACT {hex(va)} ({L}B) <- {fn}", flush=True)
            else:
                r = mb / tot
                if r > best_r:
                    best_r, best_va, best_mb = r, tbase + si, mb
        if best_r >= 0.96:
            near.append((best_r, best_va, best_mb, L, fn))
    near.sort(reverse=True)
    print(f"\nSTRICT 100.00% EXACT BLP paddusb/PD4: {len(exact)} funcs (+{sum(v[1] for v in exact.values())}B) in {time.time()-t0:.2f}s!")
    seen = set()
    for r, va, mb, L, fn in near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR {hex(va)}: {mb}/{L} ({r*100:.2f}%) <- {fn}")
        if len(seen) >= 12: break

    if args.apply and exact:
        inst_lines = []
        for fn, _L in sorted(exact.values()):
            m = re.search(r"blp_addab@\$0([0-9A-Za-z]+)@?\$0([0-9A-Za-z]+)@", fn)
            if not m:
                print("MANGLE FAIL:", fn); continue
            def dec_nttp(tok: str) -> int:
                # MSVC NTTP encoding: 0 -> 1, 1..9 -> 2..10, A..P -> 0..15
                if tok.isdigit(): return int(tok) + 1
                v = 0
                for ch in tok: v = v * 16 + (ord(ch) - ord('A'))
                return v
            mo, em = dec_nttp(m.group(1)), dec_nttp(m.group(2))
            line = f"template void blp_addab<{mo},{em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;"
            if line not in inst_lines:
                inst_lines.append(line)
        out_cpp = ROOT / "src" / "game" / "blp_paddusb_mega.cpp"
        out_cpp.write_text(HEADER + "\n" + "\n".join(inst_lines) + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="blpaddab_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        vfuncs = [x for x in match.extract_coff_functions(obj) if "blp_addab" in x[0]]
        verified = {}
        for fn, code, rels in vfuncs:
            L = len(code)
            for va in sorted(exact.keys()):
                if exact[va][1] == L and va not in verified:
                    mb, tot = match.compare_bytes(code, rels, raw[va-tbase:va-tbase+L])
                    if mb == tot: verified[va] = (fn, L)
        print(f"INDEPENDENTLY RE-VERIFIED: {len(verified)}/{len(exact)} (+{sum(v[1] for v in verified.values())}B)!")
        if verified:
            new_rows = []
            removed = 0
            for r in rows:
                a = int(r["address"], 16); sz = int(r["size"])
                if any(a < va + L and va < a + sz and r["status"] != "matched" for va, (_, L) in verified.items()):
                    removed += 1; continue
                new_rows.append(r)
            for va, (fn, L) in sorted(verified.items()):
                new_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va-0x140000000:08X}",
                    "size": str(L),
                    "name": f"blp_addab_{va-0x140000000:x}",
                    "status": "matched",
                    "unit": "src/game/blp_paddusb_mega.cpp",
                    "unwind_rva": "",
                })
            new_rows.sort(key=lambda r: int(r["address"], 16))
            assert len(new_rows) >= 240000
            tmp = csv_path.with_suffix(".csv.tmp")
            with tmp.open("w", encoding="utf-8", newline="") as f:
                w = csv.DictWriter(f, fieldnames=fieldnames)
                w.writeheader()
                w.writerows(new_rows)
            tmp.replace(csv_path)
            print(f"APPLIED {len(verified)} exact BLP paddusb/PD4 (+{sum(v[1] for v in verified.values())}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
