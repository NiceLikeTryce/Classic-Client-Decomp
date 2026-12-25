#!/usr/bin/env python3
"""Mega-sweeper for Blizzard TSGrowableArray<T, ChunkMax> (399 line=-7 sites, ~53,702B+!).
Proved 348/348 (100.00%) exact match on 0x1409873c0 (TSG<uint64_t>::Append) with TRUE EH-OFF!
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

template<size_t N> struct Pod { uint8_t b[N]; };
template<size_t N> struct alignas(4) Pod4 { uint8_t b[N]; };
template<size_t N> struct alignas(8) Pod8 { uint8_t b[N]; };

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

template<typename T, uint32_t ChunkMax, bool UseRA, bool ZeroNew, bool StaticChunk, int FreeLine>
struct TSG {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;
    uint32_t m_pad14;
    uint32_t m_chunk;

    __forceinline void calc_chunk(uint32_t& need) noexcept {
        uint32_t chunk;
        if constexpr (StaticChunk) {
            chunk = ChunkMax;
            m_chunk = ChunkMax;
        } else {
            chunk = m_chunk;
            if (chunk == 0) {
                chunk = need;
                if (chunk < ChunkMax) {
                    if (chunk & (chunk - 1)) {
                        do {
                            chunk &= chunk - 1;
                        } while (chunk & (chunk - 1));
                    }
                    chunk = (chunk < 1) ? 1 : chunk;
                } else {
                    chunk = ChunkMax;
                    m_chunk = chunk;
                }
            }
        }
        uint32_t rem = need % chunk;
        if (rem) need += chunk - rem;
    }

    __forceinline void realloc_to(uint32_t need, const char* file, uint32_t hash) noexcept {
        T* old = m_data;
        m_alloc = need;
        m_data = nullptr;
        if (need) {
            m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
        }
        if (old) {
            uint32_t n = (need < m_count) ? need : m_count;
            for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
            blz_free(old, kGrowFile, FreeLine, 0);
        }
    }

    __declspec(noinline) uint32_t Append(size_t count, const T* src) noexcept {
        uint32_t need = m_count + static_cast<uint32_t>(count);
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (need > m_alloc) {
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        uint32_t c = static_cast<uint32_t>(count);
        T* dst = m_data + m_count;
        T* end = dst + c;
        while (dst != end) { T* p = dst; ++dst; *p = *src++; }
        uint32_t old = m_count;
        m_count = old + c;
        return old;
    }

    __declspec(noinline) void SetCount(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        if constexpr (ZeroNew) {
            if (count > m_count) {
                memset(m_data + m_count, 0, static_cast<size_t>(count - m_count) * sizeof(T));
            }
        }
        m_count = count;
    }

    __declspec(noinline) void Reserve(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
    }

    __declspec(noinline) T* New() noexcept {
        uint32_t need = m_count + 1;
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (need > m_alloc) {
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        T* p = &m_data[m_count++];
        if constexpr (ZeroNew) {
            memset(p, 0, sizeof(T));
        }
        return p;
    }

    __declspec(noinline) uint32_t Push(const T& item) noexcept {
        uint32_t need = m_count + 1;
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (need > m_alloc) {
            calc_chunk(need);
            realloc_to(need, file, hash);
        }
        uint32_t idx = m_count;
        m_data[idx] = item;
        m_count = idx + 1;
        return idx;
    }

    __declspec(noinline) void SetAlloc(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        uint32_t need = count;
        if (need != m_alloc) {
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
                blz_free(old, kGrowFile, FreeLine, 0);
            }
        }
    }
};

// Variant without `if (chunk == 0)` pow2 calc (straight `m_alloc` grow via `SetAlloc` using `memcpy`!)
template<typename T, uint32_t ChunkMax, bool UseRA, bool ZeroNew>
struct TSGMem {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;
    uint32_t m_pad14;
    uint32_t m_chunk;

    __declspec(noinline) void SetCount(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            uint32_t chunk = m_chunk;
            if (chunk == 0) {
                chunk = need;
                if (chunk < ChunkMax) {
                    if (chunk & (chunk - 1)) {
                        do {
                            chunk &= chunk - 1;
                        } while (chunk & (chunk - 1));
                    }
                    chunk = (chunk < 1) ? 1 : chunk;
                } else {
                    chunk = ChunkMax;
                    m_chunk = chunk;
                }
            }
            uint32_t rem = need % chunk;
            if (rem) need += chunk - rem;
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
                blz_free(old, kGrowFile, -2, 0);
            }
        }
        if constexpr (ZeroNew) {
            if (count > m_count) {
                memset(m_data + m_count, 0, static_cast<size_t>(count - m_count) * sizeof(T));
            }
        }
        m_count = count;
    }

    __declspec(noinline) uint32_t Reserve(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            uint32_t chunk = m_chunk;
            if (chunk == 0) {
                chunk = ChunkMax;
                m_chunk = ChunkMax;
            }
            uint32_t rem = need % chunk;
            if (rem) need += chunk - rem;
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
                blz_free(old, kGrowFile, -2, 0);
            }
        }
        return m_alloc;
    }
};

// Direct `TSGrowableArray` using `memmove`/loop + `chunk == 0 -> chunk = ChunkMax` (0x140237871 `mov [rbx+0x18], 0x40`!)
template<typename T, uint32_t ChunkMax, bool UseRA, bool ZeroNew, bool UseMemcpy>
struct TSGFix {
    uint32_t m_count;
    uint32_t m_pad04;
    T*       m_data;
    uint32_t m_alloc;
    uint32_t m_pad14;
    uint32_t m_chunk;

    __declspec(noinline) void Grow(uint32_t count) noexcept {
        const char* file = UseRA ? static_cast<const char*>(_ReturnAddress()) : kGrowFile;
        uint32_t hash = UseRA ? 0u : fnv_2(kGrowFile);
        if (count > m_alloc) {
            uint32_t need = count;
            m_chunk = ChunkMax;
            uint32_t rem = need % ChunkMax;
            if (rem) need += ChunkMax - rem;
            T* old = m_data;
            m_alloc = need;
            m_data = nullptr;
            if (need) {
                m_data = static_cast<T*>(blz_alloc(static_cast<size_t>(need) * sizeof(T), 8, file, hash, -7, 0));
            }
            if (old) {
                uint32_t n = (need < m_count) ? need : m_count;
                if constexpr (UseMemcpy) memcpy(m_data, old, static_cast<size_t>(n) * sizeof(T));
                else for (uint32_t i = 0; i < n; ++i) m_data[i] = old[i];
                blz_free(old, kGrowFile, -2, 0);
            }
        }
        if constexpr (ZeroNew) {
            if (count > m_count) memset(m_data + m_count, 0, static_cast<size_t>(count - m_count) * sizeof(T));
        }
        m_count = count;
    }
};
"""

def build_insts():
    inst = []
    types = [
        "uint8_t", "uint16_t", "uint32_t", "uint64_t",
        "Pod4<12>", "Pod8<16>", "Pod4<20>", "Pod8<24>", "Pod4<28>",
        "Pod8<32>", "Pod8<40>", "Pod8<48>", "Pod8<56>", "Pod8<64>",
        "Pod8<72>", "Pod8<80>", "Pod8<96>", "Pod8<128>",
        "Pod<1>", "Pod<2>", "Pod<3>", "Pod<6>", "Pod<10>",
    ]
    # 1. Exact TSG<T, ChunkMax, UseRA, ZeroNew, StaticChunk, FreeLine>
    for t in types:
        for cm in (8, 16, 32, 64, 128, 256):
            inst.append(f"template struct TSG<{t}, {cm}, true, false, false, -2>;")
            inst.append(f"template struct TSG<{t}, {cm}, true, true, false, -2>;")
            inst.append(f"template struct TSG<{t}, {cm}, true, false, true, -2>;")
            inst.append(f"template struct TSG<{t}, {cm}, true, true, true, -2>;")
    # Also test FreeLine=-6 and UseRA=false on common scalar/struct types
    for t in ("uint8_t", "uint16_t", "uint32_t", "uint64_t", "Pod8<16>", "Pod8<24>", "Pod8<32>"):
        for cm in (4, 8, 16, 32, 64, 128, 256, 512, 1024):
            inst.append(f"template struct TSG<{t}, {cm}, false, false, false, -2>;")
            inst.append(f"template struct TSG<{t}, {cm}, true, false, false, -6>;")
            inst.append(f"template struct TSGMem<{t}, {cm}, true, false>;")
            inst.append(f"template struct TSGMem<{t}, {cm}, true, true>;")
            inst.append(f"template struct TSGFix<{t}, {cm}, true, false, false>;")
            inst.append(f"template struct TSGFix<{t}, {cm}, true, true, true>;")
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
            if s < va + sz and va < e:
                return True
            if e <= va:
                break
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
            arr = []
            idx = 0
            while True:
                j = text.find(pfx, idx)
                if j == -1: break
                arr.append(j)
                idx = j + 1
            pfx_cache[pfx] = arr
        return pfx_cache[pfx]

    claimed = []
    claimed_ranges = []
    def overlaps_claimed(va, sz):
        for s, e in claimed_ranges:
            if s < va + sz and va < e:
                return True
        return False

    seen_code = set()
    chunk_sz = 180
    with tempfile.TemporaryDirectory() as td:
        for ci in range(0, len(inst), chunk_sz):
            chunk = inst[ci:ci+chunk_sz]
            cpp = Path(td) / f"tsg_{ci}.cpp"
            obj = Path(td) / f"tsg_{ci}.obj"
            cpp.write_text(HDR + "\n" + "\n".join(chunk) + "\n", encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(cpp), f"/Fo{obj}"], env=env, capture_output=True, text=True)
            if r.returncode != 0:
                print(f"Chunk {ci} FAILED:", r.stdout[:400], r.stderr[:400])
                continue
            funcs = match.extract_coff_functions(obj)
            cand = 0
            hits_chunk = 0
            for name, b, rel in funcs:
                if len(b) < 60: continue
                if not any(k in name for k in ("?Append@", "?SetCount@", "?Reserve@", "?New@", "?Push@", "?SetAlloc@", "?Grow@")):
                    continue
                key = (bytes(0 if i in rel else b[i] for i in range(len(b))), len(b))
                if key in seen_code: continue
                seen_code.add(key)
                cand += 1
                pfx_end = 0
                while pfx_end < min(16, len(b)) and pfx_end not in rel:
                    pfx_end += 1
                if pfx_end < 8:
                    continue
                pfx = b[:pfx_end]
                for off in get_hits(pfx):
                    if off + len(b) > len(text): continue
                    va = text_va + off
                    if is_at(va) or overlaps_matched(va, len(b)) or overlaps_claimed(va, len(b)):
                        continue
                    mb, tot = match.compare_bytes(b, rel, text[off:off+len(b)])
                    if mb == tot:
                        claimed.append((va, len(b), name))
                        claimed_ranges.append((va, va + len(b)))
                        hits_chunk += 1
            print(f"Chunk {ci:4d}..{ci+len(chunk):4d}: unique={cand:3d} new_hits={hits_chunk:3d} (running={len(claimed)}, {sum(x[1] for x in claimed):,}B)")

    total_b = sum(x[1] for x in claimed)
    print(f"\n=== TOTAL EXACT 100.0% TSGrowableArray MATCHES: {len(claimed)} funcs, {total_b:,} bytes ===")
    for va, sz, nm in sorted(claimed, key=lambda x: -x[1])[:30]:
        print(f"  0x{va:x}  {sz:4d}B  {nm}")

    if args.apply and claimed:
        out_cpp = ROOT / "src" / "game" / "tsg_mega.cpp"
        hdr_lines = ["// Matched functions (exact 100.0% masked byte match):"]
        for va, sz, nm in sorted(claimed):
            hdr_lines.append(f"//   0x{va:x}  {sz:4d}B  [14.28]  {nm}")
        out_cpp.write_text("\n".join(hdr_lines) + "\n" + HDR + "\n" + "\n".join(inst) + "\n", encoding="utf-8")

        rel_cpp = "src/game/tsg_mega.cpp"
        claimed_by_va = {va: (sz, nm) for va, sz, nm in claimed}
        claimed_sorted = sorted(claimed_by_va.items())
        cstarts = [x[0] for x in claimed_sorted]

        def find_ov(a, sz):
            e = a + sz
            i = bisect.bisect_right(cstarts, e - 1) - 1
            while i >= 0:
                cva, (csz, _) = claimed_sorted[i]
                if cva < e and a < cva + csz:
                    return cva
                if cva + csz <= a:
                    break
                i -= 1
            return None

        new_body = []
        matched_vas = set()
        dropped = 0
        for r in body:
            a = int(r[0], 16)
            sz = int(r[2])
            hit_va = find_ov(a, sz)
            if hit_va is not None:
                if r[4] == "matched":
                    raise RuntimeError(f"OVERLAP WITH MATCHED {r}")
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

        prev_end = -1
        prev_row = None
        new_ov = 0
        for r in new_body:
            if r[4] != "matched":
                continue
            a = int(r[0], 16)
            e = a + int(r[2])
            if a < prev_end and (r[5] == rel_cpp or (prev_row and prev_row[5] == rel_cpp)):
                print(f"NEW OVERLAP: {prev_row} vs {r}")
                new_ov += 1
            if e > prev_end:
                prev_end = e
                prev_row = r
        assert new_ov == 0, f"Found {new_ov} new overlaps!"

        tmp_path = csv_path.with_suffix(".csv.tmp")
        with tmp_path.open("w", newline="", encoding="utf-8") as f:
            w = csv.writer(f)
            w.writerow(hdr)
            w.writerows(new_body)
        os.replace(tmp_path, csv_path)
        print(f"Applied {len(claimed)} ({total_b:,}B): replaced={len(matched_vas)}, added={added}, dropped={dropped}, rows={len(new_body)}")

if __name__ == "__main__":
    main()
