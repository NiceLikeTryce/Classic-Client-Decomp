#!/usr/bin/env python3
"""Bulk sweeper for no-vtable Protobuf SharedDtor() functions (48 89 5c 24 08 57 48 83 ec 20):
   1..N std::string field frees + optional `if (this != def) { delete msg0..msgM; }`
   (ending in mov rbx, [rsp+0x30]; add rsp, 0x20; pop rdi; ret)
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


def parse_shareddtor(ins, va, nm):
    if len(ins) < 20:
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None
    # Locate clean ret epilogue
    idx_ret = None
    for idx, i in enumerate(ins):
        if (
            i.mnemonic == "ret"
            and idx >= 18
            and ins[idx - 1].op_str == "rdi"
            and ins[idx - 2].op_str == "rsp, 0x20"
            and ins[idx - 3].op_str == "rbx, qword ptr [rsp + 0x30]"
        ):
            idx_ret = idx
            break
    if idx_ret is None:
        return None
    # No vtable store at start, must contain at least one 0x14020ae60 call
    body = ins[3 : idx_ret - 3]
    if any(i.op_str == "qword ptr [rcx], rax" for i in body[:6]):
        return None
    # Only allowed direct calls: free6 (0x14020bd90), del (0x14020ae60)
    for i in body:
        if i.mnemonic == "call" and i.op_str not in ("0x14020bd90", "0x14020ae60", "qword ptr [rax]"):
            return None

    # Parse std::string fields (cmp rbx/rdi, rax or cmp rbx/rdi, [rip+empty])
    str_offs = []
    for idx, i in enumerate(body):
        if i.mnemonic == "cmp" and (
            i.op_str in ("rbx, rax", "rdi, rax")
            or i.op_str.startswith(("rbx, qword ptr [rip", "rdi, qword ptr [rip"))
        ):
            reg = i.op_str.split(", ")[0]
            for back in range(1, 5):
                if idx - back < 0:
                    break
                m = re.fullmatch(rf"{reg}, qword ptr \[(?:rcx|rdi|rbx) \+ (0x[0-9a-f]+|\d+)\]", body[idx - back].op_str)
                if m:
                    str_offs.append(int(m.group(1), 0))
                    break
    ae60_cnt = sum(1 for i in body if i.mnemonic == "call" and i.op_str == "0x14020ae60")
    if not str_offs or ae60_cnt != len(str_offs):
        return None

    # Optional trailing `if (this != def) { delete m0..mK; }`
    msg_offs = []
    vcall_cnt = sum(1 for i in body if i.mnemonic == "call" and i.op_str == "qword ptr [rax]")
    if vcall_cnt > 0:
        for idx, i in enumerate(body):
            if i.mnemonic == "call" and i.op_str == "qword ptr [rax]":
                for back in range(1, 7):
                    if idx - back < 0:
                        break
                    m = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rdi|rbx) \+ (0x[0-9a-f]+|\d+)\]", body[idx - back].op_str)
                    if m:
                        msg_offs.append(int(m.group(1), 0))
                        break
        if len(msg_offs) != vcall_cnt:
            return None

    tsz = (ins[idx_ret].address + ins[idx_ret].size) - va
    decls = (
        f"extern u8* def_{nm};"
        if msg_offs
        else ""
    )
    stmts = []
    for so in str_offs:
        stmts.append(
            f"    if (S_sd* s = *reinterpret_cast<S_sd**>(self + 0x{so:x}); s != empty_sd && s) {{\n"
            f"        if (s->cap >= 0) free6_sd(s->ptr, file_sd, -6, 0);\n"
            f"        del_sd(s, 0x28);\n"
            f"    }}"
        )
    if msg_offs:
        stmts.append(f"    if (self != def_{nm}) {{")
        for mo in msg_offs:
            stmts.append(
                f"        if (E_sd* m = *reinterpret_cast<E_sd**>(self + 0x{mo:x})) m->vtbl[0](m, 1);"
            )
        stmts.append("    }")
    code = f"void {nm}(u8* self) {{\n" + "\n".join(stmts) + "\n}"
    return tsz, decls, code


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
        res = parse_shareddtor(ins, va, row["name"])
        if res:
            tsz, decls, code = res
            cands.append((row, tsz, data[off : off + tsz], decls, code))

    print(f"Synthesized {len(cands)} pb_shareddtor candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i64 = std::int64_t;",
        "struct S_sd { void* ptr; u64 len; i64 cap; };",
        "struct E_sd { void (**vtbl)(void*, u32); };",
        "extern S_sd* empty_sd; extern const char file_sd[];",
        "extern void free6_sd(void*, const char*, int, u32); extern void del_sd(void*, u64);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        if decls:
            src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pb_sd.cpp"
        obj = Path(td) / "pb_sd.obj"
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
            f"\n// --- Bulk pb_shareddtor sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "struct S_sd { void* ptr; u64 len; i64 cap; };",
            "struct E_sd { void (**vtbl)(void*, u32); };",
            "extern S_sd* empty_sd; extern const char file_sd[];",
            "extern void free6_sd(void*, const char*, int, u32); extern void del_sd(void*, u64);",
        ]
        for row, tsz, decls, code in exact:
            if decls:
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
