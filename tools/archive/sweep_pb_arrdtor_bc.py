#!/usr/bin/env python3
"""Bulk sweeper for Protobuf deleting destructors with RepeatedPtrField arrays:
   - Variant A: 1 RepeatedPtrField array
   - Variant B: if (this != default_inst) delete msg_field(s)...; + 1 RepeatedPtrField array
   - Variant C: delete[] raw_arr; + 1 RepeatedPtrField array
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


def try_parse_variant_bc(ins, va, nm):
    # Find call 0x14020b000 (last array free) and final call 0x14020ae60
    idx_freea = None
    idx_freeo = None
    idx_ret = None
    for idx, i in enumerate(ins):
        if i.mnemonic == "call" and i.op_str == "0x14020b000":
            idx_freea = idx
        elif i.mnemonic == "call" and i.op_str == "0x14020ae60":
            idx_freeo = idx
        elif i.mnemonic == "ret" and idx_freeo is not None and idx > idx_freeo:
            idx_ret = idx
            break
    if idx_freea is None or idx_freeo is None or idx_ret is None:
        return None
    # Verify unk_dtor (0x142210380) and base_dtor (0x14220ec20) right after freea
    if (
        idx_freea + 4 >= len(ins)
        or ins[idx_freea + 2].op_str != "0x142210380"
        or ins[idx_freea + 4].op_str != "0x14220ec20"
    ):
        return None
    m_sz = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[idx_freeo - 2].op_str)
    if not m_sz:
        return None
    obj_sz = int(m_sz.group(1), 0)
    tsz = (ins[idx_ret].address + ins[idx_ret].size) - va

    # Variant B: cmp rcx, [rip+def] at ins[6]
    if ins[6].mnemonic == "cmp" and ins[6].op_str.startswith("rcx, qword ptr [rip"):
        # Parse 1..3 msg fields deleted inside if (this != def)
        msg_offs = []
        k = 10
        while k + 5 < idx_freea:
            if ins[k].mnemonic == "xor" and ins[k].op_str == "edi, edi":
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
        if not msg_offs or ins[k].op_str != "edi, edi":
            return None
        m_cnt = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], edi", ins[k + 1].op_str)
        m_arr = re.fullmatch(r"rax, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[k + 6].op_str)
        if not (m_cnt and m_arr):
            return None
        cnt_off = int(m_cnt.group(1), 0)
        arr_off = int(m_arr.group(1), 0)
        decls = (
            f"struct E_{nm} {{ void (**vtbl)(void*, u32); }};\n"
            f"extern void* vt_{nm}; extern u8* def_{nm};\n"
            f"extern void freea_{nm}(void*); extern void unk_{nm}(void*); extern void base_{nm}(void*); extern void freeo_{nm}(void*, u64);"
        )
        dels = "\n".join(
            f"        if (E_{nm}* m = *reinterpret_cast<E_{nm}**>(self + 0x{mo:x})) m->vtbl[0](m, 1);"
            for mo in msg_offs
        )
        code = (
            f"u8* {nm}(u8* self, u32 flags) {{\n"
            f"    *reinterpret_cast<void**>(self) = &vt_{nm};\n"
            f"    if (self != def_{nm}) {{\n{dels}\n    }}\n"
            f"    for (int i = 0; i < *reinterpret_cast<i32*>(self + 0x{cnt_off:x}); ++i) {{\n"
            f"        E_{nm}* e = (*reinterpret_cast<E_{nm}***>(self + 0x{arr_off:x}))[i];\n"
            f"        if (e) e->vtbl[0](e, 1);\n"
            f"    }}\n"
            f"    freea_{nm}(*reinterpret_cast<void**>(self + 0x{arr_off:x}));\n"
            f"    unk_{nm}(self + 8);\n"
            f"    base_{nm}(self);\n"
            f"    if (flags & 1) freeo_{nm}(self, 0x{obj_sz:x});\n"
            f"    return self;\n"
            f"}}"
        )
        return tsz, decls, code

    # Variant C: raw_arr free at ins[9] before RepeatedPtrField loop
    if ins[9].mnemonic == "call" and ins[9].op_str == "0x14020b000" and ins[10].op_str == "edi, edi":
        m_raw = re.fullmatch(r"rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[6].op_str)
        m_cnt = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], edi", ins[11].op_str)
        m_arr = re.fullmatch(r"rax, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[16].op_str)
        if m_raw and m_cnt and m_arr:
            raw_off = int(m_raw.group(1), 0)
            cnt_off = int(m_cnt.group(1), 0)
            arr_off = int(m_arr.group(1), 0)
            decls = (
                f"struct E_{nm} {{ void (**vtbl)(void*, u32); }};\n"
                f"extern void* vt_{nm};\n"
                f"extern void freea_{nm}(void*); extern void unk_{nm}(void*); extern void base_{nm}(void*); extern void freeo_{nm}(void*, u64);"
            )
            code = (
                f"u8* {nm}(u8* self, u32 flags) {{\n"
                f"    *reinterpret_cast<void**>(self) = &vt_{nm};\n"
                f"    freea_{nm}(*reinterpret_cast<void**>(self + 0x{raw_off:x}));\n"
                f"    for (int i = 0; i < *reinterpret_cast<i32*>(self + 0x{cnt_off:x}); ++i) {{\n"
                f"        E_{nm}* e = (*reinterpret_cast<E_{nm}***>(self + 0x{arr_off:x}))[i];\n"
                f"        if (e) e->vtbl[0](e, 1);\n"
                f"    }}\n"
                f"    freea_{nm}(*reinterpret_cast<void**>(self + 0x{arr_off:x}));\n"
                f"    unk_{nm}(self + 8);\n"
                f"    base_{nm}(self);\n"
                f"    if (flags & 1) freeo_{nm}(self, 0x{obj_sz:x});\n"
                f"    return self;\n"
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
        if off < 0 or off + 240 >= len(data):
            continue
        if data[off : off + 6] != b"\x40\x53\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 240], va))
        res = try_parse_variant_bc(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_arrdtor (B/C) candidates.")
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
        cpp = Path(td) / "pb_arrdtor_bc.cpp"
        obj = Path(td) / "pb_arrdtor_bc.obj"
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
        add_lines = [f"\n// --- Bulk pb_arrdtor B/C sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
