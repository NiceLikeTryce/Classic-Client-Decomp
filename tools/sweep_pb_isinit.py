#!/usr/bin/env python3
"""Bulk sweeper for protobuf IsInitialized (like sub_141E11EC0):
   if (has_bit) {
     ptr = field ? field : default_instance->field;
     if (!ptr->IsInitialized()) return false;
   }
   return true;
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
        if off < 0 or off + 100 >= len(data):
            continue
        b = data[off : off + 100]
        # 48 83 ec 28 f6 41 10 01
        if b[:8] != b"\x48\x83\xec\x28\xf6\x41\x10\x01":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 16:
            continue
        # 0: sub rsp, 0x28
        # 1: test byte ptr [rcx + 0x10], 1
        # 2: je <ret_true>
        # 3: mov rcx, qword ptr [rcx + foff]
        # 4: test rcx, rcx
        # 5: jne <call>
        # 6: mov rax, qword ptr [rip + def]
        # 7: mov rcx, qword ptr [rax + foff]
        # 8: mov rax, qword ptr [rcx]
        # 9: call qword ptr [rax + voff]
        # 10: test al, al
        # 11: jne <ret_true>
        # 12: add rsp, 0x28
        # 13: ret (returns false/al==0)
        # 14: mov al, 1
        # 15: add rsp, 0x28
        # 16: ret
        if len(ins) >= 17 and (
            ins[2].mnemonic == "je"
            and ins[3].mnemonic == "mov"
            and ins[4].mnemonic == "test" and ins[4].op_str == "rcx, rcx"
            and ins[5].mnemonic == "jne"
            and ins[6].mnemonic == "mov" and ins[6].op_str.startswith("rax, qword ptr [rip + ")
            and ins[7].mnemonic == "mov"
            and ins[8].mnemonic == "mov" and ins[8].op_str == "rax, qword ptr [rcx]"
            and ins[9].mnemonic == "call" and ins[9].op_str.startswith("qword ptr [rax + ")
            and ins[10].mnemonic == "test" and ins[10].op_str == "al, al"
            and ins[11].mnemonic == "jne"
            and ins[12].mnemonic == "add" and ins[12].op_str == "rsp, 0x28"
            and ins[13].mnemonic == "ret"
            and ins[14].mnemonic == "mov" and ins[14].op_str == "al, 1"
            and ins[15].mnemonic == "add" and ins[15].op_str == "rsp, 0x28"
            and ins[16].mnemonic == "ret"
        ):
            m_f = re.fullmatch(r"rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
            m_v = re.fullmatch(r"qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", ins[9].op_str)
            if not (m_f and m_v):
                continue
            foff = int(m_f.group(1), 0)
            voff = int(m_v.group(1), 0)
            if voff % 8 != 0 or foff < 0x18:
                continue
            vidx = voff // 8
            tsz = (ins[16].address + ins[16].size) - va
            nm = row["name"]
            decls = (
                f"struct PbI_{nm} {{ u8 pad[0x{foff:x}]; void* f; }};"
                f" extern PbI_{nm}* {nm}_def;"
            )
            vt_calls = " ".join(f"virtual bool m{k}() = 0;" for k in range(vidx + 1))
            code = (
                f"struct PbIv_{nm} {{ {vt_calls} }};"
                f" bool {nm}(const u8* self) {{"
                f" if (self[0x10] & 1) {{"
                f" void* p = *reinterpret_cast<void* const*>(self + 0x{foff:x});"
                f" if (!p) p = {nm}_def->f;"
                f" if (!reinterpret_cast<PbIv_{nm}*>(p)->m{vidx}()) return false;"
                f" }}"
                f" return true;"
                f" }}"
            )
            cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_isinit candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>", "using u8 = std::uint8_t;"]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbi.cpp"
        obj = Path(td) / "pbi.obj"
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
            f"\n// --- Bulk pb_isinit sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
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
