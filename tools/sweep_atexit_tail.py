#!/usr/bin/env python3
"""Bulk sweeper for small global atexit destructors across ALL unmatched functions:
   - F1 (32B): if (g_p) free4(g_p, file, -2, 0);
   - V1 (24B): if (g_p) g_p->d(1);
   - D1 (37B): if (g_b) dtor(g_obj); g_b = false;
   - P1 (23B): if (g_p) op_del(g_p, imm);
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
        if off < 0 or off + 48 >= len(data):
            continue
        b = data[off : off + 48]
        nm = row["name"]
        # F1: mov rcx, [rip+p]; test rcx, rcx; je +; xor r9d, r9d; lea rdx, [rip+file]; lea r8d, [r9-2]; jmp free4; ret
        if b[:3] == b"\x48\x8b\x0d" and b[7:12] == b"\x48\x85\xc9\x74\x13" and b[12:15] == b"\x45\x33\xc9" and b[22:26] == b"\x45\x8d\x41\xfe" and b[26] == 0xE9 and b[31] == 0xC3:
            decls = f"extern void* {nm}_p; extern const char {nm}_f[]; extern void {nm}_fr(void*, const char*, int, int);"
            code = f"void {nm}() {{ if ({nm}_p) {nm}_fr({nm}_p, {nm}_f, -2, 0); }}"
            cands.append((row, 32, b[:32], decls, code))
        # V1: mov rcx, [rip+p]; test rcx, rcx; je +; mov rax, [rcx]; mov edx, 1; jmp qword ptr [rax]; ret
        elif b[:3] == b"\x48\x8b\x0d" and b[7:12] == b"\x48\x85\xc9\x74\x0b" and b[12:23] == b"\x48\x8b\x01\xba\x01\x00\x00\x00\x48\xff\x20" and b[23] == 0xC3:
            decls = f"struct ATv_{nm} {{ virtual void d(int) = 0; }}; extern ATv_{nm}* {nm}_p;"
            code = f"void {nm}() {{ if ({nm}_p) {nm}_p->d(1); }}"
            cands.append((row, 24, b[:24], decls, code))
        # D1: sub rsp, 0x28; cmp byte ptr [rip+b], 0; je; lea rcx, [rip+obj]; call dtor; mov byte ptr [rip+b], 0; add rsp, 0x28; ret
        elif b[:4] == b"\x48\x83\xec\x28" and b[4:6] == b"\x80\x3d" and b[10:13] == b"\x00\x74\x0c" and b[13:16] == b"\x48\x8d\x0d" and b[20] == 0xE8 and b[25:27] == b"\xc6\x05" and b[31:37] == b"\x00\x48\x83\xc4\x28\xc3":
            decls = f"extern bool {nm}_b; extern u8 {nm}_o[]; extern void {nm}_dt(void*);"
            code = f"void {nm}() {{ if ({nm}_b) {nm}_dt({nm}_o); {nm}_b = false; }}"
            cands.append((row, 37, b[:37], decls, code))
        # P1: mov rcx, [rip+p]; test rcx, rcx; je +; mov edx, imm; jmp op_del; ret
        elif b[:3] == b"\x48\x8b\x0d" and b[7:12] == b"\x48\x85\xc9\x74\x0a" and b[12] == 0xBA and b[17] == 0xE9 and b[22] == 0xC3:
            imm = int.from_bytes(b[13:17], "little")
            decls = f"extern void* {nm}_p; extern void {nm}_del(void*, u64);"
            code = f"void {nm}() {{ if ({nm}_p) {nm}_del({nm}_p, 0x{imm:x}); }}"
            cands.append((row, 23, b[:23], decls, code))

    print(f"Synthesized {len(cands)} atexit_tail candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>", "using u8 = std::uint8_t; using u64 = std::uint64_t;"]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "att.cpp"
        obj = Path(td) / "att.obj"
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
            f"\n// --- Bulk atexit_tail sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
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
