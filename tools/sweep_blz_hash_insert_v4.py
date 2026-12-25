#!/usr/bin/env python3
"""Bulk exact sweeper v4 for Blizzard's blz::unordered_map<K,V>::insert
adding:
  - MovePtr<T> (unique_ptr move semantics: zeroes source slot after taking pointer -> 0x14036adb0!)
  - Multi-field POD structs V2U32, V3U32, V4U32, V2U64 (field-by-field copy -> 0x141c16060!)
  - Exact F2 (c ^ h) FNV-1a loop order
  - Move-only Pair (K first, V second) across HashFull / HashShort / InlRehash / ExtRehash!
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
OUT_CPP = ROOT / "src" / "game" / "blz_hash_insert_v4.cpp"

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

extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern const char kNodeFile[];

struct MovePtr {
    void* p;
    MovePtr() = default;
    MovePtr(MovePtr&& o) noexcept : p(o.p) { o.p = nullptr; }
    MovePtr& operator=(MovePtr&& o) noexcept { p = o.p; o.p = nullptr; return *this; }
};
struct V2U32 { uint32_t a, b; };
struct V3U32 { uint32_t a, b, c; };
struct V4U32 { uint32_t a, b, c, d; };
struct V2U64 { uint64_t a, b; };
struct V2U64U32 { uint64_t a, b; uint32_t c; };
struct VU64U32 { uint64_t a; uint32_t b; };
struct VU32U64 { uint32_t a; uint64_t b; };
struct VPtrU32 { void* a; uint32_t b; };
struct VPtrU64 { void* a; uint64_t b; };
struct VU32Ptr { uint32_t a; void* b; };
struct VPtrBool { void* a; bool b; };
struct VBoolU32 { bool a; uint32_t b; };
struct V2U32Bool { uint32_t a, b; bool c; };
struct VF2 { float a, b; };
struct VF3 { float a, b, c; };
struct VF4 { float a, b, c, d; };
struct V2I32 { int32_t a, b; };
struct V3I32 { int32_t a, b, c; };
struct VMovePair { MovePtr a; MovePtr b; };
struct VMoveU32 { MovePtr a; uint32_t b; };
struct VU32Move { uint32_t a; MovePtr b; };

static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++;
    while (c) { h ^= c; c = *p++; h *= 0x1000193u; }
    return h;
}
static __forceinline uint32_t fnv_1(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    while (uint32_t c = static_cast<uint8_t>(*s++)) { h ^= c; h *= 0x1000193u; }
    return h;
}
static __forceinline uint32_t fnv_2(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
static __forceinline uint64_t fmix64(uint64_t k) noexcept {
    k ^= k >> 33; k *= 0xff51afd7ed558ccdULL; k ^= k >> 33; k *= 0xc4ceb9fe1a85ec53ULL; k ^= k >> 33; return k;
}
static __forceinline uint64_t fmix32(uint32_t k) noexcept {
    uint64_t h = k; h *= 0xff51afd7ed558ccdULL; h ^= h >> 33; h *= 0xc4ceb9fe1a85ec53ULL; h ^= h >> 33; return h;
}

struct HF {
    __forceinline uint64_t operator()(uint64_t k) const noexcept { return fmix64(k); }
    __forceinline uint64_t operator()(int64_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k))); }
    __forceinline uint64_t operator()(void* k) const noexcept { return fmix64(reinterpret_cast<uint64_t>(k)); }
};
struct HS {
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix32(k); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
};
struct F0 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_0(s); } };
struct F1 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_1(s); } };
struct F2 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_2(s); } };

// Copy Pair insert (with field-by-field copy for structs)
template<typename K, typename V, typename H, typename F, bool InlRehash>
struct HMCopy {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    bool ext_maybe_rehash();
    __forceinline bool maybe_rehash() noexcept {
        if constexpr (InlRehash) {
            if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) { init_rehash(bucket_count * 2); return true; }
            return false;
        } else return ext_maybe_rehash();
    }
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.first = kv.first;
            mem->value.second = kv.second;
        }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// Move Pair insert (moves V out of Pair&& kv, zeroing source unique_ptr!)
template<typename K, typename V, typename H, typename F, bool InlRehash>
struct HMMove {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    bool ext_maybe_rehash();
    __forceinline bool maybe_rehash() noexcept {
        if constexpr (InlRehash) {
            if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) { init_rehash(bucket_count * 2); return true; }
            return false;
        } else return ext_maybe_rehash();
    }
    __declspec(noinline) Result insert(Pair&& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.first = kv.first;
            mem->value.second = static_cast<V&&>(kv.second);
        }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// Move-value with inline unique_ptr field construction inside Node (no operator=!)
template<typename K, typename H, typename F, bool InlRehash>
struct HMMovePtrDirect {
    struct Pair { K first; void* second; };
    struct Node { Node* next; K key; void* ptr; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    bool ext_maybe_rehash();
    __forceinline bool maybe_rehash() noexcept {
        if constexpr (InlRehash) {
            if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) { init_rehash(bucket_count * 2); return true; }
            return false;
        } else return ext_maybe_rehash();
    }
    __declspec(noinline) Result insert(Pair&& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->key = kv.first;
            mem->ptr = kv.second;
            kv.second = nullptr;
        }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};
"""


def build_insts() -> list[str]:
    inst: list[str] = []
    # 1. MovePtr (unique_ptr values!)
    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        hashes = ("HF", "HS") if K in ("uint32_t", "int32_t") else ("HF",)
        for H in hashes:
            for F in ("F0", "F1", "F2"):
                for inl in ("true", "false"):
                    inst.append(f"template struct HMMove<{K}, MovePtr, {H}, {F}, {inl}>;")
                    inst.append(f"template struct HMMovePtrDirect<{K}, {H}, {F}, {inl}>;")
                    inst.append(f"template struct HMMove<{K}, VMoveU32, {H}, {F}, {inl}>;")
                    inst.append(f"template struct HMMove<{K}, VU32Move, {H}, {F}, {inl}>;")
                    inst.append(f"template struct HMMove<{K}, VMovePair, {H}, {F}, {inl}>;")

    # 2. Multi-field POD value structs
    pods = (
        "V2U32", "V3U32", "V4U32", "V2U64", "V2U64U32", "VU64U32", "VU32U64",
        "VPtrU32", "VPtrU64", "VU32Ptr", "VPtrBool", "VBoolU32", "V2U32Bool",
        "VF2", "VF3", "VF4", "V2I32", "V3I32",
    )
    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        hashes = ("HF", "HS") if K in ("uint32_t", "int32_t") else ("HF",)
        for V in pods:
            for H in hashes:
                for F in ("F0", "F1", "F2"):
                    for inl in ("true", "false"):
                        inst.append(f"template struct HMCopy<{K}, {V}, {H}, {F}, {inl}>;")
    # 3. Also test F2 on plain scalars!
    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        for V in ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "float", "double", "void*"):
            for H in (("HF", "HS") if K in ("uint32_t", "int32_t") else ("HF",)):
                for inl in ("true", "false"):
                    inst.append(f"template struct HMCopy<{K}, {V}, {H}, F2, {inl}>;")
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
    found: dict[int, tuple[int, str, str]] = {}
    chunks = [inst[i : i + 1200] for i in range(0, len(inst), 1200)]
    print(f"Total template instantiations: {len(inst)} in {len(chunks)} chunks", flush=True)
    with tempfile.TemporaryDirectory() as td:
        for ci, chunk in enumerate(chunks):
            cpp_p = Path(td) / f"hv4_c{ci}.cpp"
            cpp_p.write_text(CPP_HEAD + "\n" + "\n".join(chunk) + "\n", encoding="utf-8")
            for ver in ("14.28", "14.29"):
                obj_p = Path(td) / f"hv4_c{ci}_{ver}.obj"
                match.compile_obj(cpp_p, obj_p, vc, ver)
                funcs = match.extract_coff_functions(obj_p)
                print(f"chunk={ci} ver={ver}: compiled {len(funcs)} funcs", flush=True)
                for nm, cb, rels in funcs:
                    if len(cb) < 80:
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
                    if best_a[0] < 16:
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
                                        found[va] = (len(cb), nm, ver)
                        pos = text_data.find(anchor, pos + 1)

    kept: list[tuple[int, int, str, str]] = []
    last_end = 0
    for va, (sz, nm, ver) in sorted(found.items()):
        if va < last_end:
            continue
        kept.append((va, sz, nm, ver))
        last_end = va + sz

    tot_b = sum(x[1] for x in kept)
    print(f"TOTAL NEW EXACT HITS: {len(kept)} functions, +{tot_b:,d} bytes")
    for va, sz, nm, ver in kept[:80]:
        print(f"  {hex(va)}  {sz:4d}B  [{ver}]  {nm}")

    if not apply or tot_b == 0:
        return 0

    hit_header = "// Matched functions (exact 100.0% masked byte match):\n" + "".join(
        f"//   {hex(va)}  {sz:4d}B  [{ver}]  {nm}\n" for va, sz, nm, ver in kept
    )
    OUT_CPP.write_text(hit_header + "\n" + CPP_HEAD + "\n// Generated by tools/sweep_blz_hash_insert_v4.py\n" + "\n".join(inst[:1200]) + "\n", encoding="utf-8")
    unit_rel = "src/game/blz_hash_insert_v4.cpp"
    for va, sz, nm, ver in kept:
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
