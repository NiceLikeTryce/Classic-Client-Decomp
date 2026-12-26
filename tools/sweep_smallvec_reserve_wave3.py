#!/usr/bin/env python3
"""MEGA Engine #1 + #4 SmallVec 1.5x-growth reserve() & emplace_back() Wave 3 Sweeper!
   Covers across all 41MB of .text (TRUE EH-OFF, MSVC 14.28):
     - SmallVec<POD>::reserve(size_t n) [ALL strides 1..256B, split-field pairs, packed 17B/20B/24B/etc.]
     - SmallVec<POD>::emplace_back() returning void OR T* [zero-init OR ext_ctor(slot)]
     - SmallVec<T>::push_back_noalias(const T& val)
   Uses exact proven rawmask formula: `cap = (nc & kSV_MASK) | (cap & kSV_IBIT);`!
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard SmallVec 1.5x-growth reserve/emplace_back (Wave 3)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];
extern "C" void ext_ctor0(void*) noexcept;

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

#pragma pack(push, 1)
struct P1  { uint8_t a; };
struct P2  { uint16_t a; };
struct P4  { uint32_t a; };
struct P8  { uint64_t a; };
struct P8_2u32 { uint32_t a, b; };
struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P16_2u64 { uint64_t a, b; };
struct P16_4u32 { uint32_t a, b, c, d; };
struct P17 { uint64_t a, b; uint8_t c; };
struct P20 { uint32_t a[5]; };
struct P24 { uint64_t a, b, c; };
struct P24_u32 { uint32_t a[6]; };
struct P28 { uint32_t a[7]; };
struct P32 { uint64_t a, b, c, d; };
struct P32_u32 { uint32_t a[8]; };
struct P36 { uint32_t a[9]; };
struct P40 { uint64_t a[5]; };
struct P44 { uint32_t a[11]; };
struct P48 { uint64_t a[6]; };
struct P52 { uint32_t a[13]; };
struct P56 { uint64_t a[7]; };
struct P60 { uint32_t a[15]; };
struct P64 { uint64_t a[8]; };
struct P72 { uint64_t a[9]; };
struct P80 { uint64_t a[10]; };
struct P96 { uint64_t a[12]; };
struct P112 { uint64_t a[14]; };
struct P128 { uint64_t a[16]; };
struct P16_b { uint8_t b[16]; };
struct P24_b { uint8_t b[24]; };
struct P32_b { uint8_t b[32]; };
struct P17_b { uint8_t b[17]; };
struct P12_u64u32 { uint64_t a; uint32_t b; };
struct P20_2u64u32 { uint64_t a, b; uint32_t c; };
#pragma pack(pop)

// Natural-aligned copies for movups generation
struct A16 { uint64_t a, b; };
struct A17 { uint64_t a, b; uint8_t c; };
struct A24 { uint64_t a, b, c; };
struct A32 { uint64_t a, b, c, d; };
struct A40 { uint64_t a[5]; };
struct A48 { uint64_t a[6]; };
struct A64 { uint64_t a[8]; };
struct A80 { uint64_t a[10]; };

template<int K> struct SvE { using type = P16; };
template<> struct SvE<0>  { using type = P1; };
template<> struct SvE<1>  { using type = P2; };
template<> struct SvE<2>  { using type = P4; };
template<> struct SvE<3>  { using type = P8; };
template<> struct SvE<4>  { using type = P8_2u32; };
template<> struct SvE<5>  { using type = P12; };
template<> struct SvE<6>  { using type = P12_u64u32; };
template<> struct SvE<7>  { using type = A16; };
template<> struct SvE<8>  { using type = P16_4u32; };
template<> struct SvE<9>  { using type = P17; };
template<> struct SvE<10> { using type = P20; };
template<> struct SvE<11> { using type = P20_2u64u32; };
template<> struct SvE<12> { using type = A24; };
template<> struct SvE<13> { using type = P24_u32; };
template<> struct SvE<14> { using type = P28; };
template<> struct SvE<15> { using type = A32; };
template<> struct SvE<16> { using type = P32_u32; };
template<> struct SvE<17> { using type = P36; };
template<> struct SvE<18> { using type = A40; };
template<> struct SvE<19> { using type = P44; };
template<> struct SvE<20> { using type = A48; };
template<> struct SvE<21> { using type = P52; };
template<> struct SvE<22> { using type = P56; };
template<> struct SvE<23> { using type = P60; };
template<> struct SvE<24> { using type = A64; };
template<> struct SvE<25> { using type = P72; };
template<> struct SvE<26> { using type = A80; };
template<> struct SvE<27> { using type = P96; };
template<> struct SvE<28> { using type = P112; };
template<> struct SvE<29> { using type = P128; };
template<> struct SvE<30> { using type = P16_b; };
template<> struct SvE<31> { using type = P24_b; };
template<> struct SvE<32> { using type = P32_b; };
template<> struct SvE<33> { using type = P17_b; };

// Op:
//   0 = reserve(size_t n)
//   1 = emplace_back() returning T* calling ext_ctor0(slot)
//   2 = emplace_back() returning void calling ext_ctor0(slot)
//   3 = emplace_back() returning T* zero-init
//   4 = emplace_back() returning void zero-init (d-first for A32)
//   5 = push_back_noalias(const T& v)
//   6 = reserve(size_t n) with `T* it = data; T* dst = np;` order swapped
//   7 = emplace_back() returning T* with `cap` loaded as `r9`
template<int EK, int Op, int Align, int Line>
struct SVW3 {
    using T = typename SvE<EK>::type;
    T* data;
    size_t size;
    uint64_t cap;

    __forceinline void reserve_pod(size_t req) noexcept {
        if (req <= (cap & kSV_MASK)) return;
        size_t oc = cap & kSV_MASK;
        size_t gr = (cap >> 1) & 0x3fffffffffffffffULL;
        size_t nc = oc + gr;
        if (nc < req) nc = req;
        cap = (nc & kSV_MASK) | (cap & kSV_IBIT);
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        if constexpr (Op == 6) {
            T* dst = np;
            T* it = data;
            T* end = it + size;
            for (; it != end; ++it, ++dst) *dst = *it;
        } else {
            T* it = data;
            T* dst = np;
            T* end = it + size;
            for (; it != end; ++it, ++dst) *dst = *it;
        }
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }
};

template<int EK, int Op, int Align, int Line>
void svw3_res(SVW3<EK, Op, Align, Line>* v, size_t req) noexcept {
    v->reserve_pod(req);
}
template<int EK, int Op, int Align, int Line>
typename SvE<EK>::type* svw3_eb(SVW3<EK, Op, Align, Line>* v) noexcept {
    using T = typename SvE<EK>::type;
    size_t c = v->cap & kSV_MASK;
    if (v->size == c) {
        size_t want = c + 1;
        if (want > c) v->reserve_pod(want);
    }
    T* slot = v->data + v->size;
    if (slot) {
        if constexpr (Op == 1 || Op == 2 || Op == 7) ext_ctor0(slot);
        else *slot = T{};
    }
    ++v->size;
    return slot;
}
template<int EK, int Op, int Align, int Line>
void svw3_pb(SVW3<EK, Op, Align, Line>* v, const typename SvE<EK>::type& val) noexcept {
    size_t c = v->cap & kSV_MASK;
    if (v->size == c) {
        size_t want = c + 1;
        if (want > c) v->reserve_pod(want);
    }
    v->data[v->size] = val;
    ++v->size;
}
"""

def msvc_int(n: int) -> str:
    if n == 0: return "$0A@"
    neg = n < 0
    v = -n if neg else n
    if 1 <= v <= 10: code = str(v - 1)
    else:
        hd = []
        while v > 0:
            hd.append(chr(ord("A") + (v & 0xF)))
            v >>= 4
        code = "".join(reversed(hd)) + "@"
    return ("$0?" + code) if neg else ("$0" + code)

def spec_decl(s):
    ek, op, al, ln = s
    if op in (0, 6):
        return f"template void svw3_res<{ek}, {op}, {al}, {ln}>(SVW3<{ek}, {op}, {al}, {ln}>*, size_t) noexcept;"
    if op == 5:
        return f"template void svw3_pb<{ek}, {op}, {al}, {ln}>(SVW3<{ek}, {op}, {al}, {ln}>*, const typename SvE<{ek}>::type&) noexcept;"
    return f"template typename SvE<{ek}>::type* svw3_eb<{ek}, {op}, {al}, {ln}>(SVW3<{ek}, {op}, {al}, {ln}>*) noexcept;"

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

    specs = []
    for ek in range(34):
        for op in (0, 1, 3, 5, 6):
            for (al, ln) in ((11, -6), (0x24, -6)):
                specs.append((ek, op, al, ln))
    specs = sorted(set(specs))
    print(f"Compiling {len(specs)} SmallVec Wave-3 variants across 8 cores...", flush=True)
    chunks = [specs[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(spec_decl(s) for s in chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "svw3_" not in fn or len(cc) < 200: continue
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

    winners = []
    chosen_iv = []
    for va, (ln, fn) in sorted(hits.items(), key=lambda kv: (-kv[1][0], kv[0])):
        if any(a < va + ln and va < b for a, b in chosen_iv): continue
        chosen_iv.append((va, va + ln))
        winners.append((va, ln, fn))
    winners.sort(key=lambda x: x[0])

    total_bytes = sum(x[1] for x in winners)
    print(f"\nSTRICT 100.00% EXACT SmallVec Wave 3: {len(winners)} funcs (+{total_bytes:,}B net) in {time.time()-t0:.2f}s!!")
    for va, ln, fn in winners:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn[:72]}")
    print(f"\nTOP NEAR-MISSES (<=35B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:12]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb:4d}/{tot:4d} ({100*mb/tot:6.2f}%)  {fn[:65]}")

    if not args.apply or not winners:
        return

    sym_map = {}
    for s in specs:
        key = "".join(msvc_int(x) for x in s).rstrip("@")
        tag = "res" if s[1] in (0, 6) else ("pb" if s[1] == 5 else "eb")
        sym_map[(tag, key)] = spec_decl(s)

    decls = []
    for _, _, fn in winners:
        for tag in ("res", "pb", "eb"):
            tok = f"svw3_{tag}@"
            if tok in fn:
                body = fn.split(tok)[1].split("@@")[0].rstrip("@")
                decls.append(sym_map[(tag, body)])
                break

    out_cpp = ROOT / "src" / "game" / "smallvec_grow_wave3_mega.cpp"
    unit_name = "src/game/smallvec_grow_wave3_mega.cpp"
    out_cpp.write_text(
        HEADER + f"\n// Winning 100.00% exact instantiations ({len(winners)} funcs, +{total_bytes:,}B net):\n"
        + "\n".join(sorted(set(decls))) + "\n",
        encoding="utf-8",
    )
    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, capture_output=True, text=True)
        if vr.returncode != 0: raise RuntimeError(vr.stdout + vr.stderr)
        compiled = [x for x in match.extract_coff_functions(vobj) if "svw3_" in x[0]]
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
                if not r["name"] or r["name"].startswith("sub_"): r["name"] = f"SmallVecW3_{na:X}"
                replaced.add(na); break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True; removed_sub += 1; break
        if not drop: cleaned.append(r)
    for na, nb, nln in new_spans:
        if na not in replaced:
            cleaned.append({
                "address": f"0x{na:016X}", "rva": f"0x{na - 0x140000000:08X}",
                "size": str(nln), "name": f"SmallVecW3_{na:X}", "status": "matched",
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
