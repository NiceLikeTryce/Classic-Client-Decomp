#!/usr/bin/env python3
"""Bulk sweeper for lua_setfield (0x140591200) and mem_free (0x14020bd90) tail families."""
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
        if off < 0 or off + 80 >= len(data):
            continue
        b = data[off : off + 80]
        nm = row["name"]

        # Pattern 1: Lua table field setter ending with jmp 0x140591200
        if b[:10] == b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20":
            ins = list(cs.disasm(b, va))
            if (
                len(ins) >= 16
                and ins[15].mnemonic == "jmp"
                and ins[15].op_str == "0x140591200"
                and ins[3].op_str == "rbx, rdx"
                and ins[4].op_str == "rdi, rcx"
                and ins[5].mnemonic == "lea"
                and ins[6].mnemonic == "call"
                and ins[9].mnemonic == "call"
                and ins[10].op_str == "edx, 0xfffffffd"
            ):
                tsz = (ins[15].address + ins[15].size) - va
                ld = ins[7]
                m_u8 = re.fullmatch(r"edx, byte ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ld.op_str)
                m_u32 = re.fullmatch(r"edx, dword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ld.op_str)
                m_u64 = re.fullmatch(r"rdx, qword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ld.op_str)
                m_f32 = re.fullmatch(r"xmm1, dword ptr \[rbx(?: \+ (0x[0-9a-f]+|\d+))?\]", ld.op_str)
                if ld.mnemonic == "movzx" and m_u8:
                    fo = int(m_u8.group(1), 0) if m_u8.group(1) else 0
                    decls = f"extern const char {nm}_k[]; extern void {nm}_p1(void*, const char*); extern void {nm}_p2(void*, u32); extern void {nm}_end(void*, int);"
                    code = f"void {nm}(void* ctx, u8* p) {{ {nm}_p1(ctx, {nm}_k); {nm}_p2(ctx, p[0x{fo:x}]); {nm}_end(ctx, -3); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))
                elif ld.mnemonic == "mov" and m_u32:
                    fo = int(m_u32.group(1), 0) if m_u32.group(1) else 0
                    decls = f"extern const char {nm}_k[]; extern void {nm}_p1(void*, const char*); extern void {nm}_p2(void*, u32); extern void {nm}_end(void*, int);"
                    code = f"void {nm}(void* ctx, u8* p) {{ {nm}_p1(ctx, {nm}_k); {nm}_p2(ctx, *reinterpret_cast<u32*>(p + 0x{fo:x})); {nm}_end(ctx, -3); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))
                elif ld.mnemonic == "mov" and m_u64:
                    fo = int(m_u64.group(1), 0) if m_u64.group(1) else 0
                    decls = f"extern const char {nm}_k[]; extern void {nm}_p1(void*, const char*); extern void {nm}_p2(void*, u64); extern void {nm}_end(void*, int);"
                    code = f"void {nm}(void* ctx, u8* p) {{ {nm}_p1(ctx, {nm}_k); {nm}_p2(ctx, *reinterpret_cast<u64*>(p + 0x{fo:x})); {nm}_end(ctx, -3); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))
                elif ld.mnemonic == "movss" and m_f32:
                    fo = int(m_f32.group(1), 0) if m_f32.group(1) else 0
                    decls = f"extern const char {nm}_k[]; extern void {nm}_p1(void*, const char*); extern void {nm}_p2(void*, float); extern void {nm}_end(void*, int);"
                    code = f"void {nm}(void* ctx, u8* p) {{ {nm}_p1(ctx, {nm}_k); {nm}_p2(ctx, *reinterpret_cast<float*>(p + 0x{fo:x})); {nm}_end(ctx, -3); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))

            # Bitflag variant: mov ebx, [rdx]; mov rdi, rcx; shr ebx, K; lea rdx, key; and bl, 1; call p1; movzx edx, bl; mov rcx, rdi; call p2; ... jmp 0x140591200
            elif (
                len(ins) >= 18
                and ins[17].mnemonic == "jmp"
                and ins[17].op_str == "0x140591200"
                and ins[3].op_str == "ebx, dword ptr [rdx]"
                and ins[4].op_str == "rdi, rcx"
                and ins[5].mnemonic == "shr"
                and ins[5].op_str.startswith("ebx, ")
                and ins[7].op_str == "bl, 1"
                and ins[8].mnemonic == "call"
                and ins[11].mnemonic == "call"
                and ins[12].op_str == "edx, 0xfffffffd"
            ):
                shift = int(ins[5].op_str.split(", ")[1], 0)
                tsz = (ins[17].address + ins[17].size) - va
                decls = f"extern const char {nm}_k[]; extern void {nm}_p1(void*, const char*); extern void {nm}_p2(void*, bool); extern void {nm}_end(void*, int);"
                code = f"void {nm}(void* ctx, u32* p) {{ bool v = ((*p >> {shift}) & 1) != 0; {nm}_p1(ctx, {nm}_k); {nm}_p2(ctx, v); {nm}_end(ctx, -3); }}"
                cands.append((row, tsz, b[:tsz], decls, code))

        # Pattern 2: vtable dtor + mem_free(obj, file, line, 0) ending with jmp 0x14020bd90
        if b[:6] == b"\x40\x53\x48\x83\xec\x20":
            ins = list(cs.disasm(b[:60], va))
            if (
                len(ins) >= 15
                and ins[14].mnemonic == "jmp"
                and ins[14].op_str == "0x14020bd90"
                and ins[2].op_str == "rax, qword ptr [rdx]"
                and ins[3].op_str == "rbx, rdx"
                and ins[4].op_str == "edx, edx"
                and ins[6].mnemonic == "call"
                and ins[6].op_str == "qword ptr [rax]"
                and ins[10].op_str == "rcx, rbx"
                and ins[11].mnemonic == "lea"
            ):
                m_ln = re.fullmatch(r"r8d, \[r9 (-|\+) (\d+|0x[0-9a-f]+)\]", ins[11].op_str)
                if m_ln:
                    sign = -1 if m_ln.group(1) == "-" else 1
                    line = sign * int(m_ln.group(2), 0)
                    tsz = (ins[14].address + ins[14].size) - va
                    decls = f"struct V_{nm} {{ void (**vtbl)(void*, u32); }};\nextern const char {nm}_f[]; extern void {nm}_free(void*, const char*, int, u32);"
                    code = f"void {nm}(void*, V_{nm}* obj) {{ obj->vtbl[0](obj, 0); {nm}_free(obj, {nm}_f, {line}, 0); }}"
                    cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} hot-tail candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "hot_tails.cpp"
        obj = Path(td) / "hot_tails.obj"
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
        add_lines = [f"\n// --- Bulk hot-tail sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
