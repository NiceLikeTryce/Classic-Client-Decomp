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
import hashlib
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
HASH_PATH = ROOT / "scratch" / "zword_names_hash.txt"


def main() -> None:
    ap = argparse.ArgumentParser(description="Export verified function names and sync into Zword.")
    ap.add_argument("--dry-run", action="store_true", help="Preview Zword interop-import without writing")
    ap.add_argument("--export-only", action="store_true", help="Only write symbol files, skip Zword/IDA CLI")
    ap.add_argument("--no-ida", action="store_true", help="Skip pushing updated symbols/types into IDA Pro .i64")
    args = ap.parse_args()

    sym_map: dict[str, str] = {}
    nm_lines: list[str] = []

    with CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        reader = csv.reader(f)
        header = next(reader, None) or []
        col = {name.strip(): idx for idx, name in enumerate(header)}
        i_addr, i_name = col["address"], col["name"]
        for row in reader:
            name = row[i_name].strip()
            if not name or name.startswith("sub_"):
                continue
            addr = row[i_addr].strip()
            if not addr:
                continue
            try:
                va = int(addr, 16)
            except ValueError:
                continue
            hex_va = f"{va:016x}"
            sym_map[f"0x{va:016X}"] = name
            nm_lines.append(f"{hex_va} T {name}")

    txt_payload = "\n".join(nm_lines) + ("\n" if nm_lines else "")
    digest = hashlib.sha256(txt_payload.encode("utf-8")).hexdigest()
    prev_digest = HASH_PATH.read_text(encoding="utf-8").strip() if HASH_PATH.is_file() else ""
    unchanged = (digest == prev_digest) and OUT_TXT.is_file() and OUT_JSON.is_file()

    if not unchanged:
        OUT_TXT.parent.mkdir(parents=True, exist_ok=True)
        OUT_TXT.write_text(txt_payload, encoding="utf-8")
        OUT_JSON.write_text(json.dumps(sym_map, indent=2, sort_keys=True) + "\n", encoding="utf-8")
    print(f"Exported {len(sym_map):,} verified named symbols -> {OUT_TXT} & {OUT_JSON}" + (" (cached)" if unchanged else ""))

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

    if unchanged and not args.dry_run:
        print("Zword symbols already up-to-date (cached hash match); skipping redundant import.")
    else:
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
        if proc.returncode == 0 and not args.dry_run:
            HASH_PATH.parent.mkdir(parents=True, exist_ok=True)
            HASH_PATH.write_text(digest + "\n", encoding="utf-8")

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
