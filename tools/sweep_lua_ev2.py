#!/usr/bin/env python3
"""Bulk sweeper for 1-arg custom-push Lua Event Dispatchers (619B, 41544155415641574881ec08020000):
  ~77 functions (~47,663 bytes!) -> smashes past 10.00% double digits!
Compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import struct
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
OUT_PATH = ROOT / "src" / "game" / "lua_ev_dispatch2.cpp"
CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\HostX64\x64\cl.exe"

HEADER = r"""namespace wow {
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvVec {
    EvNode* data;
    unsigned long long count;
    template <unsigned long long Hash> void dispatch_pfn(const void* arg);
};
struct EvLuaGuard { unsigned char buf[0x190]; EvLuaGuard(EvVec* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire_v(EvVec* vec, EvNode* it);
extern void* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_void(void* L, unsigned long long hash, unsigned int flag, unsigned long long id);
extern int lua_push_custom(void* L, const void* arg);
extern void ev_pcall_wrap(void* L, int nargs, int nret);
extern void ev_set_frame(void* L, void* frame);
extern void ev_lua_hook(void* L);

struct EvLuaCtx {
    void* cur_frame;
    int depth;
    int locked;
    unsigned char pad[0x18];
    void* top_frame;
    int hook;
};
extern EvLuaCtx ev_ctx;

struct EvFrameScope {
    void* saved;
    void* L;
    __forceinline EvFrameScope(void* l, const EvListener* p) : saved(ev_ctx.cur_frame), L(l) {
        if (++ev_ctx.depth && !ev_ctx.locked) {
            void* frame = p->frame;
            ev_set_frame(L, frame);
            void* f2 = p->frame;
            ev_ctx.cur_frame = f2;
            if (f2 && !ev_ctx.top_frame) {
                ev_ctx.top_frame = f2;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
    }
    __forceinline ~EvFrameScope() {
        if (ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, saved);
            ev_ctx.cur_frame = saved;
            if (saved && !ev_ctx.top_frame) {
                ev_ctx.top_frame = saved;
                if (ev_ctx.hook) ev_lua_hook(L);
            }
        }
        if (--ev_ctx.depth <= 0) {
            ev_ctx.depth = 0;
            ev_ctx.top_frame = nullptr;
        }
    }
};

static __forceinline EvListener* ev_skip(EvListener* p, EvListener* end) {
    while (p != end && !p->flag) ++p;
    return p;
}

template <unsigned long long Hash>
void EvVec::dispatch_pfn(const void* arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_v(this, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(Hash, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int nret = ev_push_void(L, Hash, p->flag, it->id);
                    int nargs = lua_push_custom(L, arg);
                    ev_pcall_wrap(L, nargs, nret);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
"""


def find_movabs_imm(fb: bytes) -> int | None:
    # Look for movabs r15, imm64 (49 bf) or movabs r12..r15 / rbx / rsi / rdi in +0x40..+0x78
    for off in range(0x40, 0x76):
        if fb[off] in (0x48, 0x49) and 0xB8 <= fb[off + 1] <= 0xBF:
            return struct.unpack_from("<Q", fb, off + 2)[0]
    return None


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

    pfx = bytes.fromhex("41544155415641574881ec08020000")
    sz = 619
    cands = []
    seen = set()
    pos = 0
    while True:
        idx = blob.find(pfx, pos)
        if idx == -1 or idx + sz > len(blob):
            break
        va = base + idx
        if va % 16 == 0 and va not in seen and not is_m(va):
            fb = blob[idx : idx + sz]
            if fb[-1] == 0xC3:
                h = find_movabs_imm(fb)
                if h is not None:
                    cands.append((va, sz, fb, h))
                    seen.add(va)
        pos = idx + 1

    print(f"Found {len(cands)} candidates ({sum(c[1] for c in cands):,d} bytes)")
    unique_h = sorted({h for _, _, _, h in cands})
    lines = [HEADER]
    for h in unique_h:
        lines.append(f"template void EvVec::dispatch_pfn<0x{h:016x}ull>(const void*);")
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_ev_dispatch2.cpp"
        obj = Path(td) / "lua_ev_dispatch2.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        bat.write_text(
            f'@echo off\r\ncall "{vcvars}" >nul\r\n'
            f'"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_h = {}
    for sym, val in comp.items():
        cb, rels = val
        if len(cb) == 619:
            h = find_movabs_imm(cb)
            if h is not None:
                by_h[h] = val

    hits = []
    misses = []
    for va, sz, orig, h in cands:
        val = by_h.get(h)
        if val and sw_base.is_exact(val[0], val[1], orig):
            hits.append((va, sz, h))
        else:
            misses.append((hex(va), sz, hex(h)))

    print(f"Verified 100.0% EXACT: {len(hits)}/{len(cands)} ({sum(x[1] for x in hits):,d} bytes!!)")
    if misses:
        print(f"Misses ({len(misses)}):", misses[:10])

    if args.apply and hits:
        kept_h = sorted({h for _, _, h in hits})
        out_lines = [HEADER]
        for h in kept_h:
            out_lines.append(f"template void EvVec::dispatch_pfn<0x{h:016x}ull>(const void*);")
        out_lines.append("} // namespace wow\n")
        OUT_PATH.write_text("\n".join(out_lines), encoding="utf-8")

        hit_map = {va: sz for va, sz, _ in hits}
        existing = {int(r["address"], 16) for r in rows}
        hit_intervals = sorted((va, va + sz) for va, sz, _ in hits)
        hi_starts = [x[0] for x in hit_intervals]
        def overlaps_hit(a, b_end):
            i = bisect.bisect_right(hi_starts, a) - 1
            if i >= 0 and hit_intervals[i][0] <= a < hit_intervals[i][1]:
                return True
            if i + 1 < len(hit_intervals) and a < hit_intervals[i + 1][0] < b_end:
                return True
            return False

        new_rows = []
        for r in rows:
            a = int(r["address"], 16)
            sz_r = int(r["size"])
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"lua_ev_pfn_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lua_ev_dispatch2.cpp"
                new_rows.append(r)
            elif r["status"] != "matched" and overlaps_hit(a, a + sz_r):
                continue
            else:
                new_rows.append(r)
        for a, sz_h in sorted(hit_map.items()):
            if a not in existing:
                new_rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz_h),
                    "name": f"lua_ev_pfn_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lua_ev_dispatch2.cpp",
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
