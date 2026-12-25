#!/usr/bin/env python3
"""Sweep exact 100.00% SStrDup wide-string dups + TLS singleton init helpers."""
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


def compile_funcs(cpp: pathlib.Path, ver: str, prefix_filter: tuple[str, ...]) -> list[tuple[str, bytes, list, str]]:
    cx, ev = msvc_env.get_msvc_env(ver)
    td = tempfile.mkdtemp()
    try:
        obj = pathlib.Path(td) / "f.obj"
        r = subprocess.run(
            [cx, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=ev,
            capture_output=True,
            text=True,
        )
        if r.returncode != 0:
            raise RuntimeError(r.stdout + r.stderr)
        rel = str(cpp.relative_to(ROOT)).replace("\\", "/")
        return [
            (n, cc, cr, rel)
            for n, cc, cr in match.extract_coff_functions(obj)
            if any(p in n for p in prefix_filter)
        ]
    finally:
        shutil.rmtree(td, ignore_errors=True)


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--msvc", default="14.28")
    args = ap.parse_args()

    variants = []
    variants.extend(compile_funcs(ROOT / "src" / "game" / "sstrdup_mega.cpp", args.msvc, ("sstrdup_w_",)))
    variants.extend(compile_funcs(ROOT / "src" / "game" / "tls_init_mega.cpp", args.msvc, ("tls_singleton_init_433",)))
    print(f"Compiled {len(variants)} foundational variants with MSVC {args.msvc}")

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    text_sec = pe.sections[0]
    raw_text = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    found: dict[int, tuple[int, str, str]] = {}
    anchors = {
        "sstrdup": b"\xb9\x86\x00\x10\x85",
        "tls": b"\x65\x48\x8b\x04\x25\x58\x00\x00\x00",
    }
    for n, cc, cr, src_rel in variants:
        pat = anchors["sstrdup"] if "sstrdup" in n else anchors["tls"]
        p_in = cc.find(pat)
        assert p_in >= 0, f"Anchor missing in {n}"
        pos = 0
        while True:
            i = raw_text.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            s = i - p_in
            if s < 0 or s + len(cc) > len(raw_text):
                continue
            va = base + s
            if is_anti(va) or va in found or cc[:4] != raw_text[s : s + 4]:
                continue
            mb, tot = match.compare_bytes(cc, cr, raw_text[s : s + len(cc)])
            if mb == tot:
                found[va] = (len(cc), n, src_rel)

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

    new_matches: dict[int, tuple[int, str, str]] = {}
    replaced_idxs = set()
    replaced_bytes = 0
    for va, (ln, n, src_rel) in sorted(found.items()):
        end = va + ln
        j = bisect.bisect_right(m_starts, end - 1) - 1
        ovs = []
        while j >= 0 and matched_ranges[j][1] > va:
            ovs.append(matched_ranges[j])
            j -= 1
        if not ovs:
            new_matches[va] = (ln, n, src_rel)
        elif len(ovs) == 1 and ovs[0][0] == va and ovs[0][1] == end:
            continue
        elif all(ov[0] >= va and ov[1] <= end and ln > ov[3] for ov in ovs):
            new_matches[va] = (ln, n, src_rel)
            for ov in ovs:
                replaced_idxs.add(ov[2])
                replaced_bytes += ov[3]

    gross = sum(ln for ln, _, _ in new_matches.values())
    net = gross - replaced_bytes
    print(f"Found {len(found)} exact matches; NEW={len(new_matches)} (gross={gross:,}B, replaced={len(replaced_idxs)}/{replaced_bytes:,}B, NET={net:+,}B)")
    for va, (ln, n, src_rel) in sorted(new_matches.items()):
        print(f"  0x{va:x} ({ln:3d}B) {src_rel} :: {n.split('@@')[0]}")

    if args.apply and net > 0:
        out_rows = []
        updated = set()
        for idx, r in enumerate(rows):
            va = int(r["address"], 16)
            if idx in replaced_idxs and va not in new_matches:
                continue
            if va in new_matches:
                ln, n, src_rel = new_matches[va]
                r["size"] = str(ln)
                r["status"] = "matched"
                r["unit"] = src_rel
                updated.add(va)
            out_rows.append(r)
        for va, (ln, n, src_rel) in sorted(new_matches.items()):
            if va in updated:
                continue
            tag = "sstrdup" if "sstrdup" in n else "tlsinit"
            out_rows.append({
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(ln),
                "name": f"{tag}_{va:x}",
                "status": "matched",
                "unit": src_rel,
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
