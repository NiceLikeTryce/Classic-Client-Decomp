#!/usr/bin/env python3
"""MEGA Engine #1 + #4 SmallVec<T>::reserve(size_t n) Non-Trivial Auto-Synthesizer!
   Scans all 41MB of .text for real `SmallVec<T>::reserve(size_t req)` functions
   (anchored on `0x3fffffffffffffff` + `blz_alloc` + `blz_free`), auto-extracts
   the element layout (stride, move calls, field copies, zero-inits, dtor calls),
   and synthesizes exact MSVC 14.28 C++ templates across all 8 cores using our proven
   rawmask formula `cap = (nc & 0x7fffffffffffffffULL) | (cap & 0x8000000000000000ULL)`.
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
import time
from concurrent.futures import ThreadPoolExecutor

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import capstone  # noqa: E402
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

HDR = r"""// Auto-verified 100.00% exact Blizzard SmallVec<T>::reserve(size_t) non-trivial functions
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern const char kFileAlt[];
extern "C" void ext_mv0(void*, void*) noexcept;
extern "C" void ext_mv1(void*, void*) noexcept;
extern "C" void ext_mv2(void*, void*) noexcept;
extern "C" void ext_dt0(void*) noexcept;
extern "C" void ext_dt1(void*) noexcept;
extern "C" void ext_dt2(void*) noexcept;

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}
static constexpr uint64_t kSV_IBIT = 0x8000000000000000ULL;
static constexpr uint64_t kSV_MASK = 0x7fffffffffffffffULL;

struct BlzSVMem {
    void* data; size_t size; uint64_t cap;
    BlzSVMem(BlzSVMem&& o) noexcept : data(o.data), size(o.size), cap(o.cap) { o.data = nullptr; o.size = 0; o.cap = 0; }
    ~BlzSVMem() noexcept { if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, -6, 0); }
};
struct BlzFreeP {
    void* p;
    BlzFreeP(BlzFreeP&& o) noexcept : p(o.p) { o.p = nullptr; }
    ~BlzFreeP() noexcept { blz_free(p, kFileAlt, 0x103, 0); }
};
struct BlzFreePF {
    void* p;
    BlzFreePF(BlzFreePF&& o) noexcept : p(o.p) { o.p = nullptr; }
    ~BlzFreePF() noexcept { blz_free(p, kFileVec, -6, 0); }
};
struct ExtMv0 {
    uint64_t a, b, c;
    ExtMv0(ExtMv0&& o) noexcept : a(0), b(0), c(0) { ext_mv0(this, &o); }
    ~ExtMv0() noexcept { ext_dt0(this); }
};
struct ExtMv0_16 {
    uint64_t a, b;
    ExtMv0_16(ExtMv0_16&& o) noexcept : a(0), b(0) { ext_mv0(this, &o); }
    ~ExtMv0_16() noexcept { ext_dt0(this); }
};
struct ExtMv0_32 {
    uint64_t a, b, c, d;
    ExtMv0_32(ExtMv0_32&& o) noexcept : a(0), b(0), c(0), d(0) { ext_mv0(this, &o); }
    ~ExtMv0_32() noexcept { ext_dt0(this); }
};
struct ExtMv0_N0 {
    uint64_t a, b, c;
    ExtMv0_N0(ExtMv0_N0&& o) noexcept { ext_mv0(this, &o); }
    ~ExtMv0_N0() noexcept { ext_dt0(this); }
};
struct BlzStr24 {
    void* data; size_t size; uint64_t cap;
    BlzStr24(BlzStr24&& o) noexcept : data(nullptr), size(0), cap(0) { ext_mv0(this, &o); }
    ~BlzStr24() noexcept { ext_dt0(this); }
};
struct BlzStr24_V {
    void* data; size_t size; uint64_t cap;
    BlzStr24_V(BlzStr24_V&& o) noexcept : data(o.data), size(o.size), cap(o.cap) { o.data = nullptr; o.size = 0; o.cap = 0; }
    ~BlzStr24_V() noexcept { ext_dt0(this); }
};

template<typename T, int Align = 11, int Line = -6, int UseEndFirst = 0>
struct SVRes {
    T* data; size_t size; uint64_t cap;
    __forceinline void reserve(size_t req) noexcept {
        if (req <= (cap & kSV_MASK)) return;
        size_t oc = cap & kSV_MASK;
        size_t gr = (cap >> 1) & 0x3fffffffffffffffULL;
        size_t nc = oc + gr;
        if (nc < req) nc = req;
        cap = (nc & kSV_MASK) | (cap & kSV_IBIT);
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        if constexpr (UseEndFirst == 0) {
            T* it = data; T* end = it + size; T* dst = np;
            for (; it != end; ++it, ++dst) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        } else if constexpr (UseEndFirst == 1) {
            T* dst = np; T* end = data + size;
            for (T* it = data; it != end; ++it, ++dst) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        } else {
            T* it = data; T* end = it + size; T* dst = np;
            for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        }
        T* d_end = data + size;
        for (T* d = data; d != d_end; ++d) d->~T();
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }
};
"""

def build_custom_elems():
    # Cover common SmallVec<Pair<Prefix, ExtMv0/BlzFreeP/BlzSVMem>> shapes (like 0x140aae460!)
    elems = []
    pfxs = [("", ""), ("uint8_t p;", "uint8_t p;"), ("uint16_t p;", "uint16_t p;"), ("uint32_t p;", "uint32_t p;"),
            ("uint64_t p;", "uint64_t p;"), ("uint64_t p0, p1;", "uint64_t p0, p1;")]
    objs = [
        ("E0", "ExtMv0 e;"),
        ("E0N", "ExtMv0_N0 e;"),
        ("E016", "ExtMv0_16 e;"),
        ("E032", "ExtMv0_32 e;"),
        ("S24", "BlzStr24 e;"),
        ("S24V", "BlzStr24_V e;"),
        ("SVM", "BlzSVMem e;"),
        ("FP", "BlzFreeP e;"),
        ("FPF", "BlzFreePF e;"),
    ]
    sfxs = [("", ""), ("uint32_t s;", "s"), ("uint64_t s;", "s"), ("uint8_t s;", "s")]
    for pfx_nm, pfx_c in pfxs:
        for obj_nm, obj_c in objs:
            for sfx_nm, sfx_f in sfxs:
                if pfx_nm and sfx_nm and "p0" in pfx_nm: continue
                if sfx_nm and obj_nm not in ("E0", "E0N", "S24", "SVM", "FP", "FPF"): continue
                pt = pfx_nm.replace(" ", "_").replace(";", "").replace(",", "") or "np"
                st = sfx_nm.replace(" ", "_").replace(";", "") or "ns"
                sn = f"El_{pt}_{obj_nm}_{st}"
                inits = []
                if "p0" in pfx_nm: inits += ["p0(o.p0)", "p1(o.p1)"]
                elif pfx_nm: inits += ["p(o.p)"]
                inits += ["e(static_cast<decltype(e)&&>(o.e))"]
                if sfx_f: inits += [f"{sfx_f}(o.{sfx_f})"]
                elems.append((sn, f"struct {sn} {{ {pfx_c} {obj_c} {sfx_nm} {sn}({sn}&& o) noexcept : {', '.join(inits)} {{}} }};"))
    return elems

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
    m_starts = [x[0] for x in matched]
    def overlaps_matched(a: int, b: int) -> bool:
        idx = bisect.bisect_right(m_starts, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    cands = set()
    pos = 0
    pat = b"\xff\xff\xff\xff\xff\xff\xff\x3f"
    while True:
        i = raw.find(pat, pos)
        if i < 0: break
        pos = i + 1
        for back in range(1, 0x180):
            j = i - back
            if j > 0 and raw[j] in (0xCC, 0xC3, 0x90) and (j + 1) % 16 == 0:
                cands.add(j + 1); break
    by_p4 = {}
    for off in sorted(cands):
        by_p4.setdefault(raw[off:off+4], []).append(off)
    print(f"Indexed {len(cands)} 1.5x-growth SmallVec prologues!", flush=True)

    elems = build_custom_elems()
    items = []
    for sn, code in elems:
        for uef in (0, 2):
            fn = f"svr_{sn}_{uef}"
            items.append((fn, code, f"extern \"C\" void {fn}(SVRes<{sn}, 11, -6, {uef}>* v, size_t n) noexcept {{ v->reserve(n); }}"))

    print(f"Compiling {len(items)} non-trivial SmallVec::reserve variants across 8 cores...", flush=True)
    chunks = [items[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        by_fn = {fn: (code, wrap) for fn, code, wrap in chunks[idx]}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            body = "\n".join(sorted(set(code for _, code, _ in chunks[idx]))) + "\n" + "\n".join(wrap for _, _, wrap in chunks[idx])
            cpp.write_text(HDR + "\n" + body + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1200] + r.stderr[:1200])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if fn not in by_fn or len(cc) < 200: continue
                lst = by_p4.get(bytes(cc[:4]))
                if not lst: continue
                ln = len(cc)
                for si in lst:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]: continue
                    va = tbase + si
                    if is_anti(va) or overlaps_matched(va, va + ln): continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si+ln])
                    if mb == tot:
                        if va not in hits or ln > hits[va][0]: hits[va] = (ln, fn, by_fn[fn][0], by_fn[fn][1])
                    elif mb >= tot - 40:
                        if va not in near or mb > near[va][0]: near[va] = (mb, tot, fn)
        return hits, near

    hits, near = {}, {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h, n in ex.map(run_chunk, range(8)):
            for k, v in h.items():
                if k not in hits or v[0] > hits[k][0]: hits[k] = v
            for k, v in n.items():
                if k not in near or v[0] > near[k][0]: near[k] = v

    winners = []
    chosen_iv = []
    for va, (ln, fn, code, wrap) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        if any(a < va + ln and va < b for a, b in chosen_iv): continue
        chosen_iv.append((va, va + ln))
        winners.append((va, ln, fn, code, wrap))
    winners.sort(key=lambda x: x[0])

    total_bytes = sum(x[1] for x in winners)
    print(f"\nSTRICT 100.00% EXACT SmallVec::reserve_nt: {len(winners)} funcs (+{total_bytes:,}B net) in {time.time()-t0:.2f}s!!")
    for va, ln, fn, _, _ in winners:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    print(f"\nTOP NEAR-MISSES (<=40B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:15]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb:4d}/{tot:4d} ({100*mb/tot:6.2f}%)  {fn}")

    if not args.apply or not winners:
        return

    out_cpp = ROOT / "src" / "game" / "smallvec_reserve_nt_mega.cpp"
    unit_name = "src/game/smallvec_reserve_nt_mega.cpp"
    struct_defs = "\n".join(sorted(set(code for _, _, _, code, _ in winners)))
    func_defs = "\n".join(sorted(set(wrap for _, _, _, _, wrap in winners)))
    out_cpp.write_text(
        HDR + f"\n// Winning 100.00% exact instantiations ({len(winners)} funcs, +{total_bytes:,}B net):\n"
        + struct_defs + "\n" + func_defs + "\n",
        encoding="utf-8",
    )
    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, capture_output=True, text=True)
        if vr.returncode != 0: raise RuntimeError(vr.stdout + vr.stderr)
        compiled = [x for x in match.extract_coff_functions(vobj) if x[0].startswith("svr_")]
        vvas = set()
        for fn, cc, cr in compiled:
            ln = len(cc)
            for va, eln, _, _, _ in winners:
                if va in vvas or ln != eln: continue
                mb, tot = match.compare_bytes(cc, cr, raw[va - tbase:va - tbase + ln])
                if mb == tot: vvas.add(va)
        assert len(vvas) == len(winners), f"Verified {len(vvas)}/{len(winners)}"
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!")

    new_spans = [(va, va + ln, ln) for va, ln, _, _, _ in winners]
    cleaned = []
    removed_sub = 0
    replaced = set()
    for r in rows:
        a = int(r["address"], 16); b = a + int(r["size"]); drop = False
        for na, nb, nln in new_spans:
            if a == na:
                r["size"] = str(nln); r["status"] = "matched"; r["unit"] = unit_name
                if not r["name"] or r["name"].startswith("sub_"): r["name"] = f"SmallVecResNT_{na:X}"
                replaced.add(na); break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True; removed_sub += 1; break
        if not drop: cleaned.append(r)
    for na, nb, nln in new_spans:
        if na not in replaced:
            cleaned.append({
                "address": f"0x{na:016X}", "rva": f"0x{na - 0x140000000:08X}",
                "size": str(nln), "name": f"SmallVecResNT_{na:X}", "status": "matched",
                "unit": unit_name, "unwind_rva": "",
            })
    cleaned.sort(key=lambda r: int(r["address"], 16))
    assert len(cleaned) >= 240000
    tmp_csv = csv_path.with_suffix(".csv.tmp")
    with tmp_csv.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader(); w.writerows(cleaned)
    os.replace(tmp_csv, csv_path)
    print(f"CSV updated cleanly! +{len(winners)} matched (+{total_bytes:,}B), {removed_sub} crooked sub-rows cleaned, total rows={len(cleaned):,}.")

if __name__ == "__main__":
    main()
