#!/usr/bin/env python3
"""Exports verified constants from include/wow/ to JSON for WoW-1.14.2-Rust parity checks."""

from __future__ import annotations

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
INCLUDE_WOW = ROOT / "include" / "wow"
OUT_PATH = ROOT / "extracted" / "verified_constants.json"


def main() -> int:
    constants: dict[str, str] = {}
    if INCLUDE_WOW.is_dir():
        for h in sorted(INCLUDE_WOW.glob("*.h")):
            text = h.read_text(encoding="utf-8", errors="replace")
            for m in re.finditer(r"^\s*static\s+constexpr\s+\S+\s+(\w+)\s*=\s*([^;]+);", text, re.M):
                constants[m.group(1)] = m.group(2).strip()
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(json.dumps(constants, indent=2) + "\n", encoding="utf-8")
    print(f"Exported {len(constants)} verified constants to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
