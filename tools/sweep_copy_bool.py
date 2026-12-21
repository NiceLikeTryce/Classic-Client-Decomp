#!/usr/bin/env python3
"""Bulk sweeper for simple 2-call bool copy helpers (like sub_140A642D0):
   copy_a(dst + off_a, src + off_a);
   dst->u32_at_off = src->u32_at_off;   (or optional)
   copy_b(dst + off_b, src + off_b);
   return true;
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
        if off < 0 or off + 96 >= len(data):
            continue
        b = data[off : off + 96]
        if b[:10] != b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 12:
            continue
        # Look for: mov rbx, rdx; mov rdi, rcx; add rdx, A; add rcx, A; call F1; mov eax, [rbx+C]; lea rdx, [rbx+B]; lea rcx, [rdi+B]; mov [rdi+C], eax; call F2; mov rbx, [rsp+0x30]; mov al, 1; add rsp, 0x20; pop rdi; ret
        if (
            len(ins) >= 18
            and ins[3].mnemonic == "mov" and ins[3].op_str == "rbx, rdx"
            and ins[4].mnemonic == "mov" and ins[4].op_str == "rdi, rcx"
            and ins[5].mnemonic == "add" and ins[5].op_str.startswith("rdx, ")
            and ins[6].mnemonic == "add" and ins[6].op_str.startswith("rcx, ")
            and ins[7].mnemonic == "call"
            and ins[8].mnemonic == "mov" and ins[8].op_str.startswith("eax, dword ptr [rbx + ")
            and ins[9].mnemonic == "lea" and ins[9].op_str.startswith("rdx, [rbx + ")
            and ins[10].mnemonic == "lea" and ins[10].op_str.startswith("rcx, [rdi + ")
            and ins[11].mnemonic == "mov" and ins[11].op_str.startswith("dword ptr [rdi + ")
            and ins[12].mnemonic == "call"
            and ins[13].mnemonic == "mov" and ins[13].op_str == "rbx, qword ptr [rsp + 0x30]"
            and ins[14].mnemonic == "mov" and ins[14].op_str == "al, 1"
            and ins[17].mnemonic == "ret"
        ):
            m_a = re.fullmatch(r"rdx, (0x[0-9a-f]+|\d+)", ins[5].op_str)
            m_b = re.fullmatch(r"rdx, \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[9].op_str)
            m_c = re.fullmatch(r"eax, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[8].op_str)
            if m_a and m_b and m_c:
                oa, ob, oc = int(m_a.group(1), 0), int(m_b.group(1), 0), int(m_c.group(1), 0)
                tsz = (ins[17].address + ins[17].size) - va
                nm = row["name"]
                decls = f"extern void {nm}_ca(u8*, const u8*); extern void {nm}_cb(u8*, const u8*);"
                code = (
                    f"bool {nm}(u8* dst, const u8* src) {{"
                    f" {nm}_ca(dst + 0x{oa:x}, src + 0x{oa:x});"
                    f" *reinterpret_cast<u32*>(dst + 0x{oc:x}) = *reinterpret_cast<const u32*>(src + 0x{oc:x});"
                    f" {nm}_cb(dst + 0x{ob:x}, src + 0x{ob:x});"
                    f" return true;"
                    f" }}"
                )
                cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} copy_bool candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>", "using u8 = std::uint8_t; using u32 = std::uint32_t;"]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cb.cpp"
        obj = Path(td) / "cb.obj"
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
            f"\n// --- Bulk copy_bool sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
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
