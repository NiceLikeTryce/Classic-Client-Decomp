#!/usr/bin/env python3
"""Inspects and disassembles a function by address or name from orig/WowClassic.exe."""

from __future__ import annotations

import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
SECTIONS_PATH = ROOT / "config" / "sections.json"
DEFAULT_EXE = ROOT / "orig" / "WowClassic.exe"


def rva_to_raw(sections: list[dict], rva: int) -> int | None:
    for s in sections:
        start = int(s["rva"])
        end = start + max(int(s["virtual_size"]), int(s["raw_size"]))
        if start <= rva < end:
            rel = rva - start
            if rel < int(s["raw_size"]):
                return int(s["raw_offset"]) + rel
    return None


def main() -> int:
    if len(sys.argv) < 2:
        print("Usage: python tools/disasm.py <sub_140001000 | 0x140001000>")
        return 1
    if not DEFAULT_EXE.is_file():
        print(f"Missing {DEFAULT_EXE}. Run tools/setup_orig.ps1 first.", file=sys.stderr)
        return 1

    query = sys.argv[1].strip().lower()
    target = None
    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            if row["name"].lower() == query or row["address"].lower() == query or row["rva"].lower() == query:
                target = row
                break
    if not target:
        print(f"Function not found in config/functions.csv: {sys.argv[1]}", file=sys.stderr)
        return 1

    sections = json.loads(SECTIONS_PATH.read_text(encoding="utf-8"))
    rva = int(target["rva"], 16)
    size = int(target["size"])
    raw = rva_to_raw(sections, rva)
    if raw is None:
        print("Could not map RVA to raw file offset.", file=sys.stderr)
        return 1

    with DEFAULT_EXE.open("rb") as f:
        f.seek(raw)
        code = f.read(size)

    va = int(target["address"], 16)
    print(f"Function: {target['name']} | VA: {target['address']} | RVA: {target['rva']} | Size: {size} bytes | Unit: {target['unit']}")
    try:
        import capstone  # type: ignore

        md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        for insn in md.disasm(code, va):
            print(f"  0x{insn.address:016X}:  {insn.bytes.hex():<22}  {insn.mnemonic:<8} {insn.op_str}")
    except ImportError:
        print("(Install capstone for mnemonics: pip install capstone. Showing raw bytes:)")
        for off in range(0, len(code), 16):
            chunk = code[off : off + 16]
            print(f"  0x{va + off:016X}:  {' '.join(f'{b:02X}' for b in chunk)}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
