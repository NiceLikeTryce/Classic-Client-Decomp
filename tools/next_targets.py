#!/usr/bin/env python3
"""Prints the highest-value next targets for wow-classic-1142-decompiled.

Shows:
1. Top unmatched files by remaining bytes (best subsystem/area targets).
2. Top largest unmatched functions (200+ bytes) ready to inspect with Zword.
3. Top repeating unmatched function sizes (best bulk sweeper candidates).
"""

from __future__ import annotations

import argparse
import csv
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"


def main() -> None:
    ap = argparse.ArgumentParser(description="Find highest-value Classic Decomp targets.")
    ap.add_argument("--unit", help="Filter big functions to a specific unit path (e.g. src/game/block_000.cpp)")
    ap.add_argument("--min-size", type=int, default=200, help="Minimum byte size for big-function list (default: 200)")
    ap.add_argument("--max-size", type=int, default=2000, help="Maximum byte size for big-function list (default: 2000)")
    ap.add_argument("--limit", type=int, default=15, help="Rows per section (default: 15)")
    args = ap.parse_args()

    unit_bytes: dict[str, int] = defaultdict(int)
    unit_funcs: dict[str, int] = defaultdict(int)
    big_funcs: list[tuple[int, str, str, str, str]] = []
    size_counts: Counter[int] = Counter()
    total_unmatched_f = 0
    total_unmatched_b = 0

    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            status = row["status"].strip().lower()
            if status == "matched":
                continue
            sz = int(row["size"])
            unit = row["unit"].strip() or "(unassigned)"
            total_unmatched_f += 1
            total_unmatched_b += sz
            unit_bytes[unit] += sz
            unit_funcs[unit] += 1
            if 6 <= sz <= 256:
                size_counts[sz] += 1
            if args.min_size <= sz <= args.max_size:
                if not args.unit or unit == args.unit:
                    big_funcs.append((sz, row["name"], row["address"], row["rva"], unit))

    print(f"Remaining unmatched: {total_unmatched_f:,} functions ({total_unmatched_b:,} bytes)\n")

    print("=== TOP REPEATING SIZES (Bulk Sweeper Candidates: count * size) ===")
    top_sizes = sorted(size_counts.items(), key=lambda kv: kv[0] * kv[1], reverse=True)[: args.limit]
    for sz, cnt in top_sizes:
        print(f"  {sz:4d}B  x {cnt:6,d} funcs  = {sz * cnt:10,d} bytes")

    print("\n=== TOP UNMATCHED UNITS BY BYTES ===")
    top_units = sorted(unit_bytes.items(), key=lambda kv: kv[1], reverse=True)[: args.limit]
    for unit, b in top_units:
        print(f"  {b:10,d}B  ({unit_funcs[unit]:5,d} funcs)  {unit}")

    big_funcs.sort(key=lambda t: t[0], reverse=True)
    header = f"=== TOP BIG FUNCTIONS ({args.min_size}B..{args.max_size}B)"
    if args.unit:
        header += f" in {args.unit}"
    print(f"\n{header} ===")
    for sz, name, addr, rva, unit in big_funcs[: args.limit]:
        print(f"  {sz:5d}B  {name:<22s}  addr={addr}  rva={rva}  {unit}")


if __name__ == "__main__":
    main()
