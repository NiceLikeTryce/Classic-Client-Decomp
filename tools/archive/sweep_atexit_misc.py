#!/usr/bin/env python3
"""Bulk sweeper for small global atexit destructors (sub rsp, 0x28):
   - Type A: if (g_type == 3 && g_ptr) free(g_ptr, file, 0x25, 0); memset(&g_struct, 0, 24);
   - Type B: if ((g_cap & SIGN) == 0) { free6(g_data, file, -6, 0); g_data = nullptr; }
   - Type C: g_vt = &vt; if (g_cap >= 0) { free6(g_data, file, -6, 0); g_data = nullptr; }
   - Type D: 1..N `if (g_p) free(g_p, file, -2, 0);`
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


def parse_atexit_misc(ins, va, nm):
    if len(ins) < 8 or ins[0].op_str != "rsp, 0x28":
        return None
    # Type A (68B): cmp [rip+t], 3; jne; mov rcx, [rip+p]; test rcx, rcx; je; xor r9d; lea rdx; lea r8d, [r9+0x25]; call free6; xorps; xor eax; movups; mov [rip+...], rax; add rsp, 0x28; ret
    if (
        len(ins) >= 16
        and ins[1].mnemonic == "cmp"
        and ins[1].op_str.endswith(", 3")
        and ins[2].mnemonic == "jne"
        and ins[9].mnemonic == "call"
        and ins[9].op_str == "0x14020bd90"
        and ins[10].mnemonic == "xorps"
        and ins[15].mnemonic == "ret"
    ):
        tsz = (ins[15].address + ins[15].size) - va
        decls = f"struct T_{nm} {{ void* p; u64 a; u32 ty; u32 b; }};\nextern T_{nm} {nm}_s;"
        code = (
            f"void {nm}() {{\n"
            f"    if ({nm}_s.ty == 3 && {nm}_s.p) free_am({nm}_s.p, file_am, 0x25, 0);\n"
            f"    *reinterpret_cast<u64*>(&{nm}_s.p) = 0;\n"
            f"    *reinterpret_cast<u64*>(&{nm}_s.a) = 0;\n"
            f"    *reinterpret_cast<u64*>(&{nm}_s.ty) = 0;\n"
            f"}}"
        )
        return tsz, decls, code

    # Type B (65B): movabs rax, SIGN; test [rip+cap], rax; jne; mov rcx, [rip+data]; lea rdx; xor r9d; lea r8d, [r9-6]; call free6; mov [rip+data], 0; add rsp, 0x28; ret
    if (
        len(ins) >= 12
        and ins[1].mnemonic == "movabs"
        and ins[1].op_str == "rax, 0x8000000000000000"
        and ins[2].mnemonic == "test"
        and ins[3].mnemonic == "jne"
        and ins[8].mnemonic == "call"
        and ins[8].op_str == "0x14020bd90"
        and ins[9].mnemonic == "mov"
        and ins[9].op_str.endswith(", 0")
        and ins[11].mnemonic == "ret"
    ):
        tsz = (ins[11].address + ins[11].size) - va
        decls = f"extern void* {nm}_d; extern u64 {nm}_c;"
        code = (
            f"void {nm}() {{\n"
            f"    if (({nm}_c & 0x8000000000000000ull) == 0) {{\n"
            f"        free_am({nm}_d, file_am, -6, 0);\n"
            f"        {nm}_d = nullptr;\n"
            f"    }}\n"
            f"}}"
        )
        return tsz, decls, code

    # Type C (70B): cmp [rip+cap], 0; lea rax, [rip+vt]; mov [rip+g], rax; jl; mov rcx, [rip+d]; lea rdx; xor r9d; lea r8d, [r9-6]; call free6; mov [rip+d], 0; add rsp, 0x28; ret
    if (
        len(ins) >= 13
        and ins[1].mnemonic == "cmp"
        and ins[1].op_str.endswith(", 0")
        and ins[2].mnemonic == "lea"
        and ins[3].mnemonic == "mov"
        and ins[4].mnemonic == "jl"
        and ins[9].mnemonic == "call"
        and ins[9].op_str == "0x14020bd90"
        and ins[10].mnemonic == "mov"
        and ins[10].op_str.endswith(", 0")
        and ins[12].mnemonic == "ret"
    ):
        tsz = (ins[12].address + ins[12].size) - va
        decls = f"extern void* {nm}_vt; extern void* {nm}_g; extern void* {nm}_d; extern i64 {nm}_c;"
        code = (
            f"void {nm}() {{\n"
            f"    {nm}_g = &{nm}_vt;\n"
            f"    if ({nm}_c >= 0) {{\n"
            f"        free_am({nm}_d, file_am, -6, 0);\n"
            f"        {nm}_d = nullptr;\n"
            f"    }}\n"
            f"}}"
        )
        return tsz, decls, code

    return None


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
        if off < 0 or off + 100 >= len(data):
            continue
        if data[off : off + 4] != b"\x48\x83\xec\x28":
            continue
        ins = list(cs.disasm(data[off : off + 100], va))
        res = parse_atexit_misc(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} atexit_misc candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i64 = std::int64_t;",
        "extern const char file_am[]; extern void free_am(void*, const char*, int, u32);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "atexit_misc.cpp"
        obj = Path(td) / "atexit_misc.obj"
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
        else:
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            print(f"  near {row['name']}: {len(tb)}B vs {len(cb)}B ({same}/{tot})")

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk atexit_misc sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern const char file_am[]; extern void free_am(void*, const char*, int, u32);",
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
