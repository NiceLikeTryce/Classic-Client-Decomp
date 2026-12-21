#!/usr/bin/env python3
"""Bulk pattern sweeper for Protobuf AssignDescriptors / InternalRegisterGeneratedMessage (0x14220f640)."""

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

PB_REG_MSG = "0x14220f640"


def synth_pb_reg(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 10:
        return None
    if ins[0].mnemonic != "sub" or ins[0].op_str != "rsp, 0x28":
        return None
    if ins[-1].mnemonic != "jmp" or ins[-1].op_str != PB_REG_MSG:
        return None
    if ins[-2].mnemonic != "add" or ins[-2].op_str != "rsp, 0x28":
        return None

    decls = [f"extern void pb_reg_{name}(void*, void*);"]
    stmts = []
    i = 1
    end_i = len(ins) - 2
    g_i = 0
    call_i = 0
    def_fn_declared = False

    # Optional initial call: lea rdx, [rip+...]; lea rcx, [rip+...]; call init_desc
    if (
        i + 2 < end_i
        and ins[i].mnemonic == "lea"
        and ins[i].op_str.startswith("rdx, [rip")
        and ins[i + 1].mnemonic == "lea"
        and ins[i + 1].op_str.startswith("rcx, [rip")
        and ins[i + 2].mnemonic == "call"
    ):
        call_i += 1
        decls.append(f"extern void* gd1_{name}; extern void* gd2_{name}; extern void pbi_{name}(void*, void*);")
        stmts.append(f"pbi_{name}(&gd2_{name}, &gd1_{name});")
        i += 3

    # Walk remaining blocks:
    # Pattern A (guarded): mov rdx, [rip+P]; test rdx, rdx; jne +; call init_def; mov rdx, [rip+P]; mov rcx, [rip+D]; call/jmp pb_reg
    # Pattern B (unguarded): mov rdx, [rip+P]; mov rcx, [rip+D]; call/jmp pb_reg
    # Pattern C (extra 2-arg call): lea/mov rdx/rcx; call helper
    while i < end_i:
        # Pattern A: mov rdx, [rip+...]; test rdx, rdx; jne ...; call init_def; mov rdx, [rip+...]; mov rcx, [rip+...]; (call PB_REG_MSG or end)
        if (
            i + 5 < end_i
            and ins[i].mnemonic == "mov"
            and ins[i].op_str.startswith("rdx, qword ptr [rip")
            and ins[i + 1].mnemonic == "test"
            and ins[i + 1].op_str == "rdx, rdx"
            and ins[i + 2].mnemonic == "jne"
            and ins[i + 3].mnemonic == "call"
            and ins[i + 4].mnemonic == "mov"
            and ins[i + 4].op_str.startswith("rdx, qword ptr [rip")
            and ins[i + 5].mnemonic == "mov"
            and ins[i + 5].op_str.startswith("rcx, qword ptr [rip")
        ):
            if not def_fn_declared:
                def_fn_declared = True
                decls.append(f"extern void pbd_{name}();")
            g_i += 1
            decls.append(f"extern void* gp{g_i}_{name}; extern void* gq{g_i}_{name};")
            stmts.append(f"if (!gp{g_i}_{name}) pbd_{name}(); pb_reg_{name}(gq{g_i}_{name}, gp{g_i}_{name});")
            if i + 6 < end_i and ins[i + 6].mnemonic == "call" and ins[i + 6].op_str == PB_REG_MSG:
                i += 7
            elif i + 6 == end_i:
                i += 6
            else:
                return None
            continue

        # Pattern B: mov rdx, [rip+...]; mov rcx, [rip+...]; (call PB_REG_MSG or end)
        if (
            i + 1 < end_i
            and ins[i].mnemonic == "mov"
            and ins[i].op_str.startswith("rdx, qword ptr [rip")
            and ins[i + 1].mnemonic == "mov"
            and ins[i + 1].op_str.startswith("rcx, qword ptr [rip")
        ):
            g_i += 1
            decls.append(f"extern void* gp{g_i}_{name}; extern void* gq{g_i}_{name};")
            stmts.append(f"pb_reg_{name}(gq{g_i}_{name}, gp{g_i}_{name});")
            if i + 2 < end_i and ins[i + 2].mnemonic == "call" and ins[i + 2].op_str == PB_REG_MSG:
                i += 3
            elif i + 2 == end_i:
                i += 2
            else:
                return None
            continue

        return None

    if g_i < 1:
        return None
    code = f"void {name}() {{ {' '.join(stmts)} }}"
    return " ".join(decls), code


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
        if off < 16 or off + 2000 >= len(data):
            continue
        if data[off : off + 4] != b"\x48\x83\xec\x28":
            continue
        ins = list(cs.disasm(data[off : off + 1900], va))
        end_i = next(
            (i for i, x in enumerate(ins) if x.mnemonic == "jmp" and x.op_str == PB_REG_MSG),
            None,
        )
        if end_i is None:
            continue
        fn_ins = ins[: end_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_pb_reg(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} Protobuf descriptor-reg candidates.")
    if not cands:
        return 0

    exact = []
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = ["#include <cstdint>"]
        for _row, _tsz, _tb, decls, code in chunk:
            src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbreg_batch.cpp"
            obj = Path(td) / "pbreg_batch.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {}
            for nm, code_b, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
                if m:
                    compiled[m.group(1).upper()] = (code_b, rels)
        for row, true_sz, target_bytes, decls, code in chunk:
            key = row["name"].upper()
            if key not in compiled:
                continue
            cb, rels = compiled[key]
            if len(cb) == len(target_bytes):
                same, tot = match_mod.compare_bytes(cb, rels, target_bytes)
                if same == tot:
                    exact.append((row, true_sz, decls, code))

    tot_bytes = sum(tsz for _, tsz, _, _ in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk Protobuf descriptor-reg sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
