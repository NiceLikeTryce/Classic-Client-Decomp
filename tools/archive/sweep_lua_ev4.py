#!/usr/bin/env python3
"""Bulk sweeper for remaining multi-arg Lua Event Dispatchers (3..8 args, `int n = 0; n += ...;`):
  Unlocks the 36+ zero-delta 3..8-arg functions (~28KB+) plus bool0+multi-arg & custom-push combos!
Compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base
import sweep_lua_ev3 as ev3

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "lua_ev_dispatch4.cpp"


def emit_func_v4(idx: int, spec) -> str:
    has_bool0, ev_hash, fields = spec
    fn = f"lua_ev4_{idx}"
    sig = f"void {fn}(EvVec* self, bool arg0, const char* arg)" if has_bool0 else f"void {fn}(EvVec* self, const char* arg)"
    sf = "ev_should_fire_b(self, arg0, it)" if has_bool0 else "ev_should_fire_v(self, it)"
    ep = f"ev_push_bool(L, 0x{ev_hash:016x}ull, arg0, p->flag, it->id)" if has_bool0 else f"ev_push_void(L, 0x{ev_hash:016x}ull, p->flag, it->id)"
    push_lines = [f"                    int n = {1 if has_bool0 else 0};"]
    for ft, off in fields:
        if ft == "bool":
            call = f"push_bool(L, (const bool*)(arg + {off}))"
        elif ft == "i32":
            call = f"push_i32(L, (const int*)(arg + {off}))"
        elif ft == "u32":
            call = f"push_u32(L, (const unsigned int*)(arg + {off}))"
        elif ft == "f32":
            call = f"push_f32(L, (const float*)(arg + {off}))"
        elif ft == "f64":
            call = f"push_f64(L, (const double*)(arg + {off}))"
        elif ft == "str":
            call = f"push_str(L, (const char* const*)(arg + {off}))"
        elif ft == "obj":
            call = f"push_obj(L, arg + {off})"
        elif ft == "i32_dir":
            call = f"push_i32_dir(L, (const int*)(arg + {off}))"
        elif ft == "u8_num":
            call = f"push_u8_num(L, (const unsigned char*)(arg + {off}))"
        else:
            raise ValueError(ft)
        push_lines.append(f"                    n += {call};")
    body_push = "\n".join(push_lines)
    return f"""{sig} {{
    EvLuaGuard guard(self);
    EvNode* end = self->data + self->count;
    for (EvNode* it = self->data; it != end; ++it) {{
        if ({sf}) {{
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x{ev_hash:016x}ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {{
                {{
                    EvFrameScope fs(L, p);
                    int nret = {ep};
{body_push}
                    ev_pcall_wrap(L, n, nret);
                }}
                ++p;
                while (p != items + 3 && !p->flag) ++p;
            }}
        }}
    }}
}}"""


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

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    seen = set()

    for has_bool0, pfx in [
        (False, bytes.fromhex("48894c240853415441554157")),
        (False, bytes.fromhex("48894c240853564154415548")),
        (False, bytes.fromhex("48894c240853564155415748")),
        (True,  bytes.fromhex("48894c24085356415441554157")),
        (True,  bytes.fromhex("48894c240853415441554156")),
    ]:
        pos = 0
        while True:
            idx = blob.find(pfx, pos)
            if idx == -1 or idx + 1600 > len(blob):
                break
            va = base + idx
            if va % 16 == 0 and va not in seen and not is_m(va):
                p2 = idx + 0x100
                lim = min(len(blob), idx + 1600)
                end = None
                while p2 < lim:
                    i2 = blob.find(b"\xe8", p2, lim)
                    if i2 == -1:
                        break
                    r2 = int.from_bytes(blob[i2 + 1 : i2 + 5], "little", signed=True)
                    if base + i2 + 5 + r2 == ev3.EV_GUARD_DTOR:
                        for ins in md.disasm(blob[i2 + 5 : i2 + 32], base + i2 + 5):
                            if ins.mnemonic == "ret":
                                end = (ins.address + 1) - base
                                break
                        break
                    p2 = i2 + 1
                if end is not None:
                    sz = end - idx
                    fb = blob[idx:end]
                    spec = ev3.parse_func(md, fb, va, has_bool0)
                    if spec is not None:
                        cands.append((va, sz, fb, spec))
                        seen.add(va)
            pos = idx + 1

    print(f"Parsed {len(cands)} remaining multi-arg candidates ({sum(c[1] for c in cands):,d} bytes)")
    if not cands:
        return

    lines = [ev3.HEADER]
    for i, (_, _, _, sp) in enumerate(cands):
        lines.append(emit_func_v4(i, sp))
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_ev_dispatch4.cpp"
        obj = Path(td) / "lua_ev_dispatch4.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        bat.write_text(
            f'@echo off\r\ncall "{vcvars}" >nul\r\n'
            f'"{ev3.CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_idx = {}
    for sym, val in comp.items():
        m = re.search(r"lua_ev4_(\d+)", sym)
        if m:
            by_idx[int(m.group(1))] = val

    hits = []
    misses = []
    for i, (va, sz, orig, sp) in enumerate(cands):
        val = by_idx.get(i)
        if val and sw_base.is_exact(val[0], val[1], orig):
            hits.append((i, va, sz, sp))
        else:
            clen = len(val[0]) if val else -1
            misses.append((hex(va), sz, clen, clen - sz, sp[2]))

    print(f"Verified 100.0% EXACT: {len(hits)}/{len(cands)} ({sum(x[2] for x in hits):,d} bytes!!)")
    if misses:
        print(f"Misses ({len(misses)}):")
        for x in misses[:8]:
            print(" ", x)

    if args.apply and hits:
        out_lines = [ev3.HEADER]
        for k, (_, _, _, sp) in enumerate(hits):
            out_lines.append(emit_func_v4(k, sp))
        out_lines.append("} // namespace wow\n")
        OUT_PATH.write_text("\n".join(out_lines), encoding="utf-8")

        hit_map = {va: sz for _, va, sz, _ in hits}
        existing = {int(r["address"], 16) for r in rows}
        hit_intervals = sorted((va, va + sz) for _, va, sz, _ in hits)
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
                r["size"] = str(hit_map[a])
                r["name"] = f"lua_ev_multi4_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lua_ev_dispatch4.cpp"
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
                    "name": f"lua_ev_multi4_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lua_ev_dispatch4.cpp",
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
