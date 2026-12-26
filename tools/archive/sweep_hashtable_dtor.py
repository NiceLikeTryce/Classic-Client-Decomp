#!/usr/bin/env python3
"""Bulk sweeper for global hash-table bucket-chain destructors (sub_1425B9600 family, 164B each)."""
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
        if off < 0 or off + 180 >= len(data):
            continue
        b = data[off : off + 180]
        if b[:4] != b"\x48\x83\xec\x28":
            continue
        ins = list(cs.disasm(b, va))
        if len(ins) < 28:
            continue
        # Match exact signature:
        # 1: mov rax, [rip+buckets]; 2: test rax, rax; 3: je END
        # 4: mov rdx, [rip+nbuckets]
        if (
            ins[1].mnemonic == "mov"
            and ins[1].op_str.startswith("rax, qword ptr [rip")
            and ins[2].op_str == "rax, rax"
            and ins[3].mnemonic == "je"
            and ins[4].mnemonic == "mov"
            and ins[4].op_str.startswith("rdx, qword ptr [rip")
        ):
            free_calls = [i for i in ins if i.mnemonic == "call" and i.op_str == "0x14020bd90"]
            rets = [i for i in ins if i.mnemonic == "ret"]
            if len(free_calls) == 2 and rets:
                tsz = (rets[0].address + rets[0].size) - va
                if 150 <= tsz <= 176:
                    nm = row["name"]
                    decls = f"extern HTNode** {nm}_b; extern u64 {nm}_n;"
                    code = (
                        f"void {nm}() {{\n"
                        f"    if (!{nm}_b) return;\n"
                        f"    for (u64 i = 0; i < {nm}_n; ++i) {{\n"
                        f"        HTNode* n = {nm}_b[i];\n"
                        f"        while (n) {{\n"
                        f"            HTNode* nxt = n->next;\n"
                        f"            free6_ht(n, file_ht, -6, 0);\n"
                        f"            n = nxt;\n"
                        f"        }}\n"
                        f"    }}\n"
                        f"    free6_ht({nm}_b, file_ht, -6, 0);\n"
                        f"    {nm}_b = nullptr;\n"
                        f"}}"
                    )
                    cands.append((row, tsz, b[:tsz], decls, code))

    print(f"Synthesized {len(cands)} hashtable_dtor candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        "struct HTNode { HTNode* next; };",
        "extern const char file_ht[]; extern void free6_ht(void*, const char*, int, u32);",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ht_dtor.cpp"
        obj = Path(td) / "ht_dtor.obj"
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
            f"\n// --- Bulk hashtable_dtor sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
            "struct HTNode { HTNode* next; };",
            "extern const char file_ht[]; extern void free6_ht(void*, const char*, int, u32);",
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
