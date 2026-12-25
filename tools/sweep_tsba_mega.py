#!/usr/bin/env python3
"""Mega-sweeper for Blizzard TSBase::SetAlloc(alloc, free_file, alloc_file) + HSSP<0> (0x140395c40, 549B)
across ALL 40MB .text! Sweeps sizes 1..512 step 4, align=1/2/4/8/16, Pod1/Pod4/Pod8/Pod16,
zero-new, memmove, copy-ctor, move-ctor, TSAlt, and TSBA3 callers (Add/Append/Reserve/Resize).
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
#include <cstring>
#include <intrin.h>

extern "C" void* blz_alloc(size_t n, int align, const char* file, uint32_t hash, int line, int flags);
extern "C" void blz_free(void* p, const char* file, int line, int flags);
extern const char kGrowFile[];
extern const char kNodeFile[];

template<size_t N> struct Pod1 { uint8_t b[N]; };
template<size_t N> struct alignas(2) Pod2 { uint8_t b[N]; };
template<size_t N> struct alignas(4) Pod4 { uint8_t b[N]; };
template<size_t N> struct alignas(8) Pod8 { uint8_t b[N]; };
template<size_t N> struct alignas(16) Pod16 { uint8_t b[N]; };

// Exact 0x1411490c0: TSBase::SetAlloc(alloc, free_file, alloc_file)
template<typename T, int Align, bool CopyLoop, bool CheckSame, bool CheckAlloc>
struct TSBA3 {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        if constexpr (CheckSame) {
            if (alloc == m_alloc) return;
        }
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            if constexpr (CheckAlloc) {
                if (m_data) {
                    for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
                }
            } else if constexpr (CopyLoop) {
                for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            } else {
                memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
            }
            blz_free(old, free_file, -2, 0);
        }
    }
};

// TSBase::SetAlloc with `const char*` file + `int line` (both alloc & free use same file, line=-7/-2 or `line`!)
template<typename T, int Align, int FreeLine>
struct TSBA3Line {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, free_file, FreeLine, 0);
        }
    }
};

// TSBase::SetAlloc where `m_count` is read directly inside `if (alloc < m_count)` and `m_data` is copied via `while (n--)`
template<typename T, int Align>
struct TSBA3Dec {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            if (n) {
                T* dst = m_data;
                const T* src = old;
                do { *dst++ = *src++; } while (--n);
            }
            blz_free(old, free_file, -2, 0);
        }
    }
};

// TSBase::SetAlloc with `m_alloc = alloc` AFTER `if (alloc)`!
template<typename T, int Align>
struct TSBA3Post {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        T* neu = nullptr;
        if (alloc) {
            neu = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
        }
        m_alloc = alloc;
        m_data = neu;
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, free_file, -2, 0);
        }
    }
};

// TSBase::SetAlloc using `SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file, uint32_t extra)` (5-arg? No, `int flags`)
template<typename T, int Align>
struct TSBA3Zero {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;

    __declspec(noinline) void SetAlloc(uint32_t alloc, const char* free_file, const char* alloc_file) noexcept {
        T* old = m_data;
        m_alloc = alloc;
        m_data = nullptr;
        if (alloc) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(alloc) * sizeof(T), Align, alloc_file, 0u, -7, 0));
            memset(m_data, 0, static_cast<size_t>(alloc) * sizeof(T));
        }
        if (old) {
            uint32_t n = (alloc < m_count) ? alloc : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, free_file, -2, 0);
        }
    }
};

// Exact 0x140395c40 (549/549 = 100.00%!) — Blizzard blz::unordered_set<SharedPtr>::insert!
static __forceinline uint32_t fnv_0(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint32_t c = *p++;
    while (c) { h ^= c; c = *p++; h *= 0x1000193u; }
    return h;
}
static __forceinline uint64_t fmix64(uint64_t k) noexcept {
    k ^= k >> 33; k *= 0xff51afd7ed558ccdULL; k ^= k >> 33; k *= 0xc4ceb9fe1a85ec53ULL; k ^= k >> 33; return k;
}
struct RefBlock { void* vtbl; volatile long uses; };
struct WeakPtr { void* ptr; RefBlock* ctrl; };
struct SharedPtr { void* ptr; RefBlock* ctrl; };

template<int V>
struct HSSP {
    struct Node { Node* next; SharedPtr value; };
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
    __declspec(noinline) Result insert(const WeakPtr& v) noexcept {
        size_t hv = fmix64(reinterpret_cast<uint64_t>(v.ptr));
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && v.ptr != n->value.ptr) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, fnv_0(kNodeFile), -6, 0));
        if (mem) {
            mem->next = nullptr;
            mem->value.ptr = v.ptr;
            RefBlock* c = v.ctrl;
            mem->value.ctrl = c;
            if (c) {
                long cur = c->uses;
                while (cur != 0) {
                    long prev = _InterlockedCompareExchange(&c->uses, cur + 1, cur);
                    if (prev == cur) goto done_ref;
                    cur = prev;
                }
                mem->value.ptr = nullptr;
            }
        }
    done_ref:
        *pp = mem; ++size;
        if (static_cast<float>(size) / static_cast<float>(bucket_count) > max_load) {
            init_rehash(bucket_count * 2);
            bucket = &buckets[hv & (bucket_count - 1)];
        }
        return Result(Iter(mem, bucket, buckets + bucket_count), true);
    }
};

// Also hoisted-hash HashSet<K>::insert (direct maybe_rehash, no bool return!) — covers remaining hoisted-hash sets!
template<typename K, bool Prepend>
struct HSHoist {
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
        size_t hv = fmix64(static_cast<uint64_t>(v));
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && v != n->key) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, fnv_0(kNodeFile), -6, 0));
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
// Hoisted-hash HashMap<K, V>::insert (direct maybe_rehash, no bool return!)
template<typename K, typename V, bool Prepend>
struct HMHoist {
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
        size_t hv = fmix64(static_cast<uint64_t>(kv.first));
        if (!buckets) init_rehash(bucket_count);
        size_t h = hv & (bucket_count - 1);
        Node** bucket = &buckets[h]; Node** pp = bucket; Node* n = *pp;
        while (n && kv.first != n->value.first) { pp = &n->next; n = n->next; }
        if (*pp) return Result(Iter(*pp, bucket, buckets + bucket_count), false);
        Node* mem = static_cast<Node*>(blz_alloc(sizeof(Node), 11, kNodeFile, fnv_0(kNodeFile), -6, 0));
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

// TSBase::SetAlloc where `m_data` is copied via `for (uint32_t i=0; i<n; ++i)` using **TSBase<Pod4<N>>** for EVERY N = 4..512 step 4!
"""

def build_insts():
    inst = []
    # 1. Exact HSSP<0> (0x140395c40, 549B)
    inst.append("template struct HSSP<0>;")
    # 2. Hoisted-hash HashSet & HashMap
    for k in ("uint8_t", "uint16_t", "uint32_t", "int32_t", "uint64_t", "int64_t"):
        inst.append(f"template struct HSHoist<{k}, false>;")
        inst.append(f"template struct HSHoist<{k}, true>;")
        for vs in (1, 2, 4, 8, 12, 16, 20, 24, 32, 40, 48, 56, 64, 80, 96, 128):
            vt = f"Pod1<{vs}>" if vs in (1, 2) else (f"Pod4<{vs}>" if vs % 8 != 0 else f"Pod8<{vs}>")
            if vs == 4: vt = "uint32_t"
            elif vs == 8: vt = "uint64_t"
            elif vs == 2: vt = "uint16_t"
            elif vs == 1: vt = "uint8_t"
            inst.append(f"template struct HMHoist<{k}, {vt}, false>;")
            inst.append(f"template struct HMHoist<{k}, {vt}, true>;")
    # 3. TSBase::SetAlloc for ALL sizes 1..512 (step 4 after 12, plus 1,2,3,5,6,7,9,10,11)
    sizes = list(range(1, 13)) + list(range(16, 257, 4)) + list(range(264, 513, 8))
    for s in sizes:
        if s == 1: t = "uint8_t"
        elif s == 2: t = "uint16_t"
        elif s == 4: t = "uint32_t"
        elif s == 8: t = "uint64_t"
        elif s % 8 == 0: t = f"Pod8<{s}>"
        elif s % 4 == 0: t = f"Pod4<{s}>"
        elif s % 2 == 0: t = f"Pod2<{s}>"
        else: t = f"Pod1<{s}>"
        inst.append(f"template struct TSBA3<{t}, 8, true, false, false>;")
        inst.append(f"template struct TSBA3<{t}, 8, false, false, false>;")
        if s <= 128:
            inst.append(f"template struct TSBA3<{t}, 8, true, false, true>;")
            inst.append(f"template struct TSBA3Dec<{t}, 8>;")
            inst.append(f"template struct TSBA3Post<{t}, 8>;")
            inst.append(f"template struct TSBA3Zero<{t}, 8>;")
            inst.append(f"template struct TSBA3Line<{t}, 8, -6>;")
            inst.append(f"template struct TSBA3Line<{t}, 4, -2>;")
            inst.append(f"template struct TSBA3Line<{t}, 16, -2>;")
    # Also Pod4<8>, Pod4<16>, Pod4<24>, Pod4<32>, Pod4<48>, Pod4<64> (4-byte aligned multiples of 8!)
    for s in (8, 16, 24, 32, 40, 48, 56, 64, 72, 80, 96, 128):
        inst.append(f"template struct TSBA3<Pod4<{s}>, 8, true, false, false>;")
        inst.append(f"template struct TSBA3<Pod16<{s}>, 8, true, false, false>;")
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

    claimed = []
    claimed_ranges = []
    seen = set()
    def overlaps_claimed(va, sz):
        return any(s < va + sz and va < e for s, e in claimed_ranges)

    chunk_sz = 200
    with tempfile.TemporaryDirectory() as td:
        for ci in range(0, len(inst), chunk_sz):
            chunk = inst[ci:ci+chunk_sz]
            cpp = Path(td) / f"tsba_mega_{ci}.cpp"
            obj = Path(td) / f"tsba_mega_{ci}.obj"
            cpp.write_text(HDR + "\n" + "\n".join(chunk) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(cpp), f"/Fo{obj}"], env=env, capture_output=True, text=True)
            if r.returncode != 0:
                print(f"Chunk {ci} FAIL:", r.stdout[:400], r.stderr[:400]); continue
            funcs = match.extract_coff_functions(obj)
            cand = 0; hits_c = 0
            for name, b, rel in funcs:
                if len(b) < 60: continue
                if not ("SetAlloc" in name or "insert" in name): continue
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
    print(f"\n=== TOTAL EXACT 100.0% TSBA+HSSP+HOIST MATCHES: {len(claimed)} funcs, {total_b:,} bytes ===")
    for va, sz, nm in sorted(claimed, key=lambda x: -x[1])[:35]:
        print(f"  0x{va:x}  {sz:4d}B  {nm}")

    if args.apply and claimed:
        out_cpp = ROOT / "src" / "game" / "tsba_hssp_mega.cpp"
        hdr_lines = ["// Matched functions (exact 100.0% masked byte match):"]
        for va, sz, nm in sorted(claimed):
            hdr_lines.append(f"//   0x{va:x}  {sz:4d}B  [14.28]  {nm}")
        out_cpp.write_text("\n".join(hdr_lines) + "\n" + HDR + "\n" + "\n".join(inst) + "\n", encoding="utf-8")

        rel_cpp = "src/game/tsba_hssp_mega.cpp"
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
