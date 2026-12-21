#!/usr/bin/env python3
"""Bulk sweeper for:
   - L1 (106B): circular doubly-linked list clear (like sub_1425C6460 / sub_1425BC7F0)
   - S1 (91B):  reverse-order SSO array free6 (like sub_1425B5BB0)
   - H1 (93B):  singly-linked list clear with rm callback (like sub_1425C58F0)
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
        if off < 0 or off + 128 >= len(data):
            continue
        b = data[off : off + 128]
        nm = row["name"]
        # L1: push rdi; sub rsp, 0x20; mov rcx, [rip+h+8]; lea rdi, [rip+h]; ...
        if b[:6] == b"\x40\x57\x48\x83\xec\x20" and b[6:9] == b"\x48\x8b\x0d" and b[13:16] == b"\x48\x8d\x3d":
            ins = list(cs.disasm(b[:112], va))
            if (
                len(ins) >= 18
                and ins[5].mnemonic == "mov" and ins[5].op_str.endswith(", rdi")
                and ins[7].mnemonic == "cmp" and ins[7].op_str == "rcx, rdi"
                and ins[-1].mnemonic == "ret"
            ):
                tsz = (ins[-1].address + ins[-1].size) - va
                if 96 <= tsz <= 112:
                    decls = f"struct L1N_{nm} {{ L1N_{nm}* prev; L1N_{nm}* next; u64 cnt; }}; extern L1N_{nm} {nm}_h; extern const char {nm}_f[]; extern void {nm}_fr(void*, const char*, int, int);"
                    code = f"void {nm}() {{ L1N_{nm}* p = {nm}_h.next; {nm}_h.next = &{nm}_h; {nm}_h.prev = &{nm}_h; {nm}_h.cnt = 0; while (p != &{nm}_h) {{ L1N_{nm}* nx = p->next; {nm}_fr(p, {nm}_f, -6, 0); p = nx; }} }}"
                    cands.append((row, tsz, b[:tsz], decls, code))
        # S1: mov [rsp+8], rbx; mov [rsp+0x10], rsi; push rdi; sub rsp, 0x20; mov edi, N; lea rbx, [rip+end]; xor esi, esi
        elif b[:15] == b"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20" and b[15] == 0xBF:
            ins = list(cs.disasm(b[:110], va))
            m_n = re.fullmatch(r"edi, (0x[0-9a-f]+|\d+)", ins[4].op_str) if len(ins) > 4 else None
            if m_n and len(ins) >= 18:
                n = int(m_n.group(1), 0)
                j = 7
                while j < len(ins) and ins[j].mnemonic == "nop":
                    j += 1
                if j + 11 < len(ins) and ins[j].mnemonic == "dec" and ins[j].op_str == "rdi":
                    m_st = re.fullmatch(r"rbx, \[rbx - (0x[0-9a-f]+|\d+)\]", ins[j + 1].op_str)
                    if m_st and ins[j + 2].mnemonic == "cmp" and ins[j + 2].op_str == "qword ptr [rbx + 0x10], rsi" and ins[j + 8].mnemonic == "call":
                        stride = int(m_st.group(1), 0)
                        pad = stride - 0x18
                        if pad >= 0:
                            ret_idx = next((idx for idx in range(j + 9, len(ins)) if ins[idx].mnemonic == "ret"), None)
                            if ret_idx is not None:
                                tsz = (ins[ret_idx].address + ins[ret_idx].size) - va
                                pf = f" u8 pad[0x{pad:x}];" if pad else ""
                                decls = f"struct S1E_{nm} {{ void* ptr; i64 len; i64 cap;{pf} }}; extern S1E_{nm} {nm}_a[{n}]; extern const char {nm}_f[]; extern void {nm}_fr(void*, const char*, int, int);"
                                code = f"void {nm}() {{ u64 k = {n}; S1E_{nm}* q = {nm}_a + {n}; do {{ --k; --q; if (q->cap >= 0) {{ {nm}_fr(q->ptr, {nm}_f, -6, 0); q->ptr = nullptr; }} }} while (k != 0); }}"
                                cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} list_sso_dtors candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u64 = std::uint64_t; using i64 = std::int64_t;",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lsd.cpp"
        obj = Path(td) / "lsd.obj"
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
            f"\n// --- Bulk list_sso_dtors sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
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
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
