#!/usr/bin/env python3
"""Massive Engine #1 + #4 sweep for blz::unordered_map / unordered_set ::erase & ::find.

Strictly 100.00% masked byte-exact (mb == tot) across all 41MB of .text.
Uses fast anchor lookup (fmix64 + first 8 bytes) so 200+ variants scan 41MB in <2 seconds!
Safely upgrades strictly-containing crooked CSV fragments (e.g. 95B -> 232B!).
"""
from __future__ import annotations

import argparse
import bisect
import collections
import csv
import os
import pathlib
import shutil
import subprocess
import sys
import tempfile

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]


def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    cpp_path = ROOT / "src" / "game" / "umap_erase_mega.cpp"
    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "ue.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp_path)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            print("COMPILE ERR:", (r.stdout + r.stderr)[:2000])
            sys.exit(1)
        variants = []
        for n, cc, cr in match.extract_coff_functions(obj):
            if ("?erase@" in n or "?find@" in n) and len(cc) >= 32:
                # Extract first unmasked anchor prefix of >= 6 bytes
                mask = bytearray(len(cc))
                for off in cr:
                    for k in range(4):
                        if off + k < len(mask):
                            mask[off + k] = 1
                # Pick best 10-byte unmasked slice inside function (preferring fmix64 const if present!)
                best_off, best_len = 0, 0
                i = 0
                while i < len(cc):
                    if mask[i] == 0:
                        j = i
                        while j < len(cc) and mask[j] == 0:
                            j += 1
                        if j - i > best_len:
                            best_off, best_len = i, j - i
                        i = j
                    else:
                        i += 1
                if best_len < 8:
                    continue
                anchor = bytes(cc[best_off : best_off + min(best_len, 16)])
                variants.append((n, cc, cr, best_off, anchor))
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} UMap::erase/find variants with MSVC {args.msvc}")

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text_sec = pe.sections[0]
    raw_text = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    # Group variants by anchor to scan .text only once per unique anchor!
    by_anchor = collections.defaultdict(list)
    for v in variants:
        by_anchor[v[4]].append(v)

    exact: dict[int, tuple[int, str]] = {}
    for anchor, vlist in by_anchor.items():
        pos = 0
        while True:
            idx = raw_text.find(anchor, pos)
            if idx < 0:
                break
            pos = idx + 1
            for n, cc, cr, aoff, _ in vlist:
                start_i = idx - aoff
                if start_i < 0 or start_i + len(cc) > len(raw_text):
                    continue
                va = base + start_i
                if is_anti(va):
                    continue
                if va in exact and exact[va][0] >= len(cc):
                    continue
                tb = raw_text[start_i : start_i + len(cc)]
                mb, tot = match.compare_bytes(cc, cr, tb)
                if mb == tot:
                    exact[va] = (len(cc), n)

    print(f"STRICT 100.00% EXACT matches across .text: {len(exact)} (gross={sum(v[0] for v in exact.values()):,}B)")
    by_tmpl = collections.Counter(v[1].split("@@")[0] for v in exact.values())
    for k, c in by_tmpl.most_common(12):
        print(f"  {c:4d}x  {k}")

    csv_path = ROOT / "config" / "functions.csv"
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000

    matched_ranges = []
    for idx, r in enumerate(rows):
        if r["status"] == "matched":
            va = int(r["address"], 16)
            sz = int(r["size"])
            matched_ranges.append((va, va + sz, idx, sz))
    matched_ranges.sort()
    m_starts = [x[0] for x in matched_ranges]

    new_matches: dict[int, int] = {}
    replaced_idxs = set()
    replaced_bytes = 0
    for va, (ln, _) in sorted(exact.items()):
        end = va + ln
        j = bisect.bisect_right(m_starts, end - 1) - 1
        ovs = []
        while j >= 0 and matched_ranges[j][1] > va:
            ovs.append(matched_ranges[j])
            j -= 1
        if not ovs:
            new_matches[va] = ln
        elif len(ovs) == 1 and ovs[0][0] == va and ovs[0][1] == end:
            continue
        elif all(ov[0] >= va and ov[1] <= end and ln > ov[3] for ov in ovs):
            new_matches[va] = ln
            for ov in ovs:
                replaced_idxs.add(ov[2])
                replaced_bytes += ov[3]

    gross = sum(new_matches.values())
    net = gross - replaced_bytes
    print(f"NEW non-overlapping UMap::erase/find: {len(new_matches)} (gross={gross:,}B, replaced={len(replaced_idxs)}/{replaced_bytes:,}B, NET={net:+,}B)")

    if args.apply and net > 0:
        out_rows = []
        updated = set()
        for idx, r in enumerate(rows):
            va = int(r["address"], 16)
            if idx in replaced_idxs and va not in new_matches:
                continue
            if va in new_matches:
                r["size"] = str(new_matches[va])
                r["status"] = "matched"
                r["unit"] = "src/game/umap_erase_mega.cpp"
                updated.add(va)
            out_rows.append(r)
        for va, ln in sorted(new_matches.items()):
            if va in updated:
                continue
            out_rows.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(ln),
                "name": f"umaperase_{va:x}",
                "status": "matched",
                "unit": "src/game/umap_erase_mega.cpp",
                "unwind_rva": "",
            })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(new_matches)} exact matches (NET {net:+,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
