#!/usr/bin/env python3
"""Bulk sweeper for pure global pointer-table initializers:
   lea rax, [rip+fn]; mov [rip+glob], rax; ...; ret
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
        if off < 0 or off + 15 > len(data):
            continue
        # Must start with: 48 8d 05 xx xx xx xx  48 89 05 xx xx xx xx
        if data[off : off + 3] != b"\x48\x8d\x05" or data[off + 7 : off + 10] != b"\x48\x89\x05":
            continue
        # Walk 14-byte pairs until 0xC3 (ret)
        pos = off
        pairs = 0
        ok = True
        while pos + 14 <= len(data) and pairs < 64:
            if data[pos : pos + 3] == b"\x48\x8d\x05" and data[pos + 7 : pos + 10] == b"\x48\x89\x05":
                pos += 14
                pairs += 1
            else:
                break
        if pairs >= 2 and pos < len(data) and data[pos] == 0xC3:
            tsz = (pos + 1) - off
            nm = row["name"]
            decls = []
            stmts = []
            for k in range(pairs):
                decls.append(f"extern void* {nm}_g{k}; extern void {nm}_f{k}();")
                stmts.append(f"    {nm}_g{k} = reinterpret_cast<void*>(&{nm}_f{k});")
            code = f"void {nm}() {{\n" + "\n".join(stmts) + "\n}"
            cands.append((row, tsz, pairs, data[off : off + tsz], "\n".join(decls), code))

    print(f"Synthesized {len(cands)} ptr-table-init candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = ["#include <cstdint>"]
    for _r, _tsz, _p, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ptr_inits.cpp"
        obj = Path(td) / "ptr_inits.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        comp = {}
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                comp[m.group(1).upper()] = (cb, rels)

    for row, tsz, pairs, tb, decls, code in cands:
        key = row["name"].upper()
        if key not in comp:
            continue
        cb, rels = comp[key]
        if len(cb) == len(tb):
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            if same == tot:
                exact.append((row, tsz, pairs, decls, code))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, pairs, _, _ in exact[:25]:
        print(f"  {row['name']}  pairs={pairs}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk ptr-table-init sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
        for row, tsz, _p, decls, code in exact:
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
