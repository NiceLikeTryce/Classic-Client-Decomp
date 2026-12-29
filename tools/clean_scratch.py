#!/usr/bin/env python3
"""Safe junk-drawer cleaner for Classic Decomp scratch/ folder.

Removes stale throwaway scratch files and temp folders older than --min-age-mins
(default: 60 min) while ALWAYS protecting live caches and active tool outputs.

Usage:
  python tools/clean_scratch.py              # Dry-run summary
  python tools/clean_scratch.py --apply      # Delete stale scratch junk
"""
from __future__ import annotations

import argparse
import shutil
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SCRATCH = ROOT / "scratch"

PROTECTED = {
    "next_run_brief.txt",
    "handoff_note.txt",
    "active_mission.txt",
    "ida_config.json",
    "ida_push_hash.txt",
    "zword_names_hash.txt",
    "zword_types_hash.txt",
    "build_modules_cache.json",
    "diff_tweak_counts.json",
    "msvc_env_1428.json",
    "msvc_env_1429.json",
    "functions_cache.sqlite",
    "cracker_results.json",
    "drained_sweepers.json",
    "oss_src",
    "proto_gen",
    "fast_tmp",
    "sccache_cache",
}


def main() -> None:
    ap = argparse.ArgumentParser(description="Clean stale throwaway junk from scratch/.")
    ap.add_argument("--min-age-mins", type=int, default=60, help="Only remove items untouched for N minutes (default: 60)")
    ap.add_argument("--apply", action="store_true", help="Actually delete stale items")
    args = ap.parse_args()

    if not SCRATCH.is_dir():
        print("scratch/ does not exist.")
        return

    cutoff = time.time() - args.min_age_mins * 60
    stale_files = []
    stale_dirs = []
    freed_bytes = 0

    for item in SCRATCH.iterdir():
        if item.name in PROTECTED:
            continue
        try:
            st = item.stat()
        except OSError:
            continue
        if st.st_mtime > cutoff:
            continue
        if item.is_dir():
            stale_dirs.append(item)
            for sub in item.rglob("*"):
                if sub.is_file():
                    try:
                        freed_bytes += sub.stat().st_size
                    except OSError:
                        pass
        else:
            stale_files.append(item)
            freed_bytes += st.st_size

    print(
        f"Found {len(stale_files)} stale files and {len(stale_dirs)} stale dirs "
        f"(~{freed_bytes / 1048576:.1f} MB) older than {args.min_age_mins}m in scratch/."
    )
    if not args.apply:
        print("Dry-run only. Re-run with --apply to clean.")
        return

    removed = 0
    for f in stale_files:
        try:
            f.unlink()
            removed += 1
        except OSError:
            pass
    for d in stale_dirs:
        try:
            shutil.rmtree(d, ignore_errors=True)
            removed += 1
        except OSError:
            pass
    print(f"Cleaned {removed} stale scratch items (~{freed_bytes / 1048576:.1f} MB freed).")


if __name__ == "__main__":
    main()
