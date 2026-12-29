#!/usr/bin/env python3
"""Zero-overlap Mega-Boss Radar (Tier 1 -> 5, REAL_VA = IDA_VA + 0xC00 pre-verified!).

Pre-computes the biggest clean, zero-conflict unmatched functions (`>= min_size`,
default 2,048B) mapped to original Blizzard source files (plus top unmapped whales)
so automated runs NEVER waste 5 ad-hoc Python scouting commands per lap!

Outputs:
  - extracted/mega_boss_queue.json
  - Concise top-N table to stdout (auto-embedded in scratch/next_run_brief.txt)

Usage:
  python tools/boss_radar.py
  python tools/boss_radar.py --min-size 3000 --top 25
"""
from __future__ import annotations

import argparse
import bisect
import csv
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
MOD_MAP = ROOT / "extracted" / "module_map.json"
OUT_JSON = ROOT / "extracted" / "mega_boss_queue.json"

TIER_ORDER = {
    "math": 1, "core": 1, "data": 1, "net": 1, "bnet": 1,
    "camera": 2, "input": 2, "render": 2, "lighting": 2, "terrain": 2, "world": 2, "animation": 2,
    "unit": 3, "player": 3, "combat": 3, "inventory": 3, "loot": 3,
    "quests": 3, "talents": 3, "professions": 3, "travel": 3, "pvp": 3, "group": 3, "social": 3, "chat": 3,
    "ui": 4,
    "sound": 5,
}

# Known anti-tamper / generic crypto dead zones to skip automatically
SKIP_PREFIXES = (
    "0x1424590F0",
    "0x1420FBB80",
)


def main() -> int:
    ap = argparse.ArgumentParser(description="Pre-compute zero-overlap Tier 1->5 Mega-Bosses with REAL_VA & IDA_VA.")
    ap.add_argument("--min-size", type=int, default=2048, help="Minimum byte size (default: 2048)")
    ap.add_argument("--top", type=int, default=20, help="Rows to print to stdout (default: 20)")
    args = ap.parse_args()

    # Load all CSV rows & build sorted protected (matched/equivalent) interval list
    protected: list[tuple[int, int]] = []
    csv_by_va: dict[int, tuple[int, str, str, str]] = {}
    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            va = int(row["address"], 16)
            sz = int(row["size"])
            st = row["status"].strip().lower()
            csv_by_va[va] = (sz, st, row["name"], row["unit"])
            if st in ("matched", "equivalent"):
                protected.append((va, va + sz))
    protected.sort()
    prot_starts = [p[0] for p in protected]

    def has_protected_overlap(va: int, sz: int) -> bool:
        end = va + sz
        idx = bisect.bisect_left(prot_starts, end)
        # Check intervals immediately before `end`
        for j in range(max(0, idx - 8), min(len(protected), idx + 2)):
            p_s, p_e = protected[j]
            if p_s < end and p_e > va:
                return True
        return False

    bosses: list[dict] = []
    seen_real_va: set[int] = set()

    if MOD_MAP.is_file():
        mmap = json.loads(MOD_MAP.read_text(encoding="utf-8"))
        for mod_name, mdata in mmap.get("modules", {}).items():
            tier = TIER_ORDER.get(mod_name, 5)
            for sf in mdata.get("source_file_refs", []):
                src_path = sf.get("path", "")
                for fn in sf.get("funcs", []):
                    try:
                        real_va = int(fn["va"], 16)
                    except ValueError:
                        continue
                    # module_map.json stores canonical unpacked wow_world_module.exe VAs (REAL_VA).
                    # In wow_ida_clean.exe.i64, .text is aligned -0xC00 relative to wow_world_module.exe!
                    if real_va not in csv_by_va:
                        continue
                    ida_va = real_va - 0xC00
                    nm = fn.get("name", "")

                    if real_va in seen_real_va:
                        continue
                    sz, st, csv_nm, unit = csv_by_va[real_va]
                    if sz < args.min_size or st in ("matched", "equivalent"):
                        continue
                    real_hex = f"0x{real_va:X}"
                    if real_hex.upper() in SKIP_PREFIXES:
                        continue
                    if has_protected_overlap(real_va, sz):
                        continue
                    seen_real_va.add(real_va)
                    bosses.append({
                        "tier": tier,
                        "module": mod_name,
                        "source_file": src_path,
                        "size": sz,
                        "ida_va": f"0x{ida_va:X}",
                        "real_va": f"0x{real_va:016X}",
                        "name": csv_nm or nm,
                        "unit": unit,
                    })

    # Sort: Tier 1..4 first (never camp in Tier 5 FMOD), then largest byte size first!
    bosses.sort(key=lambda b: (b["tier"] if b["tier"] <= 4 else 9, -b["size"]))
    # Also compute a pure size-ranked top list across Tiers 1..4
    by_size = sorted([b for b in bosses if b["tier"] <= 4], key=lambda b: -b["size"])

    OUT_JSON.parent.mkdir(parents=True, exist_ok=True)
    OUT_JSON.write_text(
        json.dumps(
            {
                "min_size": args.min_size,
                "total_zero_overlap_bosses": len(bosses),
                "total_bytes": sum(b["size"] for b in bosses),
                "top_by_size_t1_t4": by_size[:60],
                "top_by_tier": bosses[:80],
            },
            indent=2,
        ),
        encoding="utf-8",
    )

    print(
        f"MEGA-BOSS RADAR (zero-overlap prot=0, >= {args.min_size}B): "
        f"{len(bosses)} verified bosses ({sum(b['size'] for b in bosses):,}B total) -> extracted/mega_boss_queue.json"
    )
    for b in by_size[: args.top]:
        print(
            f"  [T{b['tier']} {b['module']:<9s}] {b['size']:6d}B | REAL={b['real_va']} (IDA={b['ida_va']}) | "
            f"{b['source_file']} ({b['name']})"
        )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
