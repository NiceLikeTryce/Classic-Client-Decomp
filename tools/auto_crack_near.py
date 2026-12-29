#!/usr/bin/env python3
"""Zero-AI local near-miss auto-cracker (decomp-turbo --near -> 8-core permute_match -> bank).

Compiles one or more C++ files (with sccache), runs native Rust `decomp-turbo.exe match --near`
across all 41.8MB of .text in ~0.2s to spot every 92%-99.9% unmatched near-miss, feeds each
candidate straight into the 8-core mega-pack `permute_match.py --auto-flags`, and optionally
banks every newly snapped 100% exact winner cleanly with zero AI tokens!

Usage:
  python tools/auto_crack_near.py src/bnet/proto_merge_from.cpp
  python tools/auto_crack_near.py src/net/jam_codecs.cpp --min-pct 93 --max-targets 10 --apply
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from bank_matches import (  # noqa: E402
    NO_WIN,
    PROFILES,
    TURBO_EXE,
    clean_symbol_name,
    compile_cpp,
)
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent


def main() -> int:
    ap = argparse.ArgumentParser(description="Zero-AI local near-miss detector and 8-core auto-cracker.")
    ap.add_argument("cpp", help="C++ module file to scan for 92%%-99.9%% near-misses and crack")
    ap.add_argument("--msvc", default="14.28", help="MSVC version (default: 14.28)")
    ap.add_argument("--profile", default="O2_cpp17", choices=list(PROFILES.keys()), help="Initial scan profile")
    ap.add_argument("--min-pct", type=float, default=92.0, help="Minimum byte match %% to treat as crackable near-miss (default: 92)")
    ap.add_argument("--max-targets", type=int, default=8, help="Maximum near-misses to permute in one run (default: 8)")
    ap.add_argument("--rounds", type=int, default=3, help="Permuter hill-climbing rounds (default: 3)")
    ap.add_argument("--beam", type=int, default=4, help="Permuter beam width (default: 4)")
    ap.add_argument("--apply", action="store_true", help="Apply 100%% cracked edits and bank via bank_matches.py")
    args = ap.parse_args()

    cpp_path = Path(args.cpp)
    if not cpp_path.is_absolute():
        cpp_path = ROOT / cpp_path
    if not cpp_path.is_file():
        print(f"[RED] File not found: {cpp_path}")
        return 1
    try:
        rel_cpp = str(cpp_path.resolve().relative_to(ROOT.resolve())).replace("\\", "/")
    except ValueError:
        rel_cpp = str(cpp_path)

    t0 = time.perf_counter()
    with make_temp_dir("auto_crack_") as td:
        td_path = Path(td)
        obj = td_path / "scan.obj"
        ok, err = compile_cpp(cpp_path, obj, args.msvc, PROFILES[args.profile])
        if not ok:
            print(f"[RED] Compile failed ({args.profile}):\n{err}")
            return 1
        rep_json = td_path / "near_report.json"
        cmd = [
            str(TURBO_EXE),
            "match",
            "--root",
            str(ROOT),
            "--near",
            str(args.min_pct),
            "--obj",
            str(obj),
            "--out",
            str(rep_json),
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True, cwd=str(ROOT), creationflags=NO_WIN)
        if proc.returncode != 0 or not rep_json.is_file():
            print(f"[RED] decomp-turbo --near failed: {proc.stdout}\n{proc.stderr}")
            return 1
        rep = json.loads(rep_json.read_text(encoding="utf-8"))

    nears = rep.get("near_misses", [])
    print(
        f"auto_crack_near ({cpp_path.name}): found {rep.get('unmatched_exact_matches', 0)} exact "
        f"+ {len(nears)} near-misses (>={args.min_pct:.0f}%%) in {time.perf_counter() - t0:.2f}s"
    )
    if not nears:
        return 0

    cracked = 0
    for item in nears[: args.max_targets]:
        va = item["address"]
        sz = int(item["size"])
        sym = clean_symbol_name(item["symbol"], int(va, 16))
        pct = float(item["match_pct"])
        mm = int(item["mismatches"])
        print(f"  -> Cracking {sym} @ {va} ({sz}B, {pct:.2f}%%, mm={mm})...")
        pcmd = [
            sys.executable,
            str(ROOT / "tools" / "permute_match.py"),
            rel_cpp,
            sym,
            "--target",
            va,
            "--size",
            str(sz),
            "--msvc",
            args.msvc,
            "--auto-flags",
            "--rounds",
            str(args.rounds),
            "--beam",
            str(args.beam),
            "--megapack",
        ]
        if args.apply:
            pcmd.append("--apply")
        p = subprocess.run(pcmd, capture_output=True, text=True, cwd=str(ROOT), creationflags=NO_WIN)
        lines = [ln.strip() for ln in (p.stdout or "").splitlines() if ln.strip()]
        hit = any("EXACT 100% MATCH" in ln or "Already 100% exact" in ln for ln in lines)
        tail = lines[-1] if lines else (p.stderr or "").strip()[:160]
        print(f"     {'[CRACKED 100%%!]' if hit else '[no snap]'} {tail}")
        if hit:
            cracked += 1

    print(f"auto_crack_near finished: {cracked}/{min(len(nears), args.max_targets)} snapped to 100%% exact!")
    if args.apply and cracked > 0:
        subprocess.run(
            [sys.executable, str(ROOT / "tools" / "bank_matches.py"), rel_cpp, "--profile", "all", "--apply", "--dk", "--sync"],
            cwd=str(ROOT),
            creationflags=NO_WIN,
        )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
