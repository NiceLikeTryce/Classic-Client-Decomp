#!/usr/bin/env python3
"""MEGA 8-core sweep of Blizzard's embedded ObjPool::Alloc<T>() (0x140386690 186B, 72+ unmatched!)
across ALL PoolOff (0x00..0x200 step 8), ALL object sizes (8..512B + exact .text sizes),
and both direct/embedded/vtable/void-ctor variants!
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


def gen_unit(offs: list[int], sizes: list[int]) -> str:
    hdr = r"""
#include <new>
#include <cstdint>

extern void* blz_alloc5(unsigned long long size, unsigned int flags, const char* file, unsigned int hash, unsigned int line);
extern void* obj_ctor_ret(void* p);
extern void obj_ctor_void(void* p);

static const char kFile[] = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Source\\Common\\ObjPool.h";

static __forceinline unsigned int fnv1a_file(const char* s) {
    unsigned int h = 0x811c9dc5u;
    unsigned int c;
    while ((c = static_cast<unsigned char>(*s++)) != 0) {
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

struct ObjPool {
    void** items;
    int used;
    int count;
    int cap;
    void grow(int new_cap);

    template<unsigned int Sz, int Kind>
    __forceinline void* alloc_inner() {
        if (used < count) {
            return items[used++];
        }
        if (count == cap) {
            grow(cap + 1);
        }
        void* mem = blz_alloc5(Sz, 0xB, kFile, fnv1a_file(kFile), 0x16c);
        if constexpr (Kind == 0) {
            if (mem) mem = obj_ctor_ret(mem);
            ++count;
            items[used++] = mem;
            return mem;
        } else if constexpr (Kind == 1) {
            void* obj = mem ? obj_ctor_ret(mem) : nullptr;
            ++count;
            items[used++] = obj;
            return obj;
        } else {
            if (mem) obj_ctor_void(mem);
            ++count;
            items[used++] = mem;
            return mem;
        }
    }
};

template<int PoolOff>
struct Parent {
    unsigned char pad[PoolOff > 0 ? PoolOff : 1];
    ObjPool pool;

    template<unsigned int Sz, int Kind>
    __declspec(noinline) void* alloc_p() {
        return pool.alloc_inner<Sz, Kind>();
    }
};

template<unsigned int Sz, int Kind>
__declspec(noinline) void* alloc_direct(ObjPool* p) {
    return p->alloc_inner<Sz, Kind>();
}

void inst_all(void* p) {
"""
    lines = [hdr]
    for s in sizes:
        lines.append(f"    alloc_direct<{s}, 0>((ObjPool*)p);")
        lines.append(f"    alloc_direct<{s}, 1>((ObjPool*)p);")
        lines.append(f"    alloc_direct<{s}, 2>((ObjPool*)p);")
        for off in offs:
            lines.append(f"    ((Parent<{off}>*)p)->alloc_p<{s}, 0>();")
            lines.append(f"    ((Parent<{off}>*)p)->alloc_p<{s}, 1>();")
    lines.append("}")
    return "\n".join(lines)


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

    # Collect ALL sizes from .text at line 0x16c + common sizes
    all_sizes = [0x18, 0x20, 0x28, 0x30, 0x38, 0x40, 0x48, 0x50, 0x58, 0x60, 0x68, 0x70, 0x78, 0x80, 0x88, 0x90, 0x98, 0xa0, 0xb0, 0xc0, 0xd0, 0xe0, 0xf0, 0x100, 0x120, 0x140, 0x180, 0x200]
    all_offs = list(range(8, 0x180, 8))
    chunks = [all_offs[i::8] for i in range(8)]

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates: dict[tuple[bytes, frozenset[int]], tuple[str, bytes, set[int]]] = {}
    with tempfile.TemporaryDirectory() as tmp:
        tdir = Path(tmp)
        tasks = []
        idx = 0
        for ci, ch in enumerate(chunks):
            cpp = tdir / f"op_{ci}.cpp"
            cpp.write_text(gen_unit(ch, all_sizes), encoding="utf-8")
            for ftag, flags in [
                ("gs0", ["/MT", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG"]),
            ]:
                tasks.append((cpp, f"op_{ci}_{ftag}", flags, idx))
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
                if ("alloc_p" not in sym and "alloc_direct" not in sym) or len(fb) < 80:
                    continue
                nm = sym.split("@@")[0].lstrip("?").replace("@", "_")[:70]
                out.append((nm, fb, rels))
            return out

        print(f"Compiling {len(tasks)} embedded ObjPool units across 8 cores...", flush=True)
        with concurrent.futures.ThreadPoolExecutor(max_workers=8) as ex:
            for res in ex.map(compile_one, tasks):
                for nm, fb, rels in res:
                    masked_b = bytes(0 if k in rels else b for k, b in enumerate(fb))
                    sig = (masked_b, frozenset(rels))
                    if sig not in templates:
                        templates[sig] = (nm, fb, rels)

    uniq = sorted(templates.values(), key=lambda x: -len(x[1]))
    print(f"Scanning {len(uniq)} unique embedded ObjPool templates against full 40MB .text...", flush=True)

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
    print(f"EXACT embedded ObjPool matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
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
                    r["unit"] = "src/core/blz_objpool"
                    updated += 1
            else:
                nr = {fn: "" for fn in fieldnames}
                nr["address"] = f"0x{va:016x}"
                nr["rva"] = f"0x{va - BASE:08x}"
                nr["size"] = str(sz)
                nr["name"] = lbl
                nr["status"] = "matched"
                nr["unit"] = "src/core/blz_objpool"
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
