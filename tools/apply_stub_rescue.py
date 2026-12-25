#!/usr/bin/env python3
"""Strictly verify and apply exact >=120B matches from scratch/stub_rescue_hits.json
that were hidden behind tiny bogus auto-matched stubs (<120B)."""
from __future__ import annotations

import bisect
import csv
import json
import subprocess
import sys
import tempfile
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402
import sweep_sv_op_assign_mc as sw  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
HITS_PATH = ROOT / "scratch" / (sys.argv[1] if len(sys.argv) > 1 else "stub_rescue_hits.json")
BASE = 0x140000000


def make_mask(code: bytes, relocs) -> bytearray:
    mask = bytearray(len(code))
    for ro, _rt in relocs:
        for k in range(4):
            if ro + k < len(mask):
                mask[ro + k] = 1
    return mask


def is_exact(td: bytes, off: int, code: bytes, mask: bytearray) -> bool:
    if off < 0 or off + len(code) > len(td):
        return False
    return all(mask[i] or td[off + i] == code[i] for i in range(len(code)))


def main() -> None:
    hits = json.loads(HITS_PATH.read_text(encoding="utf-8"))
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    # Load existing matched ranges so we never overwrite a real func
    all_matched = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                sz = int(r["size"])
                all_matched.append((a, a + sz, sz))
    all_matched.sort()
    ms = [x for x, _, _ in all_matched]

    def can_replace(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i < 0:
            i = 0
        ov_bytes = 0
        while i < len(all_matched) and all_matched[i][0] < b:
            x, y, sm = all_matched[i]
            if y > a:
                if sm >= 120 or sm >= sz:
                    return False
                if sz < 120 and sm >= 40:
                    return False
                ov_bytes += sm
            i += 1
        return sz > ov_bytes

    by_unit: dict[str, list[dict]] = defaultdict(list)
    for h in hits:
        by_unit[h["unit"]].append(h)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    verified: dict[int, tuple[int, str, str]] = {}  # va -> (sz, unit, sym)
    accepted_ranges: list[tuple[int, int]] = []

    def overlaps_accepted(a: int, b: int) -> bool:
        for x, y in accepted_ranges:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    with tempfile.TemporaryDirectory() as tdir:
        for uname in sorted(by_unit):
            p = ROOT / "src" / "game" / uname
            obj = Path(tdir) / (p.stem + ".obj")
            r = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(p)], env=env, capture_output=True, text=True)
            if r.returncode != 0:
                print(f"SKIP {uname}: compile failed")
                continue
            fs = sw.extract_funcs(obj)
            for h in by_unit[uname]:
                va = int(h["va"], 16)
                sym = h["sym"]
                if sym not in fs:
                    print(f"SKIP 0x{va:x} ({uname}): sym missing")
                    continue
                code, relocs = fs[sym]
                off = (va - BASE) - tva
                if not is_exact(td, off, code, make_mask(code, relocs)):
                    print(f"VERIFY FAILED 0x{va:x} ({uname}): not exact")
                    continue
                sz = len(code)
                if not can_replace(va, sz):
                    continue
                if overlaps_accepted(va, va + sz):
                    continue
                verified[va] = (sz, f"src/game/{uname}", sym)
                accepted_ranges.append((va, va + sz))
                accepted_ranges.sort()

    print(f"STRICT DISK-VERIFIED: {len(verified)}/{len(hits)} exact funcs ({sum(s for s, _, _ in verified.values()):,}B)")
    if not verified:
        return

    rows = []
    fieldnames = None
    removed_unm = 0
    removed_stub = 0
    removed_stub_bytes = 0
    v_sorted = sorted((va, va + sz) for va, (sz, _, _) in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    v_size_map = {va: sz for va, (sz, _, _) in verified.items()}
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if overlaps_v(a, a + sz):
                if r["status"] != "matched":
                    removed_unm += 1
                    continue
                removed_stub += 1
                removed_stub_bytes += sz
                continue
            rows.append(r)

    for va in sorted(verified):
        sz, unit, _sym = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"{Path(unit).stem}_{va:x}",
            "status": "matched",
            "unit": unit,
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)

    tot_new = sum(s for s, _, _ in verified.values())
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched ({tot_new:,}B), -{removed_stub} stubs ({removed_stub_bytes:,}B), -{removed_unm} unmatched rows.")
    print(f"NET GAIN: +{tot_new - removed_stub_bytes:,} matched bytes!")


if __name__ == "__main__":
    main()
