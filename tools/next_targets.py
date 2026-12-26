#!/usr/bin/env python3
"""Prints the highest-value next targets for wow-classic-1142-decompiled.

Shows:
1. Top unmatched files by remaining bytes (best subsystem/area targets).
2. Top largest unmatched functions (200+ bytes) ready to inspect with Zword.
3. Top repeating unmatched function sizes (best bulk sweeper candidates).
"""

from __future__ import annotations

import argparse
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parent))
from func_cache import ensure_cache

ROOT = Path(__file__).resolve().parent.parent


def main() -> None:
    ap = argparse.ArgumentParser(description="Find highest-value Classic Decomp targets.")
    ap.add_argument("--unit", help="Filter big functions to a specific unit path (e.g. src/game/block_000.cpp)")
    ap.add_argument("--min-size", type=int, default=200, help="Minimum byte size for big-function list (default: 200)")
    ap.add_argument("--max-size", type=int, default=2000, help="Maximum byte size for big-function list (default: 2000)")
    ap.add_argument("--limit", type=int, default=15, help="Rows per section (default: 15)")
    args = ap.parse_args()

    conn = ensure_cache()
    total_unmatched_f, total_unmatched_b = conn.execute(
        "SELECT COUNT(*), COALESCE(SUM(size), 0) FROM functions WHERE status != 'matched'"
    ).fetchone()

    print(f"Remaining unmatched: {total_unmatched_f:,} functions ({total_unmatched_b:,} bytes)\n")

    print("=== TOP REPEATING SIZES (Bulk Sweeper Candidates: count * size) ===")
    for sz, cnt, tot in conn.execute(
        """
        SELECT size, COUNT(*) AS cnt, size * COUNT(*) AS tot
        FROM functions
        WHERE status != 'matched' AND size BETWEEN 6 AND 256
        GROUP BY size
        ORDER BY tot DESC
        LIMIT ?
        """,
        (args.limit,),
    ):
        print(f"  {sz:4d}B  x {cnt:6,d} funcs  = {tot:10,d} bytes")

    print("\n=== TOP UNMATCHED UNITS BY BYTES ===")
    for unit, cnt, b in conn.execute(
        """
        SELECT CASE WHEN unit = '' THEN '(unassigned)' ELSE unit END AS u,
               COUNT(*) AS cnt, SUM(size) AS b
        FROM functions
        WHERE status != 'matched'
        GROUP BY u
        ORDER BY b DESC
        LIMIT ?
        """,
        (args.limit,),
    ):
        print(f"  {b:10,d}B  ({cnt:5,d} funcs)  {unit}")

    header = f"=== TOP BIG FUNCTIONS ({args.min_size}B..{args.max_size}B)"
    if args.unit:
        header += f" in {args.unit}"
    print(f"\n{header} ===")
    params: list[object] = [args.min_size, args.max_size]
    unit_clause = ""
    if args.unit:
        unit_clause = "AND unit = ?"
        params.append(args.unit)
    params.append(args.limit)
    for sz, name, addr, rva, unit in conn.execute(
        f"""
        SELECT size, name, address_hex, rva_hex,
               CASE WHEN unit = '' THEN '(unassigned)' ELSE unit END
        FROM functions
        WHERE status != 'matched' AND size BETWEEN ? AND ? {unit_clause}
        ORDER BY size DESC
        LIMIT ?
        """,
        params,
    ):
        print(f"  {sz:5d}B  {name:<22s}  addr={addr}  rva={rva}  {unit}")


if __name__ == "__main__":
    main()
