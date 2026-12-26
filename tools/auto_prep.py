#!/usr/bin/env python3
"""Zero-token local prep script for automated Classic Decomp runs.

Refreshes live progress and the biggest remaining targets, writing a compact
summary to scratch/next_run_brief.txt so automated AI runs waste zero extra
tokens scanning the repo before sweeping.
"""
from __future__ import annotations

import subprocess
import sys
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
OUT = ROOT / "scratch" / "next_run_brief.txt"


def run_tool(script: str, *args: str) -> str:
    res = subprocess.run(
        [sys.executable, str(ROOT / "tools" / script), *args],
        cwd=str(ROOT),
        capture_output=True,
        text=True,
    )
    out = (res.stdout or "").strip()
    if res.returncode != 0 and res.stderr:
        out += f"\n[stderr] {res.stderr.strip()}"
    return out


def main() -> None:
    OUT.parent.mkdir(parents=True, exist_ok=True)
    stamp = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
    progress = run_tool("progress.py")
    turbo_exe = ROOT / "rust" / "decomp-turbo" / "target" / "release" / "decomp-turbo.exe"
    whales = ""
    if turbo_exe.is_file():
        wres = subprocess.run([str(turbo_exe), "--root", str(ROOT)], cwd=str(ROOT), capture_output=True, text=True)
        whales = (wres.stdout or "").strip()
    fuzzy = run_tool("fuzzy_families.py", "--top", "10", "--min-size", "64")
    unified = run_tool("unified_sweep.py", "--top", "10", "--min-size", "64")
    targets = run_tool("next_targets.py", "--limit", "10")
    brief = (
        f"Updated: {stamp}\n"
        f"=== PROGRESS ===\n{progress}\n\n"
        f"=== GIANT WHALE RADAR (decomp-turbo iced-x86) ===\n{whales}\n\n"
        f"{fuzzy}\n\n"
        f"{unified}\n\n"
        f"=== TOP TARGETS ===\n{targets}\n"
    )
    OUT.write_text(brief, encoding="utf-8")
    print(f"Wrote {OUT} ({len(brief)} bytes)")


if __name__ == "__main__":
    main()
