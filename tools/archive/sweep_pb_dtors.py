#!/usr/bin/env python3
"""Bulk sweeper for Protobuf non-deleting destructors (~Msg()):
   - Flavor 1: *this = vtbl; unk_dtor(this+8); base_dtor(this);
   - Flavor 2: *this = vtbl; if (this != def) { delete f0..fN; } unk_dtor(this+8); base_dtor(this);
   - Flavor 3: *this = vtbl; free_pb_str(f0..fN); unk_dtor(this+8); base_dtor(this);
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


def parse_pb_dtor(ins, va, nm):
    # Must start with: push rbx; sub rsp, 0x20
    if len(ins) < 10:
        return None
    if ins[0].op_str != "rbx" or ins[1].op_str != "rsp, 0x20":
        return None
    # Flavor 1 (41B): lea rax, [rip+vt]; mov rbx, rcx; mov [rcx], rax; add rcx, 8; call unk; mov rcx, rbx; add rsp, 0x20; pop rbx; jmp base
    if (
        len(ins) >= 11
        and ins[2].mnemonic == "lea"
        and ins[3].op_str == "rbx, rcx"
        and ins[4].op_str == "qword ptr [rcx], rax"
        and ins[5].op_str == "rcx, 8"
        and ins[6].mnemonic == "call"
        and ins[6].op_str == "0x142210380"
        and ins[7].op_str == "rcx, rbx"
        and ins[8].op_str == "rsp, 0x20"
        and ins[9].op_str == "rbx"
        and ins[10].mnemonic == "jmp"
        and ins[10].op_str == "0x14220ec20"
    ):
        tsz = (ins[10].address + ins[10].size) - va
        decls = f"extern void* vt_{nm}; extern void unk_{nm}(void*); extern void base_{nm}(void*);"
        code = f"void {nm}(u8* self) {{ *reinterpret_cast<void**>(self) = &vt_{nm}; unk_{nm}(self + 8); base_{nm}(self); }}"
        return tsz, decls, code

    # Flavor 2 (if (this != def) delete msg_fields...; unk_dtor; base_dtor)
    if (
        len(ins) >= 18
        and ins[2].mnemonic == "lea"
        and ins[3].op_str == "rbx, rcx"
        and ins[4].op_str == "qword ptr [rcx], rax"
        and ins[5].mnemonic == "cmp"
        and ins[5].op_str.startswith("rcx, qword ptr [rip")
        and ins[6].mnemonic == "je"
    ):
        msg_offs = []
        k = 7
        while k + 5 < len(ins):
            if ins[k].mnemonic == "lea" and ins[k].op_str == "rcx, [rbx + 8]":
                break
            m = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
            if (
                m
                and ins[k + 1].op_str == "rcx, rcx"
                and ins[k + 2].mnemonic == "je"
                and ins[k + 5].op_str == "qword ptr [rax]"
            ):
                msg_offs.append(int(m.group(1), 0))
                k += 6
            else:
                return None
        if (
            msg_offs
            and k + 5 < len(ins)
            and ins[k + 1].op_str == "0x142210380"
            and ins[k + 5].op_str == "0x14220ec20"
        ):
            tsz = (ins[k + 5].address + ins[k + 5].size) - va
            decls = (
                f"struct E_{nm} {{ void (**vtbl)(void*, u32); }};\n"
                f"extern void* vt_{nm}; extern u8* def_{nm}; extern void unk_{nm}(void*); extern void base_{nm}(void*);"
            )
            dels = "\n".join(
                f"        if (E_{nm}* m = *reinterpret_cast<E_{nm}**>(self + 0x{mo:x})) m->vtbl[0](m, 1);"
                for mo in msg_offs
            )
            code = (
                f"void {nm}(u8* self) {{\n"
                f"    *reinterpret_cast<void**>(self) = &vt_{nm};\n"
                f"    if (self != def_{nm}) {{\n{dels}\n    }}\n"
                f"    unk_{nm}(self + 8);\n"
                f"    base_{nm}(self);\n"
                f"}}"
            )
            return tsz, decls, code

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
        if off < 0 or off + 220 >= len(data):
            continue
        if data[off : off + 6] != b"\x40\x53\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 220], va))
        res = parse_pb_dtor(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_dtor candidates.")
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
        cpp = Path(td) / "pb_dtors.cpp"
        obj = Path(td) / "pb_dtors.obj"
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
        add_lines = [f"\n// --- Bulk pb_dtors sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
