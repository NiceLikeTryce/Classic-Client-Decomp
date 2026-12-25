#!/usr/bin/env python3
"""Mega-sweeper for HOISTED-HASH blz::unordered_set / unordered_map::insert (unlocked by
0x140395c40 HSSP 549/549 + 0x141274270 / 0x141c0f2d0 HSHoist<int32_t> 504B x 2!).
Tests fnv_0/1/2 x fmix64/fmix32 x Prepend(true/false) x scalars/structs/NonTrivCopy/MovePtr!
"""
import argparse
import bisect
import csv
import os
import subprocess
import sys
import tempfile
from pathlib import Path
import pefile

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match, msvc_env

HDR = r"""
#include <cstdint>
#include <cstddef>
#include <new>

extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern const char kNodeFile[];

template<size_t N> struct Pod1 { uint8_t b[N]; };
template<size_t N> struct alignas(4) Pod4 { uint8_t b[N]; };
template<size_t N> struct alignas(8) Pod8 { uint8_t b[N]; };
template<size_t N> struct alignas(8) NTC8 {
    uint8_t b[N];
    NTC8() = default;
    NTC8(const NTC8& o);
};
struct MovePtr {
    void* p;
    MovePtr() = default;
    MovePtr(MovePtr&& o) noexcept : p(o.p) { o.p = nullptr; }
};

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
    for (uint32_t c = static_cast<uint8_t>(*s++); c != 0; c = static_cast<uint8_t>(*s++)) h = (c ^ h) * 0x1000193u;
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
    __forceinline uint64_t operator()(uint16_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(uint8_t k) const noexcept { return fmix64(static_cast<uint64_t>(k)); }
    __forceinline uint64_t operator()(void* k) const noexcept { return fmix64(reinterpret_cast<uint64_t>(k)); }
};
struct HS {
    __forceinline uint64_t operator()(uint32_t k) const noexcept { return fmix32(k); }
    __forceinline uint64_t operator()(int32_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
    __forceinline uint64_t operator()(uint16_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
    __forceinline uint64_t operator()(uint8_t k) const noexcept { return fmix32(static_cast<uint32_t>(k)); }
};
struct F0 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_0(s); } };
struct F1 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_1(s); } };
struct F2 { __forceinline uint32_t operator()(const char* s) const noexcept { return fnv_2(s); } };

// 1. Hoisted-hash HashSet<K, H, F, Prepend> (direct maybe_rehash!)
template<typename K, typename H, typename F, bool Prepend>
struct HSH {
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
    __declspec(noinline) Result insert(const K& v) noexcept {
        size_t hv = H{}(v);
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && v != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = Prepend ? *bucket : nullptr;
            mem->key = v;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// 2. Hoisted-hash HashMap<K, V, H, F, Prepend> (direct maybe_rehash!)
template<typename K, typename V, typename H, typename F, bool Prepend>
struct HMH {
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
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        size_t hv = H{}(kv.first);
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = Prepend ? *bucket : nullptr;
            mem->value.first = kv.first;
            mem->value.second = kv.second;
        }
        if constexpr (Prepend) *bucket = mem;
        else *pp = mem;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// 3. Hoisted-hash HashMap with non-trivial copy-constructed value NTC8<N>
template<typename K, typename V, typename H, typename F>
struct HMNTH {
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
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        size_t hv = H{}(kv.first);
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.first = kv.first;
            new (&mem->value.second) V(kv.second);
        }
        *pp = mem;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// 4. Hoisted-hash HashMap with move-only value MovePtr
template<typename K, typename H, typename F>
struct HMMoveH {
    struct Pair { K first; MovePtr second; };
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
    __declspec(noinline) Result insert(Pair&& kv) noexcept {
        size_t hv = H{}(kv.first);
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.first = kv.first;
            mem->value.second.p = kv.second.p;
            kv.second.p = nullptr;
        }
        *pp = mem;
        ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// 5. Hoisted-hash HashMap with whole-pair copy (`mem->value = kv;`) + ext_maybe_rehash()
template<typename K, typename V, typename H, typename F, bool ExtRehash>
struct HMHExt {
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
    __declspec(noinline) Result insert(const Pair& kv) noexcept {
        size_t hv = H{}(kv.first);
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, F{}(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value = kv;
        }
        *pp = mem;
        ++size;
        if constexpr (ExtRehash) {
            if (ext_maybe_rehash()) bucket = &buckets[hv & (bucket_count - 1)];
        } else {
            if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
                init_rehash(bucket_count * 2);
                bucket = &buckets[hv & (bucket_count - 1)];
            }
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};
"""

def build_insts():
    inst = []
    # 1. HSH
    for k in ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        hs = ("HF", "HS") if k in ("uint8_t", "uint16_t", "uint32_t", "int32_t") else ("HF",)
        for h in hs:
            for f in ("F0", "F1", "F2"):
                inst.append(f"template struct HSH<{k}, {h}, {f}, false>;")
                inst.append(f"template struct HSH<{k}, {h}, {f}, true>;")
    # 2. HMH
    for k in ("uint32_t", "int32_t", "uint64_t", "int64_t", "void*"):
        hs = ("HF", "HS") if k in ("uint32_t", "int32_t") else ("HF",)
        for h in hs:
            for f in ("F0", "F1", "F2"):
                for vs in (1, 2, 4, 8, 12, 16, 20, 24, 32, 40, 48, 56, 64, 80, 96, 128, 192, 256):
                    if vs == 1: vt = "uint8_t"
                    elif vs == 2: vt = "uint16_t"
                    elif vs == 4: vt = "uint32_t"
                    elif vs == 8: vt = "uint64_t"
                    elif vs % 8 == 0: vt = f"Pod8<{vs}>"
                    else: vt = f"Pod4<{vs}>"
                    inst.append(f"template struct HMH<{k}, {vt}, {h}, {f}, false>;")
                    inst.append(f"template struct HMH<{k}, {vt}, {h}, {f}, true>;")
    # 3. HMNTH
    for k in ("uint32_t", "int32_t", "uint64_t"):
        for f in ("F0", "F1", "F2"):
            for vs in (8, 16, 24, 32, 40, 48, 56, 64, 72, 80, 96, 112, 128, 160, 192, 224, 248, 256):
                inst.append(f"template struct HMNTH<{k}, NTC8<{vs}>, HF, {f}>;")
                if k != "uint64_t":
                    inst.append(f"template struct HMNTH<{k}, NTC8<{vs}>, HS, {f}>;")
    # 4. HMMoveH
    for k in ("uint32_t", "int32_t", "uint64_t", "void*"):
        for f in ("F0", "F1", "F2"):
            inst.append(f"template struct HMMoveH<{k}, HF, {f}>;")
    # 5. HMHExt (whole-pair copy)
    for k in ("uint32_t", "int32_t", "uint64_t"):
        for vs in (4, 8, 12, 16, 24, 32, 48, 64):
            vt = "uint32_t" if vs == 4 else ("uint64_t" if vs == 8 else (f"Pod8<{vs}>" if vs % 8 == 0 else f"Pod4<{vs}>"))
            for f in ("F0", "F1"):
                inst.append(f"template struct HMHExt<{k}, {vt}, HF, {f}, false>;")
                inst.append(f"template struct HMHExt<{k}, {vt}, HF, {f}, true>;")
    return list(dict.fromkeys(inst))

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    text = match.read_rva(pe, text_sec.VirtualAddress, text_sec.SizeOfRawData)
    text_va = 0x140000000 + text_sec.VirtualAddress

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.reader(csv_path.open(encoding="utf-8")))
    hdr, body = rows[0], rows[1:]
    matched_ranges = sorted((int(r[0], 16), int(r[0], 16) + int(r[2])) for r in body if r[4] == "matched")
    mstarts = [x[0] for x in matched_ranges]

    def overlaps_matched(va, sz):
        i = bisect.bisect_right(mstarts, va + sz - 1) - 1
        while i >= 0:
            s, e = matched_ranges[i]
            if s < va + sz and va < e: return True
            if e <= va: break
            i -= 1
        return False

    def is_at(va):
        return (
            (0x140180000 <= va < 0x1401D0000)
            or (0x140C80000 <= va < 0x140FA0000)
            or (0x140575000 <= va < 0x140590000)
            or (0x14234F000 <= va < 0x142370000)
        )

    inst = build_insts()
    print(f"Total template instantiations: {len(inst)}")
    env = msvc_env.get_msvc_env("14.28")[1]
    cl = str(msvc_env.CL_1428)

    pfx_cache = {}
    def get_hits(pfx):
        if pfx not in pfx_cache:
            arr = []; idx = 0
            while True:
                j = text.find(pfx, idx)
                if j == -1: break
                arr.append(j); idx = j + 1
            pfx_cache[pfx] = arr
        return pfx_cache[pfx]

    claimed = []; claimed_ranges = []; seen = set()
    def overlaps_claimed(va, sz):
        return any(s < va + sz and va < e for s, e in claimed_ranges)

    chunk_sz = 200
    with tempfile.TemporaryDirectory() as td:
        for ci in range(0, len(inst), chunk_sz):
            chunk = inst[ci:ci+chunk_sz]
            cpp = Path(td) / f"hmh_{ci}.cpp"
            obj = Path(td) / f"hmh_{ci}.obj"
            cpp.write_text(HDR + "\n" + "\n".join(chunk) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(cpp), f"/Fo{obj}"], env=env, capture_output=True, text=True)
            if r.returncode != 0:
                print(f"Chunk {ci} FAIL:", r.stdout[:300]); continue
            cand = 0; hits_c = 0
            for name, b, rel in match.extract_coff_functions(obj):
                if "insert" not in name or len(b) < 100: continue
                key = (bytes(0 if i in rel else b[i] for i in range(len(b))), len(b))
                if key in seen: continue
                seen.add(key)
                cand += 1
                pe_end = 0
                while pe_end < min(16, len(b)) and pe_end not in rel: pe_end += 1
                if pe_end < 8: continue
                for off in get_hits(b[:pe_end]):
                    if off + len(b) > len(text): continue
                    va = text_va + off
                    if is_at(va) or overlaps_matched(va, len(b)) or overlaps_claimed(va, len(b)): continue
                    mb, tot = match.compare_bytes(b, rel, text[off:off+len(b)])
                    if mb == tot:
                        claimed.append((va, len(b), name))
                        claimed_ranges.append((va, va + len(b)))
                        hits_c += 1
            print(f"Chunk {ci:4d}..{ci+len(chunk):4d}: unique={cand:3d} new_hits={hits_c:3d} (running={len(claimed)}, {sum(x[1] for x in claimed):,}B)")

    total_b = sum(x[1] for x in claimed)
    print(f"\n=== TOTAL EXACT 100.0% HOISTED-HASH MATCHES: {len(claimed)} funcs, {total_b:,} bytes ===")
    for va, sz, nm in sorted(claimed, key=lambda x: -x[1])[:35]:
        print(f"  0x{va:x}  {sz:4d}B  {nm}")

    if args.apply and claimed:
        out_cpp = ROOT / "src" / "game" / "blz_hash_hoist_mega.cpp"
        hdr_lines = ["// Matched functions (exact 100.0% masked byte match):"]
        for va, sz, nm in sorted(claimed):
            hdr_lines.append(f"//   0x{va:x}  {sz:4d}B  [14.28]  {nm}")
        out_cpp.write_text("\n".join(hdr_lines) + "\n" + HDR + "\n" + "\n".join(inst) + "\n", encoding="utf-8")

        rel_cpp = "src/game/blz_hash_hoist_mega.cpp"
        claimed_by_va = {va: (sz, nm) for va, sz, nm in claimed}
        claimed_sorted = sorted(claimed_by_va.items())
        cstarts = [x[0] for x in claimed_sorted]

        def find_ov(a, sz):
            e = a + sz
            i = bisect.bisect_right(cstarts, e - 1) - 1
            while i >= 0:
                cva, (csz, _) = claimed_sorted[i]
                if cva < e and a < cva + csz: return cva
                if cva + csz <= a: break
                i -= 1
            return None

        new_body = []; matched_vas = set(); dropped = 0
        for r in body:
            a = int(r[0], 16); sz = int(r[2])
            hit_va = find_ov(a, sz)
            if hit_va is not None:
                if r[4] == "matched": raise RuntimeError(f"OVERLAP WITH MATCHED {r}")
                if a == hit_va and hit_va not in matched_vas:
                    csz, cnm = claimed_by_va[hit_va]
                    new_body.append([f"0x{hit_va:016X}", f"0x{hit_va - 0x140000000:08X}", str(csz), cnm, "matched", rel_cpp, r[6]])
                    matched_vas.add(hit_va)
                else:
                    dropped += 1
            else:
                new_body.append(r)
        added = 0
        for cva, (csz, cnm) in claimed_sorted:
            if cva not in matched_vas:
                new_body.append([f"0x{cva:016X}", f"0x{cva - 0x140000000:08X}", str(csz), cnm, "matched", rel_cpp, ""])
                added += 1
        new_body.sort(key=lambda r: int(r[0], 16))
        assert len(new_body) >= 248000, f"Row count sanity fail: {len(new_body)}"

        prev_end = -1; prev_row = None; new_ov = 0
        for r in new_body:
            if r[4] != "matched": continue
            a = int(r[0], 16); e = a + int(r[2])
            if a < prev_end and (r[5] == rel_cpp or (prev_row and prev_row[5] == rel_cpp)):
                print(f"NEW OVERLAP: {prev_row} vs {r}"); new_ov += 1
            if e > prev_end: prev_end = e; prev_row = r
        assert new_ov == 0, f"Found {new_ov} new overlaps!"

        tmp_path = csv_path.with_suffix(".csv.tmp")
        with tmp_path.open("w", newline="", encoding="utf-8") as f:
            w = csv.writer(f); w.writerow(hdr); w.writerows(new_body)
        os.replace(tmp_path, csv_path)
        print(f"Applied {len(claimed)} ({total_b:,}B): replaced={len(matched_vas)}, added={added}, dropped={dropped}, rows={len(new_body)}")

if __name__ == "__main__":
    main()
