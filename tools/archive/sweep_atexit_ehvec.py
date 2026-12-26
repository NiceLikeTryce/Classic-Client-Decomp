#!/usr/bin/env python3
"""Bulk sweeper for reverse-order _eh vector destructor iterator functions:
   mov [rsp+8], rbx; push rdi; sub rsp, 0x20;
   mov edi, N; lea rbx, [rip+end];
   do { --p; dtor(p); --n; } while (n != 0);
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
        if off < 0 or off + 100 >= len(data):
            continue
        b = data[off : off + 100]
        if b[:10] != b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 12:
            continue
        # Flavor 1: mov edi, N; lea rbx, [rip+end]; (nop;) sub rbx, STRIDE; mov rcx, rbx; call DTOR; sub rdi, 1; jne; epilogue
        m_n = re.fullmatch(r"edi, (0x[0-9a-f]+|\d+)", ins[3].op_str)
        if ins[3].mnemonic == "mov" and m_n and ins[4].mnemonic == "lea" and ins[4].op_str.startswith("rbx, [rip"):
            k = 5
            while k < len(ins) and ins[k].mnemonic == "nop":
                k += 1
            if k + 7 < len(ins):
                m_st = re.fullmatch(r"rbx, (0x[0-9a-f]+|\d+)", ins[k].op_str)
                if (
                    ins[k].mnemonic == "sub"
                    and m_st
                    and ins[k + 1].op_str == "rcx, rbx"
                    and ins[k + 2].mnemonic == "call"
                    and ins[k + 3].op_str == "rdi, 1"
                    and ins[k + 4].mnemonic == "jne"
                    and ins[k + 8].mnemonic == "ret"
                ):
                    n_val = int(m_n.group(1), 0)
                    stride = int(m_st.group(1), 0)
                    if 1 <= n_val <= 10000 and 1 <= stride <= 0x10000:
                        tsz = (ins[k + 8].address + ins[k + 8].size) - va
                        nm = row["name"]
                        decls = f"struct EV_{nm} {{ u8 pad[0x{stride:x}]; }};\nextern EV_{nm} {nm}_g[{n_val}]; extern void {nm}_d(void*);"
                        code = f"void {nm}() {{ u64 n = {n_val}; EV_{nm}* p = {nm}_g + {n_val}; do {{ --p; {nm}_d(p); --n; }} while (n != 0); }}"
                        cands.append((row, tsz, b[:tsz], decls, code))

        # Flavor 2: mov ebx, N; lea rdi, [rip+end]; (nop;) mov rcx, [rdi-STRIDE]; lea rdi, [rdi-STRIDE]; dec rbx; test rcx, rcx; je; ... call free6; test rbx, rbx; jne; epilogue
        m_n2 = re.fullmatch(r"ebx, (0x[0-9a-f]+|\d+)", ins[3].op_str)
        if ins[3].mnemonic == "mov" and m_n2 and ins[4].mnemonic == "lea" and ins[4].op_str.startswith("rdi, [rip"):
            k = 5
            while k < len(ins) and ins[k].mnemonic == "nop":
                k += 1
            if k + 14 < len(ins):
                m_st = re.fullmatch(r"rcx, qword ptr \[rdi - (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
                if (
                    ins[k].mnemonic == "mov"
                    and m_st
                    and ins[k + 1].mnemonic == "lea"
                    and ins[k + 2].op_str == "rbx"
                    and ins[k + 9].mnemonic == "call"
                    and ins[k + 9].op_str == "0x14020bd90"
                    and ins[k + 14].mnemonic == "ret"
                ):
                    n_val = int(m_n2.group(1), 0)
                    stride = int(m_st.group(1), 0)
                    if 1 <= n_val <= 10000 and 8 <= stride <= 0x1000:
                        tsz = (ins[k + 14].address + ins[k + 14].size) - va
                        nm = row["name"]
                        decls = f"struct EV_{nm} {{ void* p; u8 pad[0x{stride-8:x}]; }};\nextern EV_{nm} {nm}_g[{n_val}];"
                        code = f"void {nm}() {{ u64 n = {n_val}; EV_{nm}* p = {nm}_g + {n_val}; do {{ --p; --n; if (p->p) free6_ev(p->p, file_ev, -2, 0); }} while (n != 0); }}"
                        cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} atexit_ehvec candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        "extern const char file_ev[]; extern void free6_ev(void*, const char*, int, u32);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "atexit_ehvec.cpp"
        obj = Path(td) / "atexit_ehvec.obj"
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
            f"\n// --- Bulk atexit_ehvec sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern const char file_ev[]; extern void free6_ev(void*, const char*, int, u32);",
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
