#!/usr/bin/env python3
from __future__ import annotations

import csv
import json
import re
from pathlib import Path

import capstone
import pefile

import match as match_mod
import sweep_templates as st

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
INFO_PATH = ROOT / "config" / "binary_info.json"


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    raw = sec.get_data()
    pat = re.compile(rb"\x48\x83\xec\x28\x48\x8d\x15....\x48\x8d\x0d....\xe8", re.DOTALL)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    matched_ranges = [
        (int(r["rva"], 16), int(r["rva"], 16) + int(r["size"]))
        for r in rows
        if r["status"] == "matched"
    ]

    def overlaps_matched(a: int, b: int) -> bool:
        return any(a < mb and ma < b for ma, mb in matched_ranges)

    hits: list[int] = []
    for mt in pat.finditer(raw):
        rva = sec.VirtualAddress + mt.start()
        if overlaps_matched(rva, rva + 96):
            continue
        ins = list(md.disasm(match_mod.read_rva(pe, rva, 96), 0x140000000 + rva))
        if st.match_96_cvar(ins) is not None:
            hits.append(rva)

    print(f"Safe 96B CVar hits to fix: {len(hits)}")
    hit_set = set(hits)
    new_rows: list[dict[str, str]] = []
    for r in rows:
        ra = int(r["rva"], 16)
        rb = ra + int(r["size"])
        if r["status"] == "matched":
            new_rows.append(r)
            continue
        if any(h <= ra < h + 96 for h in hits):
            continue
        # Check if this row spans into any hit
        cut = min((h for h in hits if ra < h < rb), default=None)
        if cut is not None:
            r["size"] = str(cut - ra)
        new_rows.append(r)

    existing_rvas = {int(r["rva"], 16) for r in new_rows}
    for h in hits:
        if h not in existing_rvas:
            addr = 0x140000000 + h
            new_rows.append({
                "address": f"0x{addr:016X}",
                "rva": f"0x{h:08X}",
                "size": "96",
                "name": f"sub_{addr:X}",
                "status": "todo",
                "unit": "src/game/block_006.cpp",
                "unwind_rva": "",
            })

    new_rows.sort(key=lambda r: int(r["rva"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(new_rows)

    info = json.loads(INFO_PATH.read_text(encoding="utf-8"))
    info["split_extra_entries"] = len(new_rows) - info["total_pdata_functions"]
    INFO_PATH.write_text(json.dumps(info, indent=2) + "\n", encoding="utf-8")
    print(f"Updated functions.csv: {len(rows)} -> {len(new_rows)} rows")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
