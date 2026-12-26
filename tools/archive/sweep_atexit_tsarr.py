#!/usr/bin/env python3
"""Bulk sweeper for global atexit TSGrowableArray destructors (sub rsp, 0x28):
   (optional leading dtor call;)
   dtor_range(g_data, g_data + g_cnt, tag);
   if (g_cap >= 0) { free6(g_data, file, -6, 0); g_data = nullptr; }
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


def parse_atexit_tsarr(ins, va, nm):
    if len(ins) < 16 or ins[0].op_str != "rsp, 0x28":
        return None
    # Find ret
    idx_ret = None
    for idx, i in enumerate(ins):
        if i.mnemonic == "ret" and idx >= 12 and ins[idx - 1].op_str == "rsp, 0x28":
            idx_ret = idx
            break
    if idx_ret is None:
        return None
    # Find call 0x14020bd90 (free6)
    idx_free = None
    for idx in range(6, idx_ret):
        if ins[idx].mnemonic == "call" and ins[idx].op_str == "0x14020bd90":
            idx_free = idx
            break
    if idx_free is None:
        return None
    # Optional leading call at ins[2] (lea rcx, [rip+...]; call pre_dtor)
    has_pre = (
        ins[1].mnemonic == "lea"
        and ins[1].op_str.startswith("rcx, [rip")
        and ins[2].mnemonic == "call"
    )
    k = 3 if has_pre else 1
    # Parse imul/lea/shl for g_data + g_cnt * stride
    stride = None
    use_test_sign = False
    if ins[k].mnemonic == "imul" and "qword ptr [rip" in ins[k].op_str:
        m = re.fullmatch(r"rdx, qword ptr \[rip [+-] 0x[0-9a-f]+\], (0x[0-9a-f]+|\d+)", ins[k].op_str)
        if not m:
            return None
        stride = int(m.group(1), 0)
        call_rng = k + 4
    elif (
        k + 6 < idx_free
        and ins[k].mnemonic == "mov"
        and ins[k + 1].mnemonic == "mov"
        and ins[k + 3].mnemonic == "lea"
        and ins[k + 4].mnemonic == "shl"
    ):
        m_l = re.fullmatch(r"rdx, \[rax \+ rax\*(\d+)\]", ins[k + 3].op_str)
        m_s = re.fullmatch(r"rdx, (\d+)", ins[k + 4].op_str)
        if not (m_l and m_s):
            return None
        stride = (1 + int(m_l.group(1))) << int(m_s.group(1))
        call_rng = k + 6
    elif (
        k + 5 < idx_free
        and ins[k].mnemonic == "mov"
        and ins[k + 1].mnemonic == "mov"
        and ins[k + 3].mnemonic == "shl"
    ):
        m_s = re.fullmatch(r"rdx, (\d+)", ins[k + 3].op_str)
        if not m_s:
            return None
        stride = 1 << int(m_s.group(1))
        call_rng = k + 5
    else:
        return None

    if call_rng >= idx_free or ins[call_rng].mnemonic != "call":
        return None
    if call_rng + 2 >= idx_free:
        return None
    if ins[call_rng + 1].mnemonic == "cmp" and ins[call_rng + 2].mnemonic == "jl":
        use_test_sign = False
    elif ins[call_rng + 1].mnemonic == "movabs" and ins[call_rng + 2].mnemonic == "test":
        use_test_sign = True
    else:
        return None

    # After free6: must zero g_data (mov qword ptr [rip+...], 0)
    if ins[idx_free + 1].mnemonic != "mov" or ", 0" not in ins[idx_free + 1].op_str:
        return None
    tsz = (ins[idx_ret].address + ins[idx_ret].size) - va
    cap_ty = "u64" if use_test_sign else "i64"
    cond = f"({nm}_cap & 0x8000000000000000ull) == 0" if use_test_sign else f"{nm}_cap >= 0"
    decls = [
        f"struct E_{nm} {{ u8 pad[0x{stride:x}]; }};",
        f"extern E_{nm}* {nm}_data; extern u64 {nm}_cnt; extern {cap_ty} {nm}_cap;",
        f"extern void {nm}_rng(void*, void*, u8);",
    ]
    stmts = []
    if has_pre:
        decls.append(f"extern u8 {nm}_pre_obj; extern void {nm}_pre(void*);")
        stmts.append(f"    {nm}_pre(&{nm}_pre_obj);")
    stmts.append(f"    u8 tag;")
    stmts.append(f"    {nm}_rng({nm}_data, {nm}_data + {nm}_cnt, tag);")
    stmts.append(f"    if ({cond}) {{ free6_at({nm}_data, file_at, -6, 0); {nm}_data = nullptr; }}")
    code = f"void {nm}() {{\n" + "\n".join(stmts) + "\n}"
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
        if off < 0 or off + 140 >= len(data):
            continue
        if data[off : off + 4] != b"\x48\x83\xec\x28":
            continue
        ins = list(cs.disasm(data[off : off + 140], va))
        res = parse_atexit_tsarr(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} atexit_tsarr candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i64 = std::int64_t;",
        "extern const char file_at[]; extern void free6_at(void*, const char*, int, u32);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "atexit_tsarr.cpp"
        obj = Path(td) / "atexit_tsarr.obj"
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
            f"\n// --- Bulk atexit_tsarr sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern const char file_at[]; extern void free6_at(void*, const char*, int, u32);",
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
