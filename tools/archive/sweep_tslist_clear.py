#!/usr/bin/env python3
"""Bulk sweeper for 14x 143B TSList<T>::Clear() functions (2,002 bytes!).
Writes verified 100.0% matches cleanly to src/game/tslist_clear.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "tslist_clear.cpp"

HDR = r"""// Auto-matched 143B TSList<T>::Clear() functions
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_tslist_file[];
struct TSLink {
    TSLink* next;
    unsigned long long prev_raw;
};
struct TSList {
    TSLink* head();
    void unlink(TSLink* node) {
        TSLink* next = node->next;
        if (next) {
            unsigned long long prev_raw = node->prev_raw;
            TSLink* dst;
            if ((prev_raw & 1) == 0 && prev_raw != 0) {
                int diff = static_cast<int>(reinterpret_cast<unsigned long long>(node)) - static_cast<int>(next->prev_raw);
                dst = reinterpret_cast<TSLink*>(prev_raw + diff);
            } else {
                dst = reinterpret_cast<TSLink*>(prev_raw & ~1ull);
            }
            dst->next = next;
            node->next->prev_raw = node->prev_raw;
            node->next = nullptr;
            node->prev_raw = 0;
        }
    }
};
"""


def make_fn(nm: str) -> str:
    return f"""
void {nm}(TSList* self) {{
    while (TSLink* node = self->head()) {{
        self->unlink(node);
        s_free(node, k_tslist_file, -2, 0);
    }}
}}
"""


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

    pat = bytes.fromhex("40534883ec20488bd9e8")
    tail = bytes.fromhex("4883c4205bc3")
    needle = bytes.fromhex("458d41fe")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail, i, i + 200)
        if e < 0:
            continue
        sz = e + 6 - i
        if sz == 143 and needle in data[i : i + sz] and not ov_matched(base + i, sz):
            cands.append((base + i, sz))

    print(f"Found {len(cands)} candidate 143B TSList::Clear() functions ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    src = HDR + make_fn("ref_tslist_clear") + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "tl.cpp"
        obj = Path(td) / "tl.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        nm, cb, rels = next(x for x in match_mod.extract_coff_functions(obj) if "ref_tslist_clear" in x[0])

    print(f"Compiled ref_tslist_clear: {len(cb)} bytes")
    exact = []
    for va, sz in cands:
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz))
        elif len(exact) == 0:
            print(f"  SAMPLE 0x{va:X}: len {len(cb)}/{sz} match {mb}/{sz} ({100.0*mb/sz:.2f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR] + [make_fn(f"sub_{va:X}") for va, _ in exact] + ["\n} // namespace wow\n"]
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/tslist_clear.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz in exact}
    existing_vas = set()
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if va in exact_map:
            r["size"] = str(exact_map[va])
            r["name"] = f"sub_{va:X}"
            r["status"] = "matched"
            r["unit"] = unit_rel
            existing_vas.add(va)
            new_rows.append(r)
            continue
        drop = False
        if r["status"].strip().lower() != "matched":
            for eva, esz in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz in exact:
        if va not in existing_vas:
            row = {k: "" for k in fieldnames}
            row["address"] = f"0x{va:016X}"
            row["rva"] = f"0x{va - 0x140000000:08X}"
            row["size"] = str(sz)
            row["name"] = f"sub_{va:X}"
            row["status"] = "matched"
            row["unit"] = unit_rel
            new_rows.append(row)

    new_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(new_rows)

    print(f"Wrote {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
