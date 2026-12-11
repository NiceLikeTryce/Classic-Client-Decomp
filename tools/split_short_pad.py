#!/usr/bin/env python3
"""Splits merged todo entries where functions are separated by 1-2 bytes of 0xcc padding (next start 16-aligned)."""

from __future__ import annotations

import csv
from pathlib import Path

import pefile

import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"


def main() -> int:
    pe = pefile.PE(str(match_mod.find_unpacked_exe()), fast_load=True)
    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)
    have = {int(x["rva"], 16) for x in rows}
    out, added = [], 0
    for r in rows:
        out.append(r)
        if r["status"] != "todo":
            continue
        rva, sz = int(r["rva"], 16), int(r["size"])
        if sz < 6 or rva % 16:
            continue
        b = pe.get_data(rva, sz)
        cuts, i = [], 0
        while i < len(b):
            if b[i] == 0xCC:
                j = i
                while j < len(b) and b[j] == 0xCC:
                    j += 1
                if j < len(b) and (rva + j) % 16 == 0 and j - i < 3 and i > 0:
                    cuts.append((i, j))
                i = j
            else:
                i += 1
        if not cuts:
            continue
        starts = [(0, cuts[0][0])] + [(cuts[k][1], cuts[k + 1][0] if k + 1 < len(cuts) else len(b)) for k in range(len(cuts))]
        r["size"] = str(starts[0][1])
        for s, e in starts[1:]:
            while e > s and b[e - 1] == 0xCC:
                e -= 1
            if e <= s or rva + s in have:
                continue
            n = dict(r)
            n["rva"] = f"0x{rva + s:08X}"
            n["address"] = f"0x{int(r['address'], 16) + s:016X}"
            n["name"] = f"sub_{int(r['address'], 16) + s:X}"
            n["size"] = str(e - s)
            n["unwind_rva"] = ""
            out.append(n)
            have.add(rva + s)
            added += 1
    out.sort(key=lambda x: int(x["rva"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(out)
    print(f"Added {added} new entries")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
