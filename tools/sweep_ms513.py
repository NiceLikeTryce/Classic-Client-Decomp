#!/usr/bin/env python3
"""MEGA bulk sweeper for 513-byte MSVC magic-static initialization functions
(sub_1413ACA40 family, 75+ exact copies = ~38,475 bytes = +0.10%!).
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
extern const char g_ms_str[];
extern void* ms513_get_ctx();
extern unsigned long long ms513_get_name(void* ctx);
extern unsigned long long ms513_get_handler(void* out_arg);
}
"""

BODY = """    static MsObj513 s;
    MsObj513 tmp;
    tmp.b0 = 1;
    tmp.elems[0].b0 = 1;
    tmp.elems[0].q28 = reinterpret_cast<unsigned long long>(g_ms_str);
    tmp.elems[0].q10 = ms513_get_name(ms513_get_ctx());
    tmp.elems[0].q18 = 0;
    tmp.elems[1].b0 = 1;
    tmp.elems[1].d20 = 1;
    unsigned long long tmp_out;
    tmp.elems[1].q10 = ms513_get_handler(&tmp_out);
    tmp.elems[1].q18 = 0;
    s = tmp;
    return &s;"""


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ms513.cpp"
        obj = Path(td) / "ms513.obj"
        cpp.write_text(
            HDR + "\nnamespace wow {\nMsObj513* ms513_tmpl() {\n" + BODY + "\n}\n}\n",
            encoding="utf-8",
        )
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = [x[1:] for x in match_mod.extract_coff_functions(obj) if "ms513_tmpl" in x[0]][0]
    sz = len(cb)
    assert sz == 513, f"Expected 513B, got {sz}B"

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

    pat = bytes.fromhex("48895c2410574881ecf001000065488b04255800")
    cands = []
    exact = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if i + sz > len(data) or ov_matched(va, sz):
            continue
        cands.append(va)
        mb, _ = match_mod.compare_bytes(cb, rels, data[i : i + sz])
        if mb == sz:
            exact.append(va)

    print(f"Found {len(cands)} candidate 513B magic-statics")
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({len(exact) * sz:,} bytes!!)")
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

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = [
        "\n// --- sweep_ms513 exact matches ---",
        "namespace wow {",
        "struct __declspec(align(8)) MsSub513 {",
        "    unsigned char b0; unsigned long long q8; unsigned long long q10; unsigned long long q18;",
        "    MsSub513() : b0(0), q8(0), q10(0), q18(0) {}",
        "};",
        "struct MsObj513 {",
        "    unsigned char b0; unsigned int d4; MsSub513 s0; MsSub513 s1; MsElem elems[8];",
        "    MsObj513() : b0(0) {}",
        "};",
        "extern void* ms513_get_ctx();",
        "extern unsigned long long ms513_get_name(void* ctx);",
        "extern unsigned long long ms513_get_handler(void* out_arg);",
    ]
    for va in applied:
        add_lines.append(f"MsObj513* sub_{va:X}() {{\n{BODY}\n}}")
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({len(applied) * sz:,} bytes!!) to src/game/ms_init.cpp")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
