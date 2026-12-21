#!/usr/bin/env python3
"""Bulk sweeper for 0x14098xxxx message-dispatch stubs:
   set field, set [rdx+8]=&self[off], set [self+0x70]=off, call 0x140991420, jmp 0x14098c480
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

    # Scan all unmatched rows around 0x140980000..0x1409a0000
    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        if va % 16 != 0:
            continue
        if not (0x140980000 <= va < 0x1409a0000):
            continue
        off = va - base
        if off < 0 or off + 84 >= len(data):
            continue
        # Check exact prologue: 48 89 5c 24 08 57 48 83 ec 20
        if data[off : off + 10] != b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 84], va))
        # Pattern:
        # 0: mov [rsp+8], rbx
        # 1: push rdi
        # 2: sub rsp, 0x20
        # 3: lea rax, [rcx + OFF]
        # 4: mov dword ptr [rcx + TAG_OFF], TAG_VAL
        # 5: mov [rdx + 8], rax
        # 6: mov rbx, rdx
        # 7: sub eax, ecx
        # 8: mov rdi, rcx
        # 9: mov [rcx + LEN_OFF], eax
        # 10: call 0x140991420
        # 11: mov r8, rbx
        # 12: lea rdx, [rip + disp]
        # 13: mov rcx, rdi
        # 14: mov rbx, [rsp+0x30]
        # 15: add rsp, 0x20
        # 16: pop rdi
        # 17: jmp 0x14098c480
        if len(ins) < 18:
            continue
        if ins[10].mnemonic != "call" or ins[17].mnemonic != "jmp":
            continue
        if ins[10].op_str != "0x140991420" or ins[17].op_str != "0x14098c480":
            continue
        m_off = re.fullmatch(r"rax, \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
        m_tag = re.fullmatch(r"dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[4].op_str)
        m_len = re.fullmatch(r"dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], eax", ins[9].op_str)
        if not (m_off and m_tag and m_len):
            continue
        buf_off = int(m_off.group(1), 0)
        tag_off = int(m_tag.group(1), 0)
        tag_val = int(m_tag.group(2), 0)
        len_off = int(m_len.group(1), 0)
        tsz = (ins[17].address + ins[17].size) - va
        nm = row["name"]
        decls = f"extern void {nm}_call(u8*, u8*); extern void* {nm}_fn; extern void {nm}_tail(u8*, void*, u8*);"
        code = (
            f"void {nm}(u8* self, u8* arg) {{\n"
            f"    u8* p = self + 0x{buf_off:x};\n"
            f"    *reinterpret_cast<u32*>(self + 0x{tag_off:x}) = 0x{tag_val:x};\n"
            f"    *reinterpret_cast<u8**>(arg + 8) = p;\n"
            f"    *reinterpret_cast<u32*>(self + 0x{len_off:x}) = static_cast<u32>(p - self);\n"
            f"    {nm}_call(self, arg);\n"
            f"    {nm}_tail(self, &{nm}_fn, arg);\n"
            f"}}"
        )
        cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} 0x14098xxxx msg-dispatch candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>", "using u8 = std::uint8_t; using u32 = std::uint32_t;"]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "msg98.cpp"
        obj = Path(td) / "msg98.obj"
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
        add_lines = [f"\n// --- Bulk 0x14098xxxx msg-dispatch sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
