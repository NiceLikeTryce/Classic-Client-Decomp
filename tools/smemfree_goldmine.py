#!/usr/bin/env python3
"""Scan all unmatched callers of SMemFree (0x14020BD90) to find instant mega-sweep goldmines.

Since SMemFree (#1 keystone unlocker) is now matched & synced into Zword, this groups
its ~9,600+ unmatched callers by size + callee sequence so 8-core bulk sweepers and
CFG lifters can clear hundreds of kilobytes of cleanup/destructor/container functions fast.

Writes extracted/smemfree_goldmine.json.
"""
from __future__ import annotations

import bisect
import json
import struct
import sys
from collections import defaultdict
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
from func_cache import ensure_cache

ROOT = Path(__file__).resolve().parent.parent
OUT_PATH = ROOT / "extracted" / "smemfree_goldmine.json"
CANON_BASE = 0x140000000
SMEMFREE_VA = 0x14020BD90


def main() -> None:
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
    for va, addr_hex, sz, name, status, unit in conn.execute(
        "SELECT address, address_hex, size, name, status, unit FROM functions ORDER BY address"
    ):
        funcs.append((va, va + sz, addr_hex, name, status, unit))
    starts = [f[0] for f in funcs]

    # Find every unmatched function that calls SMemFree (0x14020BD90)
    caller_indices: set[int] = set()
    i = 0
    limit = t_sz - 5
    while i < limit:
        if t_bytes[i] == 0xE8:
            rel = struct.unpack_from("<i", t_bytes, i + 1)[0]
            if t_va + i + 5 + rel == SMEMFREE_VA:
                cva = t_va + i
                ci = bisect.bisect_right(starts, cva) - 1
                if 0 <= ci < len(funcs) and cva < funcs[ci][1] and funcs[ci][4] != "matched":
                    caller_indices.add(ci)
                i += 5
                continue
        i += 1

    # Group callers by (prologue_8B, size_bucket_16B) and by (size_exact)
    by_proto: dict[tuple[bytes, int], list[tuple[int, str, int, str]]] = defaultdict(list)
    total_bytes = 0
    for ci in caller_indices:
        va, end, addr_hex, name, _st, unit = funcs[ci]
        sz = end - va
        total_bytes += sz
        if t_va <= va and va + 8 <= t_end:
            head8 = t_bytes[va - t_va : va - t_va + 8]
            by_proto[(head8, sz // 16)].append((va, addr_hex, sz, unit or "(unassigned)"))

    clusters = []
    for (head8, sb), members in by_proto.items():
        if len(members) < 5:
            continue
        tb = sum(m[2] for m in members)
        sizes = [m[2] for m in members]
        clusters.append({
            "total_bytes": tb,
            "count": len(members),
            "min_size": min(sizes),
            "max_size": max(sizes),
            "head8": head8.hex(),
            "sample_address": members[0][1],
            "sample_size": members[0][2],
            "sample_unit": members[0][3],
            "sample_addresses": [m[1] for m in members[:10]],
        })
    clusters.sort(key=lambda d: d["total_bytes"], reverse=True)

    OUT_PATH.parent.mkdir(parents=True, exist_ok=True)
    OUT_PATH.write_text(
        json.dumps(
            {
                "smemfree_va": hex(SMEMFREE_VA),
                "unmatched_callers": len(caller_indices),
                "unmatched_bytes": total_bytes,
                "top_clusters": clusters[:40],
            },
            indent=2,
        ) + "\n",
        encoding="utf-8",
    )

    print(
        f"SMemFree Goldmine: {len(caller_indices):,} unmatched callers ({total_bytes / 1048576:.2f} MB) -> {OUT_PATH}"
    )
    print("=== TOP 10 SMEMFREE CALLER CLUSTERS (Ready for 8-Core Bulk Sweep / CFG Wave!) ===")
    for c in clusters[:10]:
        print(
            f"  {c['total_bytes']:9,d}B ({c['count']:4d} funcs, {c['min_size']}..{c['max_size']}B) "
            f"head={c['head8']} sample={c['sample_address']} {c['sample_unit']}"
        )


if __name__ == "__main__":
    main()
