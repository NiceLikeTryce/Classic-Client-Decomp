#!/usr/bin/env python3
"""MEGA Engine #1 + #4 BLP Scalar Texture Compositor Mega-Sweeper (Wave 3):
   Verified 100.00% two-stage scalar BLP compositors (`blp_sc_w3`) adding:
     - `ia = uint8_t(255 - a)` (snaps `AB+Screen` 1290/1290, `Erase+Screen` 1234/1234, etc.)
     - `Erase` (`dst * (255 - src.a)`, `a = 0xff`) & `Erase_dstA`
     - Byte-by-byte `Pass`, `AlphaTest > 0x80` (`for c=0..3` & `for c=0..2`), `AlphaTest > 0`, `AlphaTest_ref`
     - Hoisted `RGBA mid_h{}` before the `y` loop (`MidH = 1`)
     - Fixed `HardLight` / `Overlay` (`int32_t d = dst.c[c]`)
     - Scalar `Gather` (`(&src)[dst.c[0]]`)
"""
from __future__ import annotations

import argparse
import bisect
import csv
import os
import pathlib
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

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" int get_fmt_stride(const void* tex);
extern "C" void calc_stride(const void* tex, void* out, const void* mr, int idx, uint8_t mip);
extern "C" uint8_t* get_tex_data(const void* tex, uint8_t mip);

struct StrideInfo12 { uint32_t start, row_lead, row_trail; };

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
static __forceinline uint8_t clamp_s(int32_t v) noexcept {
    return v < 0 ? 0 : (v > 255 ? 255 : static_cast<uint8_t>(v));
}
static __forceinline uint8_t op_hl_new(uint8_t s, uint8_t d_in) noexcept {
    int32_t d = d_in;
    if (s < 0x80) {
        uint32_t v = (static_cast<uint32_t>(s) * static_cast<uint32_t>(d)) >> 7;
        return v > 255u ? 255u : static_cast<uint8_t>(v);
    }
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - d)) >> 7));
}
static __forceinline uint8_t op_screen(uint8_t s, uint8_t d) noexcept {
    return clamp_s(255 - (((255 - static_cast<int32_t>(s)) * (255 - static_cast<int32_t>(d)) + 0x7f) >> 8));
}

template<int IA>
static __forceinline void blend_alpha(RGBA& out, const RGBA& dst, const uint8_t m[3], uint8_t a) noexcept {
    uint8_t ia = (IA == 0) ? static_cast<uint8_t>(255 - a) : static_cast<uint8_t>(~a);
    for (int c = 0; c < 3; ++c) out.c[c] = static_cast<uint8_t>(mul255(m[c], a) + mul255(dst.c[c], ia));
    out.c[3] = 0xff;
}

template<int ZeroA, int IA>
static __forceinline void do_pd_over(RGBA& out, const RGBA& dst, const uint8_t src[3], uint8_t sa) noexcept {
    uint8_t da = dst.c[3];
    uint8_t isa = (IA == 0) ? static_cast<uint8_t>(255 - sa) : static_cast<uint8_t>(~sa);
    uint8_t out_a = static_cast<uint8_t>(((static_cast<uint32_t>(isa) * da) + 0x7fu) >> 8) + sa;
    out.c[3] = out_a;
    if (out_a == 0) {
        *reinterpret_cast<uint32_t*>(out.c) = 0;
    } else {
        uint64_t inv_a = 0x10000ULL / out_a;
        uint64_t sa64 = sa, isa64 = 0xffULL - sa64, da64 = da;
        for (int c = 0; c < 3; ++c) {
            out.c[c] = static_cast<uint8_t>((((dst.c[c] * isa64 * da64) + ((src[c] * sa64) << 8)) * inv_a) >> 24);
        }
        if constexpr (ZeroA == 1) {
            if (src[0] > 0 || src[1] > 0 || src[2] > 0) out.c[3] = 0;
        }
    }
}

// Ops (0..25):
//  0: Pass_byte (for c=0..3)
//  1: Add+AB
//  2: AB
//  3: PD_Over
//  4: PD_Over_ZeroA
//  5: Erase (dst * ia, a=ff)
//  6: Mod1x_RGB_keepSrcA
//  7: Mod1x_R_keepSrcA
//  8: Mod1x_R_shl24
//  9: Mod1x_R_ff
// 10: HardLight+AB
// 11: Mod2x+AB
// 12: Mod1x+AB
// 13: Overlay+AB
// 14: AlphaTest_80_byte (for c=0..3)
// 15: AlphaTest_80_rgb (for c=0..2 if true, else c=0..3)
// 16: Screen+AB
// 17: Gather
// 18: AlphaTest_0_byte (for c=0..3)
// 19: AlphaTest_80_ref (chosen = >0x80 ? src : dst; for c=0..3)
// 20: Pass_struct (out = src)
// 21: AlphaTest_80_struct (out = >0x80 ? src : dst)
// 22: AlphaTest_0_struct (out = >0 ? src : dst)
// 23: Pass_ff (src.rgb, 0xff)
// 24: Pass_dstA (src.rgb, dst.a)
// 25: Erase_dstA (dst * ia, dst.a)
template<int Op, int IA>
static __forceinline void apply_op(RGBA& out, const RGBA& dst, const RGBA& src) noexcept {
    if constexpr (Op == 0) {
        for (int c = 0; c < 4; ++c) out.c[c] = src.c[c];
    } else if constexpr (Op == 1) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = add_c(src.c[c], dst.c[c]);
        blend_alpha<IA>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 2) {
        blend_alpha<IA>(out, dst, src.c, src.c[3]);
    } else if constexpr (Op == 3) {
        do_pd_over<0, IA>(out, dst, src.c, src.c[3]);
    } else if constexpr (Op == 4) {
        do_pd_over<1, IA>(out, dst, src.c, src.c[3]);
    } else if constexpr (Op == 5) {
        uint8_t ia = (IA == 0) ? static_cast<uint8_t>(255 - src.c[3]) : static_cast<uint8_t>(~src.c[3]);
        for (int c = 0; c < 3; ++c) out.c[c] = mul255(dst.c[c], ia);
        out.c[3] = 0xff;
    } else if constexpr (Op == 6) {
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], src.c[c]);
        out.c[3] = src.c[3];
    } else if constexpr (Op == 7) {
        uint8_t r = src.c[0];
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], r);
        out.c[3] = src.c[3];
    } else if constexpr (Op == 8) {
        uint8_t r = src.c[0];
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], r);
        out.c[3] = r;
    } else if constexpr (Op == 9) {
        uint8_t r = src.c[0];
        for (int c = 0; c < 3; ++c) out.c[c] = mul7f_c(dst.c[c], r);
        out.c[3] = 0xff;
    } else if constexpr (Op == 10) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = op_hl_new(src.c[c], dst.c[c]);
        blend_alpha<IA>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 11) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = mod2x(src.c[c], dst.c[c]);
        blend_alpha<IA>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 12) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = mod1x(src.c[c], dst.c[c]);
        blend_alpha<IA>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 13) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = op_hl_new(dst.c[c], src.c[c]);
        blend_alpha<IA>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 14) {
        if (src.c[3] > 0x80) { for (int c = 0; c < 4; ++c) out.c[c] = src.c[c]; }
        else { for (int c = 0; c < 4; ++c) out.c[c] = dst.c[c]; }
    } else if constexpr (Op == 15) {
        if (src.c[3] > 0x80) { for (int c = 0; c < 3; ++c) out.c[c] = src.c[c]; }
        else { for (int c = 0; c < 4; ++c) out.c[c] = dst.c[c]; }
    } else if constexpr (Op == 16) {
        uint8_t m[3]; for (int c = 0; c < 3; ++c) m[c] = op_screen(src.c[c], dst.c[c]);
        blend_alpha<IA>(out, dst, m, src.c[3]);
    } else if constexpr (Op == 17) {
        const RGBA* tab = &src;
        uint8_t idx = dst.c[0];
        for (int c = 0; c < 3; ++c) out.c[c] = tab[idx].c[c];
        out.c[3] = dst.c[3];
    } else if constexpr (Op == 18) {
        if (src.c[3] > 0) { for (int c = 0; c < 4; ++c) out.c[c] = src.c[c]; }
        else { for (int c = 0; c < 4; ++c) out.c[c] = dst.c[c]; }
    } else if constexpr (Op == 19) {
        const RGBA& chosen = (src.c[3] > 0x80) ? src : dst;
        for (int c = 0; c < 4; ++c) out.c[c] = chosen.c[c];
    } else if constexpr (Op == 20) {
        out = src;
    } else if constexpr (Op == 21) {
        out = (src.c[3] > 0x80) ? src : dst;
    } else if constexpr (Op == 22) {
        out = (src.c[3] > 0) ? src : dst;
    } else if constexpr (Op == 23) {
        for (int c = 0; c < 3; ++c) out.c[c] = src.c[c];
        out.c[3] = 0xff;
    } else if constexpr (Op == 24) {
        for (int c = 0; c < 3; ++c) out.c[c] = src.c[c];
        out.c[3] = dst.c[3];
    } else {
        uint8_t ia = (IA == 0) ? static_cast<uint8_t>(255 - src.c[3]) : static_cast<uint8_t>(~src.c[3]);
        for (int c = 0; c < 3; ++c) out.c[c] = mul255(dst.c[c], ia);
        out.c[3] = dst.c[3];
    }
}

template<int S0, int S1, int IA, int MidH, int PM, int EndMode>
void blp_sc_w3(const MipRangeT<EndMode>* range, const void* t0, const void* t1, const void* t2) noexcept {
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
        RGBA mid_h{};
        for (uint32_t y = 0; y < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].h); ++y) {
            p0 += s0.row_lead; p1 += s1.row_lead; pd += sd.row_lead;
            for (uint32_t x = 0; x < static_cast<uint32_t>(mr.rects.data[mr.cur_mip].w); ++x) {
                const RGBA& a0 = *reinterpret_cast<const RGBA*>(p0);
                const RGBA& a1 = *reinterpret_cast<const RGBA*>(p1);
                const RGBA& ad = *reinterpret_cast<const RGBA*>(pd);
                RGBA mid_l;
                RGBA& mid = (MidH == 1) ? mid_h : mid_l;
                apply_op<S0, IA>(mid, a0, a1);
                apply_op<S1, IA>(out, ad, mid);
                *reinterpret_cast<RGBA*>(pd) = out;
                if constexpr (PM == 0) { p1 += step; p0 += step; pd += step; }
                else { p0 += step; p1 += step; pd += step; }
            }
            p0 += s0.row_trail; p1 += s1.row_trail; pd += sd.row_trail;
        }
    }
}
"""


def decode_msvc_int(tok: str) -> int:
    if tok.startswith("$0A"):
        return 0
    s = tok[2:].rstrip("@")
    if len(s) == 1 and s.isdigit():
        return int(s) + 1
    val = 0
    for ch in s:
        val = val * 16 + (ord(ch) - ord("A"))
    return val


def parse_inst_from_symbol(fn: str) -> str:
    body = fn.split("blp_sc_w3@")[1].split("@@")[0]
    parts = [p for p in body.split("$") if p]
    vals = [decode_msvc_int("$" + p) for p in parts]
    s0, s1, ia, mh, pm, em = vals
    return f"template void blp_sc_w3<{s0}, {s1}, {ia}, {mh}, {pm}, {em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;"


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, "r", encoding="utf-8", newline="") as f:
        rows = list(csv.DictReader(f))

    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows
        if r["status"] == "matched"
    )
    matched_starts = [x[0] for x in matched_ranges]

    def overlaps_matched(va: int, ln: int) -> bool:
        end = va + ln
        idx = bisect.bisect_right(matched_starts, end)
        for j in range(max(0, idx - 8), min(len(matched_ranges), idx + 2)):
            a, b = matched_ranges[j]
            if a < end and va < b:
                return True
        return False

    tr_gfs = 0x1406C3AA0 - tbase
    cands = set()
    pos = 0x140672000 - tbase
    end_s = 0x1406C0000 - tbase
    while pos < end_s:
        i = raw.find(b"\xe8", pos, end_s)
        if i < 0:
            break
        pos = i + 1
        if i + 5 + int.from_bytes(raw[i + 1 : i + 5], "little", signed=True) != tr_gfs:
            continue
        st = i & ~0xF
        for off in range(st, max(0, st - 0x90), -16):
            cands.add(off)
    by_p4: dict[bytes, list[int]] = {}
    for off in sorted(cands):
        by_p4.setdefault(raw[off : off + 4], []).append(off)

    # Smart matrix covering all proven + newly added Wave-3 ops across MidH/IA/PM/EM!
    all_insts: list[str] = []
    new_ops = {0, 5, 14, 15, 17, 18, 19, 22, 23, 24, 25}
    for s0 in range(26):
        for s1 in range(26):
            is_new = (s0 in new_ops) or (s1 in new_ops)
            # Always include IA=0, EM in {0,1}; add MidH=1 & PM=1 for high-yield families!
            mhs = [0, 1] if (is_new or s0 in (1, 2, 3, 4, 6, 7, 8, 9, 16) or s1 in (5, 7, 8, 9, 14, 15, 16, 17)) else [0]
            pms = [0, 1] if (s0 in (0, 5, 14, 15, 17, 18, 19) or s1 in (0, 5, 14, 15, 17, 18, 19)) else [0]
            ias = [0, 1] if (s0 in (5, 25) or s1 in (5, 25)) else [0]
            for ia in ias:
                for mh in mhs:
                    for pm in pms:
                        for em in (0, 1):
                            all_insts.append(
                                f"template void blp_sc_w3<{s0},{s1},{ia},{mh},{pm},{em}>(const MipRangeT<{em}>*, const void*, const void*, const void*) noexcept;"
                            )

    print(f"Compiling {len(all_insts)} Scalar BLP Wave-3 instantiations across 8 cores...", flush=True)
    chunks = [all_insts[i::8] for i in range(8)]

    def run_chunk(idx: int) -> dict[int, tuple[int, str]]:
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td) / f"c{idx}.cpp"
            obj = pathlib.Path(td) / f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run(
                [cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
                env=env,
                capture_output=True,
                text=True,
            )
            if r.returncode:
                raise RuntimeError(r.stdout + r.stderr)
            hits: dict[int, tuple[int, str]] = {}
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "blp_sc_w3" not in fn:
                    continue
                lst = by_p4.get(bytes(cc[:4]))
                if not lst:
                    continue
                ln = len(cc)
                for si in lst:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]:
                        continue
                    va = tbase + si
                    if is_anti(va) or overlaps_matched(va, ln):
                        continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si : si + ln])
                    if mb == tot and va not in hits:
                        hits[va] = (ln, parse_inst_from_symbol(fn))
            return hits

    hits: dict[int, tuple[int, str]] = {}
    with ThreadPoolExecutor(max_workers=8) as pool:
        for part in pool.map(run_chunk, range(8)):
            for va, val in part.items():
                if va not in hits or val[0] > hits[va][0]:
                    hits[va] = val

    selected: list[tuple[int, int, str]] = []
    for va, (ln, decl) in sorted(hits.items()):
        if selected and va < selected[-1][0] + selected[-1][1]:
            continue
        selected.append((va, ln, decl))

    total_bytes = sum(x[1] for x in selected)
    print(f"NEW VERIFIED 100.00% SCALAR BLP WAVE 3 HITS: {len(selected)} ({total_bytes:,}B)!")
    for va, ln, decl in selected:
        print(f"  0x{va:09x}  {ln:4d}B  {decl}")

    if not args.apply or not selected:
        return

    out_cpp = ROOT / "src" / "game" / "blp_composite_wave3_mega.cpp"
    lines = [
        "// Auto-verified 100.00% exact BLP scalar texture compositors (Wave 3)",
        f"// {len(selected)} functions, {total_bytes:,} bytes net (MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17)",
        HEADER.strip(),
        "",
        "// Winning 100.00%-exact instantiations:",
    ]
    for va, ln, decl in selected:
        lines.append(f"// 0x{va:09x} ({ln}B)")
        lines.append(decl)
    out_cpp.write_text("\n".join(lines) + "\n", encoding="utf-8")

    with tempfile.TemporaryDirectory() as td:
        obj = pathlib.Path(td) / "verify.obj"
        r = subprocess.run(
            [cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)],
            env=env,
            capture_output=True,
            text=True,
        )
        if r.returncode:
            raise RuntimeError("Verify compile failed:\n" + r.stdout + r.stderr)
        compiled = [x for x in match.extract_coff_functions(obj) if "blp_sc_w3" in x[0]]
        verified_vas = set()
        for fn, cc, cr in compiled:
            ln = len(cc)
            for va, eln, _ in selected:
                if va in verified_vas or ln != eln:
                    continue
                si = va - tbase
                mb, tot = match.compare_bytes(cc, cr, raw[si : si + ln])
                if mb == tot:
                    verified_vas.add(va)
                    break
        assert len(verified_vas) == len(selected), f"Verified {len(verified_vas)}/{len(selected)}!"
        print(f"INDEPENDENT RECOMPILE VERIFIED: {len(verified_vas)}/{len(selected)} = 100.00% EXACT!")

    new_spans = [(va, va + ln, ln) for va, ln, _ in selected]
    cleaned = []
    removed_sub = 0
    replaced_exact = set()
    for r in rows:
        a = int(r["address"], 16)
        sz = int(r["size"])
        b = a + sz
        drop = False
        for na, nb, nln in new_spans:
            if a == na:
                r["size"] = str(nln)
                r["status"] = "matched"
                r["unit"] = "src/game/blp_composite_wave3_mega.cpp"
                if not r["name"] or r["name"].startswith("sub_"):
                    r["name"] = f"blp_composite_sc_w3_{na:x}"
                replaced_exact.add(na)
                break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True
                removed_sub += 1
                break
        if not drop:
            cleaned.append(r)

    for na, nb, nln in new_spans:
        if na not in replaced_exact:
            cleaned.append({
                "address": f"0x{na:x}",
                "rva": f"0x{na - 0x140000000:x}",
                "size": str(nln),
                "name": f"blp_composite_sc_w3_{na:x}",
                "status": "matched",
                "unit": "src/game/blp_composite_wave3_mega.cpp",
                "unwind_rva": "",
            })

    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000, f"Row count sanity check failed: {len(cleaned)}"

    tmp_csv = csv_path.with_suffix(".csv.tmp")
    cols = ["address", "rva", "size", "name", "status", "unit", "unwind_rva"]
    with open(tmp_csv, "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=cols)
        w.writeheader()
        w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"CSV updated cleanly! +{len(selected)} matched (+{total_bytes:,}B), {removed_sub} crooked sub-rows cleaned, total rows={len(cleaned):,}.")


if __name__ == "__main__":
    main()
