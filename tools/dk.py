#!/usr/bin/env python3
"""One-button Green-Light / Red-Light verification oracle for Classic Decomp (`dk`).

Combines fast cached MSVC compilation, exact byte-match verification, repo integrity
checks (check.py), and progress refresh into ONE concise deterministic command.

Exit codes:
  0 = GREEN (all checks passed / 100% exact)
  1 = RED   (compile error, mismatch, or repo integrity error)

Usage:
  python tools/dk.py                              # Fast repo check + progress line
  python tools/dk.py --batch                      # Check + update progress + refresh brief
  python tools/dk.py src/game/file.cpp            # Compile & check all sub_* functions in file
  python tools/dk.py src/game/file.cpp --msvc 14.28 --apply
"""
from __future__ import annotations

import argparse
import csv
import os
import re
import subprocess
import sys
import time
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import build_modules as build_modules_mod  # noqa: E402
import check as check_mod  # noqa: E402
import check_module_links as link_check_mod  # noqa: E402
import combined_progress as combined_progress_mod  # noqa: E402
import match as match_mod  # noqa: E402
import progress as progress_mod  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def check_cpp(cpp_rel: str, msvc_ver: str, apply_matches: bool) -> int:
    t0 = time.perf_counter()
    cpp_path = Path(cpp_rel)
    if not cpp_path.is_absolute():
        cpp_path = ROOT / cpp_path
    if not cpp_path.is_file():
        print(f"[RED] Missing file: {cpp_path}")
        return 1

    vcvars = match_mod.find_vcvars()
    exe = match_mod.find_unpacked_exe()
    if not vcvars or not exe:
        print("[RED] Missing Visual Studio or unpacked binary.")
        return 1

    with make_temp_dir("dk_") as td:
        obj = Path(td) / "unit.obj"
        try:
            match_mod.compile_obj(cpp_path, obj, vcvars, msvc_ver=msvc_ver)
        except Exception as exc:
            first_err = str(exc).splitlines()[:4]
            print(f"[RED] Compile failed ({msvc_ver}): {' | '.join(first_err)}")
            return 1
        funcs = match_mod.extract_coff_functions(obj)

    pe = pefile.PE(str(exe), fast_load=True)
    csv_by_name: dict[str, tuple[int, int]] = {}
    with match_mod.CSV_PATH.open("r", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            csv_by_name[row["name"].strip().lower()] = (int(row["rva"], 16), int(row["size"]))

    exact = 0
    checked = 0
    misses: list[str] = []
    for sym, fn_bytes, relocs in funcs:
        sub = match_mod.extract_sub_name(sym)
        if not sub or sub not in csv_by_name:
            continue
        checked += 1
        rva, sz = csv_by_name[sub]
        target = match_mod.read_rva(pe, rva, sz)
        mt, tot = match_mod.compare_bytes(fn_bytes, relocs, target)
        if len(fn_bytes) == sz and mt == tot:
            exact += 1
        else:
            pct = (100.0 * mt / tot) if tot else 0.0
            misses.append(f"{sub}({mt}/{tot}={pct:.1f}%, len {len(fn_bytes)}/{sz})")

    dt = time.perf_counter() - t0
    if checked == 0:
        print(f"[GREEN] Compiled {cpp_path.name} ({len(funcs)} funcs, MSVC {msvc_ver}, {dt:.2f}s) | no sub_* targets to diff")
        return 0
    if exact == checked:
        if apply_matches:
            subprocess.run([sys.executable, str(ROOT / "tools" / "match.py"), str(cpp_path), "--apply"], cwd=str(ROOT), check=True)
        print(f"[GREEN] {cpp_path.name}: {exact}/{checked} EXACT 100% (MSVC {msvc_ver}, {dt:.2f}s)")
        return 0

    print(f"[RED] {cpp_path.name}: {exact}/{checked} exact ({dt:.2f}s) | misses: {', '.join(misses[:5])}")
    return 1


def check_new_module_hygiene() -> list[str]:
    """Enforces the Module-First rule on newly created/staged src/**/*.cpp files."""
    proc = subprocess.run(
        ["git", "status", "--porcelain", "src/"],
        cwd=str(ROOT),
        capture_output=True,
        text=True,
    )
    if proc.returncode != 0:
        return []
    now = time.time()
    issues: list[str] = []
    for ln in proc.stdout.splitlines():
        if len(ln) < 4:
            continue
        code = ln[:2]
        rel = ln[3:].strip().strip('"')
        if not rel.endswith(".cpp"):
            continue
        p = ROOT / rel
        if not p.is_file():
            continue
        is_staged_new = code[0] == "A"
        is_fresh_new = code == "??" and (now - os.path.getmtime(p)) < 1800
        if not (is_staged_new or is_fresh_new):
            continue
        if re.search(r"(?:wave\d+|_w\d+|_r\d+|_b\d+|_batch\d+|_part\d+|^cfg_)", p.name, re.IGNORECASE):
            issues.append(
                f"{rel}: banned numbered wave/run/batch/cfg file (put code in a real named module/Blizzard source file instead)"
            )
        txt = p.read_text(encoding="utf-8", errors="replace")
        if '#include "wow/' not in txt:
            issues.append(f"{rel}: must #include its real module header from include/wow/ (and wow/stub.h for unbuilt methods)")
        # Guard against raw byte-offset math dumps instead of real named classes/structs
        raw_off_casts = len(re.findall(r"reinterpret_cast<[^>]+>\([^)\n]*\+\s*(?:0x[0-9a-fA-F]+|\d+)\)", txt))
        if raw_off_casts >= 6 and not rel.startswith("src/bnet/proto_"):
            issues.append(
                f"{rel}: {raw_off_casts} raw byte-offset casts detected; define real named class/struct fields in include/wow/<module>.h first"
            )
    return issues


def main() -> int:
    ap = argparse.ArgumentParser(description="One-button Green/Red checker for Classic Decomp.")
    ap.add_argument("cpp", nargs="?", help="Optional C++ file to compile and byte-verify")
    ap.add_argument("--msvc", default="14.28", help="MSVC version: 14.28 (default) or 14.29")
    ap.add_argument("--apply", action="store_true", help="Apply exact matches to config/functions.csv")
    ap.add_argument("--batch", action="store_true", help="Run check + progress update + auto_prep brief")
    args = ap.parse_args()

    if args.cpp:
        return check_cpp(args.cpp, args.msvc, args.apply)

    t0 = time.perf_counter()
    ok, errors = check_mod.validate_repo()
    if not ok:
        print(f"[RED] Repo check failed: {'; '.join(errors[:3])}")
        return 1

    data = None
    if args.batch:
        hygiene = check_new_module_hygiene()
        if hygiene:
            print(f"[RED] Module-first hygiene failed: {'; '.join(hygiene[:3])}")
            return 1
        link_ok, link_issues, _ = link_check_mod.run_check("new")
        if not link_ok:
            print(f"[RED] Module links & 1-to-1 accuracy failed: {'; '.join(link_issues[:3])}")
            return 1
        # Run whole-module build check in-process (0.02s cached, zero subprocess overhead or console flash!)
        prev_argv = sys.argv
        try:
            sys.argv = ["build_modules.py", "--msvc", args.msvc]
            mrc = build_modules_mod.main()
        finally:
            sys.argv = prev_argv
        if mrc != 0:
            return 1
        data = progress_mod.update_progress()
        # Auto-stage the generated scoreboard files so README.md and progress-bar.svg never lag behind on GitHub
        no_win = getattr(subprocess, "CREATE_NO_WINDOW", 0)
        subprocess.run(
            ["git", "add", "--", "README.md", "docs/progress-bar.svg", "docs/PROGRESS.md", "progress.json", "config/binary_info.json"],
            cwd=str(ROOT),
            capture_output=True,
            text=True,
            creationflags=no_win,
        )
        # Only refresh auto_prep if brief is stale (>15 min), and run silently with CREATE_NO_WINDOW (never steal game focus!)
        brief = ROOT / "scratch" / "next_run_brief.txt"
        brief_stale = (not brief.is_file()) or ((time.time() - brief.stat().st_mtime) > 900)
        if brief_stale:
            subprocess.Popen(
                [sys.executable, str(ROOT / "tools" / "auto_prep.py")],
                cwd=str(ROOT),
                stdin=subprocess.DEVNULL,
                stdout=subprocess.DEVNULL,
                stderr=subprocess.DEVNULL,
                creationflags=no_win,
            )

    if data is None:
        data = progress_mod.compute_progress()

    dt = time.perf_counter() - t0
    reb = data.get("rebuilt_percent_bytes", data["matched_percent_bytes"])
    comb_suffix = ""
    if args.batch:
        try:
            comb = combined_progress_mod.update_combined(ROOT)
            comb_suffix = f" | Combined Total: {comb['combined_rebuilt_pct']:.2f}% rebuilt ({comb['combined_exact_pct']:.2f}% exact)"
        except Exception:
            pass
    print(
        f"[GREEN] Repo OK | {data['matched_functions']:,}/{data['total_functions']:,} exact "
        f"({data['matched_percent_bytes']:.2f}%) | {reb:.2f}% rebuilt{comb_suffix} | {dt:.2f}s"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
