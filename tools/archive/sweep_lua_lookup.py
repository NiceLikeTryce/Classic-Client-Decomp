#!/usr/bin/env python3
"""Bulk sweeper for Script_GetObjectFromStack (0x140964320) Lua handlers:
   - LL_CALL (97B, like sub_141742CD0):    obj = lk(); fn(obj); return 0;
   - LL_BOOL (107B, like sub_1418B5B70):   obj = lk(); lua_pushboolean(L, obj[off]); return 1;
   - LL_IFCALL (110B, like sub_1418C2EE0): obj = lk(); if (auto p = get_p()) fn(obj, p); return 0;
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
        off = va - base
        if off < 0 or off + 130 >= len(data):
            continue
        b = data[off : off + 130]
        if b[:15] not in (
            b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x30\x33\xdb\x48\x8b\xf9",
            b"\x89\x5c\x24\x08\x57\x48\x83\xec\x30\x33\xdb\x48\x8b\xf9\x48",
        ):
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 24:
            continue
        ret_idx = next((idx for idx in range(20, len(ins)) if ins[idx].mnemonic == "ret"), None)
        if ret_idx is None:
            continue
        # Must call 0x140964320 and 0x140592120
        if not any(i.mnemonic == "call" and i.op_str == "0x140964320" for i in ins[:18]):
            continue
        if not any(i.mnemonic == "call" and i.op_str == "0x140592120" for i in ins[:22]):
            continue
        tsz = (ins[ret_idx].address + ins[ret_idx].size) - va
        nm = row["name"]
        # Find `mov rbx, rax` index
        mv_idx = next((idx for idx in range(18, ret_idx) if ins[idx].mnemonic == "mov" and ins[idx].op_str == "rbx, rax"), None)
        if mv_idx is None:
            continue
        tail = ins[mv_idx + 1 : ret_idx]
        # LL_BOOL: movzx edx, byte ptr [rbx + off]; mov rcx, rdi; call 0x140590540; mov rbx, [rsp+0x40]; mov eax, 1; add rsp, 0x30; pop rdi; ret
        if (
            len(tail) == 7
            and tail[0].mnemonic == "movzx"
            and tail[1].mnemonic == "mov" and tail[1].op_str == "rcx, rdi"
            and tail[2].mnemonic == "call" and tail[2].op_str == "0x140590540"
            and tail[4].mnemonic == "mov" and tail[4].op_str == "eax, 1"
        ):
            m = re.fullmatch(r"edx, byte ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", tail[0].op_str)
            if m:
                fo = int(m.group(1), 0)
                decls = f"extern u32 {nm}_idx(); extern u8* {nm}_lk(const char**, void*, u32, int, bool, bool);"
                code = (
                    f"u32 {nm}(void* L) {{"
                    f" const char* err = nullptr; u8* obj = nullptr;"
                    f" u8* r = {nm}_lk(&err, L, {nm}_idx(), 1, false, false);"
                    f" if (err) ll_error(L, err); else obj = r;"
                    f" ll_pushbool(L, obj[0x{fo:x}]); return 1; }}"
                )
                cands.append((row, tsz, b[:tsz], decls, code))
        # LL_IFCALL: call get_p; test rax, rax; je +; mov rdx, rax; mov rcx, rbx; call fn; mov rbx, [rsp+0x40]; xor eax, eax; add rsp, 0x30; pop rdi; ret
        elif (
            len(tail) == 10
            and tail[0].mnemonic == "call"
            and tail[1].mnemonic == "test" and tail[1].op_str == "rax, rax"
            and tail[2].mnemonic == "je"
            and tail[3].mnemonic == "mov" and tail[3].op_str == "rdx, rax"
            and tail[4].mnemonic == "mov" and tail[4].op_str == "rcx, rbx"
            and tail[5].mnemonic == "call"
            and tail[7].mnemonic == "xor" and tail[7].op_str == "eax, eax"
        ):
            decls = f"extern u32 {nm}_idx(); extern void* {nm}_lk(const char**, void*, u32, int, bool, bool); extern void* {nm}_gp(); extern void {nm}_fn(void*, void*);"
            code = (
                f"u32 {nm}(void* L) {{"
                f" const char* err = nullptr; void* obj = nullptr;"
                f" void* r = {nm}_lk(&err, L, {nm}_idx(), 1, false, false);"
                f" if (err) ll_error(L, err); else obj = r;"
                f" if (void* p = {nm}_gp()) {nm}_fn(obj, p);"
                f" return 0; }}"
            )
            cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} lua_lookup candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t;",
        "extern void ll_error(void*, const char*, ...);",
        "extern void ll_pushbool(void*, int);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ll.cpp"
        obj = Path(td) / "ll.obj"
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
            f"\n// --- Bulk lua_lookup sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern void ll_error(void*, const char*, ...);",
            "extern void ll_pushbool(void*, int);",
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
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
