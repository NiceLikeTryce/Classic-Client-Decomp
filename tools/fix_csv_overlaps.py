#!/usr/bin/env python3
"""Detects and safely cleans overlapping matched ranges in config/functions.csv.

Default mode is --dry-run (read-only report). Pass --apply to safely drop ONLY
strictly-contained matched sub-fragments that sit completely inside a larger
verified matched function (never touches partial overlaps without manual review).

Usage:
  python tools/fix_csv_overlaps.py
  python tools/fix_csv_overlaps.py --apply
"""
from __future__ import annotations

import argparse
import collections
import csv
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"


def main() -> None:
    ap = argparse.ArgumentParser(description="Audit and clean strictly-contained matched overlaps in config/functions.csv.")
    ap.add_argument("--apply", action="store_true", help="Remove strictly-contained matched sub-fragments in place")
    args = ap.parse_args()

    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    matched_idx: list[tuple[int, int, int, str, str]] = []
    for idx, r in enumerate(rows):
        if r.get("status") == "matched":
            a = int(r["address"], 16)
            s = int(r["size"])
            matched_idx.append((a, a + s, idx, r.get("name", ""), r.get("unit", "")))

    # Sort by start asc, end desc so strictly containing parents always come first
    matched_idx.sort(key=lambda x: (x[0], -x[1]))

    to_drop: set[int] = set()
    contained_bytes = 0
    partial_overlaps = 0
    partial_units: collections.Counter[str] = collections.Counter()

    cur_start, cur_end, cur_idx, cur_name, cur_unit = -1, -1, -1, "", ""
    for a, e, idx, name, unit in matched_idx:
        if a < cur_end:
            if e <= cur_end:
                to_drop.add(idx)
                contained_bytes += e - a
            else:
                partial_overlaps += 1
                partial_units[f"{cur_unit} <-> {unit}"] += 1
                if e > cur_end:
                    cur_start, cur_end, cur_idx, cur_name, cur_unit = a, e, idx, name, unit
        else:
            cur_start, cur_end, cur_idx, cur_name, cur_unit = a, e, idx, name, unit

    print(
        f"Overlap audit: {len(to_drop)} strictly-contained sub-fragments ({contained_bytes:,}B double-counted), "
        f"{partial_overlaps} partial overlaps."
    )
    for pair, cnt in partial_units.most_common(6):
        print(f"  partial {cnt:4d}x  {pair}")

    if not args.apply:
        print("Dry-run only. Re-run with --apply when no decomp run is active to clean strictly-contained sub-fragments.")
        return

    if not to_drop:
        print("No strictly-contained overlaps to clean.")
        return

    kept = [r for i, r in enumerate(rows) if i not in to_drop]
    tmp = CSV_PATH.with_suffix(".csv.tmp")
    with tmp.open("w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept)
    tmp.replace(CSV_PATH)
    print(f"Cleaned {len(to_drop)} strictly-contained sub-fragments ({contained_bytes:,}B) -> {CSV_PATH}")


if __name__ == "__main__":
    main()
