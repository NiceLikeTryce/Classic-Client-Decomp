#!/usr/bin/env python3
"""Verify and apply src/game/dx12_cmds.cpp (41 DX12 command handlers, ~4,971B) on MSVC 14.28.29910."""
from __future__ import annotations

import argparse
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw

ROOT = Path(__file__).resolve().parent.parent
CPP_PATH = ROOT / "src" / "game" / "dx12_cmds.cpp"
CSV_PATH = ROOT / "config" / "functions.csv"
CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--cpp", default="src/game/dx12_cmds.cpp")
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    cpp_path = ROOT / args.cpp

    pe = pefile.PE(str(match_mod.find_unpacked_exe()), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(ts.get_data())
    base = 0x140000000 + ts.VirtualAddress

    with tempfile.TemporaryDirectory() as td:
        obj = Path(td) / "dx12_cmds.obj"
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\r\ncall "{match_mod.find_vcvars()}" >nul\r\n'
            f'"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp_path}"\r\n',
            encoding="utf-8",
        )
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw.extract_funcs(obj)

    matched: list[tuple[int, int, str]] = []
    failed = 0
    for sym, (cb, rels) in sorted(comp.items()):
        m = re.search(r"dx12_(14[0-9a-fA-F]{7})", sym)
        if not m:
            continue
        va = int(m.group(1), 16)
        off = va - base
        orig = blob[off : off + len(cb)]
        if sw.is_exact(cb, rels, orig):
            matched.append((va, len(cb), f"dx12_{va:x}"))
        else:
            failed += 1
            print(f"FAIL 0x{va:x} len={len(cb)} ({sym})")

    total_bytes = sum(sz for _, sz, _ in matched)
    print(f"Verified {len(matched)}/{len(matched) + failed} DX12 functions 100.0% EXACT ({total_bytes:,}B)")
    if failed:
        return 1

    if not args.apply:
        return 0

    with open(CSV_PATH, "r", newline="", encoding="utf-8") as f:
        rd = csv.DictReader(f)
        fieldnames = list(rd.fieldnames or [])
        rows = list(rd)

    new_ranges = [(va, va + sz) for va, sz, _ in matched]

    def overlaps_new(a: int, b: int) -> bool:
        return any(a < e and s < b for s, e in new_ranges)

    kept = []
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if r["status"] != "matched" and overlaps_new(va, va + sz):
            continue
        kept.append(r)

    existing_matched = {int(r["address"], 16) for r in kept if r["status"] == "matched"}
    added = 0
    added_bytes = 0
    for va, sz, name in matched:
        if va in existing_matched:
            continue
        kept.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": name,
            "status": "matched",
            "unit": args.cpp.replace("\\", "/"),
            "unwind_rva": "",
        })
        added += 1
        added_bytes += sz

    kept.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        wr = csv.DictWriter(f, fieldnames=fieldnames)
        wr.writeheader()
        wr.writerows(kept)

    print(f"Applied {added} functions ({added_bytes:,}B) to {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
