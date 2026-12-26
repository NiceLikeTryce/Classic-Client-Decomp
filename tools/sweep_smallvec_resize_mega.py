#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Blizzard SmallVec<T>::resize(size_t n) Mega-Sweeper (Wave 8)!
   Anchored on exact Blizzard resize() erase-tail pattern calling memmove (0x1404ffe30):
       if (n < size) { erase(data + n, data + size); }
       else if (n > size) {
           reserve(n);
           for (T* p = data + size; p != data + n; ++p) if (p) new (p) T();
           size = n;
       }
   Uses TRUE 63:1 bitfield `cap / 2` formula across ALL 41MB of .text (TRUE EH-OFF, MSVC 14.28)!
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard SmallVec<T>::resize(size_t) functions (Wave 8)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <cstring>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

template<typename T, int Align = 11, int Line = -6>
struct SVRS {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    __forceinline void erase(T* first, T* last) noexcept {
        if (first != last) {
            ptrdiff_t bytes = reinterpret_cast<uintptr_t>(data + size) - reinterpret_cast<uintptr_t>(last);
            ptrdiff_t cnt = bytes / static_cast<ptrdiff_t>(sizeof(T));
            memmove(first, last, cnt * sizeof(T));
            size = static_cast<size_t>(reinterpret_cast<T*>(reinterpret_cast<uintptr_t>(first) + cnt * sizeof(T)) - data);
        }
    }
    __forceinline void reserve(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = cap + gr;
        if (nc < want) nc = want;
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++dst, ++it) *dst = *it;
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void resize_fn(size_t n) noexcept {
        if (n < size) {
            T* last = data + size;
            T* first = data + n;
            erase(first, last);
            return;
        }
        if (n > size) {
            reserve(n);
            T* p = data + size;
            T* end = data + n;
            for (; p != end; ++p) {
                if (p) new (p) T();
            }
            size = n;
        }
    }
};

// Element types matching real Blizzard SmallVec::resize() sites!
// 1) 16B with float f = 1.0f at +8 (exact 0x140c6f500!)
struct R16_f8 { uint64_t a; float b; uint32_t c; R16_f8() noexcept : b(1.0f) {} };
struct R16_f8_z { uint64_t a; float b; uint32_t c; R16_f8_z() noexcept : a(0), b(1.0f), c(0) {} };
struct R16_f8_z2 { uint64_t a; float b; float c; R16_f8_z2() noexcept : a(0), b(1.0f), c(0.0f) {} };
struct R16_u { uint64_t a, b; R16_u() noexcept = default; };
struct R16_z { uint64_t a, b; R16_z() noexcept : a(0), b(0) {} };
// 2) Generic POD sizes
struct R1 { uint8_t a; R1() noexcept = default; };
struct R1z { uint8_t a; R1z() noexcept : a(0) {} };
struct R2 { uint16_t a; R2() noexcept = default; };
struct R2z { uint16_t a; R2z() noexcept : a(0) {} };
struct R4 { uint32_t a; R4() noexcept = default; };
struct R4z { uint32_t a; R4z() noexcept : a(0) {} };
struct R4f1 { float a; R4f1() noexcept : a(1.0f) {} };
struct R8 { uint64_t a; R8() noexcept = default; };
struct R8z { uint64_t a; R8z() noexcept : a(0) {} };
struct R12 { uint32_t a[3]; R12() noexcept = default; };
struct R12z { uint32_t a[3]; R12z() noexcept : a{} {} };
struct R20 { uint32_t a[5]; R20() noexcept = default; };
struct R20z { uint32_t a[5]; R20z() noexcept : a{} {} };
struct R24 { uint64_t a[3]; R24() noexcept = default; };
struct R24z { uint64_t a[3]; R24z() noexcept : a{} {} };
struct R28 { uint32_t a[7]; R28() noexcept = default; };
struct R28z { uint32_t a[7]; R28z() noexcept : a{} {} };
struct R28_b {
    uint32_t a; uint64_t b, c, d;
    R28_b() noexcept : a(0), b(0), c(0), d(0) {}
};
struct R32 { uint64_t a[4]; R32() noexcept = default; };
struct R32z { uint64_t a[4]; R32z() noexcept : a{} {} };
struct R36 { uint32_t a[9]; R36() noexcept = default; };
struct R36z { uint32_t a[9]; R36z() noexcept : a{} {} };
struct R40 { uint64_t a[5]; R40() noexcept = default; };
struct R40z { uint64_t a[5]; R40z() noexcept : a{} {} };
struct R44 { uint32_t a[11]; R44() noexcept = default; };
struct R48 { uint64_t a[6]; R48() noexcept = default; };
struct R48z { uint64_t a[6]; R48z() noexcept : a{} {} };
struct R56 { uint64_t a[7]; R56() noexcept = default; };
struct R64 { uint64_t a[8]; R64() noexcept = default; };
struct R64z { uint64_t a[8]; R64z() noexcept : a{} {} };
struct R72 { uint64_t a[9]; R72() noexcept = default; };
struct R80 { uint64_t a[10]; R80() noexcept = default; };
struct R96 { uint64_t a[12]; R96() noexcept = default; };
struct R112 { uint64_t a[14]; R112() noexcept = default; };
struct R128 { uint64_t a[16]; R128() noexcept = default; };
struct R544 { uint64_t a[68]; R544() noexcept = default; };
struct R544z { uint64_t a[68]; R544z() noexcept : a{} {} };
// Also packed 28B & field-zeroed 28B (exact 0x1414d3fc0!)
#pragma pack(push, 1)
struct RP28_z { uint32_t a; uint64_t b, c; uint32_t d; uint8_t e[4]; RP28_z() noexcept : a(0), b(0), c(0), d(0), e{} {} };
struct RP28_z2 { uint32_t a; uint64_t b, c, d; RP28_z2() noexcept : a(0), b(0), c(0), d(0) {} };
#pragma pack(pop)
struct R32_z_3 { uint64_t a, b, c; uint32_t d, e; R32_z_3() noexcept : a(0), b(0), c(0), d(0), e(0) {} };
struct R32_p16 { uint64_t a, b; uint64_t c, d; R32_p16() noexcept : a(0), b(0), c(0), d(0) {} };
struct R16_z_f { uint64_t a; float b; float c; R16_z_f() noexcept : a(0), b(0.0f), c(0.0f) {} };
struct R16_f0 { float a; uint32_t b; uint64_t c; R16_f0() noexcept : a(1.0f) {} };
struct R16_f4 { uint32_t a; float b; uint64_t c; R16_f4() noexcept : b(1.0f) {} };
struct R16_f12 { uint64_t a; uint32_t b; float c; R16_f12() noexcept : c(1.0f) {} };
struct R20_f16 { uint64_t a, b; float c; R20_f16() noexcept : c(1.0f) {} };
struct R8_m1 { int32_t a; uint32_t b; R8_m1() noexcept : a(-1), b(0) {} };
struct R4_m1 { int32_t a; R4_m1() noexcept : a(-1) {} };
struct R16_m1 { int32_t a, b, c, d; R16_m1() noexcept : a(-1), b(-1), c(-1), d(-1) {} };
struct R12_m1 { int32_t a, b, c; R12_m1() noexcept : a(-1), b(-1), c(-1) {} };

template<typename T> void svrs_fn(SVRS<T>* v, size_t n) noexcept { v->resize_fn(n); }
// Also raw-mask resize (in case `cap` isn't bitfield) - wait: verify 63:1 bitfield first!
template<typename T>
void svrs_no_z(SVRS<T>* v, size_t n) noexcept {
    if (n < v->size) {
        v->erase(v->data + n, v->data + v->size);
    } else if (n > v->size) {
        v->reserve(n);
        v->size = n;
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
        for back in range(1, 0x240):
            j = i - back
            if j > 0 and raw[j] in (0xCC, 0xC3, 0x90) and (j + 1) % 16 == 0:
                cands.add(j + 1); break
    by_p4 = {}
    for off in sorted(cands):
        by_p4.setdefault(raw[off:off+4], []).append(off)
    print(f"Indexed {len(cands)} 1.5x-growth SmallVec prologues!", flush=True)

    types = [
        "R16_f8", "R16_f8_z", "R16_f8_z2", "R16_u", "R16_z", "R16_z_f", "R16_f0", "R16_f4", "R16_f12", "R16_m1",
        "R1", "R1z", "R2", "R2z", "R4", "R4z", "R4f1", "R4_m1", "R8", "R8z", "R8_m1",
        "R12", "R12z", "R12_m1", "R20", "R20z", "R20_f16", "R24", "R24z",
        "R28", "R28z", "R28_b", "RP28_z", "RP28_z2",
        "R32", "R32z", "R32_z_3", "R32_p16", "R36", "R36z", "R40", "R40z", "R44",
        "R48", "R48z", "R56", "R64", "R64z", "R72", "R80", "R96", "R112", "R128", "R544", "R544z",
    ]
    decls = [f"template void svrs_fn<{t}>(SVRS<{t}>*, size_t) noexcept;" for t in types]
    decls += [f"template void svrs_no_z<{t}>(SVRS<{t}>*, size_t) noexcept;" for t in types]
    print(f"Compiling {len(decls)} SmallVec::resize(n) variants across 8 cores...", flush=True)
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "svrs_" not in fn or len(cc) < 200: continue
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

    print(f"\nSTRICT 100.00% EXACT SmallVec::resize(n) hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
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
        out_cpp = ROOT / "src" / "game" / "smallvec_resize_wave8_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "svrs_" in fn}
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
                "unit": "src/game/smallvec_resize_wave8_mega.cpp",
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
