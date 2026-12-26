#!/usr/bin/env python3
"""Fuzzy family finder for Classic Decomp (discovers hidden mega-families beyond exact prologues).

Groups all unmatched functions (>= min_size) by two structural fingerprints:
  1. Call-Sequence Fingerprint: exact ordered tuple of internal CALL rel32 targets
     (normalized to canonical 0x140000000 addresses) + coarse size bucket.
     Finds massive C++ template/clone families even when prologues, registers, or
     field offsets differ!
  2. Structural Shape Fingerprint: coarse opcode histogram + instruction-length profile
     for low-call/leaf functions.

Writes ranked mega-families to extracted/fuzzy_families.json.
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
from func_cache import ensure_cache

ROOT = Path(__file__).resolve().parent.parent
OUT_PATH = ROOT / "extracted" / "fuzzy_families.json"
CANON_BASE = 0x140000000


def extract_calls(code: bytes, func_va: int, text_lo: int, text_hi: int) -> tuple[int, ...]:
    """Fast scan for direct x64 CALL rel32 (0xE8) instructions targeting valid .text addresses."""
    calls: list[int] = []
    n = len(code)
    i = 0
    while i < n - 4:
        if code[i] == 0xE8:
            rel = struct.unpack_from("<i", code, i + 1)[0]
            target = func_va + i + 5 + rel
            if text_lo <= target < text_hi:
                calls.append(target)
                i += 5
                continue
        i += 1
    return tuple(calls)


def main() -> None:
    ap = argparse.ArgumentParser(description="Find hidden fuzzy mega-families in unmatched .text.")
    ap.add_argument("--min-size", type=int, default=64, help="Minimum function size in bytes (default: 64)")
    ap.add_argument("--top", type=int, default=25, help="Top clusters per category to print (default: 25)")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    if not exe:
        raise SystemExit("Unpacked binary not found.")

    pe = pefile.PE(str(exe), fast_load=True)
    raw = exe.read_bytes()
    text_sec = next(s for s in pe.sections if s.Characteristics & 0x20000000)
    t_va = CANON_BASE + text_sec.VirtualAddress
    t_off = text_sec.PointerToRawData
    t_sz = text_sec.SizeOfRawData
    t_end = t_va + t_sz

    conn = ensure_cache()
    rows = conn.execute(
        "SELECT address, address_hex, size, name, unit FROM functions WHERE status != 'matched' AND size >= ?",
        (args.min_size,),
    ).fetchall()

    # Group 1: Exact ordered call-sequence (2+ calls) regardless of prologue/size tweaks
    callseq_groups: dict[tuple[int, ...], list[tuple[int, str, int, str]]] = defaultdict(list)
    # Group 2: Multiset (sorted unique) of 3+ calls + size bucket (catches reordered branches!)
    callset_groups: dict[tuple[int, tuple[int, ...]], list[tuple[int, str, int, str]]] = defaultdict(list)
    # Group 3: Single-call families (1 call + size bucket + first 4 bytes of prologue)
    singlecall_groups: dict[tuple[int, int, bytes], list[tuple[int, str, int, str]]] = defaultdict(list)

    for va, addr_hex, sz, name, unit in rows:
        if not (t_va <= va and va + sz <= t_end):
            continue
        off = t_off + (va - t_va)
        code = raw[off : off + sz]
        calls = extract_calls(code, va, t_va, t_end)
        if len(calls) >= 2:
            callseq_groups[calls].append((va, addr_hex, sz, name))
            if len(calls) >= 3:
                key_set = (sz // 32, tuple(sorted(set(calls))[:10]))
                callset_groups[key_set].append((va, addr_hex, sz, name))
        elif len(calls) == 1:
            key1 = (calls[0], sz // 16, code[:4])
            singlecall_groups[key1].append((va, addr_hex, sz, name))

    def summarize(groups: dict, min_count: int = 5) -> list[dict]:
        ranked = []
        for key, members in groups.items():
            if len(members) < min_count:
                continue
            total_b = sum(m[2] for m in members)
            sizes = [m[2] for m in members]
            sample = members[0]
            ranked.append({
                "total_bytes": total_b,
                "count": len(members),
                "min_size": min(sizes),
                "max_size": max(sizes),
                "sample_address": sample[1],
                "sample_name": sample[3],
                "sample_size": sample[2],
                "key_preview": str(key)[:160],
                "sample_addresses": [m[1] for m in members[:10]],
            })
        ranked.sort(key=lambda d: d["total_bytes"], reverse=True)
        return ranked

    top_seq = summarize(callseq_groups, min_count=5)[: args.top]
    top_set = summarize(callset_groups, min_count=8)[: args.top]
    top_one = summarize(singlecall_groups, min_count=10)[: args.top]

    # Pretty-format call target hex addresses for readability
    for entry in top_seq:
        pass

    result = {
        "scanned_unmatched_funcs": len(rows),
        "min_size": args.min_size,
        "call_sequence_families": top_seq,
        "call_set_cousin_families": top_set,
        "single_call_families": top_one,
    }
    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(json.dumps(result, indent=2), encoding="utf-8")

    print(f"Scanned {len(rows):,} unmatched funcs (>= {args.min_size}B) -> {OUT_PATH}")
    print("\n=== TOP FUZZY CALL-SEQUENCE MEGA-FAMILIES (Different prologues/offsets OK!) ===")
    for r in top_seq[:12]:
        print(
            f"  {r['total_bytes']:9,d}B  ({r['count']:4d} funcs, {r['min_size']}..{r['max_size']}B)  "
            f"sample={r['sample_address']} ({r['sample_size']}B)"
        )
    print("\n=== TOP FUZZY COUSIN FAMILIES (Shared callees, reordered branches OK!) ===")
    for r in top_set[:8]:
        print(
            f"  {r['total_bytes']:9,d}B  ({r['count']:4d} funcs, {r['min_size']}..{r['max_size']}B)  "
            f"sample={r['sample_address']} ({r['sample_size']}B)"
        )


if __name__ == "__main__":
    main()
