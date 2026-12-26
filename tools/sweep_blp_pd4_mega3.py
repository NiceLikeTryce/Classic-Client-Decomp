#!/usr/bin/env python3
"""MEGA Engine #1 + #4 BLP PD4 Wave 3:
   - Unfolded `uint64_t t = b[c] * dc; t *= isc;` for `0x14062be30` (1,442B) & `0x14062d9c0`!
   - Single-stage `PD4 -> Pass` (`0x14061dd60` / `0x14061f4b0`!) with `res` hoisted / `b` before `a`!
   - `op_at80_sr` / `op_at0_sr` paired with `op_mod1x_keepB_sl` / `op_mod1x_keepB` / `op_pass_ff` / `op_pass_dstA`!
   Saves winners to a brand-new `src/game/blp_pd4_wave3_mega.cpp`!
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

HEADER = r"""// Auto-verified 100.00% exact BLP PD4 Wave 3 (dc*isc + PD4<->AT/Pass!)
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

extern const __m128i kZero;
extern const __m128i kAlphaMask;
extern const __m128i kAlphaFF;
extern const __m128i kRgbMask;
extern const __m128i kAlpha80;
extern const __m128i kAlpha0;
extern const __m128i kAllOnes;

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

static __forceinline void do_pd4_i(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            for (int c = 0; c < 3; ++c) {
                uint64_t num = static_cast<uint64_t>(b[c]) * isc * dc;
                o[c] = static_cast<uint8_t>(((num + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
            }
        }
    }
}
static __forceinline void do_pd4_d(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            uint64_t isc = 255ULL - sc;
            for (int c = 0; c < 3; ++c) {
                uint64_t db = static_cast<uint64_t>(b[c]) * dc;
                uint64_t ac = (static_cast<uint64_t>(a[c]) * sc) << 8;
                uint64_t bc = db * isc;
                o[c] = static_cast<uint8_t>(((bc + ac) * inv) >> 24);
            }
        }
    }
}
static __forceinline void do_pd4_d2(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            for (int c = 0; c < 3; ++c) {
                uint64_t db = static_cast<uint64_t>(b[c]) * dc;
                o[c] = static_cast<uint8_t>(((db * (255ULL - sc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
            }
        }
    }
}
static __forceinline void do_pd4_dc_z(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
            for (int c = 0; c < 3; ++c) {
                uint64_t db = static_cast<uint64_t>(b[c]) * dc;
                o[c] = static_cast<uint8_t>(((db * (255ULL - sc) + ((static_cast<uint64_t>(a[c]) * sc) << 8)) * inv) >> 24);
            }
            if (a[0] > 0 || a[1] > 0 || a[2] > 0) o[3] = 0;
        }
    }
}
static __forceinline void do_pd4_i_z(const uint8_t* p_a, const uint8_t* p_b, uint8_t* out) noexcept {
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
static __forceinline __m128i op_at80_sr(__m128i dv, __m128i v0) noexcept {
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kAlpha80);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), dv), _mm_and_si128(m, v0));
}
static __forceinline __m128i op_at0_sr(__m128i dv, __m128i v0) noexcept {
    __m128i m = _mm_cmpgt_epi32(_mm_srli_epi32(v0, 24), kAlpha0);
    return _mm_or_si128(_mm_and_si128(_mm_xor_si128(m, kAllOnes), dv), _mm_and_si128(m, v0));
}
static __forceinline __m128i op_pass_ff(__m128i, __m128i v0) noexcept {
    return _mm_or_si128(v0, kAlphaFF);
}
static __forceinline __m128i op_pass_dstA(__m128i dv, __m128i v0) noexcept {
    return _mm_or_si128(_mm_and_si128(v0, kRgbMask), _mm_and_si128(dv, kAlphaMask));
}

template<int Mode, int EndMode>
void blp_pd4_w3(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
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
                if constexpr (Mode == 0) {
                    do_pd4_i(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_d(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 1) {
                    do_pd4_i(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_d2(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 2) {
                    do_pd4_d(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_d(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 3) {
                    do_pd4_d2(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_d2(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 4) {
                    do_pd4_i(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_dc_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 5) {
                    do_pd4_i(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_i_z(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 6) {
                    do_pd4_i_z(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(mid);
                } else if constexpr (Mode == 7) {
                    do_pd4_d(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(mid);
                } else if constexpr (Mode == 8) {
                    do_pd4_d(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = op_at80_sr(*reinterpret_cast<const __m128i*>(pd), *reinterpret_cast<const __m128i*>(mid));
                } else if constexpr (Mode == 9) {
                    do_pd4_d(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = op_at0_sr(*reinterpret_cast<const __m128i*>(pd), *reinterpret_cast<const __m128i*>(mid));
                } else if constexpr (Mode == 10) {
                    do_pd4_i(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = op_pass_ff(*reinterpret_cast<const __m128i*>(pd), *reinterpret_cast<const __m128i*>(mid));
                } else if constexpr (Mode == 11) {
                    do_pd4_i(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = op_pass_dstA(*reinterpret_cast<const __m128i*>(pd), *reinterpret_cast<const __m128i*>(mid));
                } else if constexpr (Mode == 12) {
                    do_pd4_d(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_i(mid, pd, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 13) {
                    do_pd4_d(p1, p0, mid);
                    alignas(16) uint8_t res[16];
                    do_pd4_i(pd, mid, res);
                    *reinterpret_cast<__m128i*>(pd) = *reinterpret_cast<const __m128i*>(res);
                } else if constexpr (Mode == 14) {
                    do_pd4_i(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = op_at80_sr(*reinterpret_cast<const __m128i*>(pd), *reinterpret_cast<const __m128i*>(mid));
                } else {
                    do_pd4_i(p1, p0, mid);
                    *reinterpret_cast<__m128i*>(pd) = op_at0_sr(*reinterpret_cast<const __m128i*>(pd), *reinterpret_cast<const __m128i*>(mid));
                }
                p1 += step; p0 += step; pd += step;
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

    decls = [f"template void blp_pd4_w3<{m},{em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;"
             for m in range(16) for em in (0, 1)]
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "blp_pd4_w3" not in fn: continue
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

    print(f"\nSTRICT 100.00% EXACT BLP PD4 Wave-3 hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
    for va, (ln, fn) in sorted(hits.items()):
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    print(f"\nTOP NEAR-MISSES (<=35B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:10]:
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
        out_cpp = ROOT / "src" / "game" / "blp_pd4_wave3_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "blp_pd4_w3" in fn}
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
                "unit": "src/game/blp_pd4_wave3_mega.cpp",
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
