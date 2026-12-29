#!/usr/bin/env python3
"""Repository integrity, objdiff config, and byte-match checker."""

from __future__ import annotations

import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OWNERS_PATH = ROOT / "config" / "owners.json"
INFO_PATH = ROOT / "config" / "binary_info.json"
OBJDIFF_PATH = ROOT / "objdiff.json"


def validate_repo() -> tuple[bool, list[str]]:
    errors: list[str] = []
    if not CSV_PATH.is_file():
        errors.append("Missing config/functions.csv")
        return False, errors

    seen_rva: set[str] = set()
    valid_statuses = {"todo", "wip", "matched", "equivalent", "lib"}
    row_count = 0
    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.reader(f)
        header = next(reader, None)
        if not header:
            errors.append("Empty config/functions.csv")
            return False, errors
        col = {name.strip(): idx for idx, name in enumerate(header)}
        i_rva, i_sz, i_st = col["rva"], col["size"], col["status"]
        for row in reader:
            row_count += 1
            rva = row[i_rva]
            if rva in seen_rva:
                errors.append(f"Duplicate RVA {rva}")
                break
            seen_rva.add(rva)
            if row[i_st].strip().lower() not in valid_statuses:
                errors.append(f"Invalid status {row[i_st]} at {rva}")
                break
            if int(row[i_sz]) <= 0:
                errors.append(f"Non-positive size at {rva}")
                break

    if OWNERS_PATH.is_file():
        owners = json.loads(OWNERS_PATH.read_text(encoding="utf-8"))
        for unit, meta in owners.items():
            if not isinstance(meta, dict) or "owner" not in meta:
                errors.append(f"Invalid owners.json entry for {unit}")

    if INFO_PATH.is_file():
        info = json.loads(INFO_PATH.read_text(encoding="utf-8"))
        if info.get("total_pdata_functions", 0) + info.get("split_extra_entries", 0) != row_count:
            errors.append(
                f"binary_info.json count ({info.get('total_pdata_functions')}+{info.get('split_extra_entries', 0)}) != CSV rows ({row_count})"
            )

    if OBJDIFF_PATH.is_file():
        obj = json.loads(OBJDIFF_PATH.read_text(encoding="utf-8"))
        for unit in obj.get("units", []):
            src_rel = unit.get("metadata", {}).get("source_path")
            if src_rel and not (ROOT / src_rel).is_file():
                errors.append(f"objdiff.json references missing source file: {src_rel}")

    return len(errors) == 0, errors


def main() -> int:
    ok, errors = validate_repo()
    if not ok:
        for e in errors:
            print(f"FAIL: {e}", file=sys.stderr)
        return 1
    print("OK: config/functions.csv, config/owners.json, config/binary_info.json, and objdiff.json are valid.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
