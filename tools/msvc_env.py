#!/usr/bin/env python3
"""Persistent Visual Studio MSVC environment cache (5x-10x faster compiles).

Avoids re-running vcvars64.bat (1-3 seconds each time) on every compile by
capturing the exact environment once into scratch/msvc_env_<ver>.json and
invoking cl.exe directly. Supports both 14.29 (default) and 14.28.29910.
"""
from __future__ import annotations

import json
import os
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
CACHE_DIR = ROOT / "scratch"

VCVARS_2022 = [
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
]
CL_1428 = Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe")
INC_1428 = Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include")


def find_vcvars() -> Path | None:
    for p in VCVARS_2022:
        if p.is_file():
            return p
    return None


def get_msvc_env(version: str = "14.29", force_refresh: bool = False) -> tuple[str, dict[str, str]]:
    """Returns (cl_exe_path, env_dict) for '14.29' or '14.28'."""
    vtag = "1428" if version.startswith("14.28") else "1429"
    cache_file = CACHE_DIR / f"msvc_env_{vtag}.json"
    vcvars = find_vcvars()
    if not vcvars:
        raise RuntimeError("Visual Studio vcvars64.bat not found.")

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

    import tempfile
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

    if vtag == "1428" and CL_1428.is_file():
        cl_exe = str(CL_1428)
        old_inc = env.get("INCLUDE", "")
        env["INCLUDE"] = f"{INC_1428};{old_inc}" if old_inc else str(INC_1428)
        env["PATH"] = f"{CL_1428.parent};{env.get('PATH', '')}"
    else:
        # Resolve exact cl.exe from captured PATH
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
        cl_path, _ = get_msvc_env(ver, force_refresh=True)
        print(f"Cached MSVC {ver}: {cl_path}")
