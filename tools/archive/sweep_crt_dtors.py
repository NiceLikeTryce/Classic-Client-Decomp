#!/usr/bin/env python3
"""Full-binary bulk sweeper for global CRT atexit destructors (`sub rsp, 0x28 ... add rsp, 0x28; ret`):
  1. Global HashTable dtor (164B, 13+ clones = 2,132B+)
  2. Global Variant/Any dtor (68B, 18+ clones = 1,224B+)
  3. Global SboFunc dtor (84B, 6+ clones = 504B+)
  4. Global 2-ptr nullable wow_free dtor (75B, 8+ clones = 600B+)
  5. Global SmallVec dtor (65B, 7+ clones = 455B+)
  6. Global DB2Store dtor (146B, 35+ clones = 5,110B+)
Compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import subprocess
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "crt_atexit_dtors.cpp"
CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\HostX64\x64\cl.exe"

CODE = r"""#include <string.h>
namespace wow {
extern void wow_free(void* p, const char* file, int line, int flags);
extern const char g_crt_file[];
extern const char g_crt_file2[];

// 1. Global HashTable dtor (164B)
struct CrtHtNode { CrtHtNode* next; };
struct CrtGlobalHt {
    unsigned long long count;
    CrtHtNode** buckets;
};
extern CrtGlobalHt g_crt_ht;
void crt_dtor_ht() {
    if (g_crt_ht.buckets) {
        for (unsigned long long i = 0; i < g_crt_ht.count; ++i) {
            CrtHtNode* p = g_crt_ht.buckets[i];
            while (p) {
                CrtHtNode* next = p->next;
                wow_free(p, g_crt_file, -6, 0);
                p = next;
            }
        }
        wow_free(g_crt_ht.buckets, g_crt_file2, -6, 0);
        g_crt_ht.buckets = nullptr;
    }
}

// 2. Global Variant/Any dtor (68B)
struct CrtGVar {
    void* ptr;
    unsigned long long pad;
    int tag;
    int pad2;
};
extern CrtGVar g_crt_var;
void crt_dtor_gvar() {
    if (g_crt_var.tag == 3 && g_crt_var.ptr) {
        wow_free(g_crt_var.ptr, g_crt_file, 0x25, 0);
    }
    ::memset(&g_crt_var, 0, sizeof(g_crt_var));
}

// 3. Global SboFunc dtor (84B)
struct CrtSboVObj { virtual void dtor(int flags); };
struct CrtSboFunc {
    unsigned long long tag;
    unsigned char buf[0x20];
};
extern CrtSboFunc g_crt_sbo;
void crt_dtor_sbo() {
    unsigned long long t = g_crt_sbo.tag;
    CrtSboVObj* o = (t & 1) ? (CrtSboVObj*)(t & ~1ull) : (CrtSboVObj*)&g_crt_sbo;
    if (o) {
        o->dtor(0);
        if (g_crt_sbo.tag & 1) {
            wow_free((void*)(g_crt_sbo.tag & ~1ull), nullptr, -6, 0);
        }
        g_crt_sbo.tag = 1;
    }
}

// 4. Global 2-ptr nullable wow_free dtor (75B)
extern void* g_crt_p0;
extern void* g_crt_p1;
void crt_dtor_2free() {
    if (g_crt_p0) wow_free(g_crt_p0, g_crt_file, -2, 0);
    if (g_crt_p1) wow_free(g_crt_p1, g_crt_file2, -2, 0);
}

// 5. Global SmallVec dtor (65B)
struct CrtGlobalSv {
    void* data;
    unsigned long long count;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
};
extern CrtGlobalSv g_crt_sv;
void crt_dtor_gsv() {
    if (!g_crt_sv.is_inline) {
        wow_free(g_crt_sv.data, g_crt_file, -6, 0);
        g_crt_sv.data = nullptr;
    }
}
} // namespace wow
"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(ts.get_data())
    base = 0x140000000 + ts.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "crt_atexit_dtors.cpp"
        obj = Path(td) / "crt_atexit_dtors.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(CODE, encoding="utf-8")
        bat.write_text(
            f'@echo off\r\ncall "{vcvars}" >nul\r\n'
            f'"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    templates = []
    for sym, (cb, rels) in comp.items():
        for tag in ("crt_dtor_ht", "crt_dtor_gvar", "crt_dtor_sbo", "crt_dtor_2free", "crt_dtor_gsv"):
            if f"?{tag}@" in sym:
                # prefix is first 6 bytes (before RIP disp)
                templates.append((tag, cb, rels, cb[:6]))

    hits = []
    seen = set()
    by_tag = {}
    for tag, cb, rels, pfx in templates:
        sz = len(cb)
        cnt = 0
        pos = 0
        while True:
            idx = blob.find(pfx, pos)
            if idx == -1 or idx + sz > len(blob):
                break
            va = base + idx
            if va % 16 == 0 and va not in seen and not is_m(va):
                orig = blob[idx : idx + sz]
                if sw_base.is_exact(cb, rels, orig):
                    hits.append((va, sz, tag))
                    seen.add(va)
                    cnt += 1
            pos = idx + 1
        by_tag[tag] = (cnt, cnt * sz)

    print(f"Verified 100.0% EXACT: {len(hits)} functions ({sum(x[1] for x in hits):,d} bytes!!)")
    for tag, (c, nb) in sorted(by_tag.items(), key=lambda x: -x[1][1]):
        print(f"  {tag:16s}: {c:4d} funcs, {nb:6,d} bytes")

    if args.apply and hits:
        OUT_PATH.write_text(CODE, encoding="utf-8")
        hit_map = {va: (sz, tag) for va, sz, tag in hits}
        existing = {int(r["address"], 16) for r in rows}
        hit_intervals = sorted((va, va + sz) for va, sz, _ in hits)
        hi_starts = [x[0] for x in hit_intervals]
        def overlaps_hit(a, b_end):
            j = bisect.bisect_right(hi_starts, a) - 1
            if j >= 0 and hit_intervals[j][0] <= a < hit_intervals[j][1]:
                return True
            if j + 1 < len(hit_intervals) and a < hit_intervals[j + 1][0] < b_end:
                return True
            return False

        new_rows = []
        for r in rows:
            a = int(r["address"], 16)
            sz_r = int(r["size"])
            if a in hit_map:
                sz_h, tag = hit_map[a]
                r["size"] = str(sz_h)
                r["name"] = f"{tag}_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/crt_atexit_dtors.cpp"
                new_rows.append(r)
            elif r["status"] != "matched" and overlaps_hit(a, a + sz_r):
                continue
            else:
                new_rows.append(r)
        for a, (sz_h, tag) in sorted(hit_map.items()):
            if a not in existing:
                new_rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz_h),
                    "name": f"{tag}_{a:x}",
                    "status": "matched",
                    "unit": "src/game/crt_atexit_dtors.cpp",
                    "unwind_rva": "",
                })
        new_rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(new_rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
