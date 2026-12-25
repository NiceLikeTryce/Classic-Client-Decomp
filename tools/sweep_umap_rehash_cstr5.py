#!/usr/bin/env python3
"""Compile src/game/umap_rehash_cstr5.cpp, verify 509/509 diffs=0 against 0x14220cce0,
and sweep ALL exact clones across the entire 40MB .text."""
from __future__ import annotations

import bisect
import csv
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402

SRC = ROOT / "src" / "game" / "umap_rehash_cstr5.cpp"
CSV_PATH = ROOT / "config" / "functions.csv"
BASE = 0x140000000
APPLY = "--apply" in sys.argv


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "r5.obj"
        r = subprocess.run(
            [cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/EHs-c-", "/D_HAS_EXCEPTIONS=0", "/std:c++17", "/DNDEBUG", str(SRC), f"/Fo{obj}"],
            capture_output=True, text=True, env=env, cwd=tdir,
        )
        if r.returncode != 0 or not obj.is_file():
            print(r.stderr or r.stdout)
            raise SystemExit(1)
        sym, fb, rels = [x for x in m.extract_coff_functions(obj) if "rehash" in x[0]][0]

    flen = len(fb)
    off = 0x14220cce0 - BASE - tva
    diffs = [(i, hex(td[off + i]), hex(fb[i])) for i in range(min(flen, 509)) if i not in rels and td[off + i] != fb[i]]
    print(f"Rh5Map::rehash: len={flen}/509 diffs={len(diffs)} first={diffs[:10]}")
    if flen != 509 or diffs:
        return

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def ov(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b:
            return True
        return False

    anc = fb[:28]
    pos = 0
    hits = []
    while True:
        idx = td.find(anc, pos)
        if idx == -1:
            break
        pos = idx + 1
        if idx + flen > len(td):
            continue
        if all(i in rels or td[idx + i] == fb[i] for i in range(flen)):
            va = BASE + tva + idx
            if not ov(va, flen):
                hits.append(va)

    print(f"RH5MAP REHASH STRICT EXACT HITS: {len(hits)} functions, {len(hits) * flen:,} bytes")
    for va in hits[:15]:
        print(f"  0x{va:x}  {flen}B")

    if not APPLY or not hits:
        return

    rows = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            rows.append(r)

    chosen_ranges = sorted((va, va + flen, va) for va in hits)
    c_starts = [x[0] for x in chosen_ranges]

    def covering(a: int, sz: int):
        b = a + sz
        i = bisect.bisect_right(c_starts, a) - 1
        if i >= 0 and chosen_ranges[i][1] > a:
            return chosen_ranges[i][2]
        if i + 1 < len(chosen_ranges) and chosen_ranges[i + 1][0] < b:
            return chosen_ranges[i + 1][2]
        return None

    new_rows = []
    inserted = set()
    replaced_cnt = 0
    for r in rows:
        a = int(r["address"], 16)
        sz = int(r["size"])
        cov = covering(a, sz)
        if cov is not None and r["status"] != "matched":
            if cov not in inserted:
                nr = dict(r)
                nr["address"] = f"0x{cov:016x}"
                nr["size"] = str(flen)
                nr["name"] = f"umap_rehash_cstr5_{cov:x}"
                nr["status"] = "matched"
                if "module" in nr:
                    nr["module"] = "umap_rehash_cstr5.cpp"
                new_rows.append(nr)
                inserted.add(cov)
            replaced_cnt += 1
            continue
        new_rows.append(r)

    for va in hits:
        if va not in inserted:
            nr = {k: "" for k in fieldnames}
            nr["address"] = f"0x{va:016x}"
            nr["size"] = str(flen)
            nr["name"] = f"umap_rehash_cstr5_{va:x}"
            nr["status"] = "matched"
            if "module" in nr:
                nr["module"] = "umap_rehash_cstr5.cpp"
            new_rows.append(nr)
            inserted.add(va)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)
    print(f"Applied {len(inserted)} exact umap_rehash_cstr5 rows (replaced {replaced_cnt} unmatched rows)")


if __name__ == "__main__":
    main()
