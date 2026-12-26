#!/usr/bin/env python3
"""Keystone Unlocker Radar: finds unmatched functions called the most across the game.

Matching & naming ONE high-fan-in keystone function (called 500..10,000+ times by
unmatched callers) immediately unlocks the types, call signatures, and structure of
megabytes of downstream unmatched game code (especially once synced into Zword via
tools/sync_zword_names.py!).

Writes extracted/keystone_unlockers.json.
"""
from __future__ import annotations

import argparse
import bisect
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
OUT_PATH = ROOT / "extracted" / "keystone_unlockers.json"
CANON_BASE = 0x140000000


def main() -> None:
    ap = argparse.ArgumentParser(description="Find high-fan-in unmatched keystone functions that unlock huge code areas.")
    ap.add_argument("--top", type=int, default=25, help="Top keystone functions to print/save (default: 25)")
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
    t_bytes = raw[t_off : t_off + t_sz]

    conn = ensure_cache()
    funcs: list[tuple[int, int, str, str, str, str]] = []
    by_va: dict[int, tuple[int, str, str, str, str]] = {}
    for va, addr_hex, sz, name, status, unit in conn.execute(
        "SELECT address, address_hex, size, name, status, unit FROM functions ORDER BY address"
    ):
        funcs.append((va, va + sz, addr_hex, name, status, unit))
        by_va[va] = (sz, addr_hex, name, status, unit)
    starts = [f[0] for f in funcs]

    # Scan every CALL rel32 (0xE8) in .text and count unique unmatched callers & downstream unlocked bytes
    total_calls: Counter[int] = Counter()
    unmatched_caller_set: dict[int, set[int]] = defaultdict(set)
    unmatched_caller_bytes: Counter[int] = Counter()

    i = 0
    limit = t_sz - 5
    while i < limit:
        if t_bytes[i] == 0xE8:
            rel = struct.unpack_from("<i", t_bytes, i + 1)[0]
            target = t_va + i + 5 + rel
            if target in by_va:
                total_calls[target] += 1
                # Identify caller function
                caller_va = t_va + i
                ci = bisect.bisect_right(starts, caller_va) - 1
                if 0 <= ci < len(funcs) and caller_va < funcs[ci][1]:
                    c_start, c_end, _ch, _cn, c_status, _cu = funcs[ci]
                    if c_status != "matched" and c_start not in unmatched_caller_set[target]:
                        unmatched_caller_set[target].add(c_start)
                        unmatched_caller_bytes[target] += (c_end - c_start)
                i += 5
                continue
        i += 1

    # Rank UNMATCHED functions by downstream unmatched caller bytes unlocked!
    keystones = []
    for target, unlocked_b in unmatched_caller_bytes.items():
        sz, addr_hex, name, status, unit = by_va[target]
        if status == "matched":
            continue
        uc_cnt = len(unmatched_caller_set[target])
        if uc_cnt < 15:
            continue
        keystones.append({
            "address": addr_hex,
            "name": name,
            "size": sz,
            "unit": unit or "(unassigned)",
            "total_call_sites": total_calls[target],
            "unmatched_callers": uc_cnt,
            "downstream_unmatched_bytes": unlocked_b,
            "downstream_pct_of_game": round(100.0 * unlocked_b / 41816490.0, 2),
        })

    keystones.sort(key=lambda d: d["downstream_unmatched_bytes"], reverse=True)
    top_k = keystones[: args.top]

    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(json.dumps({"top_keystones": top_k}, indent=2) + "\n", encoding="utf-8")

    print(f"Found {len(keystones):,} unmatched keystone unlockers (15+ unmatched callers) -> {OUT_PATH}")
    print("\n=== TOP 12 KEYSTONE UNLOCKERS (Match 1 -> Unlock Megabytes of Downstream Code!) ===")
    for k in top_k[:12]:
        print(
            f"  {k['address']} ({k['size']:4d}B)  called by {k['unmatched_callers']:5,d} unmatched funcs "
            f"({k['downstream_unmatched_bytes'] / 1048576:5.2f} MB / {k['downstream_pct_of_game']:5.2f}% of game!)  {k['name']}"
        )


if __name__ == "__main__":
    main()
