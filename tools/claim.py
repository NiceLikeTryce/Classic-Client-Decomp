#!/usr/bin/env python3
"""Zero-overlap work claiming and live contributor board generator (docs/CLAIMS.md).

Usage:
  python tools/claim.py list [--biggest] [--limit 25]
  python tools/claim.py claim <unit> <github_handle>
  python tools/claim.py release <unit>
  python tools/claim.py release-stale <days>
  python tools/claim.py board
"""

from __future__ import annotations

import csv
import datetime as dt
import json
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OWNERS_PATH = ROOT / "config" / "owners.json"
CLAIMS_MD = ROOT / "docs" / "CLAIMS.md"


def load_owners() -> dict[str, dict]:
    if OWNERS_PATH.is_file():
        return json.loads(OWNERS_PATH.read_text(encoding="utf-8"))
    return {}


def save_owners(owners: dict[str, dict]) -> None:
    OWNERS_PATH.write_text(json.dumps(owners, indent=2, sort_keys=True) + "\n", encoding="utf-8")


def scan_units() -> dict[str, dict[str, int]]:
    stats: dict[str, dict[str, int]] = defaultdict(
        lambda: {"total_f": 0, "matched_f": 0, "unmatched_f": 0, "total_b": 0, "unmatched_b": 0}
    )
    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            u = row["unit"].strip()
            if not u:
                continue
            sz = int(row["size"])
            st = row["status"].strip().lower()
            s = stats[u]
            s["total_f"] += 1
            s["total_b"] += sz
            if st == "matched":
                s["matched_f"] += 1
            else:
                s["unmatched_f"] += 1
                s["unmatched_b"] += sz
    return stats


def write_board() -> int:
    owners = load_owners()
    stats = scan_units()

    open_units = []
    claimed_units = []
    for u, s in stats.items():
        if s["unmatched_f"] <= 0:
            continue
        pct = (100.0 * (s["total_b"] - s["unmatched_b"]) / s["total_b"]) if s["total_b"] else 0.0
        if u in owners:
            claimed_units.append((u, owners[u]["owner"], owners[u].get("claimed_at", ""), s["unmatched_f"], s["unmatched_b"], pct))
        else:
            open_units.append((u, s["unmatched_f"], s["unmatched_b"], pct))

    open_units.sort(key=lambda x: x[2], reverse=True)
    claimed_units.sort(key=lambda x: (x[1], x[0]))

    lines = [
        "# Open Work & Contributor Claims",
        "",
        "Use this board to pick your own section of the project so contributors never overlap.",
        "",
        "## How to Claim a Section",
        "",
        "1. Pick any unit from **Open Unclaimed Sections** below (or run `python tools/claim.py list`).",
        "2. Claim it on your branch before starting:",
        "   ```bash",
        "   python tools/claim.py claim src/game/block_010.cpp your-github-handle",
        "   ```",
        "3. When finished (or if stepping away), release it with `python tools/claim.py release <unit>`.",
        "",
        f"## Summary",
        "",
        f"- **Open unclaimed sections:** `{len(open_units)}`",
        f"- **Active claimed sections:** `{len(claimed_units)}`",
        "",
        "## Top 50 Open Unclaimed Sections (Biggest First)",
        "",
        "| Unit | Unmatched Funcs | Unmatched Bytes | Matched % |",
        "| --- | ---: | ---: | ---: |",
    ]
    for u, uf, ub, pct in open_units[:50]:
        lines.append(f"| `{u}` | {uf:,} | {ub:,} | {pct:.1f}% |")
    if len(open_units) > 50:
        lines.append(f"| *... {len(open_units) - 50} more open sections (`python tools/claim.py list`)* | | | |")

    lines.extend([
        "",
        "## Active Claims",
        "",
        "| Unit | Owner | Claimed On | Unmatched Funcs | Unmatched Bytes | Matched % |",
        "| --- | --- | --- | ---: | ---: | ---: |",
    ])
    for u, owner, dt_s, uf, ub, pct in claimed_units[:100]:
        lines.append(f"| `{u}` | `{owner}` | {dt_s} | {uf:,} | {ub:,} | {pct:.1f}% |")
    if len(claimed_units) > 100:
        lines.append(f"| *... {len(claimed_units) - 100} more claims in `config/owners.json`* | | | | | |")

    CLAIMS_MD.parent.mkdir(parents=True, exist_ok=True)
    CLAIMS_MD.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(f"Updated {CLAIMS_MD} ({len(open_units)} open, {len(claimed_units)} claimed)")
    return 0


def list_open(biggest: bool = False, limit: int = 25) -> int:
    owners = load_owners()
    stats = scan_units()
    unclaimed = [
        (u, s["unmatched_f"], s["unmatched_b"])
        for u, s in stats.items()
        if s["unmatched_f"] > 0 and u not in owners
    ]
    unclaimed.sort(key=lambda x: x[2], reverse=biggest)
    order_lbl = "biggest first" if biggest else "smallest first"
    print(f"Open unclaimed units ({len(unclaimed)} total), {order_lbl}:")
    for u, cnt, b in unclaimed[:limit]:
        print(f"  {u:<32} {cnt:>5} funcs  ({b:>9,} bytes)")
    return 0


def claim_unit(unit: str, owner: str) -> int:
    owners = load_owners()
    if unit in owners and owners[unit]["owner"] != owner:
        print(f"Already claimed by {owners[unit]['owner']} on {owners[unit]['claimed_at']}")
        return 1
    owners[unit] = {
        "owner": owner,
        "claimed_at": dt.datetime.now(dt.timezone.utc).strftime("%Y-%m-%d"),
    }
    save_owners(owners)
    print(f"Claimed {unit} for {owner}")
    write_board()
    return 0


def release_unit(unit: str) -> int:
    owners = load_owners()
    if unit in owners:
        del owners[unit]
        save_owners(owners)
        print(f"Released {unit}")
        write_board()
    else:
        print(f"{unit} was not claimed")
    return 0


def release_stale(days: int) -> int:
    owners = load_owners()
    cutoff = dt.datetime.now(dt.timezone.utc).date() - dt.timedelta(days=days)
    removed = []
    for u, meta in list(owners.items()):
        try:
            claimed = dt.date.fromisoformat(meta.get("claimed_at", "1970-01-01"))
        except ValueError:
            claimed = dt.date(1970, 1, 1)
        if claimed <= cutoff:
            removed.append(u)
            del owners[u]
    if removed:
        save_owners(owners)
        write_board()
    print(f"Released {len(removed)} stale claims older than {days} days.")
    return 0


def main() -> int:
    args = sys.argv[1:]
    if not args or args[0] == "list":
        biggest = "--biggest" in args
        limit = 25
        if "--limit" in args:
            idx = args.index("--limit")
            if idx + 1 < len(args):
                limit = int(args[idx + 1])
        return list_open(biggest=biggest, limit=limit)
    if args[0] == "board":
        return write_board()
    if args[0] == "claim" and len(args) >= 3:
        return claim_unit(args[1], args[2])
    if args[0] == "release" and len(args) >= 2:
        return release_unit(args[1])
    if args[0] == "release-stale" and len(args) >= 2:
        return release_stale(int(args[1]))
    print("Usage: claim.py [list [--biggest] | board | claim <unit> <github_handle> | release <unit> | release-stale <days>]")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
