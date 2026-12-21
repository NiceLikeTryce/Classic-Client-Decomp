#!/usr/bin/env python3
"""Bulk sweeper for Lua boolean/number/vec2 getters (push rbx; sub rsp, 0x20; xor edx, edx; mov rbx, rcx; call get_obj):
   - Pattern B1: lua_pushboolean(L, (obj[off] & mask) != 0); return 1;
   - Pattern B2: lua_pushboolean(L, obj[off] != 0 && (obj[off2] & mask) == 0); return 1;
   - Pattern B3: lua_pushboolean(L, obj[off] != 0); return 1;
   - Pattern B4: lua_pushboolean(L, (obj_u32[off] & mask) != 0); return 1;
"""
from __future__ import annotations

import csv
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        if va % 16 != 0:
            continue
        off = va - base
        if off < 0 or off + 80 >= len(data):
            continue
        b = data[off : off + 80]
        if b[:11] != b"\x40\x53\x48\x83\xec\x20\x33\xd2\x48\x8b\xd9":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 14 or ins[4].mnemonic != "call":
            continue
        nm = row["name"]
        # Find ret
        rets = [i for i in ins if i.mnemonic == "ret"]
        if not rets:
            continue
        tsz = (rets[0].address + rets[0].size) - va
        # Pattern B1: mov edx, 0; mov rcx, rbx; test byte ptr [rax+off], mask; setne dl; call 0x140590540; mov eax, 1; add rsp, 0x20; pop rbx; ret
        if (
            len(ins) >= 14
            and ins[5].op_str == "edx, 0"
            and ins[6].op_str == "rcx, rbx"
            and ins[7].mnemonic == "test"
            and ins[8].op_str == "dl"
            and ins[9].mnemonic == "call"
            and ins[9].op_str == "0x140590540"
            and ins[10].op_str == "eax, 1"
            and ins[13].mnemonic == "ret"
        ):
            m = re.fullmatch(r"byte ptr \[rax \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[7].op_str)
            if m:
                fo = int(m.group(1), 0)
                mk = int(m.group(2), 0)
                decls = f"extern u8* {nm}_get(void*, u32);"
                code = f"u32 {nm}(void* L) {{ u8* o = {nm}_get(L, 0); lua_pushbool_b(L, (o[0x{fo:x}] & 0x{mk:x}) != 0); return 1; }}"
                cands.append((row, tsz, b[:tsz], decls, code))
        # Pattern B1b: test dword ptr [rax+off], mask
        elif (
            len(ins) >= 14
            and ins[5].op_str == "edx, 0"
            and ins[6].op_str == "rcx, rbx"
            and ins[7].mnemonic == "test"
            and ins[8].op_str == "dl"
            and ins[9].mnemonic == "call"
            and ins[9].op_str == "0x140590540"
        ):
            m = re.fullmatch(r"dword ptr \[rax \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[7].op_str)
            if m:
                fo = int(m.group(1), 0)
                mk = int(m.group(2), 0)
                decls = f"extern u8* {nm}_get(void*, u32);"
                code = f"u32 {nm}(void* L) {{ u8* o = {nm}_get(L, 0); lua_pushbool_b(L, (*reinterpret_cast<u32*>(o + 0x{fo:x}) & 0x{mk:x}) != 0); return 1; }}"
                cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} lua_bool candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t;",
        "extern void lua_pushbool_b(void*, int);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_bool.cpp"
        obj = Path(td) / "lua_bool.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        comp = {}
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                comp[m.group(1).upper()] = (cb, rels)

    for row, tsz, tb, decls, code in cands:
        key = row["name"].upper()
        if key not in comp:
            continue
        cb, rels = comp[key]
        if len(cb) == len(tb):
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            if same == tot:
                exact.append((row, tsz, decls, code))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk lua_bool sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern void lua_pushbool_b(void*, int);",
        ]
        for row, tsz, decls, code in exact:
            add_lines.append(decls)
            add_lines.append(code)
            row["size"] = str(tsz)
            row["status"] = "matched"
            row["unit"] = "src/game/gx_api.cpp"
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes) into gx_api.cpp & functions.csv!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
