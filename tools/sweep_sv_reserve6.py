#!/usr/bin/env python3
"""Second pass for newly parsed SmallVec::reserve() clones -> src/game/sv_reserve6.cpp."""
from __future__ import annotations

import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402
import sweep_sv_op_assign_mc as sw  # noqa: E402
import sweep_sv_reserve_multi as swm  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_reserve6.cpp"
BASE = 0x140000000


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def is_m(a: int) -> bool:
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and a < matched_ranges[i][1]

    pat = re.compile(rb"\x40\x56\x41[\x54-\x57]\x48\x83\xec\x38\x48\x8b\xf1\x49[\xbc-\xbf]\xff\xff\xff\xff\xff\xff\xff\x7f")
    cands = []
    for mo in pat.finditer(td):
        va = BASE + tva + mo.start()
        if is_m(va):
            continue
        c = swm.parse_cand(md, td, tva, va)
        if c:
            cands.append(c)

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    winners = []
    for c in cands:
        src = swm.HEADER + swm.emit_entry(c) + "\n}\n"
        with tempfile.TemporaryDirectory() as tdir:
            cpp = Path(tdir) / "t.cpp"
            obj = Path(tdir) / "t.obj"
            cpp.write_text(src, encoding="utf-8")
            res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
            if res.returncode != 0:
                continue
            funcs = sw.extract_funcs(obj)
        hits = [(k, v) for k, v in funcs.items() if f"SvOut5_{c['va']:x}" in k and "reserve" in k]
        if not hits:
            continue
        code, relocs = hits[0][1]
        if swm.is_exact(c["orig"], code, relocs):
            winners.append((c["va"], c["sz"], swm.emit_entry(c)))
            print(f"  EXACT 100.00%: 0x{c['va']:x} ({c['sz']}B)")

    print(f"Winners: {len(winners)}, total bytes: {sum(sz for _, sz, _ in winners):,}")
    if not winners:
        return

    OUT_PATH.write_text(swm.HEADER + "\n".join(code for _, _, code in winners) + "\n} // namespace wow\n", encoding="utf-8")

    # Strict disk-verify straight from saved OUT_PATH
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("VERIFY COMPILE FAILED:", res.stdout[:1000], res.stderr[:1000])
            sys.exit(1)
        vfuncs = sw.extract_funcs(obj)

    verified = {}
    for sym, (code, relocs) in vfuncs.items():
        if "reserve" not in sym:
            continue
        mo = re.search(r"SvOut5_([0-9a-f]+)", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        orig = td[off : off + len(code)]
        if not swm.is_exact(orig, code, relocs):
            print(f"DISK VERIFY FAILED at 0x{va:x}")
            sys.exit(1)
        verified[va] = len(code)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(winners)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    rows = []
    fieldnames = None
    removed = 0
    v_sorted = sorted((va, va + sz) for va, sz in verified.items())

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
                removed += 1
                continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"SvOut5_{va:x}_reserve",
            "status": "matched",
            "unit": "src/game/sv_reserve6.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched, -{removed} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
