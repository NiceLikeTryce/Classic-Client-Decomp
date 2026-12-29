#!/usr/bin/env python3
"""Clean parser & summarizer for large IDA Pro MCP decompile JSON dumps.

Replaces ad-hoc `python -c "import json..."` loops when inspecting huge 5KB-45KB
Hex-Rays decompiles. Prints clean line-sliced code, struct offset summaries,
string literals, switch case counts, and resolved callee names from known_symbols.json!

Usage:
  python tools/clean_ida_dump.py <path/to/output.txt> --summary
  python tools/clean_ida_dump.py <path/to/output.txt> --lines 1:120
  python tools/clean_ida_dump.py <path/to/output.txt> --callees
  python tools/clean_ida_dump.py <path/to/output.txt> --offsets
"""
from __future__ import annotations

import argparse
import collections
import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SYMS_PATH = ROOT / "extracted" / "known_symbols.json"


def load_code_from_dump(path: Path) -> tuple[str, str]:
    raw = path.read_text(encoding="utf-8", errors="replace").strip()
    # Handle JSON envelope or raw text
    try:
        obj = json.loads(raw)
        if isinstance(obj, dict):
            code = obj.get("code") or obj.get("decompiled") or obj.get("text") or ""
            header = f"{obj.get('name', path.name)} @ {obj.get('addr', '?')}"
            if code:
                return header, code
    except json.JSONDecodeError:
        # Try finding embedded JSON object in MCP log file
        m = re.search(r"\{.*\"code\"\s*:\s*\".*\}", raw, flags=re.DOTALL)
        if m:
            try:
                obj = json.loads(m.group(0))
                return f"{obj.get('name', path.name)} @ {obj.get('addr', '?')}", obj.get("code", "")
            except Exception:
                pass
    return path.name, raw


def load_symbols() -> dict[int, str]:
    if not SYMS_PATH.is_file():
        return {}
    out: dict[int, str] = {}
    try:
        for k, v in json.loads(SYMS_PATH.read_text(encoding="utf-8")).items():
            va = int(k, 16)
            out[va] = v
            # Also map -0xC00 IDA-aligned VA!
            out[va - 0xC00] = v
    except Exception:
        pass
    return out


def strip_line_nums(code: str) -> list[str]:
    out = []
    for ln in code.splitlines():
        # Remove Hex-Rays MCP prefix like "123: " if present
        out.append(re.sub(r"^\s*\d+:\s?", "", ln))
    return out


def main() -> int:
    ap = argparse.ArgumentParser(description="Clean parser & summarizer for large IDA Pro MCP decompile dumps.")
    ap.add_argument("dump_file", help="Path to saved IDA MCP JSON/text output file")
    ap.add_argument("--summary", action="store_true", help="Print compact structural summary (signature, offsets, strings, callees)")
    ap.add_argument("--lines", default="", help="Clean line slice (1-indexed inclusive, e.g. 1:120)")
    ap.add_argument("--callees", action="store_true", help="List all called functions with resolved known_symbols.json names")
    ap.add_argument("--offsets", action="store_true", help="List all accessed struct offsets on arguments (a1..a6)")
    args = ap.parse_args()

    p = Path(args.dump_file)
    if not p.is_file():
        print(f"[RED] File not found: {p}")
        return 1

    header, code = load_code_from_dump(p)
    lines = strip_line_nums(code)
    syms = load_symbols()

    if not (args.summary or args.lines or args.callees or args.offsets):
        args.summary = True

    if args.summary:
        print(f"=== IDA DUMP SUMMARY: {header} ({len(lines)} lines, {len(code):,} chars) ===")
        # Signature + first non-empty lines
        sig = next((ln for ln in lines[:10] if "(" in ln), lines[0] if lines else "")
        print(f"Signature : {sig}")
        cases = len(re.findall(r"\bcase\s+(?:0x[0-9a-fA-F]+|\d+)\s*:", code))
        loops = len(re.findall(r"\b(?:for|while)\s*\(", code))
        ifs = len(re.findall(r"\bif\s*\(", code))
        print(f"Control   : ifs={ifs}, loops={loops}, switch_cases={cases}")

        strs = []
        seen_s = set()
        for sm in re.finditer(r'"([^"\\]{3,80})"', code):
            s = sm.group(1)
            if s not in seen_s:
                seen_s.add(s)
                strs.append(s)
        if strs:
            print(f"Strings ({len(strs)}): " + " | ".join(repr(s) for s in strs[:10]))

    if args.summary or args.callees:
        callees = collections.Counter(re.findall(r"\b((?:sub|j_sub|nullsub)_[0-9A-Fa-f]+)\s*\(", code))
        named_calls = collections.Counter(
            m for m in re.findall(r"\b([A-Za-z_][A-Za-z0-9_:]{2,60})\s*\(", code)
            if m not in ("if", "for", "while", "switch", "return", "sizeof", "LODWORD", "HIDWORD", "LOBYTE", "HIBYTE", "BYTE1", "BYTE2", "WORD1", "SLODWORD", "COERCE_FLOAT", "COERCE_DOUBLE", "LOWORD", "HIWORD")
            and not m.startswith(("sub_", "j_sub_", "nullsub_"))
        )
        print(f"\nCallees ({len(callees)} unnamed sub_*, {len(named_calls)} named):")
        for nm, cnt in callees.most_common(20):
            hex_part = nm.split("_")[-1]
            resolved = ""
            try:
                va = int(hex_part, 16)
                if va in syms:
                    resolved = f" -> {syms[va]}"
            except ValueError:
                pass
            print(f"  {cnt:3d}x {nm}{resolved}")
        for nm, cnt in named_calls.most_common(12):
            print(f"  {cnt:3d}x {nm}")

    if args.summary or args.offsets:
        offs: dict[str, set[int]] = collections.defaultdict(set)
        for m in re.finditer(r"\b(a[1-6]|this)\s*\+\s*(0x[0-9A-Fa-f]+|\d+)", code):
            offs[m.group(1)].add(int(m.group(2), 0))
        for m in re.finditer(r"\b(a[1-6])\[(\d+)\]", code):
            offs[m.group(1)].add(int(m.group(2)) * 8)
        if offs:
            print("\nAccessed parameter offsets:")
            for arg in sorted(offs):
                vals = sorted(offs[arg])
                fmt = ", ".join(f"+0x{v:X}" for v in vals[:30])
                extra = f" ... (+{len(vals) - 30} more)" if len(vals) > 30 else ""
                print(f"  {arg}: {fmt}{extra}")

    if args.lines:
        parts = args.lines.split(":", 1)
        s = max(1, int(parts[0]))
        e = int(parts[1]) if len(parts) > 1 and parts[1] else len(lines)
        print(f"\n--- Lines {s}..{min(e, len(lines))} of {len(lines)} ---")
        for i in range(s - 1, min(e, len(lines))):
            print(f"{i + 1:4d}: {lines[i]}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
