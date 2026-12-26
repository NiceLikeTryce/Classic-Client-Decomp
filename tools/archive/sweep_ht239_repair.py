#!/usr/bin/env python3
"""Repair broken mid-function wip/todo boundaries for the remaining 355 exact 239B ht239 destructors.

Guarantees:
- ZERO overlap with any already-matched row.
- Every stamped function matches 239/239 (100.0%) bytes on MSVC 14.29.
- Preserves exact byte coverage:
    * strictly contained wip/todo fragments inside [va, va+239) are removed
    * prev wip/todo rows bleeding into [va, va+239) are trimmed to end at va
    * tail wip/todo rows starting inside [va, va+239) and ending > va+239 are shifted to start at va+239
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
struct HT239VObj { void (**vfn)(HT239VObj*, unsigned char); };
struct HT239Tag {
    unsigned long long v;
    __forceinline bool is_heap() const { return (v & 1) != 0; }
    __forceinline HT239VObj* get() {
        return is_heap()
            ? reinterpret_cast<HT239VObj*>(v & ~1ULL)
            : reinterpret_cast<HT239VObj*>(&v);
    }
};
struct HT239Node { HT239Node* next; unsigned long long key; HT239Tag t; };
struct HT239Table { unsigned long long cap; HT239Node** buckets; };
extern void ht239_free(void* p, const char* file, int line, int flags);
extern void ht239_free_node(HT239Node* n);
extern const char ht239_file[];
}
"""


def make_fn_code(nm: str) -> str:
    return (
        f"void {nm}(HT239Table* self) {{\n"
        f"    if (!self->buckets) return;\n"
        f"    for (unsigned long long i = 0; i < self->cap; ++i) {{\n"
        f"        HT239Node* n = self->buckets[i];\n"
        f"        while (n) {{\n"
        f"            HT239Node* nxt = n->next;\n"
        f"            HT239VObj* o = n->t.get();\n"
        f"            if (o) {{\n"
        f"                o->vfn[0](o, 0);\n"
        f"                if (n->t.is_heap()) ht239_free(reinterpret_cast<void*>(n->t.v & ~1ULL), nullptr, -6, 0);\n"
        f"                n->t.v = 1;\n"
        f"            }}\n"
        f"            ht239_free_node(n);\n"
        f"            n = nxt;\n"
        f"        }}\n"
        f"    }}\n"
        f"    ht239_free(self->buckets, ht239_file, -6, 0);\n"
        f"    self->buckets = nullptr;\n"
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
        cpp.write_text(TEMPLATE_HDR + "namespace wow {\n" + make_fn_code("ht239_master") + "\n}\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = next((cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj) if "ht239_master" in nm)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    existing_addrs = {int(r["address"], 16) for r in rows}

    pat = bytes.fromhex("41564883ec204c8bf1488b49084885c9")
    hits = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in existing_addrs:
            continue
        tb = data[i : i + len(cb)]
        if len(tb) != len(cb):
            continue
        same, tot = match_mod.compare_bytes(cb, rels, tb)
        if same == tot:
            hits.append(va)

    # Check zero overlap with matched rows and compute repaired row list
    hit_ranges = sorted([(va, va + 239) for va in hits])
    hit_starts = [s for s, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    removed_frags = 0
    trimmed_prev = 0
    shifted_tail = 0
    split_span = 0

    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        # Find any hit overlapping [r_va, r_end)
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

        # Carve out all overlapping hit intervals [s, e) from [r_va, r_end)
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

        if not segs:
            removed_frags += 1
        elif len(segs) == 1:
            a, b = segs[0]
            if a == r_va and b < r_end:
                trimmed_prev += 1
            elif a > r_va and b == r_end:
                shifted_tail += 1
            row["address"] = f"0x{a:016X}"
            if "rva" in fieldnames:
                row["rva"] = f"0x{a - 0x140000000:08X}"
            row["name"] = f"sub_{a:X}"
            row["size"] = str(b - a)
            kept_rows.append(row)
        else:
            split_span += 1
            for a, b in segs:
                nr = dict(row)
                nr["address"] = f"0x{a:016X}"
                if "rva" in fieldnames:
                    nr["rva"] = f"0x{a - 0x140000000:08X}"
                nr["name"] = f"sub_{a:X}"
                nr["size"] = str(b - a)
                kept_rows.append(nr)

    final_hits = [va for va in hits if va not in skipped_hits]
    # Guard against duplicate names inside gx_api.cpp or CSV
    seen_addrs = {int(r["address"], 16) for r in kept_rows}
    final_hits = [va for va in final_hits if va not in seen_addrs]
    tot_bytes = len(final_hits) * 239
    print(
        f"Ready to stamp {len(final_hits)} exact 239/239 matches ({tot_bytes:,} bytes)! "
        f"(skipped_matched_ov={len(skipped_hits)}, removed_frags={removed_frags}, "
        f"trimmed_prev={trimmed_prev}, shifted_tail={shifted_tail}, split_span={split_span})"
    )

    if apply_changes and final_hits:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk ht239_repair sweep ({len(final_hits)} functions, {tot_bytes:,} bytes, 100.0%) ---",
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
                    "239" if k == "size" else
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
