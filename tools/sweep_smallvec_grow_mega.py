#!/usr/bin/env python3
"""MEGA Engine #1 + #4 SmallVec 1.5x-growth push_back (with alias check) & emplace_back Sweeper!
   Sweeps ALL 41MB of .text across 8 cores for:
     - SmallVec<T>::push_back(const T& val) [alias-checked, 1.5x growth]
     - SmallVec<T>::emplace_back() [zero-init POD, 1.5x growth]
     - SmallVec<T>::push_back_noalias(const T& val) [1.5x growth]
   Emits ONLY winning strict 100.00% exact functions to `src/game/smallvec_grow_wave1_mega.cpp`,
   independently recompiles & verifies 100.00% exact + 0 overlaps!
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard SmallVec 1.5x-growth push_back/emplace_back (Wave 1)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s;
    uint32_t h = 0x811c9dc5u;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*p++);
        if (!c) break;
        h = (h ^ c) * 0x1000193u;
    }
    return h;
}
static constexpr uint64_t kSV_IBIT = 0x8000000000000000ULL;
static constexpr uint64_t kSV_MASK = 0x7fffffffffffffffULL;

template<size_t N> struct SvPodB { uint8_t b[N]; };
struct SvPod1  { uint8_t a; };
struct SvPod2  { uint16_t a; };
struct SvPod4  { uint32_t a; };
struct SvPod8  { uint64_t a; };
struct SvPod12 { uint32_t a, b, c; };
struct SvPod16 { uint64_t a, b; };
struct SvPod20 { uint32_t a[5]; };
struct SvPod24 { uint64_t a, b, c; };
struct SvPod28 { uint32_t a[7]; };
struct SvPod32 { uint64_t a, b, c, d; };
struct SvPod36 { uint32_t a[9]; };
struct SvPod40 { uint64_t a[5]; };
struct SvPod44 { uint32_t a[11]; };
struct SvPod48 { uint64_t a[6]; };
struct SvPod52 { uint32_t a[13]; };
struct SvPod56 { uint64_t a[7]; };
struct SvPod60 { uint32_t a[15]; };
struct SvPod64 { uint64_t a[8]; };
struct SvPod72 { uint64_t a[9]; };
struct SvPod80 { uint64_t a[10]; };
struct SvPod96 { uint64_t a[12]; };
struct SvPod112 { uint64_t a[14]; };
struct SvPod128 { uint64_t a[16]; };

template<int K> struct SvElem { using type = SvPod16; };
template<> struct SvElem<0>  { using type = SvPod4; };
template<> struct SvElem<1>  { using type = SvPod8; };
template<> struct SvElem<2>  { using type = SvPod12; };
template<> struct SvElem<3>  { using type = SvPod16; };
template<> struct SvElem<4>  { using type = SvPod20; };
template<> struct SvElem<5>  { using type = SvPod24; };
template<> struct SvElem<6>  { using type = SvPod28; };
template<> struct SvElem<7>  { using type = SvPod32; };
template<> struct SvElem<8>  { using type = SvPod36; };
template<> struct SvElem<9>  { using type = SvPod40; };
template<> struct SvElem<10> { using type = SvPod44; };
template<> struct SvElem<11> { using type = SvPod48; };
template<> struct SvElem<12> { using type = SvPod52; };
template<> struct SvElem<13> { using type = SvPod56; };
template<> struct SvElem<14> { using type = SvPod60; };
template<> struct SvElem<15> { using type = SvPod64; };
template<> struct SvElem<16> { using type = SvPod72; };
template<> struct SvElem<17> { using type = SvPod80; };
template<> struct SvElem<18> { using type = SvPod96; };
template<> struct SvElem<19> { using type = SvPod112; };
template<> struct SvElem<20> { using type = SvPod128; };
template<> struct SvElem<21> { using type = SvPod1; };
template<> struct SvElem<22> { using type = SvPod2; };

template<int K> static __forceinline void zinit(void* p) noexcept {
    using T = typename SvElem<K>::type;
    *static_cast<T*>(p) = T{};
}

// OpMode:
//   0 = push_back(const T& val) WITH alias check (copy-ctor)
//   1 = push_back(const T& val) WITH alias check (if/else)
//   2 = emplace_back() zero-init
//   3 = push_back(const T& val) NO alias check
//   4 = emplace_back() zero-init (new with dst check, size = size + 1)
// GrowMode:
//   0 = cap + grow (swap cmp)
//   1 = grow + cap
template<int EK, int OpMode, int GrowMode, int Align, int Line>
struct SVGrow {
    using T = typename SvElem<EK>::type;
    T* data;
    size_t size;
    uint64_t cap;

    __forceinline void reserve_pod(size_t req) noexcept {
        if (req <= (cap & kSV_MASK)) return;
        size_t oc = cap & kSV_MASK;
        size_t gr = (cap >> 1) & 0x3fffffffffffffffULL;
        size_t nc;
        if constexpr (GrowMode == 0) {
            nc = oc + gr;
            if (nc < req) nc = req;
        } else {
            nc = gr + oc;
            if (nc < req) nc = req;
        }
        cap = (nc & kSV_MASK) | (cap & kSV_IBIT);
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data;
        T* dst = np;
        T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }

    __forceinline void run(const T* val) noexcept {
        if constexpr (OpMode == 0) {
            size_t idx = static_cast<size_t>(val - data);
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* s = &data[size];
            if (idx < size) {
                *s = data[idx];
            } else {
                *s = *val;
            }
            ++size;
        } else if constexpr (OpMode == 1) {
            size_t idx = static_cast<size_t>(val - data);
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* s = data + size;
            *s = (idx < size) ? data[idx] : *val;
            ++size;
        } else if constexpr (OpMode == 2) {
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* slot = data + size;
            if (slot) zinit<EK>(slot);
            ++size;
        } else if constexpr (OpMode == 3) {
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            data[size] = *val;
            ++size;
        } else {
            size_t c = cap & kSV_MASK;
            if (size == c) {
                size_t want = c + 1;
                if (want > c) reserve_pod(want);
            }
            T* slot = data + size;
            if (slot) zinit<EK>(slot);
            size = size + 1;
        }
    }
};

template<int EK, int OpMode, int GrowMode, int Align, int Line>
void sv_grow_pb(SVGrow<EK, OpMode, GrowMode, Align, Line>* v, const typename SvElem<EK>::type* val) noexcept {
    v->run(val);
}
template<int EK, int OpMode, int GrowMode, int Align, int Line>
void sv_grow_eb(SVGrow<EK, OpMode, GrowMode, Align, Line>* v) noexcept {
    v->run(nullptr);
}
"""

def msvc_int(n: int) -> str:
    if n == 0: return "$0A@"
    neg = n < 0
    v = -n if neg else n
    if 1 <= v <= 10:
        code = str(v - 1)
    else:
        hd = []
        while v > 0:
            hd.append(chr(ord("A") + (v & 0xF)))
            v >>= 4
        code = "".join(reversed(hd)) + "@"
    return ("$0?" + code) if neg else ("$0" + code)

def spec_decl(s):
    ek, om, gm, al, ln = s
    if om in (2, 4):
        return f"template void sv_grow_eb<{ek}, {om}, {gm}, {al}, {ln}>(SVGrow<{ek}, {om}, {gm}, {al}, {ln}>*) noexcept;"
    return f"template void sv_grow_pb<{ek}, {om}, {gm}, {al}, {ln}>(SVGrow<{ek}, {om}, {gm}, {al}, {ln}>*, const typename SvElem<{ek}>::type*) noexcept;"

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

    # Anchor on `0x3fffffffffffffff` (1.5x growth!) — also accept CC/C3/90 boundary!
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

    specs = []
    for ek in range(23):
        for om in (0, 1, 2, 3, 4):
            for gm in (0,):
                for (al, ln) in ((11, -6), (0x24, -6), (11, 255)):
                    specs.append((ek, om, gm, al, ln))
    specs = sorted(set(specs))
    print(f"Compiling {len(specs)} SmallVec 1.5x-growth variants across 8 cores...", flush=True)
    chunks = [specs[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(spec_decl(s) for s in chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "sv_grow_" not in fn or len(cc) < 200: continue
                lst = by_p4.get(bytes(cc[:4]))
                if not lst: continue
                ln = len(cc)
                for si in lst:
                    if si + ln > len(raw) or raw[si + ln - 1] != cc[-1]: continue
                    va = tbase + si
                    if is_anti(va) or overlaps_matched(va, va + ln): continue
                    mb, tot = match.compare_bytes(cc, cr, raw[si:si+ln])
                    if mb == tot:
                        if va not in hits or ln > hits[va][0]: hits[va] = (ln, fn)
                    elif mb >= tot - 70:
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
    for va, (ln, fn) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        if any(a < va + ln and va < b for a, b in chosen_iv): continue
        chosen_iv.append((va, va + ln))
        winners.append((va, ln, fn))
    winners.sort(key=lambda x: x[0])

    total_bytes = sum(x[1] for x in winners)
    print(f"\nSTRICT 100.00% EXACT SmallVec 1.5x-growth: {len(winners)} funcs (+{total_bytes:,}B net) in {time.time()-t0:.2f}s!!")
    for va, ln, fn in winners:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn[:72]}")
    print(f"\nTOP NEAR-MISSES (<=30B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:12]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb:4d}/{tot:4d} ({100*mb/tot:6.2f}%)  {fn[:65]}")

    if not args.apply or not winners:
        return

    sym_map = {}
    for s in specs:
        key = "".join(msvc_int(x) for x in s).rstrip("@")
        tag = "eb" if s[1] in (2, 4) else "pb"
        sym_map[(tag, key)] = spec_decl(s)

    decls = []
    for _, _, fn in winners:
        if "sv_grow_eb@" in fn:
            tag = "eb"; body = fn.split("sv_grow_eb@")[1].split("@@")[0].rstrip("@")
        else:
            tag = "pb"; body = fn.split("sv_grow_pb@")[1].split("@@")[0].rstrip("@")
        decls.append(sym_map[(tag, body)])

    out_cpp = ROOT / "src" / "game" / "smallvec_grow_wave2_mega.cpp"
    unit_name = "src/game/smallvec_grow_wave2_mega.cpp"
    out_cpp.write_text(
        HEADER + f"\n// Winning 100.00% exact instantiations ({len(winners)} funcs, +{total_bytes:,}B net):\n"
        + "\n".join(sorted(set(decls))) + "\n",
        encoding="utf-8",
    )
    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, capture_output=True, text=True)
        if vr.returncode != 0: raise RuntimeError(vr.stdout + vr.stderr)
        compiled = [x for x in match.extract_coff_functions(vobj) if "sv_grow_" in x[0]]
        vvas = set()
        for fn, cc, cr in compiled:
            ln = len(cc)
            for va, eln, _ in winners:
                if va in vvas or ln != eln: continue
                mb, tot = match.compare_bytes(cc, cr, raw[va - tbase:va - tbase + ln])
                if mb == tot: vvas.add(va)
        assert len(vvas) == len(winners), f"Verified {len(vvas)}/{len(winners)}"
    print(f"INDEPENDENT RECOMPILE VERIFIED: {len(winners)}/{len(winners)} = 100.00% EXACT!")

    new_spans = [(va, va + ln, ln) for va, ln, _ in winners]
    cleaned = []
    removed_sub = 0
    replaced = set()
    for r in rows:
        a = int(r["address"], 16); b = a + int(r["size"]); drop = False
        for na, nb, nln in new_spans:
            if a == na:
                r["size"] = str(nln); r["status"] = "matched"; r["unit"] = unit_name
                if not r["name"] or r["name"].startswith("sub_"): r["name"] = f"SmallVecGrow_{na:X}"
                replaced.add(na); break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True; removed_sub += 1; break
        if not drop: cleaned.append(r)
    for na, nb, nln in new_spans:
        if na not in replaced:
            cleaned.append({
                "address": f"0x{na:016X}", "rva": f"0x{na - 0x140000000:08X}",
                "size": str(nln), "name": f"SmallVecGrow_{na:X}", "status": "matched",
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
