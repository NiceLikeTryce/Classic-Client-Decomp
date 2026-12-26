#!/usr/bin/env python3
"""MEGA Engine #1 + #4 Blizzard SmallVec EXACT 63:1 BITFIELD + `const T& src = (idx < sz) ? data[idx] : val;` Sweeper (Wave 7)!
   PROVEN 100.00% EXACT (508/508) on 0x1418744a0!
   Exact Blizzard template formula:
       uint64_t cap : 63; uint64_t inl : 1;
       size_t gr = cap / 2;
       size_t nc = (cap + gr < want) ? want : (cap + gr);
       cap = nc;
       ...
       const T& src = (idx < size) ? data[idx] : val;
       if (slot) new (slot) T(src);
       ++size;
   Sweeps across ALL 41MB of .text (TRUE EH-OFF, MSVC 14.28):
     - Optional<T> push_back (ALL header sizes 0..32B x val sizes 1..32B, bool at end, both copy orders!)
     - POD push_back(const T&) with exact `const T& src = ...; if (slot) new (slot) T(src);` (P1..P128, A16..A80!)
     - POD emplace_back() zero-init (void & T*, with P16z/P24z/P32z/P48z/P64z, BOTH `++v->size` and `slot` branch forms!)
     - PairAB / PairAB_NT push_back & emplace_back
     - reserve_pod & reserve_nt with TRUE 63:1 bitfield `cap / 2`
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

HEADER = r"""// Auto-verified 100.00% exact Blizzard SmallVec 63:1 bitfield functions (Wave 7)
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
    const char* p = s; uint32_t h = 0x811c9dc5u;
    for (;;) { uint32_t c = static_cast<uint8_t>(*p++); if (!c) break; h = (h ^ c) * 0x1000193u; }
    return h;
}

#pragma pack(push, 1)
struct PP17 { uint64_t a, b; uint8_t c; };
struct PP20 { uint32_t a[5]; };
struct PP28 { uint32_t a[7]; };
struct PP36 { uint32_t a[9]; };
struct PP44 { uint32_t a[11]; };
struct PP52 { uint32_t a[13]; };
struct PP56 { uint64_t a[7]; };
struct PP72 { uint64_t a[9]; };
struct PP96 { uint64_t a[12]; };
struct PP112 { uint64_t a[14]; };
struct PP128 { uint64_t a[16]; };
#pragma pack(pop)

struct P0 {};
struct P4 { uint32_t a; };
struct P8 { uint64_t a; };
struct P12 { uint32_t a, b, c; };
struct P16 { uint64_t a, b; };
struct P20 { uint32_t a[5]; };
struct P24 { uint64_t a, b, c; };
struct P28 { uint32_t a[7]; };
struct P32 { uint64_t a, b, c, d; };
struct P40 { uint64_t a[5]; };
struct P48 { uint64_t a[6]; };
struct P64 { uint64_t a[8]; };
struct P80 { uint64_t a[10]; };

// Non-trivial copy-suppressing wrapper (stops MSVC from fusing/movups differently)
template<typename T> struct NtWrap {
    T v;
    NtWrap() noexcept = default;
    NtWrap(const NtWrap& o) noexcept : v(o.v) {}
    NtWrap(NtWrap&& o) noexcept : v(o.v) {}
    NtWrap& operator=(const NtWrap& o) noexcept { v = o.v; return *this; }
};

template<int K> struct Ty { using type = uint64_t; };
template<> struct Ty<0>  { using type = uint8_t; };
template<> struct Ty<1>  { using type = uint16_t; };
template<> struct Ty<2>  { using type = uint32_t; };
template<> struct Ty<3>  { using type = uint64_t; };
template<> struct Ty<4>  { using type = P12; };
template<> struct Ty<5>  { using type = P16; };
template<> struct Ty<6>  { using type = P20; };
template<> struct Ty<7>  { using type = P24; };
template<> struct Ty<8>  { using type = P28; };
template<> struct Ty<9>  { using type = P32; };
template<> struct Ty<10> { using type = P40; };
template<> struct Ty<11> { using type = P48; };
template<> struct Ty<12> { using type = P64; };
template<> struct Ty<13> { using type = P80; };
template<> struct Ty<14> { using type = PP17; };
template<> struct Ty<15> { using type = PP36; };
template<> struct Ty<16> { using type = PP56; };
template<> struct Ty<17> { using type = PP72; };
template<> struct Ty<18> { using type = PP96; };
template<> struct Ty<19> { using type = PP128; };

template<typename H, typename T> struct HdrOpt {
    H hdr; T val; bool has;
    HdrOpt() noexcept : has(false) {}
    HdrOpt(const HdrOpt& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
    HdrOpt(HdrOpt&& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
    ~HdrOpt() noexcept { has = false; }
};
template<typename T> struct OptOnly {
    T val; bool has;
    OptOnly() noexcept : has(false) {}
    OptOnly(const OptOnly& o) noexcept : has(o.has) { if (has) val = o.val; }
    OptOnly(OptOnly&& o) noexcept : has(o.has) { if (has) val = o.val; }
    ~OptOnly() noexcept { has = false; }
};
template<typename T> struct OptOnlyNoDtor {
    T val; bool has;
    OptOnlyNoDtor() noexcept : has(false) {}
    OptOnlyNoDtor(const OptOnlyNoDtor& o) noexcept : has(o.has) { if (has) val = o.val; }
    OptOnlyNoDtor(OptOnlyNoDtor&& o) noexcept : has(o.has) { if (has) val = o.val; }
};
template<typename H, typename T> struct HdrOptNoDtor {
    H hdr; T val; bool has;
    HdrOptNoDtor() noexcept : has(false) {}
    HdrOptNoDtor(const HdrOptNoDtor& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
    HdrOptNoDtor(HdrOptNoDtor&& o) noexcept : hdr(o.hdr), has(o.has) { if (has) val = o.val; }
};

template<typename T, int Align = 11, int Line = -6>
struct SVBF7 {
    T* data;
    size_t size;
    uint64_t cap : 63;
    uint64_t inl : 1;

    __forceinline void reserve_pod(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = (cap + gr < want) ? want : (cap + gr);
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++it, ++dst) *dst = *it;
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void reserve_nt(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = (cap + gr < want) ? want : (cap + gr);
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        T* de = data + size; T* d = data;
        for (; d != de; ++d) d->~T();
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void reserve_nt_nodtor(size_t want) noexcept {
        if (want <= cap) return;
        size_t gr = cap / 2;
        size_t nc = (cap + gr < want) ? want : (cap + gr);
        cap = nc;
        T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
        T* it = data; T* dst = np; T* end = it + size;
        for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
        if (!inl) blz_free(data, kFileVec, Line, 0);
        data = np;
        inl = 0;
    }
    __forceinline void grow1_pod() noexcept {
        if (size == cap) { size_t want = cap + 1; if (want > cap) reserve_pod(want); }
    }
    __forceinline void grow1_nt() noexcept {
        if (size == cap) { size_t want = cap + 1; if (want > cap) reserve_nt(want); }
    }
    __forceinline void grow1_nt_nd() noexcept {
        if (size == cap) { size_t want = cap + 1; if (want > cap) reserve_nt_nodtor(want); }
    }
};

// EXACT 0x1418744a0 pattern (direct inline grow, NO nested grow1/reserve_nt)!
template<typename T, int Align = 11, int Line = -6>
void sv7_pb_ref(SVBF7<T, Align, Line>* v, const T& val) noexcept {
    size_t idx = static_cast<size_t>(&val - v->data);
    if (v->size == v->cap) {
        size_t want = v->cap + 1;
        if (want > v->cap) {
            size_t gr = v->cap / 2;
            size_t nc = (v->cap + gr < want) ? want : (v->cap + gr);
            v->cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
            T* it = v->data; T* dst = np; T* end = it + v->size;
            for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
            T* de = v->data + v->size; T* d = v->data;
            for (; d != de; ++d) d->~T();
            if (!v->inl) blz_free(v->data, kFileVec, Line, 0);
            v->data = np;
            v->inl = 0;
        }
    }
    T* slot = v->data + v->size;
    if (idx < v->size) {
        T* s = &v->data[idx];
        if (slot) new (slot) T(*s);
    } else {
        if (slot) new (slot) T(val);
    }
    ++v->size;
}
template<typename T, int Align = 11, int Line = -6>
void sv7_pb_ref_nd(SVBF7<T, Align, Line>* v, const T& val) noexcept {
    size_t idx = static_cast<size_t>(&val - v->data);
    if (v->size == v->cap) {
        size_t want = v->cap + 1;
        if (want > v->cap) {
            size_t gr = v->cap / 2;
            size_t nc = (v->cap + gr < want) ? want : (v->cap + gr);
            v->cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), Align, kFileVec, sv_fnv1a(kFileVec), Line, 0));
            T* it = v->data; T* dst = np; T* end = it + v->size;
            for (; it != end; ++dst, ++it) { if (dst) new (dst) T(static_cast<T&&>(*it)); }
            if (!v->inl) blz_free(v->data, kFileVec, Line, 0);
            v->data = np;
            v->inl = 0;
        }
    }
    T* slot = v->data + v->size;
    if (idx < v->size) {
        T* s = &v->data[idx];
        if (slot) new (slot) T(*s);
    } else {
        if (slot) new (slot) T(val);
    }
    ++v->size;
}
template<int K>
void sv7_pb_pod_ref(SVBF7<typename Ty<K>::type>* v, const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    size_t idx = static_cast<size_t>(&val - v->data);
    if (v->size == v->cap) {
        size_t want = v->cap + 1;
        if (want > v->cap) {
            size_t gr = v->cap / 2;
            size_t nc = (v->cap + gr < want) ? want : (v->cap + gr);
            v->cap = nc;
            T* np = static_cast<T*>(blz_alloc(nc * sizeof(T), 11, kFileVec, sv_fnv1a(kFileVec), -6, 0));
            T* it = v->data; T* dst = np; T* end = it + v->size;
            for (; it != end; ++it, ++dst) *dst = *it;
            if (!v->inl) blz_free(v->data, kFileVec, -6, 0);
            v->data = np;
            v->inl = 0;
        }
    }
    T* slot = v->data + v->size;
    if (idx < v->size) {
        T* s = &v->data[idx];
        if (slot) *slot = *s;
    } else {
        if (slot) *slot = val;
    }
    ++v->size;
}
template<int K>
void sv7_pb_pod_nt(SVBF7<NtWrap<typename Ty<K>::type>>* v, const NtWrap<typename Ty<K>::type>& val) noexcept {
    using T = NtWrap<typename Ty<K>::type>;
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1_nt_nd();
    T* slot = v->data + v->size;
    const T& src = (idx < v->size) ? v->data[idx] : val;
    if (slot) new (slot) T(src);
    ++v->size;
}
template<int K>
void sv7_pb_pod_na(SVBF7<typename Ty<K>::type>* v, const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    v->grow1_pod();
    T* slot = v->data + v->size;
    if (slot) *slot = val;
    ++v->size;
}
// Exact `0x14044bdd0` pattern: `if (slot)` shares `size_t s = v->size; v->size = s + 1;`!
template<typename T, int ZeroMode>
void sv7_eb0(SVBF7<T>* v) noexcept {
    v->grow1_pod();
    T* slot = v->data + v->size;
    if constexpr (ZeroMode == 0) {
        if (slot) new (slot) T();
        ++v->size;
    } else if constexpr (ZeroMode == 1) {
        if (slot) *slot = T{};
        ++v->size;
    } else {
        if (slot) new (slot) T();
        v->size = v->size + 1;
    }
}
struct Z16 { uint64_t a, b; Z16() noexcept : b(0), a(0) {} };
struct Z24 { uint64_t a, b, c; Z24() noexcept : c(0), a(0), b(0) {} };
struct Z32 { uint64_t a, b, c, d; Z32() noexcept : d(0), a(0), b(0), c(0) {} };
struct Z40 { uint64_t a, b, c, d, e; Z40() noexcept : e(0), a(0), b(0), c(0), d(0) {} };
struct Z48 { uint64_t a, b, c, d, e, f; Z48() noexcept : f(0), a(0), b(0), c(0), d(0), e(0) {} };
struct Z64 { uint64_t a[8]; Z64() noexcept { a[7]=0; a[0]=0; a[1]=0; a[2]=0; a[3]=0; a[4]=0; a[5]=0; a[6]=0; } };
// Sub-struct test for 0x14044bdd0!
struct Z32_sub {
    struct S { uint64_t a, b, c; S() noexcept : a(0), b(0), c(0) {} };
    S s; uint64_t d;
    Z32_sub() noexcept : d(0) {}
};
struct Z32_sub2 {
    struct S { uint64_t a, b; S() noexcept : a(0), b(0) {} };
    S s1, s2;
};
// Reserve with true 63:1 bitfield & `cap / 2`!
template<int K>
void sv7_res_pod(SVBF7<typename Ty<K>::type>* v, size_t n) noexcept { v->reserve_pod(n); }
// Push-back returning `T*`
template<typename T>
T* sv7_pb_ref_ret(SVBF7<T>* v, const T& val) noexcept {
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1_nt();
    T* slot = v->data + v->size;
    const T& src = (idx < v->size) ? v->data[idx] : val;
    if (slot) new (slot) T(src);
    ++v->size;
    return slot;
}
template<int K>
typename Ty<K>::type* sv7_pb_pod_ref_ret(SVBF7<typename Ty<K>::type>* v, const typename Ty<K>::type& val) noexcept {
    using T = typename Ty<K>::type;
    size_t idx = static_cast<size_t>(&val - v->data);
    v->grow1_pod();
    T* slot = v->data + v->size;
    const T& src = (idx < v->size) ? v->data[idx] : val;
    if (slot) *slot = src;
    ++v->size;
    return slot;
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

    decls = []
    # Optional<H, T> with & without dtor
    for h in ("P4", "P8", "P12", "P16", "P20", "P24", "P32"):
        for t in ("uint8_t", "uint16_t", "uint32_t", "uint64_t", "P12", "P16", "P24"):
            decls.append(f"template void sv7_pb_ref<HdrOpt<{h},{t}>>(SVBF7<HdrOpt<{h},{t}>>*, const HdrOpt<{h},{t}>&) noexcept;")
            decls.append(f"template void sv7_pb_ref_nd<HdrOptNoDtor<{h},{t}>>(SVBF7<HdrOptNoDtor<{h},{t}>>*, const HdrOptNoDtor<{h},{t}>&) noexcept;")
    for t in ("uint8_t", "uint16_t", "uint32_t", "uint64_t", "P12", "P16", "P24", "P32", "P48", "P64"):
        decls.append(f"template void sv7_pb_ref<OptOnly<{t}>>(SVBF7<OptOnly<{t}>>*, const OptOnly<{t}>&) noexcept;")
        decls.append(f"template void sv7_pb_ref_nd<OptOnlyNoDtor<{t}>>(SVBF7<OptOnlyNoDtor<{t}>>*, const OptOnlyNoDtor<{t}>&) noexcept;")
        decls.append(f"template OptOnly<{t}>* sv7_pb_ref_ret<OptOnly<{t}>>(SVBF7<OptOnly<{t}>>*, const OptOnly<{t}>&) noexcept;")
    for k in range(20):
        decls.append(f"template void sv7_pb_pod_ref<{k}>(SVBF7<typename Ty<{k}>::type>*, const typename Ty<{k}>::type&) noexcept;")
        decls.append(f"template void sv7_pb_pod_nt<{k}>(SVBF7<NtWrap<typename Ty<{k}>::type>>*, const NtWrap<typename Ty<{k}>::type>&) noexcept;")
        decls.append(f"template void sv7_pb_pod_na<{k}>(SVBF7<typename Ty<{k}>::type>*, const typename Ty<{k}>::type&) noexcept;")
        decls.append(f"template void sv7_res_pod<{k}>(SVBF7<typename Ty<{k}>::type>*, size_t) noexcept;")
        decls.append(f"template typename Ty<{k}>::type* sv7_pb_pod_ref_ret<{k}>(SVBF7<typename Ty<{k}>::type>*, const typename Ty<{k}>::type&) noexcept;")
    for zt in ("Z16", "Z24", "Z32", "Z32_sub", "Z32_sub2", "Z40", "Z48", "Z64"):
        for zm in (0, 2):
            decls.append(f"template void sv7_eb0<{zt},{zm}>(SVBF7<{zt}>*) noexcept;")
    decls = sorted(set(decls))
    print(f"Compiling {len(decls)} SmallVec EXACT Wave-7 variants across 8 cores...", flush=True)
    chunks = [decls[i::8] for i in range(8)]

    def run_chunk(idx):
        hits, near = {}, {}
        with tempfile.TemporaryDirectory() as td:
            cpp = pathlib.Path(td)/f"c{idx}.cpp"; obj = pathlib.Path(td)/f"c{idx}.obj"
            cpp.write_text(HEADER + "\n" + "\n".join(chunks[idx]) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if r.returncode: raise RuntimeError(r.stdout[:1000] + r.stderr[:1000])
            for fn, cc, cr in match.extract_coff_functions(obj):
                if "sv7_" not in fn or len(cc) < 180: continue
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
                    elif mb >= tot - 24:
                        if va not in near or mb > near[va][0]: near[va] = (mb, tot, fn)
        return hits, near

    hits, near = {}, {}
    with ThreadPoolExecutor(max_workers=8) as ex:
        for h, n in ex.map(run_chunk, range(8)):
            for k, v in h.items():
                if k not in hits or v[0] > hits[k][0]: hits[k] = v
            for k, v in n.items():
                if k not in near or v[0] > near[k][0]: near[k] = v

    print(f"\nSTRICT 100.00% EXACT SmallVec Wave-7 hits: {len(hits)} funcs (+{sum(v[0] for v in hits.values()):,}B) in {time.time()-t0:.2f}s!!")
    for va, (ln, fn) in sorted(hits.items()):
        print(f"  EXACT 0x{va:09x}  {ln:4d}B  {fn}")
    print(f"\nTOP NEAR-MISSES (<=24B diff): {len([k for k in near if k not in hits])}")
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
        out_cpp = ROOT / "src" / "game" / "smallvec_bf_wave7_mega.cpp"
        out_cpp.write_text(HEADER + "\n// Winning 100.00%-exact instantiations:\n" + "\n".join(win_decls) + "\n", encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td)/"v.obj"
            subprocess.check_call([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env)
            vfns = {fn: (cc, cr) for fn, cc, cr in match.extract_coff_functions(obj) if "sv7_" in fn}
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
                "unit": "src/game/smallvec_bf_wave7_mega.cpp",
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
