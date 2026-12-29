#!/usr/bin/env python3
"""Persistent Visual Studio MSVC environment cache (5x-10x faster compiles).

Auto-discovers Visual Studio 2022 / 2019 installations on ANY drive or edition
using vswhere.exe (with fallback paths), caches the exact environment once into
scratch/msvc_env_<ver>.json, and invokes cl.exe directly.
"""
from __future__ import annotations

import json
import os
import shutil
import subprocess
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CACHE_DIR = ROOT / "scratch"
SCCACHE_DIR = CACHE_DIR / "sccache_cache"
_SCCACHE_BIN: str | None = shutil.which("sccache")


def wrap_cl_cmd(cl_exe: str, env: dict[str, str]) -> tuple[list[str], dict[str, str]]:
    """Prepends sccache if installed on PATH for 50x-100x faster repeated MSVC compiles."""
    if _SCCACHE_BIN and os.environ.get("WOW_NO_SCCACHE", "") != "1":
        new_env = dict(env)
        new_env.setdefault("SCCACHE_DIR", str(SCCACHE_DIR))
        return [_SCCACHE_BIN, cl_exe], new_env
    return [cl_exe], env

VSWHERE_CANDIDATES = [
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe"),
    Path(r"C:\Program Files\Microsoft Visual Studio\Installer\vswhere.exe"),
]
FALLBACK_VCVARS = [
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Professional\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Enterprise\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\Community\VC\Auxiliary\Build\vcvars64.bat"),
]


def _vswhere_install_roots() -> list[Path]:
    for vw in VSWHERE_CANDIDATES:
        if vw.is_file():
            try:
                proc = subprocess.run(
                    [str(vw), "-all", "-products", "*", "-requires", "Microsoft.VisualStudio.Component.VC.Tools.x86.x64", "-property", "installationPath"],
                    capture_output=True,
                    text=True,
                    check=True,
                )
                return [Path(ln.strip()) for ln in proc.stdout.splitlines() if ln.strip()]
            except Exception:
                pass
    return []


def find_vcvars() -> Path | None:
    for root in _vswhere_install_roots():
        cand = root / "VC" / "Auxiliary" / "Build" / "vcvars64.bat"
        if cand.is_file():
            return cand
    for p in FALLBACK_VCVARS:
        if p.is_file():
            return p
    return None


def _find_toolset(prefix: str) -> tuple[Path, Path] | None:
    """Finds (cl.exe, include_dir) matching an MSVC toolset prefix like '14.28' or '14.29'."""
    roots = _vswhere_install_roots()
    for p in FALLBACK_VCVARS:
        if p.is_file():
            r = p.parents[3]
            if r not in roots:
                roots.append(r)
    for root in roots:
        msvc_root = root / "VC" / "Tools" / "MSVC"
        if not msvc_root.is_dir():
            continue
        for ver_dir in sorted(msvc_root.iterdir(), reverse=True):
            if ver_dir.name.startswith(prefix):
                cl = ver_dir / "bin" / "Hostx64" / "x64" / "cl.exe"
                inc = ver_dir / "include"
                if cl.is_file() and inc.is_dir():
                    return cl, inc
    return None


def get_msvc_env(version: str = "14.29", force_refresh: bool = False) -> tuple[str, dict[str, str]]:
    """Returns (cl_exe_path, env_dict) for '14.29' (default) or '14.28'."""
    vtag = "1428" if version.startswith("14.28") else "1429"
    cache_file = CACHE_DIR / f"msvc_env_{vtag}.json"
    vcvars = find_vcvars()
    if not vcvars:
        raise RuntimeError("Visual Studio vcvars64.bat not found. Install Visual Studio 2019/2022 C++ Build Tools.")

    if not force_refresh and cache_file.is_file():
        try:
            data = json.loads(cache_file.read_text(encoding="utf-8"))
            cl_exe = data.get("cl_exe", "")
            env = data.get("env", {})
            if cl_exe and Path(cl_exe).is_file() and env.get("INCLUDE"):
                return cl_exe, env
        except Exception:
            pass

    msvc_root = vcvars.parent.parent.parent / "Tools" / "MSVC"
    ver_arg = ""
    if vtag == "1429" and msvc_root.is_dir() and any(p.name.startswith("14.29") for p in msvc_root.iterdir()):
        ver_arg = " -vcvars_ver=14.29"

    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "env.bat"
        bat.write_text(f'@echo off\ncall "{vcvars}"{ver_arg} >nul\nset\n', encoding="utf-8")
        proc = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True, check=True)

    env: dict[str, str] = {}
    for line in proc.stdout.splitlines():
        if "=" in line:
            k, v = line.split("=", 1)
            if k:
                env[k] = v

    if vtag == "1428":
        found = _find_toolset("14.28")
        if found:
            cl_path, inc_path = found
            cl_exe = str(cl_path)
            old_inc = env.get("INCLUDE", "")
            env["INCLUDE"] = f"{inc_path};{old_inc}" if old_inc else str(inc_path)
            env["PATH"] = f"{cl_path.parent};{env.get('PATH', '')}"
        else:
            cl_exe = "cl.exe"
    else:
        cl_exe = "cl.exe"
        for d in env.get("PATH", "").split(";"):
            cand = Path(d) / "cl.exe"
            if cand.is_file():
                cl_exe = str(cand)
                break

    CACHE_DIR.mkdir(parents=True, exist_ok=True)
    cache_file.write_text(json.dumps({"cl_exe": cl_exe, "env": env}), encoding="utf-8")
    return cl_exe, env


if __name__ == "__main__":
    for ver in ("14.29", "14.28"):
        try:
            cl_path, _ = get_msvc_env(ver, force_refresh=True)
            print(f"Cached MSVC {ver}: {cl_path}")
        except Exception as exc:
            print(f"MSVC {ver} unavailable: {exc}")
