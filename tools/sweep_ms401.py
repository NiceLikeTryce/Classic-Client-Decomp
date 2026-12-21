#!/usr/bin/env python3
"""Bulk sweeper for 401-byte MSVC magic-static struct reset functions
(sub_1413ABC50 family, 222+ exact identical copies = ~89,000+ bytes!).
"""
from __future__ import annotations

import bisect
import csv
import re
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "ms_init.cpp"

HDR = r"""// Auto-generated exact 100.0% matches for 401B magic-static reset functions (sub_1413ABC50 family)
namespace wow {
struct MsElem {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    unsigned int d20;
    unsigned long long q28;
    MsElem() : b0(0), q8(0), q10(0), q18(0), d20(0), q28(0) {}
};
struct MsSub2 {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    MsSub2() : b0(0), q8(0), q10(0), q18(0) {}
};
struct MsObjC {
    unsigned char b0;
    unsigned int d4;
    MsSub2 s0;
    MsSub2 s1;
    MsElem elems[8];
    MsObjC() : b0(0), d4(0) {}
};
}
"""


def make_fn_code(nm: str) -> str:
    return f"MsObjC* {nm}() {{ static MsObjC s; s = MsObjC{{}}; return &s; }}"


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    # Compile template once
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ms.cpp"
        obj = Path(td) / "ms.obj"
        cpp.write_text(HDR + "\nnamespace wow {\n" + make_fn_code("ms_tmpl") + "\n}\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = [x[1:] for x in match_mod.extract_coff_functions(obj) if "ms_tmpl" in x[0]][0]

    sz = len(cb)
    print(f"Template size: {sz} bytes, {len(rels)} reloc bytes")

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, length: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + length:
            return True
        return False

    pat = bytes.fromhex("48895c2408574881ecf001000065488b04255800")
    pos = 0
    exact = []
    seen = set()
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in seen or i + sz > len(data):
            continue
        if ov_matched(va, sz):
            continue
        tb = data[i : i + sz]
        if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
            seen.add(va)
            exact.append(va)

    tot_bytes = len(exact) * sz
    print(f"100.0% EXACT matches: {len(exact)} ({tot_bytes:,} bytes!)")

    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va in exact])
    hit_starts = [s for s, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        j = idx
        while j < len(hit_ranges) and hit_ranges[j][0] < r_end:
            ov.append(hit_ranges[j])
            j += 1
        if not ov:
            kept_rows.append(row)
            continue
        if row["status"].strip().lower() == "matched":
            for hs, _he in ov:
                skipped_hits.add(hs)
            kept_rows.append(row)
            continue
        cur = r_va
        for hs, he in ov:
            if hs > cur:
                r2 = dict(row)
                r2["address"] = f"0x{cur:016X}"
                r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur)
                r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"
            r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur)
            r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [va for va in exact if va not in skipped_hits]
    for va in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/ms_init.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR.strip(), "\nnamespace wow {"]
    for va in applied:
        lines.append(make_fn_code(f"sub_{va:X}"))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({len(applied) * sz:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
