#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Global Blizzard SmallVec<T> Sweeper!
   Sweeps `extern SV<T> g_sv;` methods across ALL 41MB of .text (TRUE EH-OFF, MSVC 14.28):
     - g_sv.push_back(T val)         [u8, u16, u32, u64, float, double]
     - g_sv.push_back(const T& val)  [u8..P128, alias & noalias]
     - g_sv.emplace_back()           [void / T*, zero-init]
     - g_sv.reserve(size_t n)        [u8..P128]
   Anchored on 0x3fffffffffffffff + RIP-relative global access (previously 100% uncovered!).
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard global SmallVec<T> functions
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>
#include <type_traits>

extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P20 { uint32_t a[5]; };
struct P24 { uint64_t a, b, c; };
struct P32 { uint64_t a, b, c, d; };
struct P40 { uint64_t a[5]; };
struct P48 { uint64_t a[6]; };
struct P64 { uint64_t a[8]; };

template<int K> struct Ty { using type = uint64_t; };
template<> struct Ty<0>  { using type = uint8_t; };
template<> struct Ty<1>  { using type = uint16_t; };
template<> struct Ty<2>  { using type = uint32_t; };
template<> struct Ty<3>  { using type = uint64_t; };
template<> struct Ty<4>  { using type = P12; };
template<> struct Ty<5>  { using type = P16; };
template<> struct Ty<6>  { using type = P20; };
template<> struct Ty<7>  { using type = P24; };
template<> struct Ty<8>  { using type = P32; };
template<> struct Ty<9>  { using type = P40; };
template<> struct Ty<10> { using type = P48; };
template<> struct Ty<11> { using type = P64; };

template<typename T>
struct SVG {
    T* data; size_t size;
    uint64_t cap : 63; uint64_t inl : 1;
};

// Op:
//   0 = push_back(T val)         [scalar K<=3, by-value]
//   1 = push_back(const T& val)  [noalias]
//   2 = emplace_back()           [void, zero-init]
//   3 = emplace_back()           [T*, zero-init]
//   4 = reserve(size_t n)
//   5 = push_back(T val) with `cap = cap + gr; if (cap < want) cap = want;` (GMode 1)
//   6 = push_back(T val) with `if (slot) *slot = val; ++size;` unified
template<int K> extern SVG<typename Ty<K>::type> g_sv;

template<int K, int Op, int LM>
auto svg_fn(typename std::conditional<Op==0||Op==5||Op==6, typename Ty<K>::type,
            typename std::conditional<Op==4, size_t, int>::type>::type arg) noexcept
    -> typename std::conditional<Op==3, typename Ty<K>::type*, void>::type {
    using T = typename Ty<K>::type;
    SVG<T>& v = g_sv<K>;
    if constexpr (Op == 4) {
        if (arg <= v.cap) return;
        size_t gr = v.cap / 2;
        size_t nc = v.cap + gr; if (nc < arg) nc = arg;
        v.cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
        T* it = v.data; T* dst = np; T* end = it + v.size;
        if constexpr (LM == 0) { for (; it != end; ++it, ++dst) *dst = *it; }
        else { for (; it != end; ++dst, ++it) *dst = *it; }
        if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
        v.data = np; v.inl = 0;
    } else {
        size_t sz = v.size;
        if (sz == v.cap) {
            size_t want = v.cap + 1;
            if (want > v.cap) {
                size_t gr = v.cap / 2;
                size_t nc;
                if constexpr (Op == 5) { nc = v.cap + gr; if (nc < want) nc = want; }
                else { nc = (v.cap + gr < want) ? want : (v.cap + gr); }
                v.cap = nc;
                T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
                T* it = v.data; T* dst = np; T* end = it + v.size;
                if constexpr (LM == 0) { for (; it != end; ++it, ++dst) *dst = *it; }
                else { for (; it != end; ++dst, ++it) *dst = *it; }
                if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
                v.data = np; v.inl = 0;
            }
        }
        T* slot = v.data + v.size;
        if constexpr (Op == 0 || Op == 5 || Op == 6) {
            if (slot) *slot = arg;
            ++v.size;
        } else if constexpr (Op == 2 || Op == 3) {
            if (slot) *slot = T{};
            ++v.size;
            if constexpr (Op == 3) return slot;
        }
    }
}

template<int K, int LM>
void svg_pb_ref(const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    SVG<T>& v = g_sv<K>;
    size_t sz = v.size;
    if (sz == v.cap) {
        size_t want = v.cap + 1;
        if (want > v.cap) {
            size_t gr = v.cap / 2;
            size_t nc = (v.cap + gr < want) ? want : (v.cap + gr);
            v.cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            T* it = v.data; T* dst = np; T* end = it + v.size;
            if constexpr (LM == 0) { for (; it != end; ++it, ++dst) *dst = *it; }
            else { for (; it != end; ++dst, ++it) *dst = *it; }
            if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
            v.data = np; v.inl = 0;
        }
    }
    T* slot = v.data + v.size;
    if (slot) *slot = val;
    ++v.size;
}
template<int K>
void svg_pb_alias(const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    SVG<T>& v = g_sv<K>;
    size_t idx = static_cast<size_t>(&val - v.data);
    if (v.size == v.cap) {
        size_t want = v.cap + 1;
        if (want > v.cap) {
            size_t gr = v.cap / 2;
            size_t nc = (v.cap + gr < want) ? want : (v.cap + gr);
            v.cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            T* it = v.data; T* dst = np; T* end = it + v.size;
            for (; it != end; ++it, ++dst) *dst = *it;
            if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
            v.data = np; v.inl = 0;
        }
    }
    T* slot = v.data + v.size;
    if (idx < v.size) { if (slot) *slot = v.data[idx]; }
    else { if (slot) *slot = val; }
    ++v.size;
}
template<int K>
void svg_pb_val_alias(typename Ty<K>::type val) noexcept {
    using T = typename Ty<K>::type;
    SVG<T>& v = g_sv<K>;
    if (v.size == v.cap) {
        size_t want = v.cap + 1;
        if (want > v.cap) {
            size_t gr = v.cap / 2;
            size_t nc = (v.cap + gr < want) ? want : (v.cap + gr);
            v.cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            T* it = v.data; T* dst = np; T* end = it + v.size;
            for (; it != end; ++it, ++dst) *dst = *it;
            if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
            v.data = np; v.inl = 0;
        }
    }
    T* slot = v.data + v.size;
    if (slot) *slot = val;
    ++v.size;
}
// Exact `0x14086b900` form: `void svg_pb_u64(T val)` with `if (slot) { *slot = val; ++size; } else { ++size; }`
template<int K, int LM>
void svg_pb_exact(typename Ty<K>::type val) noexcept {
    using T = typename Ty<K>::type;
    SVG<T>& v = g_sv<K>;
    if (v.size == v.cap) {
        size_t want = v.cap + 1;
        if (want > v.cap) {
            size_t gr = v.cap / 2;
            size_t nc = (v.cap + gr < want) ? want : (v.cap + gr);
            v.cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            T* it = v.data; T* dst = np; T* end = it + v.size;
            if constexpr (LM == 0) { for (; it != end; ++it, ++dst) *dst = *it; }
            else { for (; it != end; ++dst, ++it) *dst = *it; }
            if (!v.inl) blz_free(v.data, kFileVec, -6, 0);
            v.data = np; v.inl = 0;
        }
    }
    T* slot = v.data + v.size;
    if (slot) { *slot = val; ++v.size; }
    else { ++v.size; }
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
        for back in range(1, 0x200):
            j = i - back
            if j > 0 and raw[j] in (0xCC, 0xC3, 0x90) and (j + 1) % 16 == 0:
                cands.add(j + 1); break
    by_p4 = {}
    for off in sorted(cands):
        by_p4.setdefault(raw[off:off+4], []).append(off)
    print(f"Indexed {len(cands)} 1.5x-growth SmallVec prologues!", flush=True)

    decls = []
    for k in range(12):
        for lm in (0, 1):
            decls.append(f"template void svg_fn<{k},4,{lm}>(size_t) noexcept;")
            decls.append(f"template void svg_fn<{k},2,{lm}>(int) noexcept;")
            decls.append(f"template typename Ty<{k}>::type* svg_fn<{k},3,{lm}>(int) noexcept;")
            decls.append(f"template void svg_pb_ref<{k},{lm}>(const typename Ty<{k}>::type&) noexcept;")
            if k <= 3:
                decls.append(f"template void svg_fn<{k},0,{lm}>(typename Ty<{k}>::type) noexcept;")
                decls.append(f"template void svg_fn<{k},5,{lm}>(typename Ty<{k}>::type) noexcept;")
                decls.append(f"template void svg_pb_exact<{k},{lm}>(typename Ty<{k}>::type) noexcept;")
        decls.append(f"template void svg_pb_alias<{k}>(const typename Ty<{k}>::type&) noexcept;")

    print(f"Compiling {len(decls)} Global SmallVec variants across 8 cores...", flush=True)
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "svg_" not in fn or len(cc) < 180: continue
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
                    elif mb >= tot - 30:
                        if va not in near or mb > near[va][0]: near[va] = (mb, tot, fn)
        return hits, near

    hits, near = {}, {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h, n in ex.map(run_chunk, range(8)):
            for k, v in h.items():
                if k not in hits or v[0] > hits[k][0]: hits[k] = v
            for k, v in n.items():
                if k not in near or v[0] > near[k][0]: near[k] = v

    print(f"\nSTRICT 100.00% EXACT Global SmallVec hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
    for va, (ln, fn) in sorted(hits.items()):
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    print(f"\nTOP NEAR-MISSES (<=30B diff): {len([k for k in near if k not in hits])}")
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
        out_cpp = ROOT / "src" / "game" / "smallvec_global_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "svg_" in fn}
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
                "unit": "src/game/smallvec_global_mega.cpp",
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
