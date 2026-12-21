#!/usr/bin/env python3
"""Bulk sweeper for 202B TSGrowableArray<TSLink24-elem> destructors (sub_14026B270 family, ~95 copies).

Guarantees:
- ZERO overlap with any already-matched row.
- Every stamped function matches 202/202 (100.0%) bytes on MSVC 14.29.
- Repairs sloppy wip/todo boundaries cleanly without inflating or double-counting bytes.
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
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

TEMPLATE_HDR = """
namespace wow {
struct TSLink24 {
    TSLink24* next;
    TSLink24* prev;
    __forceinline TSLink24** prev_slot() {
        TSLink24* p = prev;
        if ((reinterpret_cast<unsigned long long>(p) & 1) == 0 && p) {
            int off = static_cast<int>(reinterpret_cast<unsigned long long>(this)) - *reinterpret_cast<int*>(reinterpret_cast<unsigned char*>(next) + 8);
            return reinterpret_cast<TSLink24**>(reinterpret_cast<unsigned char*>(p) + off);
        }
        return reinterpret_cast<TSLink24**>(reinterpret_cast<unsigned long long>(p) & ~1ULL);
    }
    __forceinline void unlink() {
        if (next) {
            *prev_slot() = next;
            next->prev = prev;
            next = nullptr;
            prev = nullptr;
        }
    }
};
struct TSLink24Elem { unsigned long long v0; TSLink24 link; };
struct TSLink24Arr { unsigned int count; unsigned int pad; TSLink24Elem* data; };
extern void tslink24_elem_dtor(TSLink24Elem* e);
extern void tslink24_free(void* p, const char* file, int line, int flags);
extern const char tslink24_file[];
}
"""


def make_fn_code(nm: str) -> str:
    return (
        f"void {nm}(TSLink24Arr* self) {{\n"
        f"    for (unsigned int i = 0; i < self->count; ++i) {{\n"
        f"        TSLink24Elem* e = &self->data[i];\n"
        f"        tslink24_elem_dtor(e);\n"
        f"        e->link.unlink();\n"
        f"    }}\n"
        f"    if (self->data) tslink24_free(self->data, tslink24_file, -2, 0);\n"
        f"}}"
    )


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "m.cpp"
        obj = Path(td) / "m.obj"
        cpp.write_text(TEMPLATE_HDR + "namespace wow {\n" + make_fn_code("tslink24_master") + "\n}\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = next((cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj) if "tslink24_master" in nm)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    existing_matched = {int(r["address"], 16) for r in rows if r["status"].strip().lower() == "matched"}

    pat = bytes.fromhex("4883ec2848896c243833ed4889742440")
    hits = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in existing_matched:
            continue
        tb = data[i : i + len(cb)]
        if len(tb) != len(cb):
            continue
        same, tot = match_mod.compare_bytes(cb, rels, tb)
        if same == tot:
            hits.append(va)

    hit_ranges = sorted([(va, va + len(cb)) for va in hits])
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
            for s, _ in ov:
                skipped_hits.add(s)
            kept_rows.append(row)
            continue
        segs = [(r_va, r_end)]
        for s, e in ov:
            new_segs = []
            for a, b in segs:
                if e <= a or s >= b:
                    new_segs.append((a, b))
                else:
                    if a < s:
                        new_segs.append((a, s))
                    if e < b:
                        new_segs.append((e, b))
            segs = new_segs
        for a, b in segs:
            nr = dict(row)
            nr["address"] = f"0x{a:016X}"
            if "rva" in fieldnames:
                nr["rva"] = f"0x{a - 0x140000000:08X}"
            nr["name"] = f"sub_{a:X}"
            nr["size"] = str(b - a)
            kept_rows.append(nr)

    final_hits = [va for va in hits if va not in skipped_hits]
    seen_addrs = {int(r["address"], 16) for r in kept_rows}
    final_hits = [va for va in final_hits if va not in seen_addrs]
    tot_bytes = len(final_hits) * len(cb)
    print(f"Found {len(final_hits)} exact {len(cb)}/{len(cb)} (100.0%) TSLink24 arr dtors ({tot_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_hits:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk tslink_arr202 sweep ({len(final_hits)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            TEMPLATE_HDR.strip(),
            "namespace wow {",
        ]
        for va in final_hits:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    str(len(cb)) if k == "size" else
                    "matched" if k == "status" else
                    "src/game/gx_api.cpp" if k == "unit" else
                    ""
                ) for k in fieldnames}
            )
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        kept_rows.sort(key=lambda r: int(r["address"], 16))
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(kept_rows)
        print(f"Stamped {len(final_hits)} exact matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
