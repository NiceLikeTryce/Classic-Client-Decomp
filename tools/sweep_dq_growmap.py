#!/usr/bin/env python3
"""Bulk sweeper for deque map-grow functions (318B family: sub_140466E50!).
Tests multiple block shifts (1, 2, 4, 8, 16, 32, 64) and writes verified 100.0%
matches cleanly to src/game/dq_growmap.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "dq_growmap.cpp"

HDR = r"""
extern "C" void* memmove(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
namespace wow {
extern const char g_dq_file[];
extern void* s_mem_alloc_d(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_d(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_g(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct DqMap {
    void** map;
    unsigned long long map_size;
    unsigned long long myoff;
};
"""

SHIFTS = [1, 2, 4, 8, 16, 32, 64]


def make_fn(nm: str, blk: int) -> str:
    return (
        f"void {nm}(DqMap* self) {{\n"
        f"    unsigned long long old_sz = self->map_size;\n"
        f"    unsigned long long new_sz;\n"
        f"    if (old_sz != 0) {{\n"
        f"        new_sz = old_sz;\n"
        f"        while (new_sz < old_sz + 1) new_sz <<= 1;\n"
        f"    }} else {{\n"
        f"        new_sz = 8;\n"
        f"    }}\n"
        f"    unsigned int h = fnv1a_g(g_dq_file);\n"
        f"    void** new_map = static_cast<void**>(s_mem_alloc_d(new_sz * 8, 11, g_dq_file, h, -6, 0));\n"
        f"    unsigned long long off = (self->myoff / {blk}) & (self->map_size - 1);\n"
        f"    memmove(new_map, self->map + off, (self->map_size - off) * 8);\n"
        f"    memmove(new_map + (self->map_size - off), self->map, off * 8);\n"
        f"    memset(new_map + self->map_size, 0, (new_sz - self->map_size) * 8);\n"
        f"    s_mem_free_d(self->map, g_dq_file, -6, 0);\n"
        f"    self->myoff %= {blk};\n"
        f"    self->map = new_map;\n"
        f"    self->map_size = new_sz;\n"
        f"}}\n"
    )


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

    templates = []
    src_lines = [HDR]
    for blk in SHIFTS:
        src_lines.append(make_fn(f"dq_t_{blk}", blk))
    src_lines.append("} // namespace wow\n")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "dq.cpp"
        obj = Path(td) / "dq.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"dq_t_(\d+)", nm)
            if m:
                templates.append((int(m.group(1)), cb, rels))

    print("Compiled templates: " + ", ".join(f"blk{b}={len(cb)}B" for b, cb, _ in templates))

    pat = bytes.fromhex("48895c2408488974241048897c24184c8974242041574883ec30")
    exact = []
    misses = 0
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        en = data.find(bytes.fromhex("4883c430415fc3"), i, i + 450)
        if en < 0:
            continue
        sz = en + 7 - i
        if ov_matched(va, sz):
            continue
        orig = data[i : i + sz]
        hit = None
        top = (0, 0, 0)
        for blk, cb, rels in templates:
            if len(cb) == sz:
                mb, _ = match_mod.compare_bytes(cb, rels, orig)
                if mb == sz:
                    hit = (va, sz, blk)
                    break
                if mb > top[0]:
                    top = (mb, blk, len(cb))
        if hit:
            exact.append(hit)
        else:
            misses += 1
            if misses <= 6:
                print(f"  MISS 0x{va:X} (sz={sz}): best blk{top[1]} {top[0]}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _ in exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    skipped = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        if idx < len(hit_ranges) and hit_ranges[idx][0] < r_end:
            ov.append(hit_ranges[idx])
        if not ov:
            kept_rows.append(row)
        elif row["status"].strip().lower() == "matched":
            for s, _ in ov:
                skipped.add(s)
            kept_rows.append(row)

    exact = [x for x in exact if x[0] not in skipped]
    exact.sort()
    unit_rel = "src/game/dq_growmap.cpp"
    for va, sz, _ in exact:
        kept_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": unit_rel,
            "unwind_rva": "",
        })
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR]
    for va, sz, blk in exact:
        lines.append(f"// match: 0x{va:X} ({sz} bytes, DequeMap::Grow blk={blk})\n")
        lines.append(make_fn(f"sub_{va:X}", blk))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
