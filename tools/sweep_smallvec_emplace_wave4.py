#!/usr/bin/env python3
"""MEGA Engine #1 + #4 SmallVec 1.5x-growth emplace_back(a, b) & resize() & global push_back Sweeper!
   Covers across all 41MB of .text (TRUE EH-OFF, MSVC 14.28):
     - SmallVec<Pair<A, B>>::emplace_back(const A& a, const B& b) [ALL (u8/u16/u32/u64/P12/P16/P24) pairs]
     - SmallVec<Pair<A, B>>::emplace_back(A a, B b) [by value]
     - SmallVec<T>::resize(size_t n) [zero-init POD, u8..P32]
     - SmallVec<T>::push_back(T val) [global SmallVec<T> g_sv]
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard SmallVec 1.5x-growth emplace_back/resize/global push_back (Wave 4)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }
extern "C" void* blz_alloc(size_t sz, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kFileVec[];

static __forceinline uint32_t sv_fnv1a(const char* s) noexcept {
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}
static constexpr uint64_t kSV_IBIT = 0x8000000000000000ULL;
static constexpr uint64_t kSV_MASK = 0x7fffffffffffffffULL;

struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P24 { uint64_t a, b, c; };
struct P32 { uint64_t a, b, c, d; };

template<int K> struct Ty { using type = uint64_t; };
template<> struct Ty<0> { using type = uint8_t; };
template<> struct Ty<1> { using type = uint16_t; };
template<> struct Ty<2> { using type = uint32_t; };
template<> struct Ty<3> { using type = uint64_t; };
template<> struct Ty<4> { using type = P12; };
template<> struct Ty<5> { using type = P16; };
template<> struct Ty<6> { using type = P24; };
template<> struct Ty<7> { using type = P32; };

template<typename T, int Align = 11, int Line = -6>
struct SVW4 {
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
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if ((cap & kSV_IBIT) == 0) blz_free(data, kFileVec, Line, 0);
        data = np;
        cap &= kSV_MASK;
    }
    __forceinline void grow1() noexcept {
        size_t c = cap & kSV_MASK;
        if (size == c) {
            size_t want = c + 1;
            if (want > c) reserve_pod(want);
        }
    }
};

template<int Ka, int Kb, int CtorMode = 0> struct PairAB {
    typename Ty<Ka>::type a;
    typename Ty<Kb>::type b;
    PairAB() noexcept = default;
    PairAB(const typename Ty<Ka>::type& a_, const typename Ty<Kb>::type& b_) noexcept : a(a_), b(b_) {}
};
template<int Ka, int Kb> struct PairAB_NT {
    typename Ty<Ka>::type a;
    typename Ty<Kb>::type b;
    PairAB_NT() noexcept = default;
    PairAB_NT(const PairAB_NT& o) noexcept : a(o.a), b(o.b) {}
    PairAB_NT(PairAB_NT&& o) noexcept : a(o.a), b(o.b) {}
    PairAB_NT(const typename Ty<Ka>::type& a_, const typename Ty<Kb>::type& b_) noexcept : a(a_), b(b_) {}
    PairAB_NT& operator=(const PairAB_NT& o) noexcept { a = o.a; b = o.b; return *this; }
};

template<int Ka, int Kb, int RetPtr, int Mode>
auto sv4_eb_rr(SVW4<PairAB<Ka, Kb>>* v, const typename Ty<Ka>::type& a, const typename Ty<Kb>::type& b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) {
        if constexpr (Mode == 0) { slot->a = a; slot->b = b; }
        else if constexpr (Mode == 1) { new (slot) PairAB<Ka, Kb>(a, b); }
        else { auto va = a; auto vb = b; slot->a = va; slot->b = vb; }
    }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr, int Mode>
auto sv4_eb_nt(SVW4<PairAB_NT<Ka, Kb>>* v, const typename Ty<Ka>::type& a, const typename Ty<Kb>::type& b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB_NT<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) {
        if constexpr (Mode == 0) { slot->a = a; slot->b = b; }
        else if constexpr (Mode == 1) { new (slot) PairAB_NT<Ka, Kb>(a, b); }
        else { auto va = a; auto vb = b; slot->a = va; slot->b = vb; }
    }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr>
auto sv4_eb_vv(SVW4<PairAB<Ka, Kb>>* v, typename Ty<Ka>::type a, typename Ty<Kb>::type b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) { slot->a = a; slot->b = b; }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr>
auto sv4_eb_rv(SVW4<PairAB<Ka, Kb>>* v, const typename Ty<Ka>::type& a, typename Ty<Kb>::type b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) { slot->a = a; slot->b = b; }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int Ka, int Kb, int RetPtr>
auto sv4_eb_vr(SVW4<PairAB<Ka, Kb>>* v, typename Ty<Ka>::type a, const typename Ty<Kb>::type& b) noexcept
    -> typename std::conditional<RetPtr != 0, PairAB<Ka, Kb>*, void>::type {
    v->grow1();
    auto* slot = v->data + v->size;
    if (slot) { slot->a = a; slot->b = b; }
    ++v->size;
    if constexpr (RetPtr != 0) return slot;
}

template<int K>
void sv4_resize(SVW4<typename Ty<K>::type>* v, size_t n) noexcept {
    using T = typename Ty<K>::type;
    size_t sz = v->size;
    if (n < sz) {
        T* b = v->data + n;
        T* e = v->data + sz;
        for (; b != e; ++b) { /* trivial */ }
    } else if (n > sz) {
        v->reserve_pod(n);
        T* b = v->data + sz;
        T* e = v->data + n;
        for (; b != e; ++b) { if (b) *b = T{}; }
    }
    v->size = n;
}

template<int K>
void sv4_pb_val_alias(SVW4<typename Ty<K>::type>* v, typename Ty<K>::type val) noexcept {
    using T = typename Ty<K>::type;
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1();
    T* s = &v->data[v->size];
    if (idx < v->size) *s = v->data[idx];
    else *s = val;
    ++v->size;
}
"""
HEADER = "#include <type_traits>\n" + HEADER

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

    decls = []
    # Pair<A, B>::emplace_back
    for ka in range(8):
        for kb in range(8):
            for rp in (0, 1):
                ret_t = f"PairAB<{ka},{kb}>*" if rp else "void"
                ret_nt = f"PairAB_NT<{ka},{kb}>*" if rp else "void"
                for md in (0, 1, 2):
                    decls.append(f"template {ret_t} sv4_eb_rr<{ka},{kb},{rp},{md}>(SVW4<PairAB<{ka},{kb}>>*, const typename Ty<{ka}>::type&, const typename Ty<{kb}>::type&) noexcept;")
                    decls.append(f"template {ret_nt} sv4_eb_nt<{ka},{kb},{rp},{md}>(SVW4<PairAB_NT<{ka},{kb}>>*, const typename Ty<{ka}>::type&, const typename Ty<{kb}>::type&) noexcept;")
                if ka <= 3 and kb <= 3:
                    decls.append(f"template {ret_t} sv4_eb_vv<{ka},{kb},{rp}>(SVW4<PairAB<{ka},{kb}>>*, typename Ty<{ka}>::type, typename Ty<{kb}>::type) noexcept;")
                if ka >= 4 and kb <= 3:
                    decls.append(f"template {ret_t} sv4_eb_rv<{ka},{kb},{rp}>(SVW4<PairAB<{ka},{kb}>>*, const typename Ty<{ka}>::type&, typename Ty<{kb}>::type) noexcept;")
                if ka <= 3 and kb >= 4:
                    decls.append(f"template {ret_t} sv4_eb_vr<{ka},{kb},{rp}>(SVW4<PairAB<{ka},{kb}>>*, typename Ty<{ka}>::type, const typename Ty<{kb}>::type&) noexcept;")
    for k in range(8):
        decls.append(f"template void sv4_resize<{k}>(SVW4<typename Ty<{k}>::type>*, size_t) noexcept;")
    for k in range(4):
        decls.append(f"template void sv4_pb_val_alias<{k}>(SVW4<typename Ty<{k}>::type>*, typename Ty<{k}>::type) noexcept;")

    print(f"Compiling {len(decls)} SmallVec Wave-4 variants across 8 cores...", flush=True)
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "sv4_" not in fn or len(cc) < 180: continue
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
    print(f"\nSTRICT 100.00% EXACT SmallVec Wave 4: {len(winners)} funcs (+{total_bytes:,}B net) in {time.time()-t0:.2f}s!!")
    for va, ln, fn in winners:
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn[:72]}")
    print(f"\nTOP NEAR-MISSES (<=35B diff): {len([k for k in near if k not in hits])}")
    for va, (mb, tot, fn) in sorted(near.items(), key=lambda kv: kv[1][0]-kv[1][1], reverse=True)[:12]:
        if va not in hits:
            print(f"  NEAR  0x{va:09x}  {mb:4d}/{tot:4d} ({100*mb/tot:6.2f}%)  {fn[:65]}")

    if not args.apply or not winners:
        return

    # Map mangled symbol -> exact decl
    sym_map = {}
    for d in decls:
        # extract template name and args
        for tag in ("sv4_eb_rr", "sv4_eb_nt", "sv4_eb_vv", "sv4_eb_rv", "sv4_eb_vr", "sv4_resize", "sv4_pb_val_alias"):
            if f" {tag}<" in d:
                arg_str = d.split(f" {tag}<")[1].split(">")[0]
                nums = [int(x.strip()) for x in arg_str.split(",")]
                key = "".join(msvc_int(x) for x in nums).rstrip("@")
                sym_map[(tag, key)] = d
                break

    w_decls = []
    for _, _, fn in winners:
        for tag in ("sv4_eb_rr", "sv4_eb_nt", "sv4_eb_vv", "sv4_eb_rv", "sv4_eb_vr", "sv4_resize", "sv4_pb_val_alias"):
            tok = f"{tag}@"
            if tok in fn:
                body = fn.split(tok)[1].split("@@")[0].rstrip("@")
                w_decls.append(sym_map[(tag, body)])
                break

    out_cpp = ROOT / "src" / "game" / "smallvec_emplace_wave4_mega.cpp"
    unit_name = "src/game/smallvec_emplace_wave4_mega.cpp"
    out_cpp.write_text(
        HEADER + f"\n// Winning 100.00% exact instantiations ({len(winners)} funcs, +{total_bytes:,}B net):\n"
        + "\n".join(sorted(set(w_decls))) + "\n",
        encoding="utf-8",
    )
    with tempfile.TemporaryDirectory() as vtd:
        vobj = pathlib.Path(vtd) / "verify.obj"
        vr = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{vobj}", str(out_cpp)], env=env, capture_output=True, text=True)
        if vr.returncode != 0: raise RuntimeError(vr.stdout + vr.stderr)
        compiled = [x for x in match.extract_coff_functions(vobj) if "sv4_" in x[0]]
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
                if not r["name"] or r["name"].startswith("sub_"): r["name"] = f"SmallVecW4_{na:X}"
                replaced.add(na); break
            elif na < a < nb or (a < na and b > na):
                assert r["status"] != "matched", f"Overlap with matched row 0x{a:x}!"
                drop = True; removed_sub += 1; break
        if not drop: cleaned.append(r)
    for na, nb, nln in new_spans:
        if na not in replaced:
            cleaned.append({
                "address": f"0x{na:016X}", "rva": f"0x{na - 0x140000000:08X}",
                "size": str(nln), "name": f"SmallVecW4_{na:X}", "status": "matched",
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
