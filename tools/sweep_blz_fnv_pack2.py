#!/usr/bin/env python3
"""MEGA 8-core FNV-1a Pack-2 sweep:
1. BlzSmallVec<T, InlineCap> copy ctor (LINE 0xfb, 0x14022e880 271B x 32+ funcs = ~8KB!)
   - standalone AND with 4B/8B/16B prefix headers, POD sizes 1..64B, InlineCap 1..1024!
2. Remaining ObjPool::Alloc<T> (LINE 0x16c, 63 remaining unmatched funcs!)
   - VObj with vtable + member ctor + zero-fields (0x141d9f350!), plus wider PoolOff & Sz!
Strictly 100.00% masked byte-exact (diffs=0). Atomic >=248,000-row CSV save."""
from __future__ import annotations

import bisect
import concurrent.futures
import csv
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def gen_sv_copy_unit(elem_sizes: list[int], caps: list[int]) -> str:
    hdr = r"""
#include <cstdint>
#include <cstring>

extern void* blz_alloc6(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line, unsigned int extra);
extern void elem_copy_ctor(void* dst, const void* src);

static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\small_vector.h";

static __forceinline unsigned int fnv1a_file(const char* s) {
    unsigned int h = 0x811c9dc5u;
    unsigned int c;
    while ((c = static_cast<unsigned char>(*s++)) != 0) {
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template<int N> struct Pod { unsigned char d[N]; };
template<> struct Pod<1> { uint8_t v; };
template<> struct Pod<2> { uint16_t v; };
template<> struct Pod<4> { uint32_t v; };
template<> struct Pod<8> { uint64_t v; };

template<typename T, unsigned long long InlineCap>
struct SmallVec {
    T* data;
    unsigned long long count;
    unsigned long long cap;
    T buf[InlineCap];

    __declspec(noinline) SmallVec(const SmallVec& rhs) {
        cap = 0x8000000000000000ULL | InlineCap;
        count = 0;
        data = buf;
        const T* s = rhs.data;
        const T* e = s + rhs.count;
        unsigned long long n = static_cast<unsigned long long>(e - s);
        if (n) {
            if (n > InlineCap) {
                data = static_cast<T*>(blz_alloc6(n * sizeof(T), 0x24, kFile, fnv1a_file(kFile), 0xfb, 0));
                cap = n & 0x7fffffffffffffffULL;
            }
            T* d = data;
            for (; s != e; ++s, ++d) *d = *s;
            count = n;
        }
    }
};

template<typename T, unsigned long long InlineCap>
struct SmallVecHdr8 {
    uint32_t h0;
    uint32_t h1;
    T* data;
    unsigned long long count;
    unsigned long long cap;
    T buf[InlineCap];

    __declspec(noinline) SmallVecHdr8(const SmallVecHdr8& rhs)
        : h0(rhs.h0), h1(rhs.h1) {
        cap = 0x8000000000000000ULL | InlineCap;
        count = 0;
        data = buf;
        const T* s = rhs.data;
        const T* e = s + rhs.count;
        unsigned long long n = static_cast<unsigned long long>(e - s);
        if (n) {
            if (n > InlineCap) {
                data = static_cast<T*>(blz_alloc6(n * sizeof(T), 0x24, kFile, fnv1a_file(kFile), 0xfb, 0));
                cap = n & 0x7fffffffffffffffULL;
            }
            T* d = data;
            for (; s != e; ++s, ++d) *d = *s;
            count = n;
        }
    }
};

template<int Sz, unsigned long long InlineCap>
struct SmallVecNP {
    unsigned char* data;
    unsigned long long count;
    unsigned long long cap;
    unsigned char buf[InlineCap * Sz];

    __declspec(noinline) SmallVecNP(const SmallVecNP& rhs) {
        cap = 0x8000000000000000ULL | InlineCap;
        count = 0;
        data = buf;
        const unsigned char* s = rhs.data;
        const unsigned char* e = s + rhs.count * Sz;
        unsigned long long n = static_cast<unsigned long long>(e - s) / Sz;
        if (n) {
            if (n > InlineCap) {
                data = static_cast<unsigned char*>(blz_alloc6(n * Sz, 0x24, kFile, fnv1a_file(kFile), 0xfb, 0));
                cap = n & 0x7fffffffffffffffULL;
            }
            unsigned char* d = data;
            for (; s != e; s += Sz, d += Sz) elem_copy_ctor(d, s);
            count = n;
        }
    }
};

#include <new>
void inst_sv(void* a, const void* b) {
"""
    lines = [hdr]
    for es in elem_sizes:
        for cap in caps:
            lines.append(f"    new (a) SmallVec<Pod<{es}>, {cap}>(*(const SmallVec<Pod<{es}>, {cap}>*)b);")
            lines.append(f"    new (a) SmallVecHdr8<Pod<{es}>, {cap}>(*(const SmallVecHdr8<Pod<{es}>, {cap}>*)b);")
            if es >= 8 and cap <= 64:
                lines.append(f"    new (a) SmallVecNP<{es}, {cap}>(*(const SmallVecNP<{es}, {cap}>*)b);")
    lines.append("}")
    return "\n".join(lines)


def gen_pool_vobj_unit(sizes: list[int]) -> str:
    hdr = r"""
#include <new>
#include <cstdint>

extern void* blz_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
extern void member_ctor(void* p);

static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Source\\Common\\ObjPool.h";

static __forceinline unsigned int fnv1a_file(const char* s) {
    unsigned int h = 0x811c9dc5u;
    unsigned int c;
    while ((c = static_cast<unsigned char>(*s++)) != 0) {
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct MInner { MInner() { member_ctor(this); } uint64_t x; };

template<int ZeroQ, int ZeroD>
struct VPoolObj {
    virtual ~VPoolObj() {}
    MInner m;
    uint64_t q[ZeroQ > 0 ? ZeroQ : 1];
    uint32_t d[ZeroD > 0 ? ZeroD : 1];
    VPoolObj() {
        for (int i = 0; i < ZeroQ; ++i) q[i] = 0;
        for (int i = 0; i < ZeroD; ++i) d[i] = 0;
    }
};

struct ObjPool {
    void** items;
    int used;
    int count;
    int cap;
    void grow(int new_cap);

    template<typename T>
    __declspec(noinline) void* alloc_v() {
        if (used < count) return items[used++];
        if (count == cap) grow(cap + 1);
        void* mem = blz_alloc5(sizeof(T), 0xB, kFile, fnv1a_file(kFile), 0x16c);
        void* obj = mem ? new (mem) T() : nullptr;
        ++count;
        items[used++] = obj;
        return obj;
    }
};

void inst_vp(ObjPool* p) {
    p->alloc_v<VPoolObj<2, 1>>();
    p->alloc_v<VPoolObj<1, 1>>();
    p->alloc_v<VPoolObj<2, 0>>();
    p->alloc_v<VPoolObj<3, 0>>();
    p->alloc_v<VPoolObj<3, 1>>();
    p->alloc_v<VPoolObj<4, 0>>();
    p->alloc_v<VPoolObj<1, 0>>();
}
"""
    return hdr


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def ov(a: int, b: int) -> bool:
        i = bisect.bisect_right(ms, a)
        return (i > 0 and matched_ranges[i - 1][1] > a) or (i < len(matched_ranges) and matched_ranges[i][0] < b)

    caps = [1, 2, 4, 8, 16, 32, 64, 128, 256, 512, 1024]
    elem_groups = [[1, 2], [4, 8], [12, 16], [20, 24], [32, 40], [48, 64]]

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}

    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        units = [(f"sv_{i}", gen_sv_copy_unit(eg, caps)) for i, eg in enumerate(elem_groups)]
        units.append(("vp_0", gen_pool_vobj_unit([])))

        tasks = []
        idx = 0
        for uname, src in units:
            cpp = tdir / f"{uname}.cpp"
            cpp.write_text(src, encoding="utf-8")
            for ftag, flags in [
                ("gs0", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
                ("gs1", ["/MT", "/O2", "/Oi", "/Gy", "/GS",  "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
            ]:
                tasks.append((cpp, f"{uname}_{ftag}", flags, idx))
                idx += 1

        def compile_one(args):
            cpp, tag, flags, i = args
            obj = tdir / f"{tag}_{i}.obj"
            cmd = [cl_exe, "/nologo", "/c", "/W0", *flags, f"/Fo{obj}", str(cpp)]
            r = subprocess.run(cmd, env=env, capture_output=True, text=True)
            if r.returncode != 0 or not obj.is_file():
                return []
            out = []
            for sym, fb, rels in m.extract_coff_functions(obj):
                if len(fb) < 60 or "__security" in sym or "inst_" in sym:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        print(f"Compiling {len(tasks)} FNV Pack-2 units across 8 cores...", flush=True)
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for res in ex.map(compile_one, tasks):
                for nm, fb, rels in res:
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique FNV Pack-2 templates against full 40MB .text...", flush=True)

    hits: list[tuple[int, int, str]] = []
    claimed: list[tuple[int, int]] = []
    claimed_starts: list[int] = []

    def ov_claimed(a: int, b: int) -> bool:
        i = bisect.bisect_right(claimed_starts, a)
        return (i > 0 and claimed[i - 1][1] > a) or (i < len(claimed) and claimed[i][0] < b)

    def add_claimed(a: int, b: int) -> None:
        i = bisect.bisect_left(claimed_starts, a)
        claimed_starts.insert(i, a)
        claimed.insert(i, (a, b))

    for nm, fb, rels in uniq:
        sz = len(fb)
        best_s = best_l = cur_s = 0
        for k in range(sz + 1):
            if k == sz or k in rels:
                if k - cur_s > best_l:
                    best_s, best_l = cur_s, k - cur_s
                cur_s = k + 1
        if best_l < 6:
            continue
        anchor = fb[best_s : best_s + min(best_l, 24)]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx == -1:
                break
            pos = idx + 1
            fstart = idx - best_s
            if fstart < 0 or fstart + sz > len(td):
                continue
            va = BASE + tva + fstart
            if ov(va, va + sz) or ov_claimed(va, va + sz):
                continue
            chunk = td[fstart : fstart + sz]
            ok = True
            for k in range(sz):
                if k not in rels and chunk[k] != fb[k]:
                    ok = False
                    break
            if ok:
                add_claimed(va, va + sz)
                hits.append((va, sz, nm))

    hits.sort()
    tot_b = sum(s for _, s, _ in hits)
    print(f"EXACT FNV Pack-2 matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for va, sz, lbl in sorted(hits, key=lambda x: -x[1])[:40]:
        print(f"  0x{va:x}  {sz:5d}B  {lbl}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            reader = csv.DictReader(f)
            fieldnames = list(reader.fieldnames or [])
            rows = list(reader)
        by_addr = {int(r["address"], 16): r for r in rows}
        added = updated = 0
        for va, sz, lbl in hits:
            if va in by_addr:
                r = by_addr[va]
                if r["status"] != "matched":
                    r["size"] = str(sz)
                    r["status"] = "matched"
                    r["name"] = lbl
                    r["unit"] = "src/core/blz_fnv_pack2"
                    updated += 1
            else:
                nr = {fn: "" for fn in fieldnames}
                nr["address"] = f"0x{va:016x}"
                nr["rva"] = f"0x{va - BASE:08x}"
                nr["size"] = str(sz)
                nr["name"] = lbl
                nr["status"] = "matched"
                nr["unit"] = "src/core/blz_fnv_pack2"
                rows.append(nr)
                by_addr[va] = nr
                added += 1
        assert len(rows) >= 248000, f"CSV row guard tripped: {len(rows)}"
        tmp_csv = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        tmp_csv.replace(CSV_PATH)
        print(f"APPLIED: updated={updated}, added={added}, total rows={len(rows)}", flush=True)


if __name__ == "__main__":
    main()
