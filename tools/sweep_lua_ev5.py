#!/usr/bin/env python3
"""Bulk sweeper for remaining bool0 + multi-arg Lua Event Dispatchers (729B..1050B)
as EvVec member functions (`void EvVec::lua_ev5_N(bool arg0, const char* arg)`).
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
OUT_PATH = ROOT / "src" / "game" / "lua_ev_dispatch5.cpp"


def parse_bool_multi(md, fb: bytes, va: int):
    insns = list(md.disasm(fb, va))
    arg_reg = None
    for ins in insns[:16]:
        if ins.mnemonic == "mov" and ins.op_str.endswith(", r8"):
            arg_reg = ins.op_str.split(",")[0].strip()
            break
    if not arg_reg:
        return None

    ev_hash = None
    for ins in insns[:45]:
        if ins.mnemonic == "movabs":
            ev_hash = int(ins.op_str.split(", ")[1], 16)
            break
    if ev_hash is None:
        return None

    i_first_chk = None
    i_end = None
    for idx, ins in enumerate(insns):
        if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
            tgt = int(ins.op_str, 16)
            if tgt == ev3.LUA_CHECKSTACK and i_first_chk is None:
                i_first_chk = idx
            elif tgt == ev3.EV_PCALL_WRAP and i_first_chk is not None:
                i_end = idx
                break
    if i_first_chk is None or i_end is None:
        return None

    fields = []
    i = i_first_chk
    while i < i_end:
        ins = insns[i]
        if ins.mnemonic == "call" and ins.op_str.startswith("0x") and int(ins.op_str, 16) == ev3.LUA_CHECKSTACK:
            jne_tgt = None
            for k in range(i + 1, min(i + 8, i_end)):
                if insns[k].mnemonic == "jne":
                    jne_tgt = int(insns[k].op_str, 16)
                    break
            if jne_tgt is None:
                return None
            j = None
            for k in range(i + 1, i_end):
                if insns[k].address == jne_tgt:
                    j = k
                    break
            if j is None:
                return None
            push_insns = []
            k = j
            while k < i_end and insns[k].mnemonic != "call":
                push_insns.append(insns[k])
                k += 1
            if k >= i_end:
                return None
            ftype = None
            foff = None
            mnems = [x.mnemonic for x in push_insns]
            ops = [x.op_str for x in push_insns]
            if len(push_insns) == 1 and mnems[0] == "mov" and ops[0] == f"rdx, {arg_reg}":
                ftype, foff = "obj", 0
            elif len(push_insns) == 1 and mnems[0] == "lea" and ops[0].startswith("rdx, "):
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "obj", off
            elif len(push_insns) == 1 and mnems[0] == "mov" and ops[0].startswith("rdx, qword ptr"):
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "str", off
            elif len(push_insns) == 1 and mnems[0] == "movzx" and ops[0].startswith("edx, byte ptr"):
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "bool", off
            elif len(push_insns) == 1 and mnems[0] == "mov" and ops[0].startswith("edx, dword ptr"):
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "i32_dir", off
            elif len(push_insns) == 2 and mnems == ["movd", "cvtdq2pd"]:
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "i32", off
            elif len(push_insns) == 2 and mnems == ["mov", "cvtsi2sd"] and ops[0].startswith("eax, dword ptr"):
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "u32", off
            elif len(push_insns) == 3 and mnems[0] == "xorps" and mnems[1] == "mov" and mnems[2] == "cvtsi2sd":
                off = ev3.parse_offset(ops[1], arg_reg)
                if off is not None:
                    ftype, foff = "u32", off
            elif len(push_insns) == 1 and mnems[0] == "cvtss2sd":
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "f32", off
            elif len(push_insns) == 2 and mnems == ["xorps", "cvtss2sd"]:
                off = ev3.parse_offset(ops[1], arg_reg)
                if off is not None:
                    ftype, foff = "f32", off
            elif len(push_insns) == 1 and mnems[0] == "movsd":
                off = ev3.parse_offset(ops[0], arg_reg)
                if off is not None:
                    ftype, foff = "f64", off
            if ftype is None:
                return None
            fields.append((ftype, foff))
            i = k + 1
            continue
        i += 1
    if not fields:
        return None
    return (ev_hash, tuple(fields))


def emit_member(idx: int, spec, zero_init: bool) -> str:
    ev_hash, fields = spec
    sfx = "b" if zero_init else "a"
    fn = f"lua_ev5{sfx}_{idx}"
    push_lines = []
    if zero_init:
        push_lines.append("                    int n = 1;")
    for k, (ft, off) in enumerate(fields):
        if ft == "bool": call = f"push_bool(L, (const bool*)(arg + {off}))"
        elif ft == "i32": call = f"push_i32(L, (const int*)(arg + {off}))"
        elif ft == "u32": call = f"push_u32(L, (const unsigned int*)(arg + {off}))"
        elif ft == "f32": call = f"push_f32(L, (const float*)(arg + {off}))"
        elif ft == "f64": call = f"push_f64(L, (const double*)(arg + {off}))"
        elif ft == "str": call = f"push_str(L, (const char* const*)(arg + {off}))"
        elif ft == "obj": call = f"push_obj(L, arg + {off})"
        elif ft == "i32_dir": call = f"push_i32_dir(L, (const int*)(arg + {off}))"
        else: raise ValueError(ft)
        if not zero_init and k == 0:
            push_lines.append(f"                    int n = 1 + {call};")
        else:
            push_lines.append(f"                    n += {call};")
    body_push = "\n".join(push_lines)
    return f"""void EvVec::{fn}(bool arg0, const char* arg) {{
    EvLuaGuard guard(this);
    EvNode* end = data + count;
    for (EvNode* it = data; it != end; ++it) {{
        if (ev_should_fire_b(this, arg0, it)) {{
            void* L = ev_get_lua_state();
            EvListener items[3];
            ev_get_listeners(it->id, items, 0x1a);
            EvScope ev(0x{ev_hash:016x}ull, it->id);
            EvListener* p = ev_skip(items, items + 3);
            while (p != items + 3) {{
                {{
                    EvFrameScope fs(L, p);
                    int nret = ev_push_bool(L, 0x{ev_hash:016x}ull, arg0, p->flag, it->id);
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
    mr = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [x[0] for x in mr]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and mr[i][0] <= a < mr[i][1]

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    seen = set()

    # Scan ALL calls to EV_GUARD_DTOR preceded by movzx ..., dl (bool0!)
    for pfx in [
        bytes.fromhex("48894c24085356415441554157"),
        bytes.fromhex("48894c240853415441554156"),
        bytes.fromhex("48894c2408535641554157"),
        bytes.fromhex("4c894424188854241048894c2408"),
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
                        # Find ret, then include any cold tail block up to 0xCC padding
                        ret_end = None
                        for ins in md.disasm(blob[i2 + 5 : i2 + 48], base + i2 + 5):
                            if ins.mnemonic == "ret":
                                ret_end = (ins.address + 1) - base
                                break
                        if ret_end is not None:
                            e = ret_end
                            while e < len(blob) and e < ret_end + 32 and blob[e] != 0xCC:
                                # Stop if we hit a 16-byte aligned next function start right after ret
                                if e == ret_end and (base + e) % 16 == 0:
                                    break
                                e += 1
                            end = e
                        break
                    p2 = i2 + 1
                if end is not None:
                    sz = end - idx
                    fb = blob[idx:end]
                    spec = parse_bool_multi(md, fb, va)
                    if spec is not None:
                        cands.append((va, sz, fb, spec))
                        seen.add(va)
            pos = idx + 1

    # Also scan ALL void + multi-arg prologues with cold-tail after ret!
    void_cands = []
    for pfx in [
        bytes.fromhex("48894c240853415441554157"),
        bytes.fromhex("48894c240853564154415548"),
        bytes.fromhex("48894c240853564155415748"),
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
                        ret_end = None
                        for ins in md.disasm(blob[i2 + 5 : i2 + 48], base + i2 + 5):
                            if ins.mnemonic == "ret":
                                ret_end = (ins.address + 1) - base
                                break
                        if ret_end is not None:
                            e = ret_end
                            while e < len(blob) and e < ret_end + 32 and blob[e] != 0xCC:
                                if e == ret_end and (base + e) % 16 == 0:
                                    break
                                e += 1
                            if e > ret_end:  # only cold-tail ones!
                                end = e
                        break
                    p2 = i2 + 1
                if end is not None:
                    sz = end - idx
                    fb = blob[idx:end]
                    spec = ev3.parse_func(md, fb, va, False)
                    if spec is not None:
                        void_cands.append((va, sz, fb, spec))
                        seen.add(va)
            pos = idx + 1
    print(f"Found {len(void_cands)} cold-tail void+multi-arg candidates ({sum(c[1] for c in void_cands):,d} bytes)")

    print(f"Parsed {len(cands)} bool0+multi-arg candidates ({sum(c[1] for c in cands):,d} bytes)")
    import sweep_lua_ev4 as ev4
    all_cands = [("bool", va, sz, fb, sp) for va, sz, fb, sp in cands] + [
        ("void", va, sz, fb, sp) for va, sz, fb, sp in void_cands
    ]
    if not all_cands:
        return

    decls = "\n".join(
        f"    void lua_ev5a_{i}(bool arg0, const char* arg);\n    void lua_ev5b_{i}(bool arg0, const char* arg);"
        for i, (kind, _, _, _, _) in enumerate(all_cands) if kind == "bool"
    )
    hdr = ev3.HEADER.replace(
        "struct EvVec {\n    EvNode* data;\n    unsigned long long count;\n};",
        f"struct EvVec {{\n    EvNode* data;\n    unsigned long long count;\n{decls}\n}};",
    )
    lines = [hdr]
    for i, (kind, _, _, _, sp) in enumerate(all_cands):
        if kind == "bool":
            lines.append(emit_member(i, sp, False))
            lines.append(emit_member(i, sp, True))
        else:
            lines.append(ev3.emit_func(i, sp).replace(f"lua_ev3_{i}", f"lua_ev5a_{i}"))
            lines.append(ev4.emit_func_v4(i, sp).replace(f"lua_ev4_{i}", f"lua_ev5b_{i}"))
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_ev_dispatch5.cpp"
        obj = Path(td) / "lua_ev_dispatch5.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        bat.write_text(
            f'@echo off\r\ncall "{vcvars}" >nul\r\n'
            f'"{ev3.CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_key = {}
    for sym, val in comp.items():
        m = re.search(r"lua_ev5([ab])_(\d+)", sym)
        if m:
            by_key[(m.group(1), int(m.group(2)))] = val

    hits = []
    for i, (kind, va, sz, orig, sp) in enumerate(all_cands):
        for v in ("a", "b"):
            val = by_key.get((v, i))
            if val and sw_base.is_exact(val[0], val[1], orig):
                hits.append((i, kind, va, sz, sp, v))
                break

    print(f"Verified 100.0% EXACT: {len(hits)}/{len(all_cands)} ({sum(x[3] for x in hits):,d} bytes!!)")

    if args.apply and hits:
        kept_decls = "\n".join(
            f"    void lua_ev5_{k}(bool arg0, const char* arg);"
            for k, (_, kind, _, _, _, _) in enumerate(hits) if kind == "bool"
        )
        out_hdr = ev3.HEADER.replace(
            "struct EvVec {\n    EvNode* data;\n    unsigned long long count;\n};",
            f"struct EvVec {{\n    EvNode* data;\n    unsigned long long count;\n{kept_decls}\n}};",
        )
        out_lines = [out_hdr]
        for k, (_, kind, _, _, sp, v) in enumerate(hits):
            if kind == "bool":
                out_lines.append(emit_member(k, sp, v == "b").replace(f"lua_ev5{v}_{k}", f"lua_ev5_{k}"))
            elif v == "a":
                out_lines.append(ev3.emit_func(k, sp).replace(f"lua_ev3_{k}", f"lua_ev5_{k}"))
            else:
                out_lines.append(ev4.emit_func_v4(k, sp).replace(f"lua_ev4_{k}", f"lua_ev5_{k}"))
        out_lines.append("} // namespace wow\n")
        OUT_PATH.write_text("\n".join(out_lines), encoding="utf-8")

        hit_map = {va: sz for _, _, va, sz, _, _ in hits}
        existing = {int(r["address"], 16) for r in rows}
        hit_intervals = sorted((va, va + sz) for _, _, va, sz, _, _ in hits)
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
                r["name"] = f"lua_ev_bmulti_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/lua_ev_dispatch5.cpp"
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
                    "name": f"lua_ev_bmulti_{a:x}",
                    "status": "matched",
                    "unit": "src/game/lua_ev_dispatch5.cpp",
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
