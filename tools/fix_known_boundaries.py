#!/usr/bin/env python3
from __future__ import annotations

import bisect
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
    va0 = sec.VirtualAddress
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    matched_ranges = sorted(
        (int(r["rva"], 16), int(r["rva"], 16) + int(r["size"]))
        for r in rows
        if r["status"] == "matched"
    )
    m_starts = [a for a, _ in matched_ranges]

    def overlaps_matched(a: int, b: int) -> bool:
        idx = bisect.bisect_left(m_starts, b)
        for j in range(max(0, idx - 2), min(len(matched_ranges), idx + 1)):
            ma, mb = matched_ranges[j]
            if a < mb and ma < b:
                return True
        return False

    checks = [
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\xd9\xe8", 24, lambda ins: st.match_27_set(ins) is not None),
        (rb"\x48\x83\xec\x28\x48\x8b\x41", 35, lambda ins: st.match_38_cb(ins) is not None),
        (rb"\x40\x53\x48\x83\xec\x20\x48\x8b\x59", 46, lambda ins: st.match_49_cb(ins) is not None),
        (rb"\x48\x83\xec\x28\xe8", 41, lambda ins: st.match_44_cb(ins) is not None),
        (rb"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20", 110, lambda ins: [st.norm(x) for x in ins] == st.SIG_110),
        (rb"\x48\x83\xec\x68", 78, lambda ins: st.match_78_fwd(ins) is not None),
        (rb"\x48\x83\xec\x58", 70, lambda ins: st.match_70_fwd(ins) is not None),
        (rb"\x48\x83\xec\x68", 81, lambda ins: st.match_81_fwd(ins) is not None),
    ]

    hits: list[tuple[int, int]] = []
    taken_ranges: list[tuple[int, int]] = []
    for rx, sz, fn in checks:
        for mt in re.finditer(rx, raw, re.DOTALL):
            rva = va0 + mt.start()
            if overlaps_matched(rva, rva + sz):
                continue
            if any(rva < tb and ta < rva + sz for ta, tb in taken_ranges):
                continue
            ins = list(md.disasm(match_mod.read_rva(pe, rva, sz), 0x140000000 + rva))
            if fn(ins):
                hits.append((rva, sz))
                taken_ranges.append((rva, rva + sz))

    print(f"Safe hidden hits to fix: {len(hits)}")
    hits.sort()
    h_starts = [a for a, _ in hits]

    new_rows: list[dict[str, str]] = []
    for r in rows:
        ra = int(r["rva"], 16)
        rb = ra + int(r["size"])
        if r["status"] == "matched":
            new_rows.append(r)
            continue
        idx = bisect.bisect_right(h_starts, ra)
        inside = False
        for j in range(max(0, idx - 1), min(len(hits), idx + 1)):
            ha, hsz = hits[j]
            if ha <= ra < ha + hsz:
                inside = True
                break
        if inside:
            continue
        idx2 = bisect.bisect_right(h_starts, ra)
        if idx2 < len(hits) and ra < hits[idx2][0] < rb:
            r["size"] = str(hits[idx2][0] - ra)
        new_rows.append(r)

    existing_rvas = {int(r["rva"], 16) for r in new_rows}
    for h, sz in hits:
        if h not in existing_rvas:
            addr = 0x140000000 + h
            new_rows.append({
                "address": f"0x{addr:016X}",
                "rva": f"0x{h:08X}",
                "size": str(sz),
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
