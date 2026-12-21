#!/usr/bin/env python3
"""Bulk sweeper for protobuf copy constructors:
   mov [rsp+8], rbx; push rdi; sub rsp, 0x20
   lea rax, [rip+vtbl]; mov rdi, rcx; mov [rcx], rax; mov rbx, rdx
   add rcx, 8; call meta_init
   xor eax, eax; mov rdx, rbx; mov [rdi+0x10], rax; mov rcx, rdi
   mov [rdi+0x18], rax ... mov [rdi+off], rax
   call CopyFrom
   mov rbx, [rsp+0x30]; mov rax, rdi; add rsp, 0x20; pop rdi; ret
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
        if off < 0 or off + 160 >= len(data):
            continue
        b = data[off : off + 160]
        # 48 89 5c 24 08 57 48 83 ec 20 48 8d 05
        if b[:13] != b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8d\x05":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 16:
            continue
        # Verify head:
        # 0: mov [rsp+8], rbx
        # 1: push rdi
        # 2: sub rsp, 0x20
        # 3: lea rax, [rip+vtbl]
        # 4: mov rdi, rcx
        # 5: mov [rcx], rax
        # 6: mov rbx, rdx
        # 7: add rcx, 8
        # 8: call meta_init
        # 9: xor eax, eax
        if not (
            ins[4].mnemonic == "mov" and ins[4].op_str == "rdi, rcx"
            and ins[5].mnemonic == "mov" and ins[5].op_str == "qword ptr [rcx], rax"
            and ins[6].mnemonic == "mov" and ins[6].op_str == "rbx, rdx"
            and ins[7].mnemonic == "add" and ins[7].op_str == "rcx, 8"
            and ins[8].mnemonic == "call"
            and ins[9].mnemonic == "xor" and ins[9].op_str == "eax, eax"
        ):
            continue
        # Walk zero stores until `call CopyFrom`
        q_offs = []
        call_idx = None
        for idx in range(10, min(len(ins), 36)):
            mn, op = ins[idx].mnemonic, ins[idx].op_str
            if mn == "mov" and op in ("rdx, rbx", "rcx, rdi"):
                continue
            if mn == "mov" and op.startswith("qword ptr [rdi + ") and op.endswith("], rax"):
                m = re.fullmatch(r"qword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\], rax", op)
                if m:
                    q_offs.append(int(m.group(1), 0))
                    continue
            if mn == "call":
                call_idx = idx
                break
            break
        if call_idx is None or not q_offs:
            continue
        # Check contiguous qwords starting at 0x10
        expected = [0x10 + 8 * k for k in range(len(q_offs))]
        if q_offs != expected:
            continue
        # Verify epilogue: mov rbx, [rsp+0x30]; mov rax, rdi; add rsp, 0x20; pop rdi; ret
        if call_idx + 5 >= len(ins):
            continue
        ep = ins[call_idx + 1 : call_idx + 6]
        if not (
            ep[0].mnemonic == "mov" and ep[0].op_str == "rbx, qword ptr [rsp + 0x30]"
            and ep[1].mnemonic == "mov" and ep[1].op_str == "rax, rdi"
            and ep[2].mnemonic == "add" and ep[2].op_str == "rsp, 0x20"
            and ep[3].mnemonic == "pop" and ep[3].op_str == "rdi"
            and ep[4].mnemonic == "ret"
        ):
            continue
        tsz = (ep[4].address + ep[4].size) - va
        n = len(q_offs)
        nm = row["name"]
        decls = (
            f"struct PbC_{nm} {{ void* v; u64 m; u64 f[{n}]; }};"
            f" extern void* {nm}_vtbl;"
            f" extern void {nm}_meta(u64*);"
            f" extern void {nm}_copy(PbC_{nm}*, const PbC_{nm}*);"
        )
        sets = " ".join(f"self->f[{k}] = 0;" for k in range(n))
        code = (
            f"PbC_{nm}* {nm}(PbC_{nm}* self, const PbC_{nm}* from) {{"
            f" self->v = &{nm}_vtbl;"
            f" {nm}_meta(&self->m);"
            f" {sets}"
            f" {nm}_copy(self, from);"
            f" return self;"
            f" }}"
        )
        cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_copyctor2 candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u64 = std::uint64_t;",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbc2.cpp"
        obj = Path(td) / "pbc2.obj"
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
            f"\n// --- Bulk pb_copyctor2 sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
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
