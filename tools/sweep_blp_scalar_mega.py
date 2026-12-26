#!/usr/bin/env python3
"""MEGA Engine #1 + #4 BLP Texture Compositor Wave 1 (Zero-Lambda Scalar + SIMD):
  Uses our 100.00% verified Blizzard BlpComposite outer skeleton and zero-lambda
  direct `if constexpr` 4-stage pipeline (S0 x S1 x S2 x S3) across all 8 cores!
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
#include <emmintrin.h>
#include <tmmintrin.h>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);
extern const __m128i kZero;
extern const __m128i kAllOnes;

struct StrideInfo12 { uint32_t start, row_lead, row_trail; };
struct StrideInfo16 { uint32_t start, row_lead, row_trail, pad; };

static __forceinline uint32_t fnv1a(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
struct Point2i {
    int32_t x, y;
    __forceinline void shr(uint8_t m) { x >>= m; y >>= m; }
};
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
struct RGBA { uint8_t c[4]; };

static __forceinline uint8_t mul255(uint8_t a, uint8_t b) noexcept {
    return static_cast<uint8_t>((static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8);
}
static __forceinline uint8_t mul255_64(uint8_t a, uint8_t b) noexcept {
    return static_cast<uint8_t>((static_cast<uint64_t>(a) * static_cast<uint64_t>(b) + 0x7fULL) >> 8);
}
static __forceinline uint8_t mul_ffff00(uint8_t a) noexcept {
    return static_cast<uint8_t>((static_cast<uint64_t>(a) * 0xFFFF00ULL) >> 24);
}
static __forceinline uint8_t mul7f_c(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x7fu) >> 8;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t mod1x(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x80u) >> 8;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t mod2x(uint8_t a, uint8_t b) noexcept {
    uint32_t v = (static_cast<uint32_t>(a) * static_cast<uint32_t>(b) + 0x80u) >> 7;
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t add_c(uint8_t a, uint8_t b) noexcept {
    uint32_t v = static_cast<uint32_t>(a) + static_cast<uint32_t>(b);
    return v > 255u ? 255u : static_cast<uint8_t>(v);
}
static __forceinline uint8_t sub_c(uint8_t a, uint8_t b) noexcept {
    int32_t v = static_cast<int32_t>(a) - static_cast<int32_t>(b);
    return v < 0 ? 0 : static_cast<uint8_t>(v);
}
static __forceinline uint8_t clamp_s(int32_t v) noexcept {
    return v < 0 ? 0 : (v > 255 ? 255 : static_cast<uint8_t>(v));
}
static __forceinline uint8_t op_hardlight(uint8_t s, uint8_t d) noexcept {
    if (s < 0x80) {
        uint32_t v = (static_cast<uint32_t>(s) * static_cast<uint32_t>(d)) >> 7;
        return v > 255u ? 255u : static_cast<uint8_t>(v);
    }
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - static_cast<int32_t>(d))) >> 7));
}
static __forceinline uint8_t op_screen(uint8_t s, uint8_t d) noexcept {
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - static_cast<int32_t>(d)) + 0x7f) >> 8));
}

template<int S2>
static __forceinline uint8_t apply_s2(uint8_t b, uint8_t d, uint8_t a, uint8_t ia) noexcept {
    if constexpr (S2 == 0) return b;
    else if constexpr (S2 == 1) return mod2x(b, d);
    else if constexpr (S2 == 2) return mod1x(b, d);
    else if constexpr (S2 == 3) return add_c(b, d);
    else if constexpr (S2 == 4) return add_c(d, b);
    else if constexpr (S2 == 5) return mul7f_c(b, d);
    else if constexpr (S2 == 6) return mul255(b, d);
    else if constexpr (S2 == 7) return sub_c(d, b);
    else if constexpr (S2 == 8) return sub_c(b, d);
    else if constexpr (S2 == 9) return op_hardlight(b, d);
    else if constexpr (S2 == 10) return op_hardlight(d, b);
    else if constexpr (S2 == 11) return op_screen(b, d);
    else if constexpr (S2 == 12) return b < d ? b : d;
    else if constexpr (S2 == 13) return b > d ? b : d;
    else if constexpr (S2 == 14) return static_cast<uint8_t>(mul255(b, a) + mul255(d, ia));
    else if constexpr (S2 == 15) return add_c(d, mul255(b, a));
    else if constexpr (S2 == 16) return mod2x(d, b);
    else return mod1x(d, b);
}

template<int S0, int S1, int S2, int S3, int EndMode>
void blp_sc_w1(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0);
    for (int i = 0; i <= count; ++i) {
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        StrideInfo12 s0, s1, sd;
        calc_stride(t0, &s0, &mr, 0, mip);
        calc_stride(t1, &s1, &mr, 1, mip);
        calc_stride(t2, &sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + sd.start;
        RGBA out{};
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += s0.row_lead; p1 += s1.row_lead; pd += sd.row_lead;
            for (uint32_t x = 0; x < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w); ++x) {
                const RGBA& a0 = *reinterpret_cast<const RGBA*>(p0);
                const RGBA& a1 = *reinterpret_cast<const RGBA*>(p1);
                const RGBA& ad = *reinterpret_cast<const RGBA*>(pd);
                uint8_t m[3];
                if constexpr (S0 == 0) {
                    uint8_t a = (S1 == 5) ? a0.c[3] : a1.c[3];
                    uint8_t ia = static_cast<uint8_t>(~a);
                    for (int c = 0; c < 3; ++c) {
                        uint8_t b;
                        if constexpr (S1 == 0) b = a1.c[c];
                        else if constexpr (S1 == 1) b = static_cast<uint8_t>(mul255(a1.c[c], a) + mul255(a0.c[c], ia));
                        else if constexpr (S1 == 2) b = static_cast<uint8_t>(mul255_64(a1.c[c], a) + mul255_64(a0.c[c], ia));
                        else if constexpr (S1 == 3) b = add_c(a0.c[c], mul255(a1.c[c], a));
                        else if constexpr (S1 == 4) b = mul255(a1.c[c], a);
                        else if constexpr (S1 == 5) b = static_cast<uint8_t>(mul255(a1.c[c], a) + mul255(a0.c[c], ia));
                        else b = mul255(a0.c[c], ia);
                        m[c] = apply_s2<S2>(b, ad.c[c], a, ia);
                    }
                    if constexpr (S3 == 0) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 1) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul255(m[c], 0xff);
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 2) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul_ffff00(m[c]);
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 3) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = a1.c[3];
                    } else if constexpr (S3 == 4) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = ad.c[3];
                    } else if constexpr (S3 == 5) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul255(m[c], 0xff);
                        out.c[3] = ad.c[3];
                    } else {
                        for (int c = 0; c < 3; ++c) out.c[c] = static_cast<uint8_t>(mul255(m[c], a) + mul255(ad.c[c], ia));
                        out.c[3] = 0xff;
                    }
                } else {
                    uint8_t v0[3];
                    for (int c = 0; c < 3; ++c) {
                        if constexpr (S0 == 1) v0[c] = add_c(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 2) v0[c] = add_c(a0.c[c], a1.c[c]);
                        else if constexpr (S0 == 3) v0[c] = mod1x(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 4) v0[c] = mod2x(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 5) v0[c] = mul7f_c(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 6) v0[c] = mul255(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 7) v0[c] = sub_c(a0.c[c], a1.c[c]);
                        else if constexpr (S0 == 8) v0[c] = sub_c(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 9) v0[c] = op_hardlight(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 10) v0[c] = op_hardlight(a0.c[c], a1.c[c]);
                        else if constexpr (S0 == 11) v0[c] = op_screen(a1.c[c], a0.c[c]);
                        else if constexpr (S0 == 12) v0[c] = a1.c[c] < a0.c[c] ? a1.c[c] : a0.c[c];
                        else if constexpr (S0 == 13) v0[c] = a1.c[c] > a0.c[c] ? a1.c[c] : a0.c[c];
                        else v0[c] = a0.c[c];
                    }
                    uint8_t a = a1.c[3];
                    uint8_t ia = static_cast<uint8_t>(~a);
                    for (int c = 0; c < 3; ++c) {
                        uint8_t b;
                        if constexpr (S1 == 0) b = v0[c];
                        else if constexpr (S1 == 1) b = static_cast<uint8_t>(mul255(v0[c], a) + mul255(a0.c[c], ia));
                        else b = static_cast<uint8_t>(mul255_64(v0[c], a) + mul255_64(a0.c[c], ia));
                        m[c] = apply_s2<S2>(b, ad.c[c], a, ia);
                    }
                    if constexpr (S3 == 0) {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 1) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul255(m[c], 0xff);
                        out.c[3] = 0xff;
                    } else if constexpr (S3 == 2) {
                        for (int c = 0; c < 3; ++c) out.c[c] = mul_ffff00(m[c]);
                        out.c[3] = 0xff;
                    } else {
                        for (int c = 0; c < 3; ++c) out.c[c] = m[c];
                        out.c[3] = ad.c[3];
                    }
                }
                *reinterpret_cast<RGBA*>(pd) = out;
                p1 += step; p0 += step; pd += step;
            }
            p0 += s0.row_trail; p1 += s1.row_trail; pd += sd.row_trail;
        }
    }
}

static __forceinline __m128i op_atest(const __m128i* p0, const __m128i* p1) noexcept {
    __m128i v1 = _mm_load_si128(p1);
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v1, 24), kZero);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), *p0), _mm_and_si128(m, v1));
}
template<int EndMode>
void blp_simd_atest(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
    int count = static_cast<int>(range->last_mip) - static_cast<int>(range->first_mip);
    uint32_t step = get_fmt_stride(t0) * 4;
    for (int i = 0; i <= count; ++i) {
        struct S { StrideInfo16 s1, sd, s0; };
        MipRangeT<EndMode> mr = *range;
        uint8_t mip = static_cast<uint8_t>(i) + range->first_mip;
        MipRect* end = mr.rects.data + mr.rects.size;
        for (MipRect* r = mr.rects.data; r != end; ++r) {
            int rw = r->w >> mip; int rh = r->h >> mip;
            r->w = rw > 1 ? rw : 1; r->h = rh > 1 ? rh : 1;
            for (int k = 0; k < 3; ++k) r->pos[k].shr(mip);
        }
        S _s;
        calc_stride(t0, &_s.s0, &mr, 0, mip);
        calc_stride(t1, &_s.s1, &mr, 1, mip);
        calc_stride(t2, &_s.sd, &mr, 2, mip);
        uint8_t* p0 = get_tex_data(t0, mip) + _s.s0.start;
        uint8_t* p1 = get_tex_data(t1, mip) + _s.s1.start;
        uint8_t* pd = get_tex_data(t2, mip) + _s.sd.start;
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += _s.s0.row_lead; p1 += _s.s1.row_lead; pd += _s.sd.row_lead;
            for (uint32_t x = 0; x < (static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w) >> 2); ++x) {
                *(__m128i*)pd = op_atest((const __m128i*)pd, (const __m128i*)p1);
                p0 += step; p1 += step; pd += step;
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

    insts: list[tuple[str, str]] = [
        ("simd_atest_0", "template void blp_simd_atest<0>(const MipRangeT<0>*, const void*, const void*, const void*) noexcept;"),
        ("simd_atest_1", "template void blp_simd_atest<1>(const MipRangeT<1>*, const void*, const void*, const void*) noexcept;"),
    ]
    # 1. Direct S0=0 across ALL S1, S2, S3 (EndMode=1 + EndMode=0 for core S1=1,2)
    for s1 in range(0, 7):
        for s2 in range(0, 18):
            if s1 == 0 and s2 == 0:
                continue
            for s3 in ([0, 1, 2, 3, 4, 5, 6] if s1 in (1, 2) else [0, 1, 2, 4]):
                for em in ([0, 1] if (s1 in (1, 2) and s3 in (0, 1, 2)) else [1]):
                    line = f"template void blp_sc_w1<0,{s1},{s2},{s3},{em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;"
                    insts.append((f"sc_0_{s1}_{s2}_{s3}_{em}", line))
    # 2. Pre-combine S0 in 1..14 across S1 in {0,1,2}, S2 in core ops, S3 in {0,1,2,4} (EndMode=1 + EndMode=0 for S0=1..4)
    for s0 in range(1, 15):
        for s1 in [0, 1, 2]:
            for s2 in [0, 1, 2, 3, 5, 6, 7, 9, 10, 11, 12, 13, 14]:
                for s3 in ([0, 1, 2, 4] if s1 in (1, 2) else [0, 1, 2]):
                    for em in ([0, 1] if (s0 in (1, 2, 3, 4) and s1 == 1 and s2 == 0 and s3 in (0, 1, 2)) else [1]):
                        line = f"template void blp_sc_w1<{s0},{s1},{s2},{s3},{em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;"
                        insts.append((f"sc_{s0}_{s1}_{s2}_{s3}_{em}", line))

    # Build deterministic MSVC mangled-name -> instantiation-line lookup!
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
    seen_l = set()
    uniq_insts = []
    for tag, line in insts:
        if line not in seen_l:
            seen_l.add(line)
            uniq_insts.append((tag, line))
            if tag.startswith("simd_atest_"):
                em = int(tag.split("_")[-1])
                sym_to_line[f"??$blp_simd_atest@{mangle_int(em)}@@YAXPEBU?$MipRangeT@{mangle_int(em)}@@PEBX11@Z"] = line
            else:
                parts = [int(x) for x in tag.split("_")[1:]]
                s0, s1, s2, s3, em = parts
                ms = "".join(mangle_int(x) for x in (s0, s1, s2, s3, em))
                sym_to_line[f"??$blp_sc_w1@{ms}@@YAXPEBU?$MipRangeT@{mangle_int(em)}@@PEBX11@Z"] = line

    print(f"Total BLP Wave-1 zero-lambda instantiations: {len(uniq_insts)}")
    CHUNK = 160
    shards = [(i // CHUNK, uniq_insts[i : i + CHUNK]) for i in range(0, len(uniq_insts), CHUNK)]

    td = tempfile.mkdtemp()
    variants = []
    try:
        def compile_one(sh):
            si_idx, sub = sh
            cpp = pathlib.Path(td) / f"blp1_{si_idx}.cpp"
            obj = pathlib.Path(td) / f"blp1_{si_idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(line for _, line in sub) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=ev, capture_output=True, text=True
            )
            if r.returncode != 0:
                raise RuntimeError(f"Shard {si_idx} failed: {(r.stdout + r.stderr)[:800]}")
            return [(n, cc, cr) for n, cc, cr in match.extract_coff_functions(obj) if ("blp_sc_w1" in n or "blp_simd_atest" in n) and len(cc) >= 500]

        with ThreadPoolExecutor(max_workers=8) as ex:
            for chunk in ex.map(compile_one, shards):
                variants.extend(chunk)
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} BLP Wave-1 variants across 8 cores")

    exact: dict[int, tuple[int, str]] = {}
    for sym, cc, cr in variants:
        mask = bytearray(len(cc))
        for off in cr:
            for k in range(4):
                if off + k < len(mask):
                    mask[off + k] = 1
        bo = bl = i = 0
        while i < len(cc):
            if not mask[i]:
                j = i
                while j < len(cc) and not mask[j]:
                    j += 1
                if j - i > bl:
                    bo, bl = i, j - i
                i = j
            else:
                i += 1
        if bl < 12:
            continue
        anc = bytes(cc[bo : bo + min(bl, 20)])
        pos = 0
        while True:
            idx = raw_text.find(anc, pos)
            if idx < 0:
                break
            pos = idx + 1
            si = idx - bo
            if si < 0 or si + len(cc) > len(raw_text):
                continue
            va = tbase + si
            if is_anti(va):
                continue
            if match.compare_bytes(cc, cr, raw_text[si : si + len(cc)]) == (len(cc), len(cc)):
                if va not in exact or len(cc) > exact[va][0]:
                    exact[va] = (len(cc), sym)

    # Check overlaps & compute strict NET gain against config/functions.csv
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

    winners: list[tuple[int, int, str, list[tuple[int, int, int]]]] = []
    # Deduplicate self-overlaps (keep largest)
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
    print(f"STRICT 100.00% EXACT BLP WAVE-1: gross={len(exact)} ({sum(v[0] for v in exact.values()):,}B), APPLIED_WINNERS={len(winners)}, NET=+{net_bytes:,}B!!")
    for va, ln, sym, ovs in winners:
        print(f"  {hex(va)}  {ln:4d}B  ov={len(ovs)}  {sym[:64]}")

    if not args.apply or not winners:
        return

    # Emit ONLY winning instantiations to src/game/blp_composite_wave1_mega.cpp and independently verify!
    win_lines = sorted(set(sym_to_line[sym] for _, _, sym, _ in winners))
    out_cpp = ROOT / "src" / "game" / "blp_composite_wave1_mega.cpp"
    out_cpp.write_text(
        "// Auto-verified 100.00% byte-exact Blizzard BLP Texture Compositor Wave 1 (MSVC 14.28, TRUE EH-OFF)\n"
        f"// Verified exact matches: {len(winners)} functions (+{net_bytes:,}B net)\n"
        + HEADER
        + "\n// Winning 100.00% exact instantiations:\n"
        + "\n".join(win_lines)
        + "\n",
        encoding="utf-8",
    )

    # Independent recompile & strict 100.00% verification!
    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)],
            env=ev, capture_output=True, text=True
        )
        if vr.returncode != 0:
            raise RuntimeError(f"Independent verify compile failed:\n{vr.stdout}\n{vr.stderr}")
        vfuncs = {n: (cc, cr) for n, cc, cr in match.extract_coff_functions(vobj)}
        for va, ln, sym, _ in winners:
            assert sym in vfuncs, f"Missing symbol in recompiled obj: {sym}"
            cc, cr = vfuncs[sym]
            assert len(cc) == ln, f"Length mismatch on {hex(va)}: {len(cc)} != {ln}"
            si = va - tbase
            mb, tot = match.compare_bytes(cc, cr, raw_text[si : si + ln])
            assert mb == tot == ln, f"Verify failed on {hex(va)}: {mb}/{tot}"
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!")

    # Atomic CSV update (remove strictly-contained unmatched crooked sub-rows & upgraded matched rows)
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
            if any(wa <= va and en <= we for wa, we in win_ranges):
                drop_indices.add(i)
            elif any(wa == va for wa, _ in win_ranges):
                drop_indices.add(i)

    cleaned = [r for i, r in enumerate(rows) if i not in drop_indices]
    for va, ln, sym, _ in winners:
        cleaned.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(ln),
            "name": f"BlpComposite_{va:X}",
            "status": "matched",
            "unit": "src/game/blp_composite_wave1_mega.cpp",
            "unwind_rva": "",
        })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000, f"Row sanity check failed: {len(cleaned)}"

    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with tmp_csv.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"Updated {csv_path}: {len(cleaned):,} rows (+{net_bytes:,}B NET, removed {len(drop_indices)} replaced/sub-rows)")


if __name__ == "__main__":
    main()
