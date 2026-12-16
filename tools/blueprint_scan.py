#!/usr/bin/env python3
"""Scan the unpacked binary for exact inner-blueprint twin families among unmatched aligned functions."""

from __future__ import annotations

import collections
import csv
from pathlib import Path

import capstone
import pefile

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
UNPACKED_CANDIDATES = [
    ROOT / "orig" / "wow_world_module.exe",
    Path(r"D:\Users\Tryc3\Documents\WoW Vanilla stuff\z 1442 decompfolder\Winterspring 1142\_re\fixed\wow_world_module.exe"),
]


def find_unpacked() -> Path:
    for p in UNPACKED_CANDIDATES:
        if p.is_file():
            return p
    raise FileNotFoundError("Unpacked binary not found.")


def main() -> None:
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    pe = pefile.PE(str(find_unpacked()), fast_load=True)
    text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
    data = text.get_data()

    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        rows = list(csv.reader(f))
    matched = {int(r[0], 16) for r in rows[1:] if r and r[4] == "matched"}

    groups: collections.Counter[tuple[int, tuple[tuple[str, str], ...]]] = collections.Counter()
    examples: dict[tuple[int, tuple[tuple[str, str], ...]], tuple[int, str]] = {}

    for off in range(16, len(data) - 128, 16):
        addr = 0x140000000 + text.VirtualAddress + off
        if addr in matched or data[off - 1] != 0xCC:
            continue
        end = None
        for k in range(8, 120):
            if data[off + k] == 0xCC and (
                data[off + k - 1] == 0xC3 or (k >= 5 and data[off + k - 5] == 0xE9)
            ):
                end = k
                break
        if not end:
            continue
        b = data[off : off + end]
        if b"\xcc\xcc\xcc" in b or b"\x00\x00\xcc\xcc" in b:
            continue
        sig = []
        tot = 0
        for insn in cs.disasm(b, addr):
            tot += insn.size
            ops = insn.op_str
            if insn.mnemonic in ("call", "jmp"):
                ops = "TARGET"
            elif "rip" in ops:
                ops = ops.split("[")[0] + "[RIP]"
            sig.append((insn.mnemonic, ops))
        if tot != end:
            continue
        key = (end, tuple(sig))
        groups[key] += 1
        if key not in examples:
            examples[key] = (addr, b.hex())

    for key, cnt in groups.most_common(15):
        a, h = examples[key]
        print(f"{cnt:4d}x  sz={key[0]:3d}B  ex=0x{a:X}: {h}")


if __name__ == "__main__":
    main()
