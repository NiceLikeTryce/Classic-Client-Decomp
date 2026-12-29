#!/usr/bin/env python3
"""One-click Setup Doctor for Classic Client Decomp.

Verifies every prerequisite on a contributor's machine, optionally builds the
native Rust `decomp-turbo` binary and warms local caches (`--fix`), and prints a
clear [OK] / [WARN] / [MISSING] checklist.

Usage:
  python tools/doctor.py          # Check environment only
  python tools/doctor.py --fix    # Also build decomp-turbo + warm caches + refresh brief
"""
from __future__ import annotations

import argparse
import hashlib
import importlib
import shutil
import subprocess
import sys
from pathlib import Path

import json
ROOT = Path(__file__).resolve().parent.parent
INFO_PATH = ROOT / "config" / "binary_info.json"
EXPECTED_SHA256 = (
    json.loads(INFO_PATH.read_text(encoding="utf-8")).get("sha256", "").lower()
    if INFO_PATH.is_file()
    else "43f407c7915602d1"
)


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1048576), b""):
            h.update(chunk)
    return h.hexdigest().lower()


def main() -> int:
    ap = argparse.ArgumentParser(description="Classic Client Decomp Setup Doctor.")
    ap.add_argument("--fix", action="store_true", help="Build decomp-turbo, warm caches, and refresh brief")
    args = ap.parse_args()

    missing = 0
    print("=== Classic Client Decomp: Setup Doctor ===\n")

    # 1. Python version & packages
    py_ok = sys.version_info >= (3, 10)
    print(f"[{'OK' if py_ok else 'WARN'}] Python {sys.version.split()[0]} (3.10+ recommended)")
    for mod, pkg in [("capstone", "capstone"), ("pefile", "pefile"), ("google.protobuf", "protobuf"), ("pytest", "pytest")]:
        try:
            importlib.import_module(mod)
            print(f"[OK] Python package: {pkg}")
        except ImportError:
            missing += 1
            print(f"[MISSING] Python package: {pkg}  -> run: pip install -r requirements-dev.txt")

    # 2. Core CLI tools
    for tool, label, required in [
        ("git", "Git", True),
        ("cargo", "Rust / Cargo (for decomp-turbo)", False),
        ("zword", "Zword (fast primary code reader)", False),
        ("objdiff", "objdiff (side-by-side diff GUI)", False),
        ("objdiff-cli", "objdiff-cli (CLI diff checker)", False),
        ("ninja", "Ninja (fast parallel builds)", False),
        ("cmake", "CMake (native modular static library builds)", False),
        ("sccache", "sccache (99x faster cached MSVC compiles)", False),
        ("rg", "ripgrep (20x faster code search)", False),
        ("fd", "fd (instant file finder)", False),
    ]:
        found = shutil.which(tool)
        if found:
            print(f"[OK] {label}")
        elif required:
            missing += 1
            print(f"[MISSING] {label}")
        else:
            print(f"[WARN] {label} not on PATH (optional / recommended)")

    # 3. Visual Studio MSVC compilers
    sys.path.insert(0, str(ROOT / "tools"))
    try:
        import msvc_env

        vcvars = msvc_env.find_vcvars()
        if vcvars:
            print(f"[OK] Visual Studio vcvars64 found")
            if args.fix:
                for ver in ("14.29", "14.28"):
                    try:
                        cl_exe, _ = msvc_env.get_msvc_env(ver)
                        print(f"[OK] Cached MSVC {ver}: {Path(cl_exe).name}")
                    except Exception:
                        print(f"[WARN] MSVC {ver} toolset not installed")
        else:
            missing += 1
            print("[MISSING] Visual Studio 2019/2022 C++ Build Tools (required for exact matching)")
    except Exception as exc:
        missing += 1
        print(f"[MISSING] MSVC check failed: {exc}")

    # 4. Target game binary in orig/
    orig_exe = ROOT / "orig" / "WowClassic.exe"
    unpacked_exe = ROOT / "orig" / "wow_world_module.exe"
    if orig_exe.is_file():
        digest = sha256_file(orig_exe)
        if digest == EXPECTED_SHA256:
            print("[OK] orig/WowClassic.exe matches exact v1.14.2 SHA-256")
        else:
            print(f"[WARN] orig/WowClassic.exe SHA-256 differs ({digest[:16]}...)")
    else:
        missing += 1
        print("[MISSING] orig/WowClassic.exe  -> run: .\\tools\\setup_orig.ps1 -GameDir \"<path>\"")

    if unpacked_exe.is_file():
        print("[OK] orig/wow_world_module.exe present (unpacked dump ready for matching)")
    else:
        print("[WARN] orig/wow_world_module.exe not present (tools will fall back to orig/WowClassic.exe)")

    # 5. Native Rust decomp-turbo
    turbo_exe = ROOT / "rust" / "decomp-turbo" / "target" / "release" / "decomp-turbo.exe"
    if turbo_exe.is_file():
        print("[OK] rust/decomp-turbo built and ready")
    elif args.fix and shutil.which("cargo"):
        print("Building rust/decomp-turbo (release)...")
        r = subprocess.run(["cargo", "build", "--release"], cwd=str(ROOT / "rust" / "decomp-turbo"))
        if r.returncode == 0:
            print("[OK] rust/decomp-turbo built cleanly")
        else:
            print("[WARN] rust/decomp-turbo build failed")
    else:
        print("[WARN] rust/decomp-turbo not built yet  -> run: python tools/doctor.py --fix")

    # 6. Warm SQLite cache & run dk.py
    if args.fix:
        subprocess.run([sys.executable, str(ROOT / "tools" / "auto_prep.py")], cwd=str(ROOT))
    dk = subprocess.run([sys.executable, str(ROOT / "tools" / "dk.py")], cwd=str(ROOT))

    print("\n=== Summary ===")
    if missing == 0 and dk.returncode == 0:
        print("ALL GREEN! Ready to contribute.")
        return 0
    print(f"Found {missing} missing required item(s). Fix the [MISSING] lines above and re-run python tools/doctor.py.")
    return 1


if __name__ == "__main__":
    raise SystemExit(main())
