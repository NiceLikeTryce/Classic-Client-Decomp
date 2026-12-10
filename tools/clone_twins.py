#!/usr/bin/env python3
"""Finds todo functions whose machine code is identical to an already-matched function and clones its source."""

from __future__ import annotations

import csv
import re
from collections import defaultdict
from pathlib import Path

import capstone
import pefile

import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"


def extract(text: str, name: str) -> str | None:
    m = re.search(r"^[^\n]*\b" + re.escape(name) + r"\b[^\n]*$", text, re.M)
    if not m:
        return None
    line = m.group(0)
    if "{" in line and line.count("{") == line.count("}"):
        return line
    if "{" not in line and re.fullmatch(r"\s*\w+\([^()]*\)\s*;?", line):
        return line
    i = text.find("{", m.start())
    if i < 0:
        return None
    depth = 0
    for j in range(i, len(text)):
        depth += (text[j] == "{") - (text[j] == "}")
        if depth == 0:
            return text[m.start() : j + 1]
    return None


SKIP = set((ROOT / "config" / "clone_skip.txt").read_text().split()) if (ROOT / "config" / "clone_skip.txt").is_file() else set()


def main() -> int:
    pe = pefile.PE(str(match_mod.find_unpacked_exe()), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    def sig(rva: int, sz: int, va: int):
        out = []
        for i in md.disasm(pe.get_data(rva, sz), va):
            op = re.sub(r"\[rip [+-] 0x[0-9a-f]+\]", "[rip]", i.op_str)
            if i.mnemonic == "call" or i.mnemonic.startswith("j"):
                op = op if op.startswith("r") or "[" in op else ""
            out.append((i.mnemonic, op))
        return tuple(out)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    twins = defaultdict(list)
    for r in rows:
        if r["status"] == "matched" and 4 <= int(r["size"]) <= 600:
            twins[(int(r["size"]), sig(int(r["rva"], 16), int(r["size"]), int(r["address"], 16)))].append(r)

    adds: dict[str, list[str]] = defaultdict(list)
    moved: dict[str, str] = {}
    for r in rows:
        sz, rva = int(r["size"]), int(r["rva"], 16)
        if r["status"] != "todo" or not 4 <= sz <= 600:
            continue
        if pe.get_data(rva - 1, 1) != b"\xcc" and rva % 16 != 0:
            continue
        k = (sz, sig(rva, sz, int(r["address"], 16)))
        if k not in twins or r["name"] in SKIP:
            continue
        t = twins[k][0]
        tpath = ROOT / t["unit"]
        body = extract(tpath.read_text(encoding="utf-8"), t["name"])
        if body and "#define" not in body:
            decls = [ln for ln in tpath.read_text(encoding="utf-8").splitlines() if ln.startswith(("extern", "struct")) and t["name"] in ln]
            adds[t["unit"]].extend(d.replace(t["name"], r["name"]) for d in decls)
            adds[t["unit"]].append(body.replace(t["name"], r["name"]))
            moved[r["name"]] = t["unit"]

    for unit, bodies in adds.items():
        p = ROOT / unit
        p.write_text(p.read_text(encoding="utf-8").replace("\n} // namespace wow", "\n" + "\n".join(bodies) + "\n\n} // namespace wow", 1), encoding="utf-8")
    for r in rows:
        if r["name"] in moved:
            r["unit"] = moved[r["name"]]
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(rows)
    print(f"Cloned {len(moved)} functions into: {sorted(adds)}")
    print("Now run match.py --apply on each listed file.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
