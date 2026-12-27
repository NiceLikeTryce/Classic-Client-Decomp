#!/usr/bin/env python3
"""Portable IDA Pro discovery helper (never hardcodes personal paths in tracked code).

Discovery order:
  1. IDA_DIR environment variable
  2. Gitignored local config: scratch/ida_config.json ({"ida_dir": "..."})
  3. PATH lookup (idat.exe / idat64.exe / ida.exe / ida64.exe)
  4. Standard install folders (C:\\Program Files\\IDA*, etc.)
"""
from __future__ import annotations

import json
import os
import shutil
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LOCAL_CFG = ROOT / "scratch" / "ida_config.json"


def find_ida_dir() -> Path | None:
    env_dir = os.environ.get("IDA_DIR")
    if env_dir:
        p = Path(env_dir)
        if p.is_dir():
            return p

    if LOCAL_CFG.is_file():
        try:
            cfg = json.loads(LOCAL_CFG.read_text(encoding="utf-8"))
            d = cfg.get("ida_dir")
            if d and Path(d).is_dir():
                return Path(d)
        except Exception:
            pass

    for exe_name in ("idat", "idat64", "ida", "ida64"):
        found = shutil.which(exe_name)
        if found:
            return Path(found).resolve().parent

    for base in (Path("C:/Program Files"), Path("C:/Program Files (x86)"), Path("C:/")):
        if not base.is_dir():
            continue
        for cand in sorted(base.glob("IDA*"), reverse=True):
            if cand.is_dir() and any((cand / n).is_file() for n in ("idat.exe", "idat64.exe", "ida.exe", "ida64.exe")):
                return cand
    return None


def find_idat() -> Path | None:
    d = find_ida_dir()
    if not d:
        return None
    for name in ("idat.exe", "idat64.exe", "idat", "idat64"):
        p = d / name
        if p.is_file():
            return p
    return None


def find_ida_gui() -> Path | None:
    d = find_ida_dir()
    if not d:
        return None
    for name in ("ida.exe", "ida64.exe", "ida", "ida64"):
        p = d / name
        if p.is_file():
            return p
    return None


if __name__ == "__main__":
    print("IDA dir :", find_ida_dir())
    print("idat CLI:", find_idat())
    print("ida GUI :", find_ida_gui())
