#!/usr/bin/env python3
"""Bulk sweeper for zero-branch CDataStore packet readers (mov [rsp+0x10], rbx; push rdi; sub rsp, 0x20):
   Supports arbitrary sequences of:
     - GetU8  (0x1405b9080) -> u8 / shifted u8 / shifted u32
     - GetU16 (0x1405b90d0) -> u16
     - GetU32 (0x1405b9120) -> u32
     - GetGuid (0x1402ab370) -> 16-byte guid field
   Uses a shared union tmp slot matching Blizzard's exact stack-reuse codegen!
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

GET_U8 = "0x1405b9080"
GET_U16 = "0x1405b90d0"
GET_U32 = "0x1405b9120"
GET_U64 = "0x1405b91c0"
GET_GUID = "0x1402ab370"


def parse_ds_reader(ins, va):
    # Prologue:
    # 0: mov qword ptr [rsp + 0x10], rbx
    # 1: push rdi
    # 2: sub rsp, 0x20
    # 3: mov rbx, rdx (or mov rdi, rcx)
    # 4: mov rdi, rcx (or mov rbx, rdx)
    if len(ins) < 12:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 0x10], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None
    # Locate ret
    idx_ret = None
    for idx, i in enumerate(ins):
        if i.mnemonic == "ret":
            idx_ret = idx
            break
    if idx_ret is None or idx_ret < 12:
        return None
    # Verify clean epilogue (allow final store interleaved between mov rbx, [rsp+0x38] and add rsp, 0x20)
    if (
        ins[idx_ret - 2].op_str != "rsp, 0x20"
        or ins[idx_ret - 1].op_str != "rdi"
    ):
        return None
    if not any(ins[k].op_str == "rbx, qword ptr [rsp + 0x38]" for k in range(max(3, idx_ret - 6), idx_ret - 1)):
        return None
    # No branches inside
    for i in ins[:idx_ret]:
        if i.mnemonic.startswith("j"):
            return None
        if i.mnemonic == "call" and i.op_str not in (GET_U8, GET_U16, GET_U32, GET_U64, GET_GUID):
            return None

    ops = []
    i = 3
    while i < idx_ret - 2:
        mn = ins[i].mnemonic
        op = ins[i].op_str
        if mn == "call" and op == GET_U8:
            # Look ahead for movzx eax, [rsp+0x30]; (shr ...); mov [rdi+OFF], al/eax
            if i + 1 < idx_ret - 2 and ins[i + 1].mnemonic == "movzx" and "[rsp + 0x30]" in ins[i + 1].op_str:
                k = i + 2
                sh = 0
                is32 = False
                while k < idx_ret - 2:
                    if ins[k].mnemonic == "shr":
                        m_sh = re.fullmatch(r"(eax|al), (0x[0-9a-f]+|\d+)", ins[k].op_str)
                        if m_sh:
                            sh = int(m_sh.group(2), 0)
                            is32 = m_sh.group(1) == "eax"
                    elif ins[k].mnemonic == "mov":
                        m8 = re.fullmatch(r"byte ptr \[rdi(?: \+ (0x[0-9a-f]+|\d+))?\], al", ins[k].op_str)
                        m32 = re.fullmatch(r"dword ptr \[rdi(?: \+ (0x[0-9a-f]+|\d+))?\], eax", ins[k].op_str)
                        if m8:
                            fo = int(m8.group(1), 0) if m8.group(1) else 0
                            ops.append(("u8", fo, sh, False))
                            i = k
                            break
                        elif m32:
                            fo = int(m32.group(1), 0) if m32.group(1) else 0
                            ops.append(("u8", fo, sh, True))
                            i = k
                            break
                    k += 1
        elif mn == "call" and op == GET_U16:
            k = i + 1
            while k < idx_ret - 2:
                m16 = re.fullmatch(r"word ptr \[rdi(?: \+ (0x[0-9a-f]+|\d+))?\], ax", ins[k].op_str)
                if ins[k].mnemonic == "mov" and m16:
                    fo = int(m16.group(1), 0) if m16.group(1) else 0
                    ops.append(("u16", fo, 0, False))
                    i = k
                    break
                k += 1
        elif mn == "call" and op == GET_U32:
            k = i + 1
            while k < idx_ret - 2:
                m32 = re.fullmatch(r"dword ptr \[rdi(?: \+ (0x[0-9a-f]+|\d+))?\], eax", ins[k].op_str)
                if ins[k].mnemonic == "mov" and m32:
                    fo = int(m32.group(1), 0) if m32.group(1) else 0
                    ops.append(("u32", fo, 0, False))
                    i = k
                    break
                k += 1
        elif mn == "call" and op == GET_U64:
            k = i + 1
            while k < idx_ret - 2:
                m64 = re.fullmatch(r"qword ptr \[rdi(?: \+ (0x[0-9a-f]+|\d+))?\], rax", ins[k].op_str)
                if ins[k].mnemonic == "mov" and m64:
                    fo = int(m64.group(1), 0) if m64.group(1) else 0
                    ops.append(("u64", fo, 0, False))
                    i = k
                    break
                k += 1
        elif mn == "call" and op == GET_GUID:
            # Look back for lea rdx, [rdi + OFF]
            fo = 0
            for back in range(1, 5):
                if i - back >= 3 and ins[i - back].mnemonic == "lea":
                    mg = re.fullmatch(r"rdx, \[rdi(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[i - back].op_str)
                    if mg:
                        fo = int(mg.group(1), 0) if mg.group(1) else 0
                        break
            ops.append(("guid", fo, 0, False))
        i += 1

    if len(ops) < 2:
        return None
    tsz = (ins[idx_ret].address + ins[idx_ret].size) - va
    return tsz, ops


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
        if off < 0 or off + 512 >= len(data):
            continue
        if data[off : off + 10] != b"\x48\x89\x5c\x24\x10\x57\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 512], va))
        res = parse_ds_reader(ins, va)
        if not res:
            continue
        tsz, ops = res
        nm = row["name"]
        stmts = ["    union { u8 b; u16 w; u32 u; u64 q; } t;"]
        for kind, fo, sh, is32 in ops:
            if kind == "u8":
                stmts.append("    t.b = 0; ds_get_u8(ds, &t.b);")
                if is32:
                    expr = f"t.b >> {sh}" if sh else "t.b"
                    stmts.append(f"    *reinterpret_cast<u32*>(self + 0x{fo:x}) = {expr};")
                else:
                    expr = f"t.b >> {sh}" if sh else "t.b"
                    stmts.append(f"    self[0x{fo:x}] = {expr};")
            elif kind == "u16":
                stmts.append("    t.w = 0; ds_get_u16(ds, &t.w);")
                stmts.append(f"    *reinterpret_cast<u16*>(self + 0x{fo:x}) = t.w;")
            elif kind == "u32":
                stmts.append("    t.u = 0; ds_get_u32(ds, &t.u);")
                stmts.append(f"    *reinterpret_cast<u32*>(self + 0x{fo:x}) = t.u;")
            elif kind == "u64":
                stmts.append("    t.q = 0; ds_get_u64(ds, &t.q);")
                stmts.append(f"    *reinterpret_cast<u64*>(self + 0x{fo:x}) = t.q;")
            elif kind == "guid":
                stmts.append(f"    ds_get_guid(ds, self + 0x{fo:x});")
        code = f"void {nm}(u8* self, void* ds) {{\n" + "\n".join(stmts) + "\n}"
        cands.append((row, tsz, data[off : off + tsz], code))

    print(f"Synthesized {len(cands)} ds_packet candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        "extern void ds_get_u8(void*, u8*); extern void ds_get_u16(void*, u16*);",
        "extern void ds_get_u32(void*, u32*); extern void ds_get_u64(void*, u64*); extern void ds_get_guid(void*, void*);",
    ]
    for _r, _tsz, _tb, code in cands:
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ds_packet.cpp"
        obj = Path(td) / "ds_packet.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        comp = {}
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                comp[m.group(1).upper()] = (cb, rels)

    for row, tsz, tb, code in cands:
        key = row["name"].upper()
        if key not in comp:
            continue
        cb, rels = comp[key]
        if len(cb) == len(tb):
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            if same == tot:
                exact.append((row, tsz, code))
        else:
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            print(f"  near {row['name']}: {len(tb)}B vs {len(cb)}B ({same}/{tot})")

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk ds_packet sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern void ds_get_u8(void*, u8*); extern void ds_get_u16(void*, u16*);",
            "extern void ds_get_u32(void*, u32*); extern void ds_get_u64(void*, u64*); extern void ds_get_guid(void*, void*);",
        ]
        for row, tsz, code in exact:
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
