#!/usr/bin/env python3
"""Sweep exact 100.00% SmallVec<T>::reserve clones across entire 40MB .text."""
from __future__ import annotations

import argparse
import bisect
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

    cpp = ROOT / "src" / "game" / "smallvec_reserve_mega.cpp"
    csv_path = ROOT / "config" / "functions.csv"

    cx, ev = msvc_env.get_msvc_env(args.msvc)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "sv_res.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            print(r.stdout + r.stderr)
            sys.exit(1)
        variants = [
            (n, cc, cr)
            for n, cc, cr in match.extract_coff_functions(obj)
            if "reserve@" in n and len(cc) >= 120
        ]
    finally:
        shutil.rmtree(td, ignore_errors=True)

    print(f"Compiled {len(variants)} SmallVec::reserve variants with MSVC {args.msvc}")

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text_sec = pe.sections[0]
    raw_text = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    # Anchor on `0x3fffffffffffffff` (1.5x growth constant)
    pat_grow = b"\xff\xff\xff\xff\xff\xff\xff\x3f"
    grow_offs = []
    pos = 0
    while True:
        i = raw_text.find(pat_grow, pos)
        if i < 0:
            break
        grow_offs.append(i)
        pos = i + 1
    print(f"Scanning {len(grow_offs)} 1.5x-growth anchor sites in .text...")

    # Precompute anchor offset inside each variant
    anchored = []
    for n, cc, cr in variants:
        p = cc.find(pat_grow)
        if p >= 0:
            anchored.append((n, cc, cr, p))
    print(f"Variants with 0x3fffffffffffffff anchor: {len(anchored)}")

    # Load CSV
    with open(csv_path, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        rows = list(reader)
    assert len(rows) >= 248000, f"Unexpected CSV row count: {len(rows)}"

    matched_ranges = []
    row_by_va = {}
    for idx, r in enumerate(rows):
        va = int(r["address"], 16)
        sz = int(r["size"])
        row_by_va[va] = idx
        if r["status"] == "matched":
            matched_ranges.append((va, va + sz, idx, sz))
    matched_ranges.sort()
    m_starts = [x[0] for x in matched_ranges]

    # Match exact 100.00%
    found = {}  # va -> (len, name)
    for goff in grow_offs:
        for n, cc, cr, p_in in anchored:
            s = goff - p_in
            if s < 0 or s + len(cc) > len(raw_text):
                continue
            va = base + s
            if is_anti(va) or va in found:
                continue
            # Quick first-4B check (unrelocated prologue)
            if cc[:4] != raw_text[s : s + 4]:
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[s : s + len(cc)])
            if mb == tot:
                found[va] = (len(cc), n)

    print(f"Total exact 100.00% matches found: {len(found)}")

    # Filter out overlaps with existing matched rows (allow replacing strictly contained subfragments)
    new_matches = {}
    replaced_idxs = set()
    replaced_bytes = 0
    skipped_already = 0
    skipped_overlap = 0

    for va, (ln, n) in sorted(found.items()):
        end = va + ln
        # Check overlapping matched rows
        j = bisect.bisect_right(m_starts, end - 1) - 1
        ovs = []
        while j >= 0 and matched_ranges[j][1] > va:
            ovs.append(matched_ranges[j])
            j -= 1
        # Also check backward safely (rare long ranges)
        if not ovs:
            new_matches[va] = (ln, n)
            continue
        if len(ovs) == 1 and ovs[0][0] == va and ovs[0][1] == end:
            skipped_already += 1
            continue
        if all(ov[0] >= va and ov[1] <= end and ln > ov[3] for ov in ovs):
            new_matches[va] = (ln, n)
            for ov in ovs:
                replaced_idxs.add(ov[2])
                replaced_bytes += ov[3]
        else:
            skipped_overlap += 1

    gross = sum(ln for ln, _ in new_matches.values())
    net = gross - replaced_bytes
    print(f"New matches: {len(new_matches)} (gross={gross:,}B, replaced_subfrags={len(replaced_idxs)}/{replaced_bytes:,}B, NET={net:+,}B)")
    print(f"Skipped: already_matched={skipped_already}, overlapping={skipped_overlap}")
    for va, (ln, n) in sorted(new_matches.items())[:25]:
        short = n.split("SVRes")[1][:32] if "SVRes" in n else n[:32]
        print(f"  0x{va:x} ({ln:3d}B) {short}")

    if args.apply and net > 0:
        # Mark replaced subfragments as wip/0? No, drop strictly contained subfragments & insert/update new match!
        drop_vas = set()
        for ridx in replaced_idxs:
            drop_vas.add(int(rows[ridx]["address"], 16))
        out_rows = []
        updated_vas = set()
        for idx, r in enumerate(rows):
            va = int(r["address"], 16)
            if idx in replaced_idxs and va not in new_matches:
                continue
            if va in new_matches:
                ln, n = new_matches[va]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = "src/game/smallvec_reserve_mega.cpp"
                updated_vas.add(va)
            out_rows.append(r)
        for va, (ln, n) in sorted(new_matches.items()):
            if va in updated_vas:
                continue
            out_rows.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(ln),
                "name": f"svres_{va:x}",
                "status": "matched",
                "unit": "src/game/smallvec_reserve_mega.cpp",
                "unwind_rva": "",
            })
        out_rows.sort(key=lambda r: int(r["address"], 16))
        assert len(out_rows) >= 248000, f"Safety check failed: {len(out_rows)}"
        tmp = csv_path.with_suffix(".csv.tmp")
        with open(tmp, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(out_rows)
        os.replace(tmp, csv_path)
        print(f"Applied {len(new_matches)} exact matches (NET {net:+,}B) -> {csv_path}")


if __name__ == "__main__":
    main()
