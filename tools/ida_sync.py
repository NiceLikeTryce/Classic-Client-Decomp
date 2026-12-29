#!/usr/bin/env python3
"""IDA Pro Structure & Outline Framework driver for Classic Client Decomp.

Implements the Structure-First IDA Pro workflow (NO pseudocode middle step):
  1. --bootstrap: Builds/updates orig/wow_world_module.i64 (rebased to 0x140000000)
     pre-loaded with all ~29k verified names, all mapped include/wow/*.h struct
     layouts, 4,848 RTTI vtables, and 878 Blizzard source-file tags, and exports
     extracted/ida_master_outline.json + extracted/ida_outlines/*.json.
  2. --outline <module> [--source <file>]: Runs fast headless IDA Pro + Hex-Rays
     type inference on the saved .i64 to export exact classes, vtable slots,
     callees, and C signatures (zero raw pseudocode!) for a whole module or file.
  3. --gui: Opens orig/wow_world_module.i64 directly in IDA Pro GUI for visual
     struct/vtable editing.

Usage:
  python tools/ida_sync.py --status
  python tools/ida_sync.py --bootstrap
  python tools/ida_sync.py --outline data
  python tools/ida_sync.py --outline combat --source Spell_C.cpp
  python tools/ida_sync.py --gui
"""
from __future__ import annotations

import argparse
import hashlib
import os
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import ida_env  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
ORIG_FULL = ROOT / "orig" / "WowClassic.exe"
ORIG_UNPACKED = ROOT / "orig" / "wow_world_module.exe"
ORIG_CLEAN_EXE = ROOT / "orig" / "wow_ida_clean.exe"
ORIG_I64 = ROOT / "orig" / "wow_ida_clean.exe.i64"
SCRIPTS_DIR = ROOT / "tools" / "ida_scripts"
LOG_DIR = ROOT / "scratch"


def ensure_clean_ida_pe(rebuild: bool = False) -> Path:
    """Builds a clean local canonical 0x140000000 PE (gitignored in orig/) by combining
    WowClassic.exe's intact PE headers, clean 0x140000000 .rdata (all 94k+ pointers
    already unpacked & zero-shifted!), .data, and .pdata (188,594 functions) with
    wow_world_module.exe's unpacked .text shifted by -0xC00 to align 1-to-1 with .pdata."""
    if ORIG_CLEAN_EXE.is_file() and not rebuild:
        return ORIG_CLEAN_EXE
    if not ORIG_FULL.is_file() or not ORIG_UNPACKED.is_file():
        raise SystemExit(f"Need both {ORIG_FULL.name} and {ORIG_UNPACKED.name} inside orig/.")
    import pefile

    full_bytes = bytearray(ORIG_FULL.read_bytes())
    unp_bytes = ORIG_UNPACKED.read_bytes()
    pe_full = pefile.PE(data=bytes(full_bytes), fast_load=True)
    pe_unp = pefile.PE(data=unp_bytes, fast_load=True)

    tf = next(s for s in pe_full.sections if s.Name.startswith(b".text"))
    tu = next(s for s in pe_unp.sections if s.Name.startswith(b".text"))
    # Verified empirically: wow_world_module.exe's dumped .text starts 0xC00 bytes late
    # (0x000..0xBFF are zeros; tail spills into .rdata[0x000..0xBFF]).
    # Keep WowClassic.exe's original .rdata intact (94,294/94,298 pointers already exact 0x140*).
    text_shift = 0xC00
    src_start = tu.PointerToRawData + text_shift
    copy_len = min(tf.SizeOfRawData, len(unp_bytes) - src_start)
    if copy_len <= 0:
        raise SystemExit("Failed to slice unpacked .text from wow_world_module.exe.")
    full_bytes[tf.PointerToRawData : tf.PointerToRawData + copy_len] = unp_bytes[
        src_start : src_start + copy_len
    ]
    ORIG_CLEAN_EXE.write_bytes(bytes(full_bytes))
    print(f"Built clean canonical 0x140000000 IDA target -> {ORIG_CLEAN_EXE} ({len(full_bytes):,}B, .text shift=-0x{text_shift:X}, clean .rdata preserved)")
    return ORIG_CLEAN_EXE


def is_i64_locked_live() -> bool:
    """Detects whether live IDA Pro MCP (idalib-mcp) or IDA GUI currently has the .i64 open."""
    stem = ORIG_I64.parent / ORIG_I64.stem  # orig/wow_ida_clean.exe
    for ext in (".id0", ".id1", ".id2", ".nam", ".til"):
        if Path(str(stem) + ext).exists():
            return True
    return False


def ensure_prereqs() -> None:
    """Refresh known_symbols.json and wow_zword_types.h before feeding IDA."""
    no_win = getattr(subprocess, "CREATE_NO_WINDOW", 0)
    subprocess.run([sys.executable, str(ROOT / "tools" / "sync_zword_names.py"), "--export-only"], cwd=str(ROOT), check=True, creationflags=no_win)
    subprocess.run([sys.executable, str(ROOT / "tools" / "sync_zword_types.py"), "--export-only"], cwd=str(ROOT), check=True, creationflags=no_win)


def run_idat(script_path: Path, target_path: Path, log_name: str, extra_env: dict[str, str] | None = None) -> int:
    idat = ida_env.find_idat()
    if not idat:
        raise SystemExit("IDA Pro headless CLI (idat.exe) not found. Set IDA_DIR or scratch/ida_config.json.")
    LOG_DIR.mkdir(parents=True, exist_ok=True)
    log_path = LOG_DIR / log_name
    env = os.environ.copy()
    env["WOW_DECOMP_ROOT"] = str(ROOT)
    if extra_env:
        env.update(extra_env)

    cmd = [
        str(idat),
        "-A",
        f"-L{log_path}",
        f"-S{script_path}",
        str(target_path),
    ]
    print(f"Running IDA Pro headless: {script_path.name} on {target_path.name} (log: scratch/{log_name})")
    t0 = time.perf_counter()
    proc = subprocess.run(
        cmd,
        cwd=str(ROOT),
        env=env,
        creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
    )
    dt = time.perf_counter() - t0
    # Clean up any stray IDA temp pack file (.\.$$$) if IDA ever emitted one
    stray = ROOT / ".$$$"
    if stray.is_file():
        try:
            stray.unlink()
        except OSError:
            pass
    print(f"IDA Pro finished rc={proc.returncode} in {dt:.1f}s")
    if log_path.is_file():
        tail = [ln for ln in log_path.read_text(encoding="utf-8", errors="replace").splitlines() if "[ida_" in ln]
        for ln in tail[-12:]:
            print("  " + ln)
    return proc.returncode


def main() -> int:
    ap = argparse.ArgumentParser(description="IDA Pro Structure-First & Outline Framework.")
    ap.add_argument("--status", action="store_true", help="Show IDA Pro installation and .i64 database status")
    ap.add_argument("--bootstrap", action="store_true", help="Build/update orig/wow_ida_clean.exe.i64 with all names, types, vtables, & tags")
    ap.add_argument("--rebuild-pe", action="store_true", help="Rebuild orig/wow_ida_clean.exe from WowClassic.exe + aligned unpacked .text")
    ap.add_argument("--push", action="store_true", help="Fast ~5s push of latest verified names & include/wow/*.h struct layouts into .i64")
    ap.add_argument("--force", action="store_true", help="Force --push even if symbols/types hash is unchanged")
    ap.add_argument("--outline", help="Export detailed IDA + Hex-Rays class/vtable/signature outline for a module (or 'all')")
    ap.add_argument("--source", default="", help="Optional Blizzard source file filter for --outline (e.g. Spell_C.cpp)")
    ap.add_argument("--gui", action="store_true", help="Open orig/wow_ida_clean.exe.i64 in IDA Pro GUI")
    args = ap.parse_args()

    if args.status or not (args.bootstrap or args.rebuild_pe or args.push or args.outline or args.gui):
        print(f"IDA dir   : {ida_env.find_ida_dir()}")
        print(f"idat CLI  : {ida_env.find_idat()}")
        print(f"ida GUI   : {ida_env.find_ida_gui()}")
        print(f"Clean PE  : {ORIG_CLEAN_EXE} (exists={ORIG_CLEAN_EXE.is_file()})")
        print(f"Master i64: {ORIG_I64} (exists={ORIG_I64.is_file()})")
        master = ROOT / "extracted" / "ida_master_outline.json"
        print(f"Outline   : {master} (exists={master.is_file()})")
        return 0

    if args.rebuild_pe:
        ensure_clean_ida_pe(rebuild=True)
        if not (args.bootstrap or args.push or args.outline or args.gui):
            return 0

    if args.gui:
        gui = ida_env.find_ida_gui()
        if not gui:
            raise SystemExit("IDA Pro GUI (ida.exe) not found.")
        target = ORIG_I64 if ORIG_I64.is_file() else ensure_clean_ida_pe()
        subprocess.Popen([str(gui), str(target)], cwd=str(ROOT))
        print(f"Launched IDA Pro GUI on {target.name}")
        return 0

    if args.bootstrap:
        ensure_prereqs()
        target = ORIG_I64 if ORIG_I64.is_file() else ensure_clean_ida_pe()
        return run_idat(SCRIPTS_DIR / "bootstrap_structure.py", target, "ida_bootstrap.log")

    if args.push:
        if not ORIG_I64.is_file():
            raise SystemExit("Master .i64 not built yet! Run `python tools/ida_sync.py --bootstrap` first.")
        if not args.force and is_i64_locked_live():
            print(
                "[ida_push] Live IDA Pro session (MCP/GUI) already has wow_ida_clean.exe.i64 open; "
                "skipping headless push cleanly (keep live IDA open, no need to call idb_close/idb_open!)."
            )
            return 0
        ensure_prereqs()
        hash_file = LOG_DIR / "ida_push_hash.txt"
        h = hashlib.sha256()
        for fpath in (ROOT / "extracted" / "known_symbols.json", ROOT / "extracted" / "wow_zword_types.h"):
            if fpath.is_file():
                h.update(fpath.read_bytes())
        digest = h.hexdigest()
        if not args.force and hash_file.is_file() and hash_file.read_text(encoding="utf-8").strip() == digest:
            print("IDA .i64 symbols & types already up-to-date (cached hash match); skipping redundant push.")
            return 0
        rc = run_idat(SCRIPTS_DIR / "push_sync.py", ORIG_I64, "ida_push.log")
        if rc == 0:
            hash_file.parent.mkdir(parents=True, exist_ok=True)
            hash_file.write_text(digest + "\n", encoding="utf-8")
        return rc

    if args.outline:
        if not ORIG_I64.is_file():
            raise SystemExit("Master .i64 not built yet! Run `python tools/ida_sync.py --bootstrap` first.")
        return run_idat(
            SCRIPTS_DIR / "export_module_outline.py",
            ORIG_I64,
            f"ida_outline_{args.outline}.log",
            extra_env={"WOW_IDA_MODULE": args.outline, "WOW_IDA_SOURCE_FILE": args.source},
        )

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
