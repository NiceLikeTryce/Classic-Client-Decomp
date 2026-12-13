#!/usr/bin/env python3
"""Fixes truncated/merged function sizes in config/functions.csv using exact x64 disassembly bounds."""

from __future__ import annotations

import csv
from collections import Counter
from pathlib import Path

import capstone
import pefile

import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
PROLOGUES = (
    b"\x48\x83\xec", b"\x40\x53\x48", b"\x48\x89\x5c", b"\x40\x55\x48",
    b"\x40\x57\x48", b"\x4c\x8b\xdc", b"\x48\x89\x4c", b"\x48\x89\x54",
    b"\x40\x56\x48",
)
STARTS_2 = (
    b"\x48\x8b", b"\x48\x8d", b"\x33\xc0", b"\xb0\x01", b"\x4c\x89",
    b"\x48\x85", b"\x48\x39", b"\x45\x33", b"\x33\xd2", b"\xf3\x0f",
    b"\xf2\x0f", b"\x85\xc9", b"\x83\x79", b"\x80\x79", b"\xf6\x41",
    b"\x89\x41", b"\x8b\x41", b"\x32\xc0",
)
STARTS_1 = (b"\x53", b"\x55", b"\x56", b"\x57", b"\xb8", b"\xe9")


def main() -> int:
    exe_path = match_mod.find_unpacked_exe()
    if not exe_path:
        print("Unpacked exe not found.")
        return 1
    pe = pefile.PE(str(exe_path), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    fixed = 0
    sizes_after: Counter[int] = Counter()
    for r in rows:
        if r["status"].strip().lower() == "matched":
            continue
        rva = int(r["rva"], 16)
        va = int(r["address"], 16)
        sz = int(r["size"])
        prev = pe.get_data(rva - 1, 1) if rva > 0 else b"\xcc"
        if rva % 16 != 0 and prev != b"\xcc":
            continue
        head = pe.get_data(rva, 4)
        if len(head) < 3 or (head[:3] not in PROLOGUES and head[:2] not in STARTS_2 and head[:1] not in STARTS_1):
            continue
        buf = pe.get_data(rva, 4096)
        if not buf:
            continue

        max_jmp = va
        true_sz = None
        for ins in md.disasm(buf, va):
            if ins.mnemonic == "int3":
                break
            if ins.mnemonic.startswith("j") and ins.op_str.startswith("0x"):
                t = int(ins.op_str, 16)
                if va <= t < va + 4096 and ins.mnemonic != "jmp":
                    if t > max_jmp:
                        max_jmp = t
                elif ins.mnemonic == "jmp" and max_jmp < t < va + 4096 and pe.get_data(rva + (ins.address + ins.size - va), 1) != b"\xcc":
                    max_jmp = t
                    continue
            end_cur = ins.address + ins.size
            if end_cur > max_jmp and ins.mnemonic in ("ret", "jmp"):
                nxt_b = pe.get_data(rva + (end_cur - va), 1)
                if nxt_b in (b"\xcc", b"\x90", b"\x66") or (rva + (end_cur - va)) % 16 == 0:
                    true_sz = end_cur - va
                    break

        if true_sz and true_sz > 0 and true_sz != sz:
            r["size"] = str(true_sz)
            fixed += 1
            sizes_after[true_sz] += 1

    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)

    print(f"Fixed {fixed} function boundaries in config/functions.csv!")
    print("Top 15 newly-repaired sizes:", sizes_after.most_common(15))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
