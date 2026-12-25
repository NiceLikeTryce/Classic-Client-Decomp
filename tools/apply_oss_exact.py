#!/usr/bin/env python3
"""Strictly re-compile from scratch/oss_src/ (Lua 5.1.4 + zlib 1.2.11) with
MSVC 14.28.29910, verify 100.00% masked byte-exact match against the unpacked
.text dump, and record non-overlapping exact matches in config/functions.csv."""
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

OSS_JSON = ROOT / "extracted" / "oss_lib_matches.json"
OSS_DIR = ROOT / "scratch" / "oss_src"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000

LIB_DIRS = {
    "lua-5.1.4": OSS_DIR / "lua-5.1.4" / "src",
    "zlib-1.2.11": OSS_DIR / "zlib-1.2.11",
}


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
    data = json.loads(OSS_JSON.read_text(encoding="utf-8"))
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def overlaps_m(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b:
            return True
        return False

    # Group candidates by (lib, file, flags) so we compile each C unit only once!
    by_unit: dict[tuple[str, str, str], list[dict]] = defaultdict(list)
    for lib_name, lib_info in data["libraries"].items():
        for entry in lib_info["exact_matches"]:
            by_unit[(lib_name, entry["file"], entry["flags"])].append(entry)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    verified: dict[int, tuple[int, str, str]] = {}  # va -> (sz, unit, name)
    accepted: list[tuple[int, int]] = []

    def overlaps_acc(a: int, b: int) -> bool:
        for x, y in accepted:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    with tempfile.TemporaryDirectory() as tdir:
        for (lib_name, fname, flags_str), entries in sorted(by_unit.items()):
            src_dir = LIB_DIRS[lib_name]
            c_path = src_dir / fname
            if not c_path.is_file():
                print(f"SKIP missing {c_path}")
                continue
            obj = Path(tdir) / f"{lib_name}_{Path(fname).stem}.obj"
            flags = flags_str.split()
            cmd = [cl_exe, "/nologo", "/c"] + flags + ["/D_CRT_SECURE_NO_WARNINGS", f"/I{src_dir}", str(c_path), f"/Fo{obj}"]
            r = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=tdir)
            if r.returncode != 0 or not obj.is_file():
                print(f"SKIP compile fail {lib_name}/{fname} ({flags_str})")
                continue
            vfs = {sym: (vc, vr) for sym, vc, vr in m.extract_coff_functions(obj)}
            for e in entries:
                va = int(e["address"], 16)
                sym = e["symbol"]
                if sym not in vfs:
                    continue
                vc, vr_set = vfs[sym]
                sz = len(vc)
                if sz <= 0 or va in verified or overlaps_m(va, sz) or overlaps_acc(va, va + sz):
                    continue
                off = (va - BASE) - tva
                if not all(i in vr_set or td[off + i] == vc[i] for i in range(sz)):
                    print(f"VERIFY FAILED 0x{va:x} {lib_name}/{fname}:{sym}")
                    continue
                unit = f"third_party/{lib_name}/{fname}"
                verified[va] = (sz, unit, sym)
                accepted.append((va, va + sz))
                accepted.sort()

    tot_bytes = sum(s for s, _, _ in verified.values())
    by_lib = defaultdict(lambda: [0, 0])
    for _va, (sz, unit, _sym) in verified.items():
        lib = unit.split("/")[1]
        by_lib[lib][0] += 1
        by_lib[lib][1] += sz
    print(f"STRICT RE-COMPILED & DISK-VERIFIED: {len(verified)} exact OSS funcs ({tot_bytes:,}B)")
    for lib, (c, b) in sorted(by_lib.items()):
        print(f"  {lib:<14s}: {c:3d} funcs ({b:,}B)")
    if not verified:
        return

    rows = []
    fieldnames = None
    removed_unm = 0
    v_sorted = sorted((va, va + sz) for va, (sz, _, _) in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and overlaps_v(a, a + sz):
                removed_unm += 1
                continue
            rows.append(r)

    for va in sorted(verified):
        sz, unit, sym = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"{sym}_{va:x}",
            "status": "matched",
            "unit": unit,
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched ({tot_bytes:,}B), -{removed_unm} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
