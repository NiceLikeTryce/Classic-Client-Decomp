#!/usr/bin/env python3
"""Ranks all 878+ embedded original Blizzard source files by our 5-Tier Roadmap.

Pieces from the same original Blizzard .cpp file share identical compiler flags,
helper routines, and class layouts, making file-by-file decompilation 3x-5x faster.
Cross-references extracted/module_map.json against the live SQLite function cache
and writes extracted/source_file_queue.json.

Usage:
  python tools/source_file_queue.py
  python tools/source_file_queue.py --tier 1 --top 15
  python tools/source_file_queue.py --module combat --top 10
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import func_cache  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
MAP_PATH = ROOT / "extracted" / "module_map.json"
OUT_PATH = ROOT / "extracted" / "source_file_queue.json"

MODULE_TIER: dict[str, int] = {
    # Tier 1: Foundation & Data
    "math": 1, "core": 1, "data": 1, "net": 1, "bnet": 1,
    # Tier 2: World & Engine
    "camera": 2, "input": 2, "render": 2, "lighting": 2, "terrain": 2, "world": 2, "animation": 2,
    # Tier 3: Core Gameplay
    "unit": 3, "player": 3, "combat": 3, "inventory": 3, "loot": 3,
    "quests": 3, "talents": 3, "professions": 3, "travel": 3, "pvp": 3,
    "group": 3, "social": 3, "chat": 3,
    # Tier 4: UI
    "ui": 4,
    # Tier 5: Audio (Blizzard SE3 first; avoid hand-building third-party FMOD)
    "sound": 5,
}


def is_third_party_source(path: str) -> bool:
    low = path.lower().replace("\\", "/")
    return any(tok in low for tok in ("/fmod/", "third_party/", "openssl", "zlib", "curl", "freetype", "libvpx", "dav1d"))


def main() -> None:
    ap = argparse.ArgumentParser(description="Build Tier-ordered queue of original Blizzard source files.")
    ap.add_argument("--tier", type=int, help="Filter to a specific roadmap tier (1-5)")
    ap.add_argument("--module", help="Filter to a specific module name (e.g. data, combat, unit)")
    ap.add_argument("--top", type=int, default=15, help="Rows to print (default: 15)")
    ap.add_argument("--include-third-party", action="store_true", help="Include third-party SDK source files like FMOD")
    args = ap.parse_args()

    if not MAP_PATH.is_file():
        raise SystemExit(f"Missing {MAP_PATH}. Run python tools/map_modules.py first.")

    mmap = json.loads(MAP_PATH.read_text(encoding="utf-8"))
    conn = func_cache.ensure_cache()
    live_status: dict[int, tuple[str, int, str]] = {}
    for addr, status, size, name in conn.execute("SELECT address, status, size, name FROM functions"):
        live_status[addr] = (status, size, name)
    conn.close()

    queue: list[dict] = []
    for mod_name, mod_data in mmap.get("modules", {}).items():
        tier = MODULE_TIER.get(mod_name, 3)
        for sf in mod_data.get("source_file_refs", []):
            path = sf.get("path", "")
            tp = is_third_party_source(path)
            funcs = sf.get("funcs", [])
            total_f = len(funcs)
            matched_f = 0
            total_b = 0
            unmatched_b = 0
            unmatched_list = []
            for fn in funcs:
                va = int(fn["va"], 16)
                st, sz, nm = live_status.get(va, (fn.get("status", "todo"), int(fn.get("size", 0)), fn.get("name", "")))
                total_b += sz
                if st == "matched":
                    matched_f += 1
                else:
                    unmatched_b += sz
                    unmatched_list.append({"va": f"0x{va:X}", "size": sz, "name": nm})
            if total_f == 0 or unmatched_b == 0:
                continue
            unmatched_list.sort(key=lambda x: x["size"], reverse=True)
            queue.append({
                "tier": tier,
                "module": mod_name,
                "path": path,
                "is_third_party": tp,
                "total_funcs": total_f,
                "matched_funcs": matched_f,
                "unmatched_funcs": total_f - matched_f,
                "total_bytes": total_b,
                "unmatched_bytes": unmatched_b,
                "pct_done": round(100.0 * (total_b - unmatched_b) / total_b, 1) if total_b else 0.0,
                "top_unmatched": unmatched_list[:5],
            })

    # Sort: real WoW first, lower tier first, biggest unmatched bytes first
    queue.sort(key=lambda x: (x["is_third_party"], x["tier"], -x["unmatched_bytes"]))

    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(
        json.dumps(
            {
                "total_open_files": len(queue),
                "wow_open_files": sum(1 for x in queue if not x["is_third_party"]),
                "files": queue,
            },
            indent=2,
        ),
        encoding="utf-8",
    )

    shown = [
        q for q in queue
        if (args.include_third_party or not q["is_third_party"])
        and (args.tier is None or q["tier"] == args.tier)
        and (args.module is None or q["module"] == args.module)
    ]

    print(f"Original Blizzard Source-File Queue: {len(shown)} open files (saved -> {OUT_PATH.relative_to(ROOT)})")
    for q in shown[: args.top]:
        print(
            f"  [T{q['tier']}:{q['module']:9s}] {q['unmatched_bytes']/1024:6.1f}KB open "
            f"({q['matched_funcs']:3d}/{q['total_funcs']:3d} matched, {q['pct_done']:4.1f}%)  {q['path']}"
        )


if __name__ == "__main__":
    main()
