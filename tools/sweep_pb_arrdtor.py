#!/usr/bin/env python3
"""Bulk sweeper for Protobuf deleting destructors with 1+ RepeatedPtrField arrays:
   *this = vtbl;
   for (int i = 0; i < count; ++i) if (arr[i]) arr[i]->~Elem(1);
   operator delete[](arr);
   unk_dtor(this + 8);
   msg_dtor(this);
   if (flags & 1) operator delete(this, size);
   return this;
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
        if off < 0 or off + 200 >= len(data):
            continue
        if data[off : off + 10] != b"\x40\x53\x48\x83\xec\x20\x48\x89\x6c\x24":
            continue
        ins = list(cs.disasm(data[off : off + 200], va))
        # Single-array deleting dtor pattern ending in 0x14020ae60
        if (
            len(ins) >= 43
            and ins[9].mnemonic == "cmp"
            and ins[27].mnemonic == "call"
            and ins[27].op_str == "0x14020b000"
            and ins[29].mnemonic == "call"
            and ins[31].mnemonic == "call"
            and ins[38].mnemonic == "call"
            and ins[38].op_str == "0x14020ae60"
            and ins[42].mnemonic == "ret"
        ):
            m_cnt = re.fullmatch(r"dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], edi", ins[9].op_str)
            m_arr = re.fullmatch(r"rax, qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[14].op_str)
            m_sz = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[36].op_str)
            if m_cnt and m_arr and m_sz:
                cnt_off = int(m_cnt.group(1), 0)
                arr_off = int(m_arr.group(1), 0)
                obj_sz = int(m_sz.group(1), 0)
                tsz = (ins[42].address + ins[42].size) - va
                nm = row["name"]
                decls = (
                    f"struct E_{nm} {{ void (**vtbl)(void*, u32); }};\n"
                    f"extern void* vt_{nm};\n"
                    f"extern void freea_{nm}(void*);\n"
                    f"extern void unk_{nm}(void*);\n"
                    f"extern void base_{nm}(void*);\n"
                    f"extern void freeo_{nm}(void*, u64);"
                )
                code = (
                    f"u8* {nm}(u8* self, u32 flags) {{\n"
                    f"    *reinterpret_cast<void**>(self) = &vt_{nm};\n"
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
                cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_arrdtor candidates.")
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
        cpp = Path(td) / "pb_arrdtor.cpp"
        obj = Path(td) / "pb_arrdtor.obj"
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
        add_lines = [f"\n// --- Bulk pb_arrdtor sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
