#!/usr/bin/env python3
"""MEGA bulk sweeper for 465-byte & 433-byte MSVC magic-static init functions!
  - 465B (0x1413AE700 family): 13+ copies x 465B = ~6,045B (100.0% exact!)
  - 433B (0x14143AD60 family): 32+ copies x 433B = ~13,856B!
Appends exact 100.0% matches cleanly to src/game/ms_init.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "ms_init.cpp"

HDR = r"""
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
struct __declspec(align(8)) MsSub513 {
    unsigned char b0;
    unsigned long long q8;
    unsigned long long q10;
    unsigned long long q18;
    MsSub513() : b0(0), q8(0), q10(0), q18(0) {}
};
struct MsObj513 {
    unsigned char b0;
    unsigned int d4;
    MsSub513 s0;
    MsSub513 s1;
    MsElem elems[8];
    MsObj513() : b0(0) {}
};
struct MsObj433 {
    unsigned char b0;
    unsigned int d4;
    MsSub513 s0;
    MsSub513 s1;
    MsElem elems[8];
    MsObj433() : b0(0), d4(0) {}
};
extern const char g_ms_str[];
extern unsigned long long g_ms_arg;
extern void* ms513_get_ctx();
extern unsigned long long ms513_get_name(void* ctx);
extern unsigned long long ms513_get_handler(void* out_arg);
}
"""

BODY_465 = """    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    s = tmp;
    return &s;"""

BODY_433 = """    static MsObj433 s;
    MsObj433 tmp;
    s = tmp;
    s.s0.q10 = ms513_get_handler(&g_ms_arg);
    s.s0.q18 = 0;
    s.b0 = 1;
    return &s;"""


def sweep_family(name, body, ret_type, data, base, vcvars, ov_matched):
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / f"{name}.cpp"
        obj = Path(td) / f"{name}.obj"
        cpp.write_text(
            HDR + f"\nnamespace wow {{\n{ret_type}* {name}_tmpl() {{\n" + body + "\n}\n}\n",
            encoding="utf-8",
        )
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = [x[1:] for x in match_mod.extract_coff_functions(obj) if f"{name}_tmpl" in x[0]][0]
    sz = len(cb)
    # Build scan prefix (first 10 bytes)
    prefix = cb[:10]
    exact = []
    seen = set()
    pos = 0
    while True:
        i = data.find(prefix, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen or i + sz > len(data):
            continue
        seen.add(va)
        if ov_matched(va, sz):
            continue
        mb, _ = match_mod.compare_bytes(cb, rels, data[i : i + sz])
        if mb == sz:
            exact.append((va, sz))
    print(f"[{name}] tmpl={sz}B -> {len(exact)} EXACT 100.0% unmatched matches ({len(exact)*sz:,} bytes!!)")
    return exact


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    matched_intervals = sorted(
        [(int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"].strip().lower() == "matched"]
    )
    m_starts = [s for s, _ in matched_intervals]

    def ov_matched(va: int, sz: int) -> bool:
        idx = bisect.bisect_left(m_starts, va)
        if idx > 0 and matched_intervals[idx - 1][1] > va:
            return True
        if idx < len(matched_intervals) and matched_intervals[idx][0] < va + sz:
            return True
        return False

    ex_465 = sweep_family("ms465", BODY_465, "MsObj513", data, base, vcvars, ov_matched)
    ex_433 = sweep_family("ms433", BODY_433, "MsObj433", data, base, vcvars, ov_matched)

    all_exact = [(va, sz, "465") for va, sz in ex_465] + [(va, sz, "433") for va, sz in ex_433]
    print(f"TOTAL: {len(all_exact)} EXACT matches ({sum(x[1] for x in all_exact):,} bytes!!)")
    if not apply_changes or not all_exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in all_exact])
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

    applied = [x for x in all_exact if x[0] not in skipped_hits]
    for va, sz, _ in applied:
        kept_rows.append(
            {
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/ms_init.cpp",
            }
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    new_lines = ["\nnamespace wow {"]
    for va, _, kind in applied:
        if kind == "465":
            new_lines.append(f"MsObj513* sub_{va:X}() {{\n{BODY_465}\n}}")
        else:
            new_lines.append(f"MsObj433* sub_{va:X}() {{\n{BODY_433}\n}}")
    new_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(new_lines), encoding="utf-8")
    print(f"APPENDED {len(applied)} exact magic-statics ({sum(x[1] for x in applied):,} bytes) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
