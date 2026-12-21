#!/usr/bin/env python3
"""Bulk sweeper for sub_14059C700 4-call serializer family:
   prep(s, s->ptr0);
   write(out, s->arr1, s->cnt1 * stride1, 0);
   write(out, s->arr2, s->cnt2 * stride2, 0);
   write(out, s, struct_sz, 0);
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
        if off < 0 or off + 130 >= len(data):
            continue
        if data[off : off + 16] != b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20\x48\x8b\xda\x48\x8b\xf9":
            continue
        ins = list(cs.disasm(data[off : off + 130], va))
        # Match:
        # 0..4: mov [rsp+8], rbx; push rdi; sub rsp, 0x20; mov rbx, rdx; mov rdi, rcx
        # 5: mov rdx, [rdx + PTR0]; 6: mov rcx, rbx; 7: call PREP
        # Then 1..N write chunks before final write(rdi, rbx, STRUCT_SZ, 0) tail jmp
        if len(ins) < 20 or ins[7].mnemonic != "call" or ins[6].op_str != "rcx, rbx":
            continue
        m_p0 = re.fullmatch(r"rdx, qword ptr \[rdx \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str)
        if not m_p0:
            continue
        ptr0 = int(m_p0.group(1), 0)
        # Find tail jmp after xor r9d, r9d; mov r8d, IMM; mov rdx, rbx; mov rcx, rdi; epilogue; jmp
        i = 8
        chunks = []
        ok = True
        while i + 6 < len(ins):
            if (
                ins[i].op_str == "r9d, r9d"
                and ins[i + 1].mnemonic == "mov"
                and ins[i + 1].op_str.startswith("r8d, ")
                and ins[i + 2].op_str == "rdx, rbx"
                and ins[i + 3].op_str == "rcx, rdi"
                and ins[i + 7].mnemonic == "jmp"
            ):
                struct_sz = int(ins[i + 1].op_str.split(", ")[1], 0)
                tsz = (ins[i + 7].address + ins[i + 7].size) - va
                nm = row["name"]
                decls = f"extern void {nm}_prep(u8*, void*); extern void {nm}_wr(u8*, void*, u64, u32);"
                stmts = [f"    {nm}_prep(s, *reinterpret_cast<void**>(s + 0x{ptr0:x}));"]
                for cnt_off, arr_off, mult in chunks:
                    stmts.append(
                        f"    {nm}_wr(out, *reinterpret_cast<void**>(s + 0x{arr_off:x}), "
                        f"static_cast<u64>(*reinterpret_cast<i32*>(s + 0x{cnt_off:x})) * {mult}, 0);"
                    )
                stmts.append(f"    {nm}_wr(out, s, 0x{struct_sz:x}, 0);")
                code = f"void {nm}(u8* out, u8* s) {{\n" + "\n".join(stmts) + "\n}"
                cands.append((row, tsz, data[off : off + tsz], decls, code))
                break
            # Parse chunk: movsxd rax, [rbx+CNT]; xor r9d, r9d; mov rdx, [rbx+ARR]; mov rcx, rdi; lea r8, [rax+rax*M]; shl r8, S; call WR
            m_cnt = re.fullmatch(r"rax, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[i].op_str)
            if (
                m_cnt
                and i + 6 < len(ins)
                and ins[i + 1].op_str == "r9d, r9d"
                and ins[i + 3].op_str == "rcx, rdi"
                and ins[i + 4].mnemonic == "lea"
                and ins[i + 5].mnemonic == "shl"
                and ins[i + 6].mnemonic == "call"
            ):
                m_arr = re.fullmatch(r"rdx, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[i + 2].op_str)
                m_lea = re.fullmatch(r"r8, \[rax \+ rax\*(\d+)\]", ins[i + 4].op_str)
                m_shl = re.fullmatch(r"r8, (\d+)", ins[i + 5].op_str)
                if m_arr and m_lea and m_shl:
                    mult = (1 + int(m_lea.group(1))) << int(m_shl.group(1))
                    chunks.append((int(m_cnt.group(1), 0), int(m_arr.group(1), 0), mult))
                    i += 7
                    continue
            # Single-instruction imul/shl? Stop
            ok = False
            break

    print(f"Synthesized {len(cands)} ser_59c candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i32 = std::int32_t;",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ser59c.cpp"
        obj = Path(td) / "ser59c.obj"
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
            print(f"  near {row['name']}: {len(tb)}B vs {len(cb)}B")

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk ser_59c sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
