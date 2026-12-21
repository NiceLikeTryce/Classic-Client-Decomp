#!/usr/bin/env python3
"""Bulk sweeper for reverse-order free(-2) array destructors (like sub_1425C1C60):
   u64 n = N; E* p = g + N;
   do { --p; if (p->ptr) free4(p->ptr, file, line, 0); --n; } while (n != 0);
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
        if len(ins) < 16:
            continue
        # 0: mov [rsp+8], rbx; 1: push rdi; 2: sub rsp, 0x20
        # 3: mov ebx, N; 4: lea rdi, [rip+arr_end]; (opt nop)
        # mov rcx, [rdi - stride]; lea rdi, [rdi - stride]; dec rbx; test rcx, rcx; je +; xor r9d, r9d; lea rdx, [rip+file]; lea r8d, [r9-2]; call free4; test rbx, rbx; jne loop; mov rbx, [rsp+0x30]; add rsp, 0x20; pop rdi; ret
        if not (ins[3].mnemonic == "mov" and ins[3].op_str.startswith("ebx, ") and ins[4].mnemonic == "lea" and ins[4].op_str.startswith("rdi, [rip + ")):
            continue
        m_n = re.fullmatch(r"ebx, (0x[0-9a-f]+|\d+)", ins[3].op_str)
        if not m_n:
            continue
        n = int(m_n.group(1), 0)
        if n < 2 or n > 10000:
            continue
        # skip optional nop
        j = 5
        while j < len(ins) and ins[j].mnemonic == "nop":
            j += 1
        if j + 13 >= len(ins):
            continue
        m_s = re.fullmatch(r"rcx, qword ptr \[rdi - (0x[0-9a-f]+|\d+)\]", ins[j].op_str)
        if not (
            ins[j].mnemonic == "mov" and m_s
            and ins[j + 1].mnemonic == "lea"
            and ins[j + 2].mnemonic == "dec" and ins[j + 2].op_str == "rbx"
            and ins[j + 3].mnemonic == "test" and ins[j + 3].op_str == "rcx, rcx"
            and ins[j + 4].mnemonic == "je"
            and ins[j + 5].mnemonic == "xor" and ins[j + 5].op_str == "r9d, r9d"
            and ins[j + 6].mnemonic == "lea"
            and ins[j + 7].mnemonic == "lea" and ins[j + 7].op_str == "r8d, [r9 - 2]"
            and ins[j + 8].mnemonic == "call"
            and ins[j + 9].mnemonic == "test" and ins[j + 9].op_str == "rbx, rbx"
            and ins[j + 10].mnemonic == "jne"
            and ins[j + 14].mnemonic == "ret"
        ):
            continue
        stride = int(m_s.group(1), 0)
        if stride < 8 or stride > 0x400:
            continue
        tsz = (ins[j + 14].address + ins[j + 14].size) - va
        nm = row["name"]
        pad = stride - 8
        pad_fld = f" u8 pad[0x{pad:x}];" if pad else ""
        decls = (
            f"struct EhF_{nm} {{ void* p;{pad_fld} }};"
            f" extern EhF_{nm} {nm}_arr[{n}];"
            f" extern const char {nm}_file[];"
            f" extern void {nm}_free(void*, const char*, int, int);"
        )
        code = (
            f"void {nm}() {{"
            f" u64 k = {n};"
            f" EhF_{nm}* q = {nm}_arr + {n};"
            f" do {{"
            f" --q;"
            f" --k;"
            f" if (q->p) {nm}_free(q->p, {nm}_file, -2, 0);"
            f" }} while (k != 0);"
            f" }}"
        )
        cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} ehvec_free candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>", "using u8 = std::uint8_t; using u64 = std::uint64_t;"]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ehf.cpp"
        obj = Path(td) / "ehf.obj"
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
    if not exact and cands:
        row, tsz, tb, _d, _c = cands[0]
        key = row["name"].upper()
        if key in comp:
            cb, rels = comp[key]
            print(f"  sample {row['name']}: len cb={len(cb)} vs tb={len(tb)}")
            if len(cb) == len(tb):
                same, tot = match_mod.compare_bytes(cb, rels, tb)
                print(f"    same={same}/{tot}")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk ehvec_free sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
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
