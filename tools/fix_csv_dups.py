#!/usr/bin/env python3
"""Safe deduplicator for config/functions.csv (fixes check.py / dk.py duplicate RVA failures).

Run between batches (never while another sweeper is writing functions.csv):
  python tools/fix_csv_dups.py          # Dry-run report only
  python tools/fix_csv_dups.py --apply  # Deduplicate CSV and sync binary_info.json
"""
from __future__ import annotations

import argparse
import csv
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
INFO_PATH = ROOT / "config" / "binary_info.json"


def main() -> None:
    ap = argparse.ArgumentParser(description="Safely deduplicate blank/duplicate RVA rows in config/functions.csv.")
    ap.add_argument("--apply", action="store_true", help="Write cleaned CSV and sync binary_info.json")
    args = ap.parse_args()

    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    best_by_rva: dict[str, dict[str, str]] = {}
    rva_backfilled = 0
    blank_dropped = 0
    dup_dropped = 0

    for row in rows:
        rva = (row.get("rva") or "").strip()
        addr_s = (row.get("address") or "").strip()
        if not rva and addr_s:
            try:
                addr_val = int(addr_s, 16)
                if addr_val >= 0x140000000:
                    rva = f"0x{addr_val - 0x140000000:08X}"
                    row["rva"] = rva
                    rva_backfilled += 1
            except ValueError:
                pass
        if not rva:
            blank_dropped += 1
            continue
        prev = best_by_rva.get(rva)
        if prev is None:
            best_by_rva[rva] = row
        else:
            dup_dropped += 1
            # Prefer 'matched' over non-matched, then larger size
            p_m = prev.get("status", "").strip().lower() == "matched"
            c_m = row.get("status", "").strip().lower() == "matched"
            p_sz = int(prev.get("size") or 0)
            c_sz = int(row.get("size") or 0)
            if (c_m and not p_m) or (c_m == p_m and c_sz > p_sz):
                best_by_rva[rva] = row

    cleaned = list(best_by_rva.values())
    print(
        f"CSV rows: {len(rows):,} -> {len(cleaned):,} "
        f"(backfilled {rva_backfilled} missing RVAs, dropped {blank_dropped} invalid, {dup_dropped} duplicate RVAs)"
    )
    if not args.apply:
        print("Dry-run only. Re-run with --apply when no other sweeper is writing functions.csv.")
        return

    tmp = CSV_PATH.with_suffix(".csv.tmp")
    with tmp.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(cleaned)
    tmp.replace(CSV_PATH)

    if INFO_PATH.is_file():
        info = json.loads(INFO_PATH.read_text(encoding="utf-8"))
        base = int(info.get("total_pdata_functions", 0))
        info["split_extra_entries"] = len(cleaned) - base
        INFO_PATH.write_text(json.dumps(info, indent=2) + "\n", encoding="utf-8")
    print("Applied deduplication cleanly and synced binary_info.json.")


if __name__ == "__main__":
    main()
