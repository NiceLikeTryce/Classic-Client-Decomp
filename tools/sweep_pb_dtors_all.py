#!/usr/bin/env python3
"""Bulk sweeper for remaining Protobuf destructors (48 89 5c 24 08 57 48 83 ec 20):
   - Type S: non-deleting dtor freeing 1..N std::string fields (with rdi/rbx in either order)
   - Type R: deleting dtor freeing 1 raw array via 0x14020b000
   - Type M: deleting dtor with `if (this != def) { delete f0..fN; }`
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


def parse_dtor(ins, va, nm):
    if len(ins) < 18:
        return None
    if ins[0].op_str != "qword ptr [rsp + 8], rbx" or ins[1].op_str != "rdi" or ins[2].op_str != "rsp, 0x20":
        return None

    # Type R: deleting dtor freeing 1 raw array (0x14020b000)
    if (
        len(ins) >= 20
        and ins[7].mnemonic == "mov"
        and ins[8].op_str == "0x14020b000"
        and ins[10].op_str == "0x142210380"
        and ins[12].op_str == "0x14220ec20"
        and ins[17].op_str == "0x14020ae60"
        and ins[22].mnemonic == "ret"
    ):
        m_arr = re.fullmatch(r"rcx, qword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[7].op_str)
        m_sz = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[15].op_str)
        if m_arr and m_sz:
            tsz = (ins[22].address + ins[22].size) - va
            decls = f"extern void* vt_{nm}; extern void freea_{nm}(void*); extern void unk_{nm}(void*); extern void base_{nm}(void*); extern void freeo_{nm}(void*, u64);"
            code = (
                f"u8* {nm}(u8* self, u32 flags) {{\n"
                f"    *reinterpret_cast<void**>(self) = &vt_{nm};\n"
                f"    freea_{nm}(*reinterpret_cast<void**>(self + 0x{int(m_arr.group(1),0):x}));\n"
                f"    unk_{nm}(self + 8);\n"
                f"    base_{nm}(self);\n"
                f"    if (flags & 1) freeo_{nm}(self, 0x{int(m_sz.group(1),0):x});\n"
                f"    return self;\n"
                f"}}"
            )
            return tsz, decls, code

    # Type M: deleting dtor with `if (this != def) { delete f0..fN; }`
    if (
        len(ins) >= 24
        and ins[3].mnemonic == "lea"
        and ins[7].mnemonic == "cmp"
        and ins[7].op_str.startswith("rcx, qword ptr [rip")
        and ins[8].mnemonic == "je"
    ):
        msg_offs = []
        k = 9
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
                break
        if (
            msg_offs
            and k + 13 < len(ins)
            and ins[k + 1].op_str == "0x142210380"
            and ins[k + 3].op_str == "0x14220ec20"
            and ins[k + 8].op_str == "0x14020ae60"
            and ins[k + 13].mnemonic == "ret"
        ):
            m_sz = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", ins[k + 6].op_str)
            if m_sz:
                tsz = (ins[k + 13].address + ins[k + 13].size) - va
                decls = (
                    f"struct E_{nm} {{ void (**vtbl)(void*, u32); }};\n"
                    f"extern void* vt_{nm}; extern u8* def_{nm}; extern void unk_{nm}(void*); extern void base_{nm}(void*); extern void freeo_{nm}(void*, u64);"
                )
                dels = "\n".join(
                    f"        if (E_{nm}* m = *reinterpret_cast<E_{nm}**>(self + 0x{mo:x})) m->vtbl[0](m, 1);"
                    for mo in msg_offs
                )
                code = (
                    f"u8* {nm}(u8* self, u32 flags) {{\n"
                    f"    *reinterpret_cast<void**>(self) = &vt_{nm};\n"
                    f"    if (self != def_{nm}) {{\n{dels}\n    }}\n"
                    f"    unk_{nm}(self + 8);\n"
                    f"    base_{nm}(self);\n"
                    f"    if (flags & 1) freeo_{nm}(self, 0x{int(m_sz.group(1),0):x});\n"
                    f"    return self;\n"
                    f"}}"
                )
                return tsz, decls, code

    # Type S: non-deleting dtor freeing 1..N std::string fields (cmp rdi, rax OR cmp rbx, rax)
    idx_base = None
    for idx, i in enumerate(ins):
        if i.mnemonic == "jmp" and i.op_str == "0x14220ec20":
            idx_base = idx
            break
    if idx_base is not None and idx_base >= 16:
        str_offs = []
        for idx, i in enumerate(ins[:idx_base]):
            if i.mnemonic == "cmp" and i.op_str in ("rdi, rax", "rbx, rax"):
                reg = i.op_str.split(", ")[0]
                for back in range(1, 6):
                    if idx - back < 0:
                        break
                    m = re.fullmatch(rf"{reg}, qword ptr \[(?:rcx|rdi|rbx) \+ (0x[0-9a-f]+|\d+)\]", ins[idx - back].op_str)
                    if m:
                        str_offs.append(int(m.group(1), 0))
                        break
        ae60_cnt = sum(1 for i in ins[:idx_base] if i.mnemonic == "call" and i.op_str == "0x14020ae60")
        only_ok = all(
            i.op_str in ("0x14020bd90", "0x14020ae60", "0x142210380")
            for i in ins[:idx_base]
            if i.mnemonic == "call"
        )
        if str_offs and ae60_cnt == len(str_offs) and only_ok:
            tsz = (ins[idx_base].address + ins[idx_base].size) - va
            decls = (
                f"struct S_{nm} {{ void* ptr; u64 len; int64_t cap; }};\n"
                f"extern void* vt_{nm}; extern S_{nm}* empty_{nm}; extern const char file_{nm}[];\n"
                f"extern void free6_{nm}(void*, const char*, int, u32);\n"
                f"extern void del_{nm}(void*, u64);\n"
                f"extern void unk_{nm}(void*); extern void base_{nm}(void*);"
            )
            stmts = [f"    *reinterpret_cast<void**>(self) = &vt_{nm};"]
            for so in str_offs:
                stmts.append(
                    f"    if (S_{nm}* s = *reinterpret_cast<S_{nm}**>(self + 0x{so:x}); s != empty_{nm} && s) {{\n"
                    f"        if (s->cap >= 0) free6_{nm}(s->ptr, file_{nm}, -6, 0);\n"
                    f"        del_{nm}(s, 0x28);\n"
                    f"    }}"
                )
            stmts.append(f"    unk_{nm}(self + 8);")
            stmts.append(f"    base_{nm}(self);")
            code = f"void {nm}(u8* self) {{\n" + "\n".join(stmts) + "\n}"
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
        if off < 0 or off + 2500 >= len(data):
            continue
        if data[off : off + 10] != b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20":
            continue
        ins = list(cs.disasm(data[off : off + 2500], va))
        res = parse_dtor(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_dtors_all candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using int64_t = std::int64_t;",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pb_dtors_all.cpp"
        obj = Path(td) / "pb_dtors_all.obj"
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
        add_lines = [f"\n// --- Bulk pb_dtors_all sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
