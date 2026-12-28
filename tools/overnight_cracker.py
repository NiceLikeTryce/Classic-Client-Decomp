#!/usr/bin/env python3
"""Zero-AI overnight background puzzle cracker for 90%+ parked Classic Decomp jackpots.

Reads config/crack_queue.json, runs the multi-round mega-pack permuter across all
8 physical CPU cores on both MSVC 14.28 and 14.29, and records any improvements or
100% exact cracks to scratch/cracker_results.json (never touches config/functions.csv
or git so active decomp chats stay 100% conflict-free).

Usage:
  python tools/overnight_cracker.py
  python tools/overnight_cracker.py --rounds 4 --beam 4 --workers 8
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
import time
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
QUEUE_PATH = ROOT / "config" / "crack_queue.json"
RESULTS_PATH = ROOT / "scratch" / "cracker_results.json"


def main() -> None:
    ap = argparse.ArgumentParser(description="Overnight zero-AI background cracker for parked jackpots.")
    ap.add_argument("--rounds", type=int, default=3, help="Permuter hill-climbing rounds per target")
    ap.add_argument("--beam", type=int, default=3, help="Top candidates kept per round")
    ap.add_argument("--workers", type=int, default=8, help="Parallel CPU workers (default: 8)")
    ap.add_argument("--apply-exact", action="store_true", help="Write 100%% exact cracks back to target .cpp")
    args = ap.parse_args()

    if not QUEUE_PATH.is_file():
        raise SystemExit(f"Queue file missing: {QUEUE_PATH}")
    queue = json.loads(QUEUE_PATH.read_text(encoding="utf-8"))
    results = []

    for item in queue.get("targets", []):
        if item.get("enabled", True) is False:
            continue
        cpp = item["cpp"]
        func = item["func"]
        target_addr = item.get("target")
        target_size = item.get("size")
        flags = item.get("flags")
        auto_flags = item.get("auto_flags", True)
        compilers = item.get("msvc", ["14.28"])
        if not (ROOT / cpp).is_file():
            results.append({"cpp": cpp, "func": func, "status": "missing_file"})
            continue

        for ver in compilers:
            cmd = [
                sys.executable,
                str(ROOT / "tools" / "permute_match.py"),
                cpp,
                func,
                "--msvc",
                ver,
                "--rounds",
                str(args.rounds),
                "--beam",
                str(args.beam),
                "--workers",
                str(args.workers),
                "--megapack",
            ]
            if flags:
                cmd.extend(["--flags", flags])
            elif auto_flags:
                cmd.append("--auto-flags")
            if target_addr:
                cmd.extend(["--target", target_addr])
            if target_size:
                cmd.extend(["--size", str(target_size)])
            if args.apply_exact:
                cmd.append("--apply")

            t0 = time.perf_counter()
            proc = subprocess.run(
                cmd,
                cwd=str(ROOT),
                capture_output=True,
                text=True,
                creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
            )
            dt = round(time.perf_counter() - t0, 2)
            lines = [ln.strip() for ln in (proc.stdout or "").splitlines() if ln.strip()]
            cracked = any("EXACT 100% MATCH" in ln or "Already 100% exact" in ln for ln in lines)
            entry = {
                "timestamp": datetime.now().isoformat(timespec="seconds"),
                "cpp": cpp,
                "func": func,
                "target": target_addr,
                "msvc": ver,
                "seconds": dt,
                "cracked_100": cracked,
                "summary": lines[-2:] if lines else [(proc.stderr or "")[:200]],
            }
            results.append(entry)
            print(f"[{ver}] {func} ({cpp}) -> cracked={cracked} in {dt}s | {entry['summary'][-1]}")
            if cracked:
                break

    RESULTS_PATH.parent.mkdir(parents=True, exist_ok=True)
    RESULTS_PATH.write_text(json.dumps({"runs": results}, indent=2), encoding="utf-8")
    print(f"Saved overnight cracker log -> {RESULTS_PATH}")


if __name__ == "__main__":
    main()
