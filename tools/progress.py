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
README_PATH = ROOT / "README.md"
SVG_BAR_PATH = ROOT / "docs" / "progress-bar.svg"


def sync_readme_and_bar(data: dict) -> None:
    """Keep docs/progress-bar.svg and README.md live progress section in sync automatically."""
    pct = data["matched_percent_bytes"]
    rebuilt_pct = data.get("rebuilt_percent_bytes", pct)
    exact_w = round(320.0 * max(0.0, min(100.0, pct)) / 100.0, 2)
    rebuilt_w = round(320.0 * max(0.0, min(100.0, rebuilt_pct)) / 100.0, 2)
    equiv_rect = (
        f'  <rect x="0" y="0" width="{rebuilt_w}" height="16" rx="8" ry="8" fill="#56d364"/>\n'
        if rebuilt_w > exact_w
        else ""
    )
    svg = (
        f'<svg xmlns="http://www.w3.org/2000/svg" width="320" height="16" role="img" '
        f'aria-label="Decompilation progress: {rebuilt_pct:.2f}% ({pct:.2f}% exact)">\n'
        f'  <title>Decompilation progress: {rebuilt_pct:.2f}% ({pct:.2f}% exact)</title>\n'
        f'  <rect x="0" y="0" width="320" height="16" rx="8" ry="8" fill="#8b949e" fill-opacity="0.28"/>\n'
        f'{equiv_rect}'
        f'  <rect x="0" y="0" width="{exact_w}" height="16" rx="8" ry="8" fill="#2da44e"/>\n'
        f"</svg>\n"
    )
    SVG_BAR_PATH.parent.mkdir(parents=True, exist_ok=True)
    SVG_BAR_PATH.write_text(svg, encoding="utf-8")

    if README_PATH.is_file():
        txt = README_PATH.read_text(encoding="utf-8")
        start_tag = "<!-- PROGRESS_START -->"
        end_tag = "<!-- PROGRESS_END -->"
        if start_tag in txt and end_tag in txt:
            mf = data["matched_functions"]
            ef = data.get("equivalent_functions", 0)
            tf = data["total_functions"]
            mb = data["matched_bytes"]
            eb = data.get("equivalent_bytes", 0)
            tb = data["total_bytes"]
            rebuilt_pct = data.get("rebuilt_percent_bytes", pct)
            eq_line = (
                f" Plus `{ef:,}` logic-verified equivalent functions (`{eb:,}` bytes -> **{rebuilt_pct:.2f}%** total rebuilt)."
                if ef > 0
                else ""
            )
            block = (
                f"{start_tag}\n"
                f"![Progress bar](docs/progress-bar.svg) **{rebuilt_pct:.2f}%**\n\n"
                f"Matched `{mf:,}` of `{tf:,}` functions (`{mb:,}` of `{tb:,}` bytes, `{pct:.2f}%`) to 100% byte-exact accuracy.{eq_line}\n"
                f"{end_tag}"
            )
            pre = txt.split(start_tag, 1)[0]
            post = txt.split(end_tag, 1)[1]
            README_PATH.write_text(pre + block + post, encoding="utf-8")


def compute_progress() -> dict:
    info = json.loads(INFO_PATH.read_text(encoding="utf-8")) if INFO_PATH.is_file() else {}
    total_funcs = 0
    total_bytes = 0
    matched_funcs = 0
    matched_bytes = 0
    equiv_funcs = 0
    equiv_bytes = 0
    wip_funcs = 0
    wip_bytes = 0

    by_unit: dict[str, dict[str, int]] = defaultdict(
        lambda: {"total_f": 0, "total_b": 0, "matched_f": 0, "matched_b": 0, "equiv_f": 0, "equiv_b": 0, "wip_f": 0}
    )

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.reader(f)
        header = next(reader, None) or []
        col = {name.strip(): idx for idx, name in enumerate(header)}
        i_sz, i_st, i_unit = col["size"], col["status"], col["unit"]
        for row in reader:
            sz = int(row[i_sz])
            st = row[i_st].strip().lower()
            unit = row[i_unit].strip()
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
            elif st == "equivalent":
                equiv_funcs += 1
                equiv_bytes += sz
                u["equiv_f"] += 1
                u["equiv_b"] += sz
            elif st == "wip":
                wip_funcs += 1
                wip_bytes += sz
                u["wip_f"] += 1

    pct_bytes = (matched_bytes / total_bytes * 100.0) if total_bytes else 0.0
    pct_funcs = (matched_funcs / total_funcs * 100.0) if total_funcs else 0.0
    rebuilt_pct_bytes = ((matched_bytes + equiv_bytes) / total_bytes * 100.0) if total_bytes else 0.0

    return {
        "binary": info.get("binary_name", "WowClassic.exe"),
        "sha256": info.get("sha256", ""),
        "total_functions": total_funcs,
        "matched_functions": matched_funcs,
        "equivalent_functions": equiv_funcs,
        "wip_functions": wip_funcs,
        "total_bytes": total_bytes,
        "matched_bytes": matched_bytes,
        "equivalent_bytes": equiv_bytes,
        "wip_bytes": wip_bytes,
        "matched_percent_bytes": round(pct_bytes, 4),
        "matched_percent_functions": round(pct_funcs, 4),
        "rebuilt_percent_bytes": round(rebuilt_pct_bytes, 4),
        "units": dict(sorted(by_unit.items())),
    }


def update_progress() -> dict:
    data = compute_progress()
    JSON_PROGRESS.write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")

    lines = [
        "# Decompilation Progress",
        "",
        f"- **Target**: `{data['binary']}` (`{data['sha256'][:16]}...`)",
        f"- **Matched functions (100% byte-exact)**: {data['matched_functions']} / {data['total_functions']} ({data['matched_percent_functions']:.2f}%)",
        f"- **Matched bytes (100% byte-exact)**: {data['matched_bytes']} / {data['total_bytes']} ({data['matched_percent_bytes']:.2f}%)",
        f"- **Logic-verified equivalent**: {data['equivalent_functions']} functions ({data['equivalent_bytes']} bytes -> **{data['rebuilt_percent_bytes']:.2f}%** total rebuilt)",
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

    if INFO_PATH.is_file():
        info = json.loads(INFO_PATH.read_text(encoding="utf-8"))
        base = int(info.get("total_pdata_functions", 0))
        expected_extra = data["total_functions"] - base
        if info.get("split_extra_entries") != expected_extra:
            info["split_extra_entries"] = expected_extra
            INFO_PATH.write_text(json.dumps(info, indent=2) + "\n", encoding="utf-8")

    DOCS_PROGRESS.parent.mkdir(parents=True, exist_ok=True)
    DOCS_PROGRESS.write_text("\n".join(lines) + "\n", encoding="utf-8")
    sync_readme_and_bar(data)
    print(
        f"matched {data['matched_functions']} of {data['total_functions']} functions "
        f"({data['matched_bytes']} of {data['total_bytes']} bytes, {data['matched_percent_bytes']:.2f}% exact / {data['rebuilt_percent_bytes']:.2f}% rebuilt)"
    )
    return data


def main() -> int:
    update_progress()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
