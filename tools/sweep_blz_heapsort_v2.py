#!/usr/bin/env python3
"""Bulk exact sweeper for Blizzard's inlined make_heap+sort_heap heapsort (exact 0x140367940 shape)
plus ah/ph/mh/sh/pop_h helpers across scalars, structs (8..128B), pointer fields (0..128), and dual-key structs.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import pefile

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_CPP = ROOT / "src" / "game" / "blz_heapsort_v2.cpp"

sys.path.insert(0, str(ROOT / "tools"))
import match

SKIP_RANGES = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]

CPP_HEAD = r"""#include <cstdint>
#include <cstddef>

template<size_t N> struct E { uint8_t b[N]; };
struct Pred {};
extern "C" bool ext_cmp_ptr(const void* a, const void* b);

template<typename T, typename Cmp>
__forceinline void ph(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val, Cmp cmp) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        if (!cmp(first[parent], *val)) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename T, typename Cmp>
__forceinline void ph_rev(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val, Cmp cmp) noexcept {
    while (hole > top) {
        ptrdiff_t parent = (hole - 1) >> 1;
        if (!cmp(*val, first[parent])) break;
        first[hole] = first[parent];
        hole = parent;
    }
    first[hole] = *val;
}
template<typename T, typename Cmp>
__forceinline void ah(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, Cmp cmp) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        if (cmp(first[child], first[child - 1])) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    ph(first, top, hole, val, cmp);
}
template<typename T, typename Cmp>
__forceinline void ah_rev(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val, Cmp cmp) noexcept {
    ptrdiff_t top = hole;
    ptrdiff_t child = 2 * hole + 2;
    while (child < bottom) {
        if (cmp(first[child - 1], first[child])) --child;
        first[hole] = first[child];
        hole = child;
        child = 2 * child + 2;
    }
    if (child == bottom) {
        first[hole] = first[child - 1];
        hole = child - 1;
    }
    ph_rev(first, top, hole, val, cmp);
}
template<typename T, typename Cmp>
__forceinline void mh(T* first, T* last, Cmp cmp) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) {
        T val = first[hole];
        ah(first, hole, count, &val, cmp);
        if (hole == 0) break;
        --hole;
    }
}
template<typename T, typename Cmp>
__forceinline void sh(T* first, T* last, Cmp cmp) noexcept {
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        ah(first, 0, last - first, &val, cmp);
    }
}
template<typename T, typename Cmp>
__forceinline void mh_r(T* first, T* last, Cmp cmp) noexcept {
    ptrdiff_t count = last - first;
    if (count < 2) return;
    ptrdiff_t hole = (count >> 1) - 1;
    for (;;) {
        T val = first[hole];
        ah_rev(first, hole, count, &val, cmp);
        if (hole == 0) break;
        --hole;
    }
}
template<typename T, typename Cmp>
__forceinline void sh_r(T* first, T* last, Cmp cmp) noexcept {
    while (last - first > 1) {
        --last;
        T val = *last;
        *last = *first;
        ah_rev(first, 0, last - first, &val, cmp);
    }
}

struct Less {
    template<typename T> __forceinline bool operator()(const T& a, const T& b) const noexcept { return a < b; }
};
struct Greater {
    template<typename T> __forceinline bool operator()(const T& a, const T& b) const noexcept { return a > b; }
};
struct PtrDerefLess {
    template<typename T> __forceinline bool operator()(const T* a, const T* b) const noexcept { return *a < *b; }
};
struct PtrDerefGreater {
    template<typename T> __forceinline bool operator()(const T* a, const T* b) const noexcept { return *a > *b; }
};
template<typename K, size_t Off>
struct FieldLess {
    template<typename T> __forceinline bool operator()(const T& a, const T& b) const noexcept {
        return *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&a) + Off) <
               *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&b) + Off);
    }
};
template<typename K, size_t Off>
struct FieldGreater {
    template<typename T> __forceinline bool operator()(const T& a, const T& b) const noexcept {
        return *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&a) + Off) >
               *reinterpret_cast<const K*>(reinterpret_cast<const char*>(&b) + Off);
    }
};
template<typename K, size_t Off>
struct PtrFieldLess {
    template<typename T> __forceinline bool operator()(const T* a, const T* b) const noexcept {
        return *reinterpret_cast<const K*>(reinterpret_cast<const char*>(a) + Off) <
               *reinterpret_cast<const K*>(reinterpret_cast<const char*>(b) + Off);
    }
};
template<typename K, size_t Off>
struct PtrFieldGreater {
    template<typename T> __forceinline bool operator()(const T* a, const T* b) const noexcept {
        return *reinterpret_cast<const K*>(reinterpret_cast<const char*>(a) + Off) >
               *reinterpret_cast<const K*>(reinterpret_cast<const char*>(b) + Off);
    }
};
template<typename K1, size_t O1, typename K2, size_t O2>
struct PairLess {
    template<typename T> __forceinline bool operator()(const T& a, const T& b) const noexcept {
        K1 a1 = *reinterpret_cast<const K1*>(reinterpret_cast<const char*>(&a) + O1);
        K1 b1 = *reinterpret_cast<const K1*>(reinterpret_cast<const char*>(&b) + O1);
        if (a1 != b1) return a1 < b1;
        return *reinterpret_cast<const K2*>(reinterpret_cast<const char*>(&a) + O2) <
               *reinterpret_cast<const K2*>(reinterpret_cast<const char*>(&b) + O2);
    }
};
template<typename K1, size_t O1, typename K2, size_t O2>
struct PtrPairLess {
    template<typename T> __forceinline bool operator()(const T* a, const T* b) const noexcept {
        K1 a1 = *reinterpret_cast<const K1*>(reinterpret_cast<const char*>(a) + O1);
        K1 b1 = *reinterpret_cast<const K1*>(reinterpret_cast<const char*>(b) + O1);
        if (a1 != b1) return a1 < b1;
        return *reinterpret_cast<const K2*>(reinterpret_cast<const char*>(a) + O2) <
               *reinterpret_cast<const K2*>(reinterpret_cast<const char*>(b) + O2);
    }
};
template<typename T, typename Cmp>
__declspec(noinline) void hs_pair(T* first, T* last) noexcept { mh(first, last, Cmp{}); sh(first, last, Cmp{}); }
template<typename T, typename Cmp>
__declspec(noinline) void hs_pair_r(T* first, T* last) noexcept { mh_r(first, last, Cmp{}); sh_r(first, last, Cmp{}); }
template<typename T, typename Cmp>
__declspec(noinline) void mh_only(T* first, T* last) noexcept { mh(first, last, Cmp{}); }
template<typename T, typename Cmp>
__declspec(noinline) void sh_only(T* first, T* last) noexcept { sh(first, last, Cmp{}); }
template<typename T, typename Cmp>
__declspec(noinline) void ah_only(T* first, ptrdiff_t hole, ptrdiff_t bottom, const T* val) noexcept { ah(first, hole, bottom, val, Cmp{}); }
template<typename T, typename Cmp>
__declspec(noinline) void ph_only(T* first, ptrdiff_t top, ptrdiff_t hole, const T* val) noexcept { ph(first, top, hole, val, Cmp{}); }
template<typename T, typename Cmp>
__declspec(noinline) void pop_h(T* first, T* last) noexcept {
    if (last - first > 1) {
        --last; T val = *last; *last = *first; ah(first, 0, last - first, &val, Cmp{});
    }
}
"""


def build_insts() -> list[str]:
    inst: list[str] = []
    # Scalars
    for T in ("uint8_t", "int8_t", "uint16_t", "int16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        for fn in ("hs_pair", "hs_pair_r", "mh_only", "sh_only", "pop_h"):
            inst.append(f"template void {fn}<{T}, Less>({T}*, {T}*);")
            inst.append(f"template void {fn}<{T}, Greater>({T}*, {T}*);")
        for cmpn in ("Less", "Greater"):
            inst.append(f"template void ah_only<{T}, {cmpn}>({T}*, ptrdiff_t, ptrdiff_t, const {T}*);")
            inst.append(f"template void ph_only<{T}, {cmpn}>({T}*, ptrdiff_t, ptrdiff_t, const {T}*);")

    # Structs with field keys (8..80B)
    for sz in (8, 12, 16, 20, 24, 28, 32, 36, 40, 44, 48, 56, 64, 72, 80):
        for K in ("uint8_t", "int8_t", "uint16_t", "int16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
            ksz = 1 if "8" in K else 2 if "16" in K else 8 if K in ("uint64_t", "int64_t", "double") else 4
            if ksz > sz:
                continue
            max_off = min(sz - ksz + 1, 29) if sz <= 32 else min(sz - ksz + 1, 17)
            step = ksz if ksz <= 4 else 4
            if sz > 32 and ksz < 4:
                continue
            for off in range(0, max_off, step):
                if ksz == 8 and off % 8 != 0:
                    continue
                if ksz == 4 and off % 4 != 0:
                    continue
                inst.append(f"template void hs_pair<E<{sz}>, FieldLess<{K}, {off}>>(E<{sz}>*, E<{sz}>*);")
                inst.append(f"template void hs_pair<E<{sz}>, FieldGreater<{K}, {off}>>(E<{sz}>*, E<{sz}>*);")
                if ksz >= 4 and off <= 16:
                    inst.append(f"template void ah_only<E<{sz}>, FieldLess<{K}, {off}>>(E<{sz}>*, ptrdiff_t, ptrdiff_t, const E<{sz}>*);")
                    inst.append(f"template void ah_only<E<{sz}>, FieldGreater<{K}, {off}>>(E<{sz}>*, ptrdiff_t, ptrdiff_t, const E<{sz}>*);")
                    inst.append(f"template void ph_only<E<{sz}>, FieldLess<{K}, {off}>>(E<{sz}>*, ptrdiff_t, ptrdiff_t, const E<{sz}>*);")
                    inst.append(f"template void mh_only<E<{sz}>, FieldLess<{K}, {off}>>(E<{sz}>*, E<{sz}>*);")
                    inst.append(f"template void sh_only<E<{sz}>, FieldLess<{K}, {off}>>(E<{sz}>*, E<{sz}>*);")

    # Pointer-to-struct with field keys up to offset 0x100
    for K in ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        ksz = 1 if "8" in K else 2 if "16" in K else 8 if K in ("uint64_t", "int64_t", "double") else 4
        offs = [0, 4, 8, 12, 16, 20, 24, 28, 32, 36, 40, 44, 48, 52, 56, 60, 64, 68, 72, 76, 80, 88, 96, 104, 112, 120, 128, 136, 144, 160, 176, 192]
        if ksz < 4:
            offs = [0, 2, 4, 6, 8, 10, 12, 16, 20, 24, 28, 32, 40, 48] if ksz == 2 else [0, 1, 2, 4, 8, 12, 16, 20, 24, 32]
        for off in offs:
            if ksz == 8 and off % 8 != 0:
                continue
            inst.append(f"template void hs_pair<void*, PtrFieldLess<{K}, {off}>>(void**, void**);")
            inst.append(f"template void hs_pair<void*, PtrFieldGreater<{K}, {off}>>(void**, void**);")
            if ksz >= 4 and off <= 80:
                inst.append(f"template void ah_only<void*, PtrFieldLess<{K}, {off}>>(void**, ptrdiff_t, ptrdiff_t, void* const*);")
                inst.append(f"template void ah_only<void*, PtrFieldGreater<{K}, {off}>>(void**, ptrdiff_t, ptrdiff_t, void* const*);")
                inst.append(f"template void ph_only<void*, PtrFieldLess<{K}, {off}>>(void**, ptrdiff_t, ptrdiff_t, void* const*);")
                inst.append(f"template void ph_only<void*, PtrFieldGreater<{K}, {off}>>(void**, ptrdiff_t, ptrdiff_t, void* const*);")
                inst.append(f"template void mh_only<void*, PtrFieldLess<{K}, {off}>>(void**, void**);")
                inst.append(f"template void sh_only<void*, PtrFieldLess<{K}, {off}>>(void**, void**);")

    # Pointer deref
    for T in ("uint32_t", "int32_t", "uint64_t", "int64_t", "float", "double"):
        inst.append(f"template void hs_pair<{T}*, PtrDerefLess>({T}**, {T}**);")
        inst.append(f"template void hs_pair<{T}*, PtrDerefGreater>({T}**, {T}**);")

    # Dual-key structs (PairLess & PtrPairLess)
    for sz in (8, 12, 16, 20, 24, 32):
        for k1, k2 in (("uint32_t", "uint32_t"), ("int32_t", "int32_t"), ("float", "uint32_t"), ("uint32_t", "int32_t"), ("uint64_t", "uint32_t")):
            o2 = 8 if k1 == "uint64_t" else 4
            if o2 + 4 > sz:
                continue
            inst.append(f"template void hs_pair<E<{sz}>, PairLess<{k1}, 0, {k2}, {o2}>>(E<{sz}>*, E<{sz}>*);")
            inst.append(f"template void ah_only<E<{sz}>, PairLess<{k1}, 0, {k2}, {o2}>>(E<{sz}>*, ptrdiff_t, ptrdiff_t, const E<{sz}>*);")
            inst.append(f"template void ph_only<E<{sz}>, PairLess<{k1}, 0, {k2}, {o2}>>(E<{sz}>*, ptrdiff_t, ptrdiff_t, const E<{sz}>*);")
            inst.append(f"template void mh_only<E<{sz}>, PairLess<{k1}, 0, {k2}, {o2}>>(E<{sz}>*, E<{sz}>*);")
            inst.append(f"template void sh_only<E<{sz}>, PairLess<{k1}, 0, {k2}, {o2}>>(E<{sz}>*, E<{sz}>*);")
    for o1, o2 in ((0, 4), (4, 8), (8, 12), (0, 8), (8, 0), (4, 0), (16, 20)):
        for k1, k2 in (("uint32_t", "uint32_t"), ("int32_t", "int32_t")):
            inst.append(f"template void hs_pair<void*, PtrPairLess<{k1}, {o1}, {k2}, {o2}>>(void**, void**);")
            inst.append(f"template void ah_only<void*, PtrPairLess<{k1}, {o1}, {k2}, {o2}>>(void**, ptrdiff_t, ptrdiff_t, void* const*);")
            inst.append(f"template void ph_only<void*, PtrPairLess<{k1}, {o1}, {k2}, {o2}>>(void**, ptrdiff_t, ptrdiff_t, void* const*);")
    return inst


def in_skip(va: int) -> bool:
    return any(lo <= va < hi for lo, hi in SKIP_RANGES)


def main() -> int:
    apply = "--apply" in sys.argv
    exe = match.find_unpacked_exe()
    vc = match.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    sec = pe.sections[0]
    text_data = match.read_rva(pe, sec.VirtualAddress, sec.SizeOfRawData)
    base = 0x140000000 + sec.VirtualAddress

    rows: list[dict[str, str]] = []
    fieldnames: list[str] = []
    matched_ranges: list[tuple[int, int]] = []
    row_by_addr: dict[int, dict[str, str]] = {}
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        r = csv.DictReader(f)
        fieldnames = list(r.fieldnames or [])
        for row in r:
            rows.append(row)
            try:
                a = int(row["address"], 16)
                sz = int(row.get("size") or 0)
                row_by_addr[a] = row
                if row.get("status") == "matched" and sz > 0:
                    matched_ranges.append((a, a + sz))
            except Exception:
                pass
    matched_ranges.sort()
    mstarts = [x[0] for x in matched_ranges]

    def is_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_right(mstarts, va) - 1
        if i >= 0 and matched_ranges[i][0] <= va < matched_ranges[i][1]:
            return True
        j = bisect.bisect_left(mstarts, va)
        if j < len(matched_ranges) and matched_ranges[j][0] < va + sz:
            return True
        return False

    inst = build_insts()
    cpp_text = CPP_HEAD + "\n" + "\n".join(inst) + "\n"

    found: dict[int, tuple[int, str, str, str]] = {}
    chunks = [inst[i : i + 2500] for i in range(0, len(inst), 2500)]
    print(f"Total template instantiations: {len(inst)} in {len(chunks)} chunks", flush=True)
    with tempfile.TemporaryDirectory() as td:
        for ci, chunk in enumerate(chunks):
            cpp_p = Path(td) / f"hs_v2_c{ci}.cpp"
            cpp_p.write_text(CPP_HEAD + "\n" + "\n".join(chunk) + "\n", encoding="utf-8")
            for ver in ("14.28", "14.29"):
                obj_p = Path(td) / f"hs_v2_c{ci}_{ver}.obj"
                match.compile_obj(cpp_p, obj_p, vc, ver)
                funcs = match.extract_coff_functions(obj_p)
                print(f"chunk={ci} ver={ver}: compiled {len(funcs)} funcs", flush=True)
                for nm, cb, rels in funcs:
                    if len(cb) < 40:
                        continue
                    best_a = (0, 0)
                    cur = 0
                    for idx_b in range(len(cb)):
                        if idx_b not in rels:
                            cur += 1
                            if cur > best_a[0]:
                                best_a = (cur, idx_b - cur + 1)
                        else:
                            cur = 0
                    if best_a[0] < 12:
                        continue
                    alen, aoff = best_a
                    anchor = cb[aoff : aoff + alen]
                    pos = text_data.find(anchor)
                    while pos != -1:
                        start_off = pos - aoff
                        if start_off >= 0 and start_off + len(cb) <= len(text_data):
                            va = base + start_off
                            if not in_skip(va) and va not in found and not is_matched(va, len(cb)):
                                tb = text_data[start_off : start_off + len(cb)]
                                mb, tot = match.compare_bytes(cb, rels, tb)
                                if mb == tot:
                                    if (start_off & 15) == 0 or (start_off > 0 and text_data[start_off - 1] in (0xCC, 0x90, 0xC3)):
                                        found[va] = (len(cb), nm, ver, f"c{ci}")
                        pos = text_data.find(anchor, pos + 1)

    kept: list[tuple[int, int, str, str, str]] = []
    last_end = 0
    for va, (sz, nm, ver, ch) in sorted(found.items()):
        if va < last_end:
            continue
        kept.append((va, sz, nm, ver, ch))
        last_end = va + sz

    tot_b = sum(x[1] for x in kept)
    print(f"TOTAL NEW EXACT HITS: {len(kept)} functions, +{tot_b:,d} bytes")
    for va, sz, nm, ver, ch in kept:
        print(f"  {hex(va)}  {sz:4d}B  [{ver} {ch}]  {nm}")

    if not apply:
        return 0

    hit_header = "// Matched functions (exact 100.0% masked byte match):\n" + "".join(
        f"//   {hex(va)}  {sz:4d}B  [{ver}]  {nm}\n" for va, sz, nm, ver, _ in kept
    )
    # Write clean C++ containing only the chunks/declarations (or full chunked note)
    OUT_CPP.write_text(hit_header + "\n" + CPP_HEAD + "\n// Full instantiation sweep generated by tools/sweep_blz_heapsort_v2.py\n" + "\n".join(inst[:3000]) + "\n", encoding="utf-8")
    unit_rel = "src/game/blz_heapsort_v2.cpp"
    for va, sz, nm, ver, _ in kept:
        row = row_by_addr.get(va)
        if row is not None:
            row["name"] = row.get("name") or nm
            row["size"] = str(sz)
            row["status"] = "matched"
            row["unit"] = unit_rel
        else:
            new_row = {fn: "" for fn in fieldnames}
            new_row["address"] = f"0x{va:016X}"
            new_row["name"] = nm
            new_row["size"] = str(sz)
            new_row["status"] = "matched"
            new_row["unit"] = unit_rel
            if "rva" in new_row:
                new_row["rva"] = f"0x{va - 0x140000000:08X}"
            rows.append(new_row)

    assert len(rows) >= 248000, f"Unexpectedly small CSV: {len(rows)}"
    tmp = CSV_PATH.with_suffix(".csv.tmp")
    with open(tmp, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    tmp.replace(CSV_PATH)
    print(f"APPLIED {len(kept)} rows (+{tot_b:,d}B) to {CSV_PATH} and wrote {OUT_CPP}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
