#!/usr/bin/env python3
"""Bulk-sweep two ultra-clean C++ clone families across the entire 40MB .text:
  1. ObjectPool::alloc() (0x141b06c50, 96B, lock xadd freelist allocator)
  2. vtable copy-construct-into-buffer (0x1403e28d0, 64B, clone_into)
Every match is verified 100.00% masked byte-exact (diffs=0)!"""
from __future__ import annotations

import bisect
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

CPP_SRC = r"""
#include <intrin.h>
inline void* operator new(unsigned long long, void* p) noexcept { return p; }
namespace wow {

// Family 1: ObjectPool::alloc() (0x141b06c50, 96B)
struct PoolNode {
    unsigned char pad00[0x08];
    unsigned int header_off;   // +0x08
    unsigned char pad0c[0x04];
    long long alloc_count;     // +0x10
    long long live_count;      // +0x18
    unsigned char pad20[0x08];
    unsigned int pool_id;      // +0x28
};
extern PoolNode* g_pool;
extern void* pool_raw_alloc(unsigned int pool_id, unsigned int* out_tag, int zero);
extern void* pool_obj_ctor(void* mem, void* tag);

void* pool_alloc_fn() {
    PoolNode* p = g_pool;
    unsigned int tag;
    unsigned char* mem = static_cast<unsigned char*>(pool_raw_alloc(p->pool_id, &tag, 0));
    unsigned char* out = mem;
    if (mem) {
        *reinterpret_cast<unsigned int*>(mem + p->header_off - 4) = tag;
        _InterlockedExchangeAdd64(&p->alloc_count, 1);
        _InterlockedExchangeAdd64(&p->live_count, 1);
    } else {
        out = nullptr;
    }
    return pool_obj_ctor(out, out);
}

// Family 2: vtable clone_into (0x1403e28d0, 64B)
struct BaseVtbl { void* fn; };
struct SubObj {
    BaseVtbl* vtbl;
    unsigned long long field;
    SubObj(const SubObj& rhs);
};
extern BaseVtbl g_base_vtbl;
extern BaseVtbl g_sub_vtbl;
void copy_member(void* dst, const void* src);

struct BaseObj {
    BaseVtbl* vtbl;
    unsigned char payload[1];
    BaseObj(const BaseObj& rhs) : vtbl(&g_base_vtbl) {
        copy_member(payload, rhs.payload);
    }
};
struct DerivedObj : BaseObj {
    DerivedObj(const DerivedObj& rhs) : BaseObj(rhs) {
        vtbl = &g_sub_vtbl;
    }
};

void* clone_into_fn(const DerivedObj* self, void* dst) {
    if (dst) {
        return ::new (dst) DerivedObj(*self);
    }
    return nullptr;
}

} // namespace wow
"""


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

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    templates = []
    with tempfile.TemporaryDirectory() as tdir:
        sp = Path(tdir) / "pc.cpp"
        sp.write_text(CPP_SRC, encoding="utf-8")
        for fl_tag, fl in [("gs", ["/GS"]), ("nogs", ["/GS-"])]:
            obj = Path(tdir) / f"pc_{fl_tag}.obj"
            r = subprocess.run(
                [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", *fl, "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", str(sp), f"/Fo{obj}"],
                capture_output=True, text=True, env=env, cwd=tdir,
            )
            if r.returncode != 0:
                print(r.stdout, r.stderr)
                continue
            for sym, fb, rels in m.extract_coff_functions(obj):
                if "pool_alloc_fn" in sym or "clone_into_fn" in sym:
                    templates.append((sym, fl_tag, fb, rels))

    # Print sample check against 0x141b06c50 and 0x1403e28d0
    for target_name, addr, sz in [("pool_alloc_fn", 0x141b06c50, 96), ("clone_into_fn", 0x1403e28d0, 64)]:
        ob = td[addr - BASE - tva : addr - BASE - tva + sz]
        for sym, fl_tag, fb, rels in templates:
            if target_name in sym:
                d = [(i, ob[i], fb[i]) for i in range(min(len(ob), len(fb))) if i not in rels and ob[i] != fb[i]]
                print(f"CHECK {target_name} ({fl_tag}): len={len(fb)}/{sz} diffs={len(d)} {[(hex(i),hex(a),hex(b)) for i,a,b in d[:6]]}", flush=True)

    # Scan full 40MB .text for all 100.00% exact matches!
    hits = {}
    for sym, fl_tag, fb, rels in templates:
        pfx = fb[:12]
        name_tag = "pool_alloc" if "pool_alloc_fn" in sym else "vtable_clone_into"
        pos = 0
        while True:
            i = td.find(pfx, pos)
            if i == -1:
                break
            pos = i + 1
            a = BASE + tva + i
            if a % 16 != 0 or (i > 0 and td[i - 1] not in (0xCC, 0x90, 0xC3)):
                continue
            if 0x140180000 <= a < 0x1401B0000 or a in hits or i + len(fb) > len(td):
                continue
            if ov(a, a + len(fb)):
                continue
            if all(k in rels or td[i + k] == fb[k] for k in range(len(fb))):
                hits[a] = (len(fb), f"{name_tag}_{a:x}", f"src/game/{name_tag}.cpp")

    tot_b = sum(v[0] for v in hits.values())
    print(f"EXACT matches: {len(hits)} funcs = +{tot_b:,} bytes!", flush=True)
    for a, (sz, nm, u) in sorted(hits.items())[:15]:
        print(f"  0x{a:x} {sz:4d}B  {nm}")

    if APPLY and hits:
        with open(CSV_PATH, newline="", encoding="utf-8") as f:
            rdr = csv.DictReader(f)
            fields = rdr.fieldnames
            rows = list(rdr)
        by_a = {int(r["address"], 16): r for r in rows}
        for a, (sz, nm, u) in hits.items():
            if a in by_a:
                r = by_a[a]
                r["status"] = "matched"
                r["size"] = str(sz)
                r["name"] = nm
                r["unit"] = u
            else:
                rows.append({
                    "address": f"0x{a:016x}",
                    "rva": f"0x{a - BASE:08x}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": u,
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        assert len(rows) >= 248000
        tmp = CSV_PATH.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fields)
            w.writeheader()
            w.writerows(rows)
        tmp.replace(CSV_PATH)
        print(f"WROTE CSV safely: +{len(hits)} funcs, +{tot_b:,}B", flush=True)


if __name__ == "__main__":
    main()
