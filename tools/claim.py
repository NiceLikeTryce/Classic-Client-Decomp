#!/usr/bin/env python3
"""Range claiming and open-work discovery tool (modeled after halo2-decompiled)."""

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


def load_owners() -> dict[str, dict]:
    if OWNERS_PATH.is_file():
        return json.loads(OWNERS_PATH.read_text(encoding="utf-8"))
    return {}


def save_owners(owners: dict[str, dict]) -> None:
    OWNERS_PATH.write_text(json.dumps(owners, indent=2, sort_keys=True) + "\n", encoding="utf-8")


def list_open(limit: int = 20) -> int:
    owners = load_owners()
    stats: dict[str, dict[str, int]] = defaultdict(lambda: {"todo": 0, "bytes": 0})
    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            if row["status"].strip().lower() == "todo":
                u = row["unit"].strip()
                stats[u]["todo"] += 1
                stats[u]["bytes"] += int(row["size"])

    unclaimed = [(u, s["todo"], s["bytes"]) for u, s in stats.items() if u not in owners]
    unclaimed.sort(key=lambda x: x[2])
    print(f"Open unclaimed units ({len(unclaimed)} total), smallest first:")
    for u, cnt, b in unclaimed[:limit]:
        print(f"  {u:<32} {cnt:>5} funcs  ({b:>8} bytes)")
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
    return 0


def release_unit(unit: str) -> int:
    owners = load_owners()
    if unit in owners:
        del owners[unit]
        save_owners(owners)
        print(f"Released {unit}")
    else:
        print(f"{unit} was not claimed")
    return 0


def main() -> int:
    args = sys.argv[1:]
    if not args or args[0] == "list":
        return list_open()
    if args[0] == "claim" and len(args) >= 3:
        return claim_unit(args[1], args[2])
    if args[0] == "release" and len(args) >= 2:
        return release_unit(args[1])
    print("Usage: claim.py [list | claim <unit> <github_handle> | release <unit>]")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
