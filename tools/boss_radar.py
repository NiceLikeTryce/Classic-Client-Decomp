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
  python tools/boss_radar.py --all-csv --min-size 3000 --top 25
  python tools/boss_radar.py --check 0x141A224E0 0x1421F2FA0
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
    ap.add_argument("--max-size", type=int, default=0, help="Optional maximum byte size filter (0 = unlimited)")
    ap.add_argument("--top", type=int, default=20, help="Rows to print to stdout (default: 20)")
    ap.add_argument("--module", default="", help="Optional module filter (e.g. --module data)")
    ap.add_argument("--all-csv", action="store_true", help="Also print top unmapped CSV mega-bosses across the whole binary")
    ap.add_argument("--check", nargs="+", help="Fast zero-overlap + REAL_VA/IDA_VA check for specific hex VAs")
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

    if args.check:
        for raw_va in args.check:
            v = int(raw_va, 16)
            # Support passing either REAL_VA or IDA_VA
            if v in csv_by_va:
                real_va, ida_va = v, v - 0xC00
            elif (v + 0xC00) in csv_by_va:
                real_va, ida_va = v + 0xC00, v
            else:
                print(f"  [MISS] {raw_va}: not found in functions.csv (checked exact and +0xC00)")
                continue
            sz, st, nm, unit = csv_by_va[real_va]
            ov = has_protected_overlap(real_va, sz)
            tag = "OK prot=0" if (not ov and st not in ("matched", "equivalent")) else f"BLOCKED(status={st}, ov={ov})"
            print(f"  [{tag}] REAL=0x{real_va:016X} (IDA=0x{ida_va:X}) | {sz:6d}B | {nm} | {unit}")
        return 0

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
                    if sz < args.min_size or (args.max_size and sz > args.max_size) or st in ("matched", "equivalent"):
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
    if args.module:
        bosses = [b for b in bosses if b["module"].lower() == args.module.lower()]
    bosses.sort(key=lambda b: (b["tier"] if b["tier"] <= 4 else 9, -b["size"]))
    # Also compute a pure size-ranked top list across Tiers 1..4
    by_size = sorted([b for b in bosses if b["tier"] <= 4], key=lambda b: -b["size"])

    # Also collect top unmapped zero-overlap CSV giants across the full 40MB binary!
    all_csv_bosses: list[dict] = []
    min_all = args.min_size if args.all_csv else max(3000, args.min_size)
    for rva_va, (sz, st, nm, unit) in csv_by_va.items():
        if sz < min_all or (args.max_size and sz > args.max_size) or st in ("matched", "equivalent") or rva_va in seen_real_va:
            continue
        if f"0x{rva_va:X}".upper() in SKIP_PREFIXES:
            continue
        if has_protected_overlap(rva_va, sz):
            continue
        all_csv_bosses.append({
            "size": sz,
            "real_va": f"0x{rva_va:016X}",
            "ida_va": f"0x{rva_va - 0xC00:X}",
            "name": nm,
            "unit": unit,
        })
    all_csv_bosses.sort(key=lambda b: -b["size"])

    OUT_JSON.parent.mkdir(parents=True, exist_ok=True)
    OUT_JSON.write_text(
        json.dumps(
            {
                "min_size": args.min_size,
                "total_zero_overlap_bosses": len(bosses),
                "total_bytes": sum(b["size"] for b in bosses),
                "total_unmapped_csv_bosses_3kb": len(all_csv_bosses),
                "total_unmapped_csv_bytes_3kb": sum(b["size"] for b in all_csv_bosses),
                "top_by_size_t1_t4": by_size[:60],
                "top_by_tier": bosses[:80],
                "top_unmapped_csv_giants": all_csv_bosses[:80],
            },
            indent=2,
        ),
        encoding="utf-8",
    )

    print(
        f"MEGA-BOSS RADAR (zero-overlap prot=0): {len(bosses)} mapped bosses ({sum(b['size'] for b in bosses):,}B) "
        f"+ {len(all_csv_bosses)} unmapped >=3KB giants ({sum(b['size'] for b in all_csv_bosses):,}B) -> extracted/mega_boss_queue.json"
    )
    for b in by_size[: args.top]:
        print(
            f"  [T{b['tier']} {b['module']:<9s}] {b['size']:6d}B | REAL={b['real_va']} (IDA={b['ida_va']}) | "
            f"{b['source_file']} ({b['name']})"
        )
    if args.all_csv:
        print(f"\n=== TOP {args.top} UNMAPPED ZERO-OVERLAP >= {min_all}B GIANTS ===")
        for b in all_csv_bosses[: args.top]:
            print(f"  [GIANT     ] {b['size']:6d}B | REAL={b['real_va']} (IDA={b['ida_va']}) | {b['unit']} ({b['name']})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
