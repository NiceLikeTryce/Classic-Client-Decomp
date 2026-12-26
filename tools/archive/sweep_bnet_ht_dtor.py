#!/usr/bin/env python3
"""Bulk sweeper for 43x 415B double-hash-table destructor functions
(sub_141937390 family = 17,845 bytes!).
Writes verified 100.0% matches cleanly to src/game/bnet_ht_dtor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "bnet_ht_dtor.cpp"

HDR = r"""// Auto-matched 415B double-hash-table destructors (Battle.net listener maps)
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_node_file[];
extern const char k_inner_buckets_file[];
extern const char k_inner_file[];
extern const char k_outer_buckets_file[];

struct HtCbVtbl {
    void (*destroy)(void* self, int flag);
};
struct HtTaggedCb {
    union {
        unsigned char bytes[8];
        unsigned long long raw;
    };
    ~HtTaggedCb() {
        void* obj = (bytes[0] & 1) ? reinterpret_cast<void*>(raw & ~1ull) : static_cast<void*>(this);
        if (obj) {
            (*reinterpret_cast<HtCbVtbl**>(obj))->destroy(obj, 0);
            if (bytes[0] & 1) {
                s_free(reinterpret_cast<void*>(raw & ~1ull), nullptr, -6, 0);
            }
            raw = 1;
        }
    }
};
struct HtNode {
    HtNode* next;
    void* key;
    HtTaggedCb cb;
};
struct HtMap {
    unsigned long long cap;
    HtNode** buckets;
    ~HtMap() {
        if (!buckets) return;
        for (unsigned long long j = 0; j < cap; ++j) {
            HtNode* n = buckets[j];
            while (n) {
                HtNode* next_n = n->next;
                n->cb.~HtTaggedCb();
                s_free(n, k_node_file, -6, 0);
                n = next_n;
            }
        }
        s_free(buckets, k_inner_buckets_file, -6, 0);
        buckets = nullptr;
    }
};
struct HtInner {
    HtInner* next;
    void* key;
    HtMap map;
};
"""


def make_fn(nm: str) -> str:
    return f"""
struct HtOuter_{nm} {{
    unsigned long long cap;
    HtInner** buckets;
}};
void {nm}(HtOuter_{nm}* self) {{
    if (!self->buckets) return;
    for (unsigned long long i = 0; i < self->cap; ++i) {{
        HtInner* cur = self->buckets[i];
        while (cur) {{
            HtInner* next_in = cur->next;
            cur->map.~HtMap();
            s_free(cur, k_inner_file, -6, 0);
            cur = next_in;
        }}
    }}
    s_free(self->buckets, k_outer_buckets_file, -6, 0);
    self->buckets = nullptr;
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

    ref_va = 0x141937390
    pat = data[ref_va - base : ref_va - base + 0x19]
    tail = data[ref_va - base + 409 : ref_va - base + 415]
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if i + 415 > len(data) or data[i + 409 : i + 415] != tail:
            continue
        if ov_matched(va, 415):
            continue
        cands.append((va, 415))

    print(f"Found {len(cands)} candidate 415B bnet_ht_dtor functions ({len(cands)*415:,}B)")
    if not cands:
        return 0

    src = HDR + "\n" + make_fn("ht_dtor_ref") + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ht.cpp"
        obj = Path(td) / "ht.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = match_mod.extract_coff_functions(obj)
        nm, cb, rels = next(x for x in funcs if "ht_dtor_ref" in x[0])

    exact = []
    for va, sz in cands:
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz))
        else:
            print(f"  MISS 0x{va:X}: len {len(cb)}/{sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    # Write src/game/bnet_ht_dtor.cpp
    parts = [HDR]
    for va, sz in exact:
        parts.append(make_fn(f"sub_{va:X}"))
    parts.append("\n} // namespace wow\n")
    OUT_PATH.write_text("".join(parts), encoding="utf-8")

    # Update config/functions.csv (remove overlapping unmatched rows, update existing or append)
    unit_rel = "src/game/bnet_ht_dtor.cpp"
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
        # Drop any non-matched row overlapping an exact match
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
