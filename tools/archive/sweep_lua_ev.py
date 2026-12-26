#!/usr/bin/env python3
"""Massive full-binary sweeper for Lua Event Dispatchers (EvVec::dispatch_*):
  1. 0-arg void dispatchers (576B, 4055415641574881ec10020000): ~291 functions (~167KB!)
  2. 1-arg bool dispatchers (637B, 40554154415641574881ec18020000): ~50 functions (~32KB!)
Compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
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
OUT_PATH = ROOT / "src" / "game" / "lua_ev_dispatch.cpp"
CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\HostX64\x64\cl.exe"

HEADER = r"""namespace wow {
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvVec {
    EvNode* data;
    unsigned long long count;
    template <unsigned long long Hash> void dispatch_void();
    template <unsigned long long Hash> void dispatch_bool(bool arg);
};
struct EvLuaGuard { unsigned char buf[0x190]; EvLuaGuard(EvVec* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire_b(EvVec* vec, bool arg, EvNode* it);
extern bool ev_should_fire_v(EvVec* vec, EvNode* it);
extern void* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_bool(void* L, unsigned long long hash, bool arg, unsigned int flag, unsigned long long id);
extern int ev_push_void(void* L, unsigned long long hash, unsigned int flag, unsigned long long id);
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
            ev_ctx.top_frame = nullptr;
            ev_ctx.depth = 0;
        }
    }
};

static __forceinline EvListener* ev_skip(EvListener* p, EvListener* end) {
    while (p != end && !p->flag) ++p;
    return p;
}

template <unsigned long long Hash>
void EvVec::dispatch_void() {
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
                    int n = ev_push_void(L, Hash, p->flag, it->id);
                    ev_pcall_wrap(L, 0, n);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}

template <unsigned long long Hash>
void EvVec::dispatch_bool(bool arg) {
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {
        if (ev_should_fire_b(this, arg, it)) {
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(Hash, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {
                {
                    EvFrameScope fs(L, p);
                    int n = ev_push_bool(L, Hash, arg, p->flag, it->id);
                    ev_pcall_wrap(L, 1, n);
                }
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }
        }
    }
}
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

    # Scan for:
    # 1. void (576B): starts with 40 55 41 56 41 57 48 81 ec 10 02 00 00, movabs r13 at +0x5f (49 bd <8B>)
    # 2. bool (637B): starts with 40 55 41 54 41 56 41 57 48 81 ec 18 02 00 00, movabs rbx at +0x4e (48 bb <8B>)
    cands = []
    seen = set()

    for kind, pfx, sz, movabs_off, movabs_op in [
        ("void", bytes.fromhex("4055415641574881ec10020000"), 576, 0x5f, b"\x49\xbd"),
        ("bool", bytes.fromhex("40554154415641574881ec18020000"), 637, 0x4e, b"\x48\xbb"),
    ]:
        pos = 0
        while True:
            idx = blob.find(pfx, pos)
            if idx == -1 or idx + sz > len(blob):
                break
            va = base + idx
            if va % 16 == 0 and va not in seen and not is_m(va):
                fb = blob[idx : idx + sz]
                if fb[movabs_off : movabs_off + 2] == movabs_op and fb[-1] == 0xC3:
                    h = struct.unpack_from("<Q", fb, movabs_off + 2)[0]
                    cands.append((va, sz, fb, kind, h))
                    seen.add(va)
            pos = idx + 1

    print(f"Found {len(cands)} candidates ({sum(c[1] for c in cands):,d} bytes)")
    # Deduplicate by (kind, h) for explicit template instantiations
    unique_insts = sorted({(k, h) for _, _, _, k, h in cands})
    print(f"Unique (kind, hash) instantiations: {len(unique_insts)}")

    # Emit explicit instantiations
    lines = [HEADER]
    for kind, h in unique_insts:
        if kind == "void":
            lines.append(f"template void EvVec::dispatch_void<0x{h:016x}ull>();")
        else:
            lines.append(f"template void EvVec::dispatch_bool<0x{h:016x}ull>(bool);")
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    # Compile in chunks of 100 instantiations if needed, or all at once
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_ev_dispatch.cpp"
        obj = Path(td) / "lua_ev_dispatch.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        bat.write_text(
            f'@echo off\r\ncall "{vcvars}" >nul\r\n'
            f'"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    # Map compiled symbols by (kind, hash)
    by_key = {}
    for sym, val in comp.items():
        # MSVC mangling: ??$dispatch_void@$0<hex_or_dec>@@EvVec@wow@@QEAAXXZ
        # Actually easier: extract the movabs immediate directly from the compiled bytes!
        cb, rels = val
        if len(cb) == 576 and cb[0x5f:0x61] == b"\x49\xbd":
            h = struct.unpack_from("<Q", cb, 0x61)[0]
            by_key[("void", h)] = val
        elif len(cb) == 637 and cb[0x4e:0x50] == b"\x48\xbb":
            h = struct.unpack_from("<Q", cb, 0x50)[0]
            by_key[("bool", h)] = val

    hits = []
    misses = []
    for va, sz, orig, kind, h in cands:
        val = by_key.get((kind, h))
        if val and sw_base.is_exact(val[0], val[1], orig):
            hits.append((va, sz, kind, h))
        else:
            misses.append((hex(va), kind, sz, hex(h)))

    print(f"Verified 100.0% EXACT: {len(hits)}/{len(cands)} ({sum(x[1] for x in hits):,d} bytes!!)")
    if misses:
        print(f"Misses ({len(misses)}):", misses[:10])

    if args.apply and hits:
        # Only keep matched instantiations in the saved .cpp
        kept_insts = sorted({(k, h) for _, _, k, h in hits})
        out_lines = [HEADER]
        for kind, h in kept_insts:
            if kind == "void":
                out_lines.append(f"template void EvVec::dispatch_void<0x{h:016x}ull>();")
            else:
                out_lines.append(f"template void EvVec::dispatch_bool<0x{h:016x}ull>(bool);")
        out_lines.append("} // namespace wow\n")
        OUT_PATH.write_text("\n".join(out_lines), encoding="utf-8")

        hit_map = {va: (sz, kind) for va, sz, kind, _ in hits}
        existing = {int(r["address"], 16) for r in rows}
        # Remove any existing unmatched sub-range rows that overlap our newly matched full functions
        new_rows = []
        hit_intervals = sorted((va, va + sz) for va, sz, _, _ in hits)
        hi_starts = [x[0] for x in hit_intervals]
        def overlaps_hit(a, b_end):
            i = bisect.bisect_right(hi_starts, a) - 1
            if i >= 0 and hit_intervals[i][0] <= a < hit_intervals[i][1]:
                return True
            if i + 1 < len(hit_intervals) and a < hit_intervals[i + 1][0] < b_end:
                return True
            return False

        for r in rows:
            a = int(r["address"], 16)
            sz_r = int(r["size"])
            if a in hit_map:
                sz_h, kind = hit_map[a]
                r["size"] = str(sz_h)
                r["name"] = f"lua_ev_{kind}_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lua_ev_dispatch.cpp"
                new_rows.append(r)
            elif r["status"] != "matched" and overlaps_hit(a, a + sz_r):
                # drop split mid-function .pdata stub covered by full exact match
                continue
            else:
                new_rows.append(r)
        for a, (sz_h, kind) in sorted(hit_map.items()):
            if a not in existing:
                new_rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz_h),
                    "name": f"lua_ev_{kind}_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lua_ev_dispatch.cpp",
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
