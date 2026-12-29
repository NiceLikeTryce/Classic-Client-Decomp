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
import hashlib
import json
import os
import re
import subprocess
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from msvc_env import get_msvc_env, wrap_cl_cmd  # noqa: E402
from scratch_dir import make_temp_dir  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
CACHE_PATH = ROOT / "scratch" / "build_modules_cache.json"
LEGACY_DIRS = {"game"}


def collect_module_sources(only_mods: set[str] | None = None) -> list[Path]:
    src_root = ROOT / "src"
    if not src_root.is_dir():
        return []
    files: list[Path] = []
    for d in sorted(src_root.iterdir()):
        if not d.is_dir() or d.name in LEGACY_DIRS:
            continue
        if only_mods and d.name.lower() not in only_mods:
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
    cl_prefix, env = wrap_cl_cmd(cl_exe, env)
    proc = subprocess.run(
        [
            *cl_prefix,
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


def _sha256_file(p: Path) -> str:
    return hashlib.sha256(p.read_bytes()).hexdigest()


def _headers_digest(headers: list[Path]) -> str:
    h = hashlib.sha256()
    for hp in headers:
        h.update(hp.name.encode("utf-8"))
        h.update(b"\0")
        h.update(hp.read_bytes())
        h.update(b"\0")
    return h.hexdigest()


def main() -> int:
    ap = argparse.ArgumentParser(description="Whole-module build & cross-header integrity check.")
    ap.add_argument("--msvc", default="14.28", help="MSVC version (default: 14.28)")
    ap.add_argument("--workers", type=int, default=min(8, max(2, (os.cpu_count() or 8) // 2)))
    ap.add_argument("--only", default="", help="Optional comma-separated module dir filter (e.g. --only net,bnet)")
    ap.add_argument("--full", action="store_true", help="Ignore incremental cache and recompile every file")
    args = ap.parse_args()

    only_mods = {x.strip().lower() for x in args.only.split(",") if x.strip()} or None
    t0 = time.perf_counter()
    sources = collect_module_sources(only_mods)
    headers = collect_wow_headers()
    hdr_hash = _headers_digest(headers)

    if only_mods and not sources:
        print(f"[RED] No module .cpp files matched --only {args.only}")
        return 1

    cache: dict = {}
    if not args.full and CACHE_PATH.is_file():
        try:
            cache = json.loads(CACHE_PATH.read_text(encoding="utf-8"))
        except Exception:
            cache = {}

    headers_unchanged = (
        cache.get("msvc") == args.msvc
        and cache.get("headers_hash") == hdr_hash
    )
    cached_files: dict[str, str] = cache.get("files", {}) if headers_unchanged else {}

    src_hashes: dict[str, str] = {}
    dirty_sources: list[Path] = []
    for src in sources:
        rel = str(src.relative_to(ROOT)).replace("\\", "/")
        sh = _sha256_file(src)
        src_hashes[rel] = sh
        if cached_files.get(rel) != sh:
            dirty_sources.append(src)

    if headers_unchanged and not dirty_sources:
        dt = time.perf_counter() - t0
        print(
            f"[GREEN] Whole-module build OK (cached) | {len(headers)} headers + {len(sources)} module .cpp files "
            f"(MSVC {args.msvc}, {dt:.2f}s)"
        )
        return 0

    cl_exe, env = get_msvc_env(args.msvc)
    failures: list[tuple[str, str]] = []
    with make_temp_dir("mod_build_") as td:
        tmp = Path(td)
        tasks: list[tuple[Path, Path, str, dict[str, str]]] = []
        if not headers_unchanged:
            # 1. Combined cross-header inclusion test
            hdr_cpp = tmp / "_all_wow_headers.cpp"
            inc_lines = [f'#include "wow/{h.name}"' for h in headers]
            inc_lines.append("int _wow_header_check_anchor() { return 0; }\n")
            hdr_cpp.write_text("\n".join(inc_lines), encoding="utf-8")
            tasks.append((hdr_cpp, tmp / "_all_wow_headers.obj", cl_exe, env))

        for idx, src in enumerate(dirty_sources):
            tasks.append((src, tmp / f"m_{idx}_{src.stem}.obj", cl_exe, env))

        with concurrent.futures.ThreadPoolExecutor(max_workers=min(args.workers, max(1, len(tasks)))) as pool:
            for rel, ok, msg in pool.map(_compile_one, tasks):
                if not ok:
                    failures.append((rel, msg))

    dt = time.perf_counter() - t0
    if failures:
        print(f"[RED] Whole-module build failed ({len(failures)}/{len(tasks)} failed, {dt:.2f}s):")
        for rel, msg in failures[:8]:
            print(f"  FAIL {rel}: {msg}")
        return 1

    if not only_mods:
        try:
            CACHE_PATH.parent.mkdir(parents=True, exist_ok=True)
            CACHE_PATH.write_text(
                json.dumps({"msvc": args.msvc, "headers_hash": hdr_hash, "files": src_hashes}, indent=2),
                encoding="utf-8",
            )
        except OSError:
            pass
    else:
        # Merge verified subset hashes into cache if headers match
        if headers_unchanged:
            merged = dict(cached_files)
            merged.update(src_hashes)
            try:
                CACHE_PATH.parent.mkdir(parents=True, exist_ok=True)
                CACHE_PATH.write_text(
                    json.dumps({"msvc": args.msvc, "headers_hash": hdr_hash, "files": merged}, indent=2),
                    encoding="utf-8",
                )
            except OSError:
                pass

    rebuilt_cnt = len(dirty_sources) + (0 if headers_unchanged else 1)
    skipped_cnt = len(sources) - len(dirty_sources)
    print(
        f"[GREEN] Whole-module build OK | {len(headers)} headers unified + {len(sources)} module .cpp files "
        f"({rebuilt_cnt} built, {skipped_cnt} cached, MSVC {args.msvc}, {dt:.2f}s)"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
