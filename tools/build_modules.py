#!/usr/bin/env python3
"""Whole-Module ("Whole House") C++ build & cross-header integrity checker.

Compiles:
  1. A combined cross-header check that #includes ALL clean include/wow/*.h headers
     together in ONE translation unit (catches duplicate types, header clashes, and
     broken static_assert offset checks immediately!).
  2. All clean modular source files across src/modules/, src/math/, src/net/,
     src/data/, src/ui/, src/world/, src/unit/, src/combat/, and clean src/sound/
     in parallel across CPU cores using cached MSVC 14.28.

Exit codes:
  0 = [GREEN] All headers & modules compile cleanly together
  1 = [RED]   One or more header clashes or module compile failures

Usage:
  python tools/build_modules.py
  python tools/build_modules.py --msvc 14.28 --workers 8
"""
from __future__ import annotations

import argparse
import concurrent.futures
import os
import re
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from msvc_env import get_msvc_env  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
LEGACY_DIRS = {"game"}


def collect_module_sources() -> list[Path]:
    src_root = ROOT / "src"
    if not src_root.is_dir():
        return []
    files: list[Path] = []
    for d in sorted(src_root.iterdir()):
        if not d.is_dir() or d.name in LEGACY_DIRS:
            continue
        for p in sorted(d.glob("*.cpp")):
            if re.search(r"wave\d+", p.name, re.IGNORECASE):
                continue
            files.append(p)
    return files


def collect_wow_headers() -> list[Path]:
    hdr_dir = ROOT / "include" / "wow"
    if not hdr_dir.is_dir():
        return []
    out: list[Path] = []
    for p in sorted(hdr_dir.glob("*.h")):
        if p.name in ("master_rtti.h", "master_containers.h"):
            continue
        out.append(p)
    return out


def _compile_one(args: tuple[Path, Path, str, dict[str, str]]) -> tuple[str, bool, str]:
    cpp, obj, cl_exe, env = args
    proc = subprocess.run(
        [
            cl_exe,
            "/nologo",
            "/c",
            "/O2",
            "/Oi",
            "/Gy",
            "/GS-",
            "/std:c++17",
            f'/I{ROOT / "include"}',
            str(cpp),
            f"/Fo{obj}",
        ],
        capture_output=True,
        text=True,
        env=env,
        cwd=str(ROOT),
        creationflags=getattr(subprocess, "CREATE_NO_WINDOW", 0),
    )
    rel = str(cpp.relative_to(ROOT)).replace("\\", "/") if cpp.is_relative_to(ROOT) else cpp.name
    if proc.returncode == 0 and obj.is_file():
        return (rel, True, "")
    err_lines = [ln.strip() for ln in (proc.stdout + "\n" + proc.stderr).splitlines() if "error" in ln.lower()]
    msg = " | ".join(err_lines[:3]) if err_lines else (proc.stdout or proc.stderr).strip()[:200]
    return (rel, False, msg)


def main() -> int:
    ap = argparse.ArgumentParser(description="Whole-module build & cross-header integrity check.")
    ap.add_argument("--msvc", default="14.28", help="MSVC version (default: 14.28)")
    ap.add_argument("--workers", type=int, default=min(8, max(2, (os.cpu_count() or 8) // 2)))
    args = ap.parse_args()

    t0 = time.perf_counter()
    cl_exe, env = get_msvc_env(args.msvc)
    sources = collect_module_sources()
    headers = collect_wow_headers()

    failures: list[tuple[str, str]] = []
    with make_temp_dir("mod_build_") as td:
        tmp = Path(td)
        # 1. Combined cross-header inclusion test
        hdr_cpp = tmp / "_all_wow_headers.cpp"
        inc_lines = [f'#include "wow/{h.name}"' for h in headers]
        inc_lines.append("int _wow_header_check_anchor() { return 0; }\n")
        hdr_cpp.write_text("\n".join(inc_lines), encoding="utf-8")

        tasks: list[tuple[Path, Path, str, dict[str, str]]] = [
            (hdr_cpp, tmp / "_all_wow_headers.obj", cl_exe, env)
        ]
        for idx, src in enumerate(sources):
            tasks.append((src, tmp / f"m_{idx}_{src.stem}.obj", cl_exe, env))

        with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as pool:
            for rel, ok, msg in pool.map(_compile_one, tasks):
                if not ok:
                    failures.append((rel, msg))

    dt = time.perf_counter() - t0
    if failures:
        print(f"[RED] Whole-module build failed ({len(failures)}/{len(sources) + 1} failed, {dt:.2f}s):")
        for rel, msg in failures[:8]:
            print(f"  FAIL {rel}: {msg}")
        return 1

    print(
        f"[GREEN] Whole-module build OK | {len(headers)} headers unified + {len(sources)} module .cpp files "
        f"(MSVC {args.msvc}, {dt:.2f}s)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
