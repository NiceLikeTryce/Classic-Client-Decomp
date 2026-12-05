#!/usr/bin/env python3
"""Computes decompilation progress and writes progress.json + docs/PROGRESS.md."""

from __future__ import annotations

import csv
import json
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
INFO_PATH = ROOT / "config" / "binary_info.json"
DOCS_PROGRESS = ROOT / "docs" / "PROGRESS.md"
JSON_PROGRESS = ROOT / "progress.json"


def compute_progress() -> dict:
    info = json.loads(INFO_PATH.read_text(encoding="utf-8")) if INFO_PATH.is_file() else {}
    total_funcs = 0
    total_bytes = 0
    matched_funcs = 0
    matched_bytes = 0
    wip_funcs = 0
    wip_bytes = 0

    by_unit: dict[str, dict[str, int]] = defaultdict(
        lambda: {"total_f": 0, "total_b": 0, "matched_f": 0, "matched_b": 0, "wip_f": 0}
    )

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        for row in csv.DictReader(f):
            sz = int(row["size"])
            st = row["status"].strip().lower()
            unit = row["unit"].strip()
            total_funcs += 1
            total_bytes += sz
            u = by_unit[unit]
            u["total_f"] += 1
            u["total_b"] += sz
            if st == "matched":
                matched_funcs += 1
                matched_bytes += sz
                u["matched_f"] += 1
                u["matched_b"] += sz
            elif st == "wip":
                wip_funcs += 1
                wip_bytes += sz
                u["wip_f"] += 1

    pct_bytes = (matched_bytes / total_bytes * 100.0) if total_bytes else 0.0
    pct_funcs = (matched_funcs / total_funcs * 100.0) if total_funcs else 0.0

    return {
        "binary": info.get("binary_name", "WowClassic.exe"),
        "sha256": info.get("sha256", ""),
        "total_functions": total_funcs,
        "matched_functions": matched_funcs,
        "wip_functions": wip_funcs,
        "total_bytes": total_bytes,
        "matched_bytes": matched_bytes,
        "wip_bytes": wip_bytes,
        "matched_percent_bytes": round(pct_bytes, 4),
        "matched_percent_functions": round(pct_funcs, 4),
        "units": dict(sorted(by_unit.items())),
    }


def main() -> int:
    data = compute_progress()
    JSON_PROGRESS.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")

    lines = [
        "# Decompilation Progress",
        "",
        f"- **Target**: `{data['binary']}` (`{data['sha256'][:16]}...`)",
        f"- **Matched functions**: {data['matched_functions']} / {data['total_functions']} ({data['matched_percent_functions']:.2f}%)",
        f"- **Matched bytes**: {data['matched_bytes']} / {data['total_bytes']} ({data['matched_percent_bytes']:.2f}%)",
        f"- **Work in progress**: {data['wip_functions']} functions ({data['wip_bytes']} bytes)",
        "",
        "## Top Modules / Blocks",
        "",
        "| Unit | Functions | Bytes | Matched | WIP |",
        "| --- | ---: | ---: | ---: | ---: |",
    ]
    for unit, u in list(data["units"].items())[:40]:
        lines.append(
            f"| `{unit}` | {u['total_f']} | {u['total_b']} | {u['matched_f']} | {u['wip_f']} |"
        )
    if len(data["units"]) > 40:
        lines.append(f"| ... ({len(data['units']) - 40} more blocks in `progress.json`) | | | | |")

    DOCS_PROGRESS.parent.mkdir(parents=True, exist_ok=True)
    DOCS_PROGRESS.write_text("\n".join(lines) + "\n", encoding="utf-8")
    print(
        f"matched {data['matched_functions']} of {data['total_functions']} functions "
        f"({data['matched_bytes']} of {data['total_bytes']} bytes, {data['matched_percent_bytes']:.2f}%)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
