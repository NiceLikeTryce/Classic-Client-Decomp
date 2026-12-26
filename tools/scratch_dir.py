#!/usr/bin/env python3
"""Smart fast scratch directory helper (automatically prefers RAM disk R:\\ if mounted)."""
from __future__ import annotations

import os
import tempfile
from pathlib import Path

RAM_CANDIDATES = [Path("R:\\decomp_tmp"), Path("Z:\\decomp_tmp")]


def get_fast_temp_root() -> Path:
    """Returns a directory on a mounted RAM disk if available, else system temp."""
    env_override = os.environ.get("DECOMP_RAMDISK")
    if env_override:
        p = Path(env_override)
        try:
            p.mkdir(parents=True, exist_ok=True)
            return p
        except OSError:
            pass
    for cand in RAM_CANDIDATES:
        drive = Path(cand.anchor)
        if drive.exists():
            try:
                cand.mkdir(parents=True, exist_ok=True)
                return cand
            except OSError:
                continue
    # Prefer Defender-excluded project scratch/fast_tmp over unscanned/scanned %TEMP%
    proj_tmp = Path(__file__).resolve().parent.parent / "scratch" / "fast_tmp"
    try:
        proj_tmp.mkdir(parents=True, exist_ok=True)
        return proj_tmp
    except OSError:
        fallback = Path(tempfile.gettempdir()) / "decomp_tmp"
        fallback.mkdir(parents=True, exist_ok=True)
        return fallback


def make_temp_dir(prefix: str = "decomp_") -> tempfile.TemporaryDirectory[str]:
    root = get_fast_temp_root()
    return tempfile.TemporaryDirectory(prefix=prefix, dir=str(root))


if __name__ == "__main__":
    print("Active fast temp root:", get_fast_temp_root())
