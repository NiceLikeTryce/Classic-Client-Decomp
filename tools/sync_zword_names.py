#!/usr/bin/env python3
"""Export all verified named functions from config/functions.csv and sync them into Zword.

Writes:
  - extracted/known_symbols.txt   (nm-style `<addr> T <name>` for Zword / Ghidra / x64dbg)
  - extracted/known_symbols.json  (address -> name lookup dictionary)

Then runs `zword interop-import` against `.zword-store` (if installed and store exists)
so Zword automatically displays real verified names instead of raw sub_140... addresses!

Usage:
  python tools/sync_zword_names.py            # Export + import into .zword-store
  python tools/sync_zword_names.py --dry-run  # Preview Zword import without modifying store
"""
from __future__ import annotations

import argparse
import csv
import json
import shutil
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
STORE_DIR = ROOT / ".zword-store"
OUT_TXT = ROOT / "extracted" / "known_symbols.txt"
OUT_JSON = ROOT / "extracted" / "known_symbols.json"


def main() -> None:
    ap = argparse.ArgumentParser(description="Export verified function names and sync into Zword.")
    ap.add_argument("--dry-run", action="store_true", help="Preview Zword interop-import without writing")
    ap.add_argument("--export-only", action="store_true", help="Only write symbol files, skip Zword/IDA CLI")
    ap.add_argument("--no-ida", action="store_true", help="Skip pushing updated symbols/types into IDA Pro .i64")
    args = ap.parse_args()

    sym_map: dict[str, str] = {}
    nm_lines: list[str] = []

    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            name = (row.get("name") or "").strip()
            addr = (row.get("address") or "").strip()
            if not name or not addr or name.startswith("sub_"):
                continue
            try:
                va = int(addr, 16)
            except ValueError:
                continue
            hex_va = f"{va:016x}"
            sym_map[f"0x{va:016X}"] = name
            nm_lines.append(f"{hex_va} T {name}")

    OUT_TXT.parent.mkdir(parents=True, exist_ok=True)
    OUT_TXT.write_text("\n".join(nm_lines) + ("\n" if nm_lines else ""), encoding="utf-8")
    OUT_JSON.write_text(json.dumps(sym_map, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    print(f"Exported {len(sym_map):,} verified named symbols -> {OUT_TXT} & {OUT_JSON}")

    if args.export_only or not nm_lines:
        return

    zword = shutil.which("zword")
    # Prefer full PE orig/WowClassic.exe for Zword interop-import (unpacked dump has trimmed data directories)
    exe = ROOT / "orig" / "WowClassic.exe"
    if not exe.is_file():
        exe = match_mod.find_unpacked_exe() or exe
    if not zword or not STORE_DIR.is_dir() or not exe.is_file():
        print("Skipping Zword import (zword CLI, .zword-store, or target binary not present).")
        return

    cmd = [
        zword,
        "interop-import",
        "--store",
        str(STORE_DIR),
        "--format",
        "symbols",
        "--image-base",
        "0x140000000",
        "--on-conflict",
        "keep",
        "--by",
        "agent",
    ]
    if args.dry_run:
        cmd.append("--dry-run")
    cmd.extend([str(exe), str(OUT_TXT)])

    proc = subprocess.run(
        cmd,
        cwd=str(ROOT),
        capture_output=True,
        text=True,
        creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
    )
    out = (proc.stdout or proc.stderr or "").strip()
    print(f"Zword interop-import (rc={proc.returncode}): {out[:400]}")

    # Also sync verified struct/class field layouts from include/wow/*.h into Zword
    types_script = ROOT / "tools" / "sync_zword_types.py"
    if types_script.is_file():
        tcmd = [sys.executable, str(types_script)]
        if args.dry_run:
            tcmd.append("--check")
        tproc = subprocess.run(
            tcmd,
            cwd=str(ROOT),
            capture_output=True,
            text=True,
            creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
        )
        tout = (tproc.stdout or tproc.stderr or "").strip()
        if tout:
            print(tout)

    # Also keep the local IDA Pro .i64 database in sync (~5s) whenever installed & bootstrapped
    if not args.dry_run and not args.no_ida and (ROOT / "orig" / "wow_ida_clean.exe.i64").is_file():
        ida_script = ROOT / "tools" / "ida_sync.py"
        if ida_script.is_file():
            iproc = subprocess.run(
                [sys.executable, str(ida_script), "--push"],
                cwd=str(ROOT),
                capture_output=True,
                text=True,
                creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
            )
            iout = (iproc.stdout or iproc.stderr or "").strip()
            for ln in iout.splitlines():
                if "[ida_push]" in ln or "IDA Pro finished" in ln or "already up-to-date" in ln:
                    print(ln)


if __name__ == "__main__":
    main()
