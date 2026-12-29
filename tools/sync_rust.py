#!/usr/bin/env python3
"""Exports verified constants, enums, and static_assert-verified struct layouts
from include/wow/*.h to JSON for clean 1-to-1 Rust client parity checks.

Writes:
  - extracted/verified_constants.json
  - extracted/verified_layouts_for_rust.json
"""
from __future__ import annotations

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
INCLUDE_WOW = ROOT / "include" / "wow"
OUT_CONSTS = ROOT / "extracted" / "verified_constants.json"
OUT_LAYOUTS = ROOT / "extracted" / "verified_layouts_for_rust.json"

SKIP_HEADERS = {"master_rtti.h", "master_containers.h"}


def main() -> int:
    constants: dict[str, str] = {}
    verified_sizes: dict[str, str] = {}
    structs: list[dict] = []
    enums: list[dict] = []

    if INCLUDE_WOW.is_dir():
        for h in sorted(INCLUDE_WOW.glob("*.h")):
            if h.name in SKIP_HEADERS:
                continue
            text = h.read_text(encoding="utf-8", errors="replace")
            for m in re.finditer(r"^\s*(?:static\s+)?constexpr\s+[\w:<>\s\*&]+\s+(\w+)\s*=\s*([^;]+);", text, re.M):
                constants[m.group(1)] = m.group(2).strip()
            for m in re.finditer(r"static_assert\s*\(\s*sizeof\s*\(\s*([\w:]+)\s*\)\s*==\s*([^,\)]+)", text):
                verified_sizes[m.group(1).split("::")[-1]] = m.group(2).strip()
            for m in re.finditer(r"\b(?:struct|class)\s+(\w+)\s*\{([^{}]{1,4000}?)\};", text, re.S):
                sname = m.group(1)
                body = m.group(2)
                fields = []
                for fl in body.splitlines():
                    fl = fl.split("//", 1)[0].strip()
                    if not fl or fl.endswith(":") or "(" in fl or fl.startswith(("using ", "typedef ", "static ", "friend ", "#")):
                        continue
                    fm = re.match(r"^([\w:<>\s\*]+?)\s+(\w+)(?:\[([^\]]+)\])?\s*(?:=[^;]+)?;$", fl)
                    if fm:
                        ftype = " ".join(fm.group(1).split())
                        fname = fm.group(2)
                        arr = fm.group(3)
                        fields.append({"name": fname, "type": f"{ftype}[{arr}]" if arr else ftype})
                if fields:
                    structs.append({
                        "header": h.name,
                        "name": sname,
                        "verified_sizeof": verified_sizes.get(sname),
                        "fields": fields,
                    })
            for m in re.finditer(r"\benum\s+(?:class\s+)?(\w+)\s*(?::\s*[\w:]+)?\s*\{([^{}]{1,4000}?)\};", text, re.S):
                ename = m.group(1)
                vals = []
                for ln in m.group(2).splitlines():
                    ln = ln.split("//", 1)[0].strip().rstrip(",")
                    if not ln:
                        continue
                    if "=" in ln:
                        k, v = ln.split("=", 1)
                        vals.append({"name": k.strip(), "value": v.strip()})
                    elif re.match(r"^\w+$", ln):
                        vals.append({"name": ln, "value": None})
                if vals:
                    enums.append({"header": h.name, "name": ename, "values": vals})

    # Backfill verified_sizeof discovered after struct declaration
    for s in structs:
        if not s["verified_sizeof"] and s["name"] in verified_sizes:
            s["verified_sizeof"] = verified_sizes[s["name"]]

    OUT_CONSTS.parent.mkdir(parents=True, exist_ok=True)
    OUT_CONSTS.write_text(json.dumps(constants, indent=2) + "\n", encoding="utf-8")
    OUT_LAYOUTS.write_text(
        json.dumps(
            {
                "total_structs": len(structs),
                "total_enums": len(enums),
                "total_verified_sizeof": len(verified_sizes),
                "structs": structs,
                "enums": enums,
            },
            indent=2,
        )
        + "\n",
        encoding="utf-8",
    )
    print(
        f"Exported {len(constants)} verified constants -> {OUT_CONSTS.name} | "
        f"{len(structs)} structs ({len(verified_sizes)} static_assert sizes) & {len(enums)} enums -> {OUT_LAYOUTS.name}"
    )
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
