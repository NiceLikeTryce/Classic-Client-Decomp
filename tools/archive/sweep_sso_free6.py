#!/usr/bin/env python3
"""Bulk sweeper for pure SSO-string free6 destructors (push rbx; sub rsp, 0x20):
   1..N blocks of:
     if (cap >= 0) { free6(ptr, file, -6, 0); ptr = nullptr; }   (with optional tail jmp on final block!)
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


def parse_sso_free6(ins, va):
    if len(ins) < 10:
        return None
    if ins[0].op_str != "rbx" or ins[1].op_str != "rsp, 0x20":
        return None
    blocks = []
    i = 2
    while i < len(ins):
        # End: add rsp, 0x20; pop rbx; ret
        if ins[i].op_str == "rsp, 0x20" and i + 2 < len(ins) and ins[i + 1].op_str == "rbx" and ins[i + 2].mnemonic == "ret":
            if blocks:
                tsz = (ins[i + 2].address + ins[i + 2].size) - va
                return tsz, blocks
            return None
        # Match cmp qword ptr [rcx/rbx + CAP], 0; (mov rbx, rcx;) jl ...
        m_cap = re.fullmatch(r"qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\], 0", ins[i].op_str)
        if ins[i].mnemonic != "cmp" or not m_cap:
            return None
        cap_off = int(m_cap.group(1), 0)
        i += 1
        if i < len(ins) and ins[i].op_str == "rbx, rcx":
            i += 1
        if i >= len(ins) or ins[i].mnemonic != "jl":
            return None
        i += 1
        if i + 4 >= len(ins):
            return None
        m_ptr = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", ins[i].op_str)
        if not m_ptr:
            return None
        ptr_off = int(m_ptr.group(1), 0)
        i += 4  # skip lea rdx; xor r9d; lea r8d
        if i < len(ins) and ins[i].mnemonic == "call" and ins[i].op_str == "0x14020bd90":
            i += 1
            clr = False
            if i < len(ins) and ins[i].mnemonic == "mov" and re.fullmatch(rf"qword ptr \[rbx \+ (?:0x{ptr_off:x}|{ptr_off})\], 0", ins[i].op_str):
                clr = True
                i += 1
            blocks.append((cap_off, ptr_off, clr))
            continue
        # Tail jmp variant on final block
        if (
            i + 2 < len(ins)
            and ins[i].op_str == "rsp, 0x20"
            and ins[i + 1].op_str == "rbx"
            and ins[i + 2].mnemonic == "jmp"
            and ins[i + 2].op_str == "0x14020bd90"
        ):
            blocks.append((cap_off, ptr_off, False))
            # Check trailing add rsp, 0x20; pop rbx; ret
            if i + 5 < len(ins) and ins[i + 5].mnemonic == "ret":
                tsz = (ins[i + 5].address + ins[i + 5].size) - va
                return tsz, blocks
        return None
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
        if off < 0 or off + 240 >= len(data):
            continue
        if data[off : off + 6] != b"\x40\x53\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 240], va))
        res = parse_sso_free6(ins, va)
        if not res:
            continue
        tsz, blocks = res
        nm = row["name"]
        stmts = []
        for cap_off, ptr_off, clr in blocks:
            if clr:
                stmts.append(
                    f"    if (*reinterpret_cast<i64*>(self + 0x{cap_off:x}) >= 0) {{\n"
                    f"        free6_sso(*reinterpret_cast<void**>(self + 0x{ptr_off:x}), file_sso, -6, 0);\n"
                    f"        *reinterpret_cast<void**>(self + 0x{ptr_off:x}) = nullptr;\n"
                    f"    }}"
                )
            else:
                stmts.append(
                    f"    if (*reinterpret_cast<i64*>(self + 0x{cap_off:x}) >= 0) {{\n"
                    f"        free6_sso(*reinterpret_cast<void**>(self + 0x{ptr_off:x}), file_sso, -6, 0);\n"
                    f"    }}"
                )
        code = f"void {nm}(u8* self) {{\n" + "\n".join(stmts) + "\n}"
        cands.append((row, tsz, data[off : off + tsz], code))

    print(f"Synthesized {len(cands)} sso_free6 candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using i64 = std::int64_t;",
        "extern const char file_sso[]; extern void free6_sso(void*, const char*, int, u32);",
    ]
    for _r, _tsz, _tb, code in cands:
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "sso_free6.cpp"
        obj = Path(td) / "sso_free6.obj"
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
            f"\n// --- Bulk sso_free6 sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "extern const char file_sso[]; extern void free6_sso(void*, const char*, int, u32);",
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
