#!/usr/bin/env python3
"""Bulk sweeper for TSGrowableArray<T> destructors:
   Elem* p = v->data; Elem* end = p + v->count;
   for (; p != end; ++p) { p->dtor1(); ... }
   if (v->cap >= 0) { free6(v->data, file, -6, 0); v->data = nullptr; }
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


def parse_tsarray(ins, va, nm):
    # Prologue: mov [rsp+8], rbx; mov [rsp+0x10], rsi; push rdi; sub rsp, 0x20
    if len(ins) < 20:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "qword ptr [rsp + 0x10], rsi"
        or ins[2].op_str != "rdi"
        or ins[3].op_str != "rsp, 0x20"
    ):
        return None
    if ins[4].op_str != "rbx, qword ptr [rcx]" or ins[5].op_str != "rsi, rcx":
        return None
    # Locate ret
    idx_ret = None
    for idx, i in enumerate(ins):
        if (
            i.mnemonic == "ret"
            and idx >= 18
            and ins[idx - 1].op_str == "rdi"
            and ins[idx - 2].op_str == "rsp, 0x20"
            and ins[idx - 3].op_str == "rsi, qword ptr [rsp + 0x38]"
            and ins[idx - 4].op_str == "rbx, qword ptr [rsp + 0x30]"
        ):
            idx_ret = idx
            break
    if idx_ret is None:
        return None
    # Find cmp rbx, rdi; je (loop header) and jne (loop backedge)
    idx_je = idx_jne = None
    for idx in range(6, idx_ret):
        if ins[idx].mnemonic == "cmp" and ins[idx].op_str == "rbx, rdi":
            if ins[idx + 1].mnemonic == "je" and idx_je is None:
                idx_je = idx + 1
            elif ins[idx + 1].mnemonic == "jne" and idx_je is not None:
                idx_jne = idx + 1
                break
    if idx_je is None or idx_jne is None:
        return None
    # Parse element stride from `add rbx, STRIDE` right before loop backedge
    m_st = re.fullmatch(r"rbx, (0x[0-9a-f]+|\d+)", ins[idx_jne - 2].op_str)
    if ins[idx_jne - 2].mnemonic != "add" or not m_st:
        return None
    stride = int(m_st.group(1), 0)
    if stride <= 0 or stride > 0x2000:
        return None
    # Parse 1..4 element dtor calls inside loop
    calls = []
    k = idx_je + 1
    while k < idx_jne - 2:
        if ins[k].mnemonic == "nop":
            k += 1
            continue
        if ins[k].mnemonic == "mov" and ins[k].op_str == "rcx, rbx" and k + 1 < idx_jne - 2 and ins[k + 1].mnemonic == "call":
            calls.append((0, ins[k + 1].op_str))
            k += 2
            continue
        m_lea = re.fullmatch(r"rcx, \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
        if ins[k].mnemonic == "lea" and m_lea and k + 1 < idx_jne - 2 and ins[k + 1].mnemonic == "call":
            calls.append((int(m_lea.group(1), 0), ins[k + 1].op_str))
            k += 2
            continue
        return None
    if not calls:
        return None
    # Check after loop: either free6 (if cap >= 0) or just count = 0
    after = ins[idx_jne + 1 : idx_ret - 4]
    has_free = False
    if (
        len(after) == 8
        and after[0].op_str == "qword ptr [rsi + 0x10], 0"
        and after[1].mnemonic == "jl"
        and after[6].mnemonic == "call"
        and after[6].op_str == "0x14020bd90"
        and after[7].op_str == "qword ptr [rsi], 0"
    ):
        has_free = True
    elif len(after) == 1 and after[0].op_str == "qword ptr [rsi + 8], 0":
        has_free = False
    else:
        return None

    tsz = (ins[idx_ret].address + ins[idx_ret].size) - va
    # Deduplicate callee targets
    fn_map = {}
    decls = [f"struct E_{nm} {{ u8 pad[0x{stride:x}]; }};"]
    for _off, tgt in calls:
        if tgt not in fn_map:
            fn_nm = f"dt_{nm}_{len(fn_map)}"
            fn_map[tgt] = fn_nm
            decls.append(f"extern void {fn_nm}(void*);")
    stmts = [
        f"    E_{nm}* p = reinterpret_cast<E_{nm}*>(v->data);",
        f"    E_{nm}* end = p + v->count;",
        f"    while (p != end) {{",
    ]
    for foff, tgt in calls:
        fn_nm = fn_map[tgt]
        if foff == 0:
            stmts.append(f"        {fn_nm}(p);")
        else:
            stmts.append(f"        {fn_nm}(reinterpret_cast<u8*>(p) + 0x{foff:x});")
    stmts.append("        ++p;")
    stmts.append("    }")
    if has_free:
        stmts.append("    if (v->cap >= 0) { free6_ts(v->data, file_ts, -6, 0); v->data = nullptr; }")
    else:
        stmts.append("    v->count = 0;")
    code = f"void {nm}(TSArr* v) {{\n" + "\n".join(stmts) + "\n}"
    return tsz, "\n".join(decls), code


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
        if off < 0 or off + 200 >= len(data):
            continue
        if data[off : off + 15] != b"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 200], va))
        res = parse_tsarray(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} tsarray_dtor candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i64 = std::int64_t;",
        "struct TSArr { void* data; u64 count; i64 cap; };",
        "extern const char file_ts[]; extern void free6_ts(void*, const char*, int, u32);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "tsarray_dtor.cpp"
        obj = Path(td) / "tsarray_dtor.obj"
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
            f"\n// --- Bulk tsarray_dtor sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "struct TSArr { void* data; u64 count; i64 cap; };",
            "extern const char file_ts[]; extern void free6_ts(void*, const char*, int, u32);",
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
