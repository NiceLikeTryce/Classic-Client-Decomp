#!/usr/bin/env python3
"""Bulk sweeper for pure 2-arg, 3-arg, and 4-arg `f1(args...); return f2(args...);` wrappers."""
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

    # Known exact prologue patterns for void/ret f(args...) { f1(args...); f2(args...); }
    # 1) 1-arg: 40 53 48 83 ec 20 48 8b d9 e8 xx xx xx xx 48 8b cb 48 83 c4 20 5b e9 xx xx xx xx (27B)
    # 2) 2-arg: 48 89 5c 24 08 57 48 83 ec 20 48 8b da 48 8b f9 e8 ... mov rdx, rbx; mov rcx, rdi; epilogue; jmp
    # 3) 3-arg: 48 89 5c 24 08 48 89 74 24 10 57 48 83 ec 20 49 8b d8 48 8b fa 48 8b f1 e8 ... mov r8,rbx; mov rdx,rdi; mov rcx,rsi; epilogue; jmp
    # 4) 0-arg: 48 83 ec 28 e8 xx xx xx xx 48 83 c4 28 e9 xx xx xx xx (18B)
    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        if va % 16 != 0:
            continue
        off = va - base
        if off < 0 or off + 64 >= len(data):
            continue
        b = data[off : off + 64]
        nm = row["name"]
        # 0-arg (18B)
        if b[:5] == b"\x48\x83\xec\x28\xe8" and b[9:14] == b"\x48\x83\xc4\x28\xe9":
            tsz = 18
            decls = f"extern void {nm}_a(); extern void {nm}_b();"
            code = f"void {nm}() {{ {nm}_a(); {nm}_b(); }}"
            cands.append((row, tsz, b[:tsz], decls, code))
        # 1-arg (27B)
        elif b[:10] == b"\x40\x53\x48\x83\xec\x20\x48\x8b\xd9\xe8" and b[14:23] == b"\x48\x8b\xcb\x48\x83\xc4\x20\x5b\xe9":
            tsz = 27
            decls = f"extern void {nm}_a(void*); extern void {nm}_b(void*);"
            code = f"void {nm}(void* a) {{ {nm}_a(a); {nm}_b(a); }}"
            cands.append((row, tsz, b[:tsz], decls, code))
        # 2-arg (39B) - either (rbx=rdx, rdi=rcx) or (rdi=rdx, rbx=rcx)
        elif b[:10] == b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20":
            ins = list(cs.disasm(b[:48], va))
            if (
                len(ins) >= 12
                and ins[5].mnemonic == "call"
                and ins[11].mnemonic == "jmp"
                and ins[8].op_str == "rbx, qword ptr [rsp + 0x30]"
                and ins[9].op_str == "rsp, 0x20"
                and ins[10].mnemonic == "pop"
            ):
                if (
                    ins[3].op_str == "rbx, rdx"
                    and ins[4].op_str == "rdi, rcx"
                    and ins[6].op_str == "rdx, rbx"
                    and ins[7].op_str == "rcx, rdi"
                ) or (
                    ins[3].op_str == "rdi, rdx"
                    and ins[4].op_str == "rbx, rcx"
                    and ins[6].op_str == "rdx, rdi"
                    and ins[7].op_str == "rcx, rbx"
                ):
                    tsz = (ins[11].address + ins[11].size) - va
                    decls = f"extern void {nm}_a(void*, void*); extern void {nm}_b(void*, void*);"
                    code = f"void {nm}(void* a, void* b) {{ {nm}_a(a, b); {nm}_b(a, b); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))
        # 3-arg (58B)
        elif b[:15] == b"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20":
            ins = list(cs.disasm(b[:64], va))
            if (
                len(ins) >= 16
                and ins[7].mnemonic == "call"
                and ins[15].mnemonic == "jmp"
                and ins[11].op_str == "rbx, qword ptr [rsp + 0x30]"
                and ins[12].op_str == "rsi, qword ptr [rsp + 0x38]"
                and ins[13].op_str == "rsp, 0x20"
                and ins[14].mnemonic == "pop"
            ):
                # Verify it just reloads the same 3 args
                if (
                    ins[4].op_str == "rbx, r8"
                    and ins[5].op_str == "rdi, rdx"
                    and ins[6].op_str == "rsi, rcx"
                    and ins[8].op_str == "r8, rbx"
                    and ins[9].op_str == "rdx, rdi"
                    and ins[10].op_str == "rcx, rsi"
                ):
                    tsz = (ins[15].address + ins[15].size) - va
                    decls = f"extern void {nm}_a(void*, void*, void*); extern void {nm}_b(void*, void*, void*);"
                    code = f"void {nm}(void* a, void* b, void* c) {{ {nm}_a(a, b, c); {nm}_b(a, b, c); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} call+tail wrapper candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>"]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "call_tail.cpp"
        obj = Path(td) / "call_tail.obj"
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
        add_lines = [f"\n// --- Bulk call+tail wrapper sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
