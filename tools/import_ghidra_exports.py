#!/usr/bin/env python3
"""Imports Ghidra function & string xref exports from the out folder and categorizes subsystems."""

from __future__ import annotations

import bisect
import csv
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT_DIR = Path(r"D:\Users\Tryc3\Documents\WoW Vanilla stuff\z 1442 decompfolder\Winterspring 1142\_re\out")
GHIDRA_FUNCS_CSV = ROOT / "config" / "ghidra_functions.csv"
SUBSYSTEMS_MD = ROOT / "docs" / "GHIDRA_SUBSYSTEMS.md"

RULES: list[tuple[str, tuple[str, ...]]] = [
    ("net", ("cmsg_", "smsg_", "battlenet", "worldsocket", "netclient", "warden", "realm", "auth", "jam")),
    ("sound", ("sound", "audio", "fmod", "zonemusic", "ambience", "voice", "soundkit")),
    ("ui", ("framexml", "interface\\", "csimple", "cgui", "minimap", "chatframe", "tooltip", "actionbutton", "lua_", "widget")),
    ("combat", ("spell", "aura", "combat", "cast", "threat", "talent", "cgunit", "cgplayer", "damage", "cooldown")),
    ("world", (".adt", ".wmo", ".m2", "terrain", "mh2o", "areatable", "cworld", "doodad", "map", "camera", "light")),
    ("data", (".db2", "wdc3", "casc", ".blp", "dbfilesclient", "clientdb", "filedata")),
    ("math", ("matrix", "quaternion", "spline", "bounding", "frustum", "raycast", "vector")),
]


def classify(text: str) -> str | None:
    low = text.lower()
    for sub, kws in RULES:
        if any(k in low for k in kws):
            return sub
    return None


def main() -> int:
    fn_csv = OUT_DIR / "functions_export.csv"
    xref_csv = OUT_DIR / "strings_xrefs_export.csv"
    if not fn_csv.is_file() or not xref_csv.is_file():
        print("Missing Ghidra exports in out folder.")
        return 1

    with fn_csv.open("r", newline="", encoding="utf-8", errors="replace") as f:
        funcs = list(csv.DictReader(f))

    funcs.sort(key=lambda r: int(r["address"], 16))
    starts = [int(r["address"], 16) for r in funcs]
    ends = [int(r["address"], 16) + int(r["size"]) for r in funcs]

    fn_hits: dict[int, Counter[str]] = defaultdict(Counter)
    fn_samples: dict[int, list[str]] = defaultdict(list)

    with xref_csv.open("r", newline="", encoding="utf-8", errors="replace") as f:
        for row in csv.DictReader(f):
            s = row["string_value"]
            sub = classify(s)
            if not sub:
                continue
            fa = int(row["func_address"], 16)
            idx = bisect.bisect_right(starts, fa) - 1
            if idx >= 0 and fa < ends[idx]:
                fn_hits[idx][sub] += 1
                if len(fn_samples[idx]) < 3 and s not in fn_samples[idx]:
                    fn_samples[idx].append(s[:80])

    out_rows = []
    sub_counts: Counter[str] = Counter()
    for i, r in enumerate(funcs):
        if i in fn_hits:
            sub = fn_hits[i].most_common(1)[0][0]
            sub_counts[sub] += 1
        else:
            sub = "unlabeled"
        out_rows.append(
            {
                "address": r["address"],
                "size": r["size"],
                "name": r["name"],
                "subsystem": sub,
                "sample_strings": " | ".join(fn_samples.get(i, [])),
            }
        )

    with GHIDRA_FUNCS_CSV.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=["address", "size", "name", "subsystem", "sample_strings"])
        w.writeheader()
        w.writerows(out_rows)

    md = [
        "# Ghidra Unlocked Function Map (`wow_world_module.exe`)",
        "",
        f"- **Total Ghidra functions**: {len(funcs)}",
        f"- **Labeled by string xrefs**: {sum(sub_counts.values())}",
        "",
        "| Subsystem | Labeled Functions |",
        "| --- | ---: |",
    ]
    for sub, cnt in sub_counts.most_common():
        md.append(f"| `{sub}` | {cnt} |")
    SUBSYSTEMS_MD.write_text("\n".join(md) + "\n", encoding="utf-8")

    print(f"Imported {len(funcs)} Ghidra functions, labeled {sum(sub_counts.values())} across {len(sub_counts)} subsystems:")
    for sub, cnt in sub_counts.most_common():
        print(f"  {sub:<12} {cnt:>6}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
