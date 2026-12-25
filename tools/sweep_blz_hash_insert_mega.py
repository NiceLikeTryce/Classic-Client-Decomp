#!/usr/bin/env python3
"""Bulk exact sweeper for Blizzard's blz::unordered_set<K>::insert and blz::unordered_map<K,V>::insert
using the verified exact Result(const Iter&, bool) + fnv_0 pattern (0x1404c48a0 = 447/447 = 100.00%).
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
OUT_CPP = ROOT / "src" / "game" / "blz_hash_insert_v2.cpp"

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

template<size_t N> struct E { uint8_t b[N]; };

static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++;
    while (c) { h ^= c; c = *p++; h *= 0x1000193u; }
    return h;
}
static __forceinline uint32_t fnv_1(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    while (uint32_t c = static_cast<uint8_t>(*s++)) {
        h ^= c;
        h *= 0x1000193u;
    }
    return h;
}
static __forceinline uint64_t fmix64(uint64_t k) noexcept {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}
static __forceinline uint64_t fmix32(uint32_t k) noexcept {
    uint64_t h = static_cast<uint64_t>(k);
    h *= 0xff51afd7ed558ccdULL;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ULL;
    h ^= h >> 33;
    return h;
}
static __forceinline uint64_t fmix_i32(int32_t k) noexcept {
    return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k)));
}

struct HashFull {
    __forceinline uint64_t operator()(uint64_t k) const noexcept { return fmix64(k); }
    __forceinline uint64_t operator()(int64_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix_i32(k); }
    __forceinline uint64_t operator()(uint16_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(int16_t k) const noexcept { return fmix64(static_cast<uint64_t>(static_cast<int64_t>(k))); }
    __forceinline uint64_t operator()(void* k) const noexcept { return fmix64(reinterpret_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(uint8_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
};
struct HashShort {
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix32(k); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
    __forceinline uint64_t operator()(uint16_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
    __forceinline uint64_t operator()(uint64_t k) const noexcept { return fmix64(k); }
};
struct HashId {
    template<typename K> __forceinline uint64_t operator()(K k) const noexcept { return static_cast<uint64_t>(k); }
    __forceinline uint64_t operator()(void* k) const noexcept { return reinterpret_cast<uint64_t>(k); }
};
struct HashFnv0 {
    __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_0(s); }
};
struct HashFnv1 {
    __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_1(s); }
};

// ===== BlzHashSet<K>::insert (exact 0x1404c48a0 = 447/447!) =====
template<typename K, typename H, typename Fnv, bool Prepend>
struct HashSet {
    struct Node { Node* next; K key; };
    struct Iter {
        Node* node; Node** bucket; Node** end;
        Iter() = default;
        Iter(Node* n, Node** b, Node** e) : node(n), bucket(b), end(e) {}
    };
    struct Result {
        Iter first; bool second;
        Result(const Iter& i, bool s) : first(i), second(s) {}
    };

    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();

    __declspec(noinline) Result insert(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->key = key;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(key) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// ===== BlzHashSet<K>::insert returning plain { Iter, bool } (for callers with different cross-jump) =====
template<typename K, typename H, typename Fnv>
struct HashSetPlain {
    struct Node { Node* next; K key; };
    struct Iter { Node* node; Node** bucket; Node** end; };
    struct Result { Iter first; bool second; };
    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();
    __declspec(noinline) Result insert(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return { { *pp, bucket, buckets + bucket_count }, false };
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) { mem->next = nullptr; mem->key = key; }
        *pp = mem; ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(key) & (bucket_count - 1)];
        return { { mem, bucket, buckets + bucket_count }, true };
    }
};

// ===== BlzHashMap<K, V>::insert(const Pair& kv) =====
template<typename K, typename V, typename H, typename Fnv, bool Prepend>
struct HashMap {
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

    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();

    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->value = kv;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// ===== BlzHashMap<K, V>::try_emplace / operator[](const K& key) =====
template<typename K, typename V, typename H, typename Fnv, bool Prepend>
struct HashMapOp {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    size_t bucket_count; Node** buckets; size_t size;
    void init_rehash(size_t bc);
    bool maybe_rehash();

    __declspec(noinline) V& at_or_add(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return (*pp)->value.second;
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->value.first = key;
            mem->value.second = V{};
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        maybe_rehash();
        return mem->value.second;
    }
};

// ===== BlzHashSet<K>::insert returning Iter directly (NO bool) =====
// ===== BlzHashMap<K, V>::insert_v2 (inline key check + maybe_rehash returns void!) =====
template<typename K, typename V, typename H, typename Fnv>
struct HashMapVoidRehash {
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
    bool maybe_rehash();
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.first = kv.first;
            mem->value.second = kv.second;
        }
        *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};
// ===== Inlined maybe_rehash() (EXACT 0x1408bff60 / 0x14036ab90 / 0x14036adb0 shape!) =====
template<typename K, typename H, typename Fnv, bool Prepend>
struct HashSetInl {
    struct Node { Node* next; K key; };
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

    __forceinline bool maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            return true;
        }
        return false;
    }

    __declspec(noinline) Result insert(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->key = key;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(key) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

template<typename K, typename V, typename H, typename Fnv, bool Prepend>
struct HashMapInl {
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

    __forceinline bool maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            return true;
        }
        return false;
    }

    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(kv.first) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) {
            if constexpr (Prepend) mem->next = *bucket;
            else mem->next = nullptr;
            mem->value = kv;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (maybe_rehash()) bucket = &buckets[H{}(kv.first) & (bucket_count - 1)];
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// ===== HashMap<K, V>::insert_key_val (2 args: key, val) + inlined rehash! =====
template<typename K, typename V, typename H, typename Fnv>
struct HashMapInlOp {
    struct Pair { K first; V second; };
    struct Node { Node* next; Pair value; };
    size_t bucket_count; Node** buckets; size_t size; float max_load;
    void init_rehash(size_t bc);
    __forceinline void maybe_rehash() noexcept {
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
        }
    }
    __declspec(noinline) V& at_or_add(const K& key) noexcept {
        if (!buckets) init_rehash(bucket_count);
        size_t h = H{}(key) & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && key != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return (*pp)->value.second;
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, Fnv{}(kNodeFile), -6, 0));
        if (mem) { mem->next = nullptr; mem->value.first = key; mem->value.second = V{}; }
        *pp = mem; ++size; maybe_rehash();
        return mem->value.second;
    }
};
"""


def build_insts() -> list[str]:
    inst: list[str] = []
    # 1. HashSet<K> & HashSetInl<K>
    for K in ("uint8_t", "uint16_t", "int16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        hashes = ("HashFull", "HashShort", "HashId") if K in ("uint32_t", "int32_t", "uint16_t") else ("HashFull", "HashId")
        for H in hashes:
            for Fnv in ("HashFnv0", "HashFnv1"):
                for P in ("false", "true"):
                    inst.append(f"template struct HashSet<{K}, {H}, {Fnv}, {P}>;")
                    inst.append(f"template struct HashSetInl<{K}, {H}, {Fnv}, {P}>;")
            inst.append(f"template struct HashSetPlain<{K}, {H}, HashFnv0>;")

    # 2. HashMap<K, V>::insert & HashMapInl<K, V>::insert & HashMapInlOp
    vals = ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "float", "double", "void*", "E<12>", "E<16>", "E<20>", "E<24>", "E<32>", "E<40>", "E<48>", "E<64>")
    for K in ("uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        hashes = ("HashFull", "HashShort") if K in ("uint32_t", "int32_t") else ("HashFull",)
        for V in vals:
            for H in hashes:
                for Fnv in ("HashFnv0", "HashFnv1"):
                    inst.append(f"template struct HashMap<{K}, {V}, {H}, {Fnv}, false>;")
                    inst.append(f"template struct HashMapInl<{K}, {V}, {H}, {Fnv}, false>;")
                inst.append(f"template struct HashMap<{K}, {V}, {H}, HashFnv0, true>;")
                inst.append(f"template struct HashMapInl<{K}, {V}, {H}, HashFnv0, true>;")
                if V in ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "void*", "float", "double", "E<16>", "E<24>", "E<32>"):
                    inst.append(f"template struct HashMapInlOp<{K}, {V}, {H}, HashFnv0>;")
                    inst.append(f"template struct HashMapInlOp<{K}, {V}, {H}, HashFnv1>;")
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
    chunks = [inst[i : i + 1500] for i in range(0, len(inst), 1500)]
    print(f"Total template instantiations: {len(inst)} in {len(chunks)} chunks", flush=True)
    with tempfile.TemporaryDirectory() as td:
        for ci, chunk in enumerate(chunks):
            cpp_p = Path(td) / f"hi_c{ci}.cpp"
            cpp_p.write_text(CPP_HEAD + "\n" + "\n".join(chunk) + "\n", encoding="utf-8")
            for ver in ("14.28", "14.29"):
                obj_p = Path(td) / f"hi_c{ci}_{ver}.obj"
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
    OUT_CPP.write_text(hit_header + "\n" + CPP_HEAD + "\n// Generated by tools/sweep_blz_hash_insert_mega.py\n" + "\n".join(inst) + "\n", encoding="utf-8")
    unit_rel = "src/game/blz_hash_insert_v2.cpp"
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
