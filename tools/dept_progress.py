#!/usr/bin/env python3
"""Department-by-Department Completion Tracker (Tiers 1 -> 5).

Tracks 100% exact (`matched`) AND total rebuilt (`matched + equivalent`) progress
for every one of the 27 WowClassic.exe departments so automated runs finish ONE
whole department at a time (unlocking real Rust translation) instead of jumping
randomly across 6 departments per wave.

Outputs:
  - extracted/department_progress.json
  - Concise Tier 1 -> 5 scoreboard table to stdout (embedded in auto_prep brief)

Usage:
  python tools/dept_progress.py
  python tools/dept_progress.py --tier 1
  python tools/dept_progress.py --dept data --top-files 10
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
OUT_JSON = ROOT / "extracted" / "department_progress.json"

DEPT_ORDER: list[tuple[int, str]] = [
    # Tier 1: Shared Foundation & Core Data
    (1, "math"), (1, "core"), (1, "data"), (1, "net"), (1, "bnet"),
    # Tier 2: World, Rendering & Engine Runtime
    (2, "camera"), (2, "input"), (2, "render"), (2, "lighting"),
    (2, "terrain"), (2, "world"), (2, "animation"),
    # Tier 3: Core Gameplay Systems
    (3, "unit"), (3, "player"), (3, "combat"), (3, "inventory"), (3, "loot"),
    (3, "quests"), (3, "talents"), (3, "professions"), (3, "travel"),
    (3, "pvp"), (3, "group"), (3, "social"), (3, "chat"),
    # Tier 4: User Interface
    (4, "ui"),
    # Tier 5: Audio (Blizzard SE3 first, skip hand-building third-party FMOD)
    (5, "sound"),
]

TIER_MAP = {name: tier for tier, name in DEPT_ORDER}


def is_third_party(path: str) -> bool:
    low = path.lower().replace("\\", "/")
    return any(tok in low for tok in ("/fmod/", "third_party/", "openssl", "zlib", "curl", "freetype", "libvpx", "dav1d"))


def compute_departments(root: Path = ROOT) -> dict:
    csv_path = root / "config" / "functions.csv"
    mod_map_path = root / "extracted" / "module_map.json"

    # Load CSV fast with indexed csv.reader
    live_by_va: dict[int, tuple[str, int, str]] = {}
    unit_stats: dict[str, dict[str, int]] = {}
    with csv_path.open("r", encoding="utf-8", newline="") as f:
        rdr = csv.reader(f)
        hdr = next(rdr, [])
        idx_addr = hdr.index("address")
        idx_sz = hdr.index("size")
        idx_st = hdr.index("status")
        idx_unit = hdr.index("unit")
        for row in rdr:
            if len(row) <= max(idx_addr, idx_sz, idx_st, idx_unit):
                continue
            va = int(row[idx_addr], 16)
            sz = int(row[idx_sz])
            st = row[idx_st].strip().lower()
            unit = row[idx_unit].strip().replace("\\", "/")
            live_by_va[va] = (st, sz, unit)
            # Also track attributed src/<dept>/* units
            if unit.startswith("src/"):
                parts = unit.split("/")
                if len(parts) >= 3 and parts[1] in TIER_MAP:
                    d = unit_stats.setdefault(parts[1], {"matched_b": 0, "equiv_b": 0, "matched_f": 0, "equiv_f": 0})
                    if st == "matched":
                        d["matched_b"] += sz
                        d["matched_f"] += 1
                    elif st == "equivalent":
                        d["equiv_b"] += sz
                        d["equiv_f"] += 1

    # Build sorted interval index for canonical REAL VAs (module_map uses IDA VAs = REAL - 0xC00)
    intervals = sorted((va, va + sz, st, sz, unit) for va, (st, sz, unit) in live_by_va.items())
    interval_starts = [x[0] for x in intervals]

    def lookup_live(ida_va: int, fallback_st: str, fallback_sz: int) -> tuple[str, int]:
        real_va = ida_va + 0xC00
        if real_va in live_by_va:
            st, sz, _ = live_by_va[real_va]
            return st, sz
        idx = bisect.bisect_right(interval_starts, real_va) - 1
        if idx >= 0 and intervals[idx][0] <= real_va < intervals[idx][1]:
            return intervals[idx][2], fallback_sz
        if ida_va in live_by_va:
            st, sz, _ = live_by_va[ida_va]
            return st, sz
        return fallback_st, fallback_sz

    mmap = json.loads(mod_map_path.read_text(encoding="utf-8")) if mod_map_path.is_file() else {"modules": {}}
    depts_out: list[dict] = []

    for tier, name in DEPT_ORDER:
        mdata = mmap.get("modules", {}).get(name, {})
        seen_vas: set[int] = set()
        total_f = matched_f = equiv_f = 0
        total_b = matched_b = equiv_b = 0
        open_files: list[dict] = []
        open_funcs_list: list[dict] = []

        for sf in mdata.get("source_file_refs", []):
            sf_path = sf.get("path", "")
            if is_third_party(sf_path):
                continue
            sf_total_b = sf_done_b = sf_exact_b = 0
            sf_open_f = 0
            for fn in sf.get("funcs", []):
                try:
                    va = int(fn["va"], 16)
                except ValueError:
                    continue
                if va in seen_vas:
                    continue
                seen_vas.add(va)
                st, sz = lookup_live(va, fn.get("status", "todo"), int(fn.get("size", 0)))
                total_f += 1
                total_b += sz
                sf_total_b += sz
                if st == "matched":
                    matched_f += 1
                    matched_b += sz
                    sf_exact_b += sz
                    sf_done_b += sz
                elif st == "equivalent":
                    equiv_f += 1
                    equiv_b += sz
                    sf_done_b += sz
                else:
                    sf_open_f += 1
                    open_funcs_list.append({
                        "size": sz,
                        "ida_va": f"0x{va:016X}",
                        "real_va": f"0x{va + 0xC00:016X}",
                        "path": sf_path,
                    })
            if sf_open_f > 0:
                open_files.append({
                    "path": sf_path,
                    "open_funcs": sf_open_f,
                    "open_bytes": sf_total_b - sf_done_b,
                    "exact_pct": round(100.0 * sf_exact_b / sf_total_b, 1) if sf_total_b else 0.0,
                    "rebuilt_pct": round(100.0 * sf_done_b / sf_total_b, 1) if sf_total_b else 0.0,
                })

        open_files.sort(key=lambda x: -x["open_bytes"])
        open_funcs_list.sort(key=lambda x: -x["size"])
        exact_pct = round(100.0 * matched_b / total_b, 1) if total_b else 0.0
        rebuilt_pct = round(100.0 * (matched_b + equiv_b) / total_b, 1) if total_b else 0.0
        ust = unit_stats.get(name, {"matched_b": 0, "equiv_b": 0, "matched_f": 0, "equiv_f": 0})
        src_dir = root / "src" / name
        cpp_count = len(list(src_dir.glob("*.cpp"))) if src_dir.is_dir() else 0

        depts_out.append({
            "tier": tier,
            "department": name,
            "shared_header": f"include/wow/{name}.h",
            "cpp_files": cpp_count,
            "mapped_funcs": total_f,
            "matched_funcs": matched_f,
            "equiv_funcs": equiv_f,
            "open_funcs": total_f - matched_f - equiv_f,
            "mapped_bytes": total_b,
            "matched_bytes": matched_b,
            "equiv_bytes": equiv_b,
            "open_bytes": total_b - matched_b - equiv_b,
            "exact_pct": exact_pct,
            "rebuilt_pct": rebuilt_pct,
            "unit_rebuilt_bytes": ust["matched_b"] + ust["equiv_b"],
            "rust_ready": bool(total_b > 0 and rebuilt_pct >= 90.0),
            "top_open_files": open_files[:8],
            "top_open_funcs": open_funcs_list[:15],
        })

    # Recommend the lowest-tier NOT-YET-RUST-READY department with open mapped work
    open_depts = [d for d in depts_out if d["open_bytes"] > 0 and not d["rust_ready"]]
    recommended = None
    if open_depts:
        min_tier = min(d["tier"] for d in open_depts)
        tier_candidates = [d for d in open_depts if d["tier"] == min_tier]
        # Prefer departments with biggest top-12 yield & closest to Rust-Ready in current tier
        tier_candidates.sort(key=lambda d: (-sum(f["size"] for f in d["top_open_funcs"][:12]), -d["rebuilt_pct"]))
        recommended = tier_candidates[0]["department"]

    return {
        "recommended_focus_department": recommended,
        "rust_ready_departments": [d["department"] for d in depts_out if d["rust_ready"]],
        "departments": depts_out,
    }


def main() -> int:
    ap = argparse.ArgumentParser(description="Department-by-Department Completion Tracker (Tiers 1 -> 5).")
    ap.add_argument("--tier", type=int, default=0, help="Filter to a single tier (1-5)")
    ap.add_argument("--dept", default="", help="Show detailed open files for one department")
    ap.add_argument("--top-files", type=int, default=10, help="Max open source files to list with --dept")
    ap.add_argument("--top-funcs", type=int, default=15, help="Max largest open functions to list with --dept")
    args = ap.parse_args()

    report = compute_departments(ROOT)
    OUT_JSON.parent.mkdir(parents=True, exist_ok=True)
    OUT_JSON.write_text(json.dumps(report, indent=2), encoding="utf-8")

    depts = report["departments"]
    if args.dept:
        hits = [d for d in depts if d["department"].lower() == args.dept.lower()]
        if not hits:
            print(f"Unknown department: {args.dept}")
            return 1
        d = hits[0]
        top_fns = d.get("top_open_funcs", [])[: args.top_funcs]
        top_sum = sum(f["size"] for f in top_fns)
        print(
            f"[T{d['tier']} {d['department']}] exact={d['exact_pct']:.1f}% | rebuilt={d['rebuilt_pct']:.1f}% | "
            f"open={d['open_funcs']} funcs ({d['open_bytes']:,}B) | header={d['shared_header']} | rust_ready={d['rust_ready']}"
        )
        for sf in d["top_open_files"][: args.top_files]:
            print(
                f"  - {sf['path']} | open={sf['open_funcs']} ({sf['open_bytes']:,}B) | "
                f"exact={sf['exact_pct']:.1f}% rebuilt={sf['rebuilt_pct']:.1f}%"
            )
        if top_fns:
            print(f"  TOP {len(top_fns)} LARGEST OPEN FUNCS ({top_sum:,}B total — tackle these first!):")
            for fn in top_fns:
                print(f"    {fn['size']:6d}B | REAL={fn['real_va']} (IDA={fn['ida_va']}) | {fn['path']}")
        return 0

    if args.tier:
        depts = [d for d in depts if d["tier"] == args.tier]

    print(
        f"DEPARTMENT COMPLETION BOARD (Recommended Focus: {report['recommended_focus_department']} | "
        f"Rust-Ready >=90%: {len(report['rust_ready_departments'])}) -> extracted/department_progress.json"
    )
    for d in depts:
        if d["mapped_funcs"] == 0 and d["unit_rebuilt_bytes"] == 0:
            continue
        flag = " [RUST-READY]" if d["rust_ready"] else (" [FOCUS]" if d["department"] == report["recommended_focus_department"] else "")
        print(
            f"  [T{d['tier']} {d['department']:<11s}] exact={d['exact_pct']:5.1f}% | rebuilt={d['rebuilt_pct']:5.1f}% | "
            f"open={d['open_funcs']:4d}f ({d['open_bytes']:7,d}B) | cpps={d['cpp_files']:3d}{flag}"
        )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
