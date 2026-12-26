#!/usr/bin/env python3
"""Bulk sweeper for Blizz::HashTable::Reserve<WowGuid> (559B each!).
Discovered from 0x1406EC400 (559/559 100.0% exact on try #1!).
Appends verified 100.0% matches cleanly to src/game/rh_reserve.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "rh_reserve.cpp"

TMPL_SRC = r"""
namespace wow {
extern const char g_rh_file[];
extern void* s_mem_alloc_r(unsigned long long bytes, unsigned int align, const char* file, unsigned int hash, int line, unsigned int flags);
extern void s_mem_free_r(void* p, const char* file, int line, unsigned int flags);
static __forceinline unsigned int fnv1a_g(const char* s) {
    unsigned int h = 0x811c9dc5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s);
    unsigned int c;
    while ((c = *p++) != 0) { h = (c ^ h) * 0x1000193u; }
    return h;
}
struct WowGuid {
    unsigned long long lo;
    unsigned long long hi;
    void check_valid();
};
struct RhGuidNode {
    RhGuidNode* next;
    WowGuid key;
};
struct RhGuidTbl {
    unsigned long long bucket_count;
    RhGuidNode** buckets;
    unsigned long long count;
    float load_factor;
};
static __forceinline unsigned long long hash_guid(WowGuid& g) {
    g.check_valid();
    return g.hi * 0xa2aa033bULL + g.lo * 0xd6d018f5ULL;
}
void rh_guid_tmpl(RhGuidTbl* self, unsigned long long requested) {
    float lf = self->load_factor;
    float fc = static_cast<float>(self->count);
    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);
    if (fc > static_cast<float>(min_b) * lf) ++min_b;
    if (min_b < requested) min_b = requested;
    unsigned long long nb = 8;
    while (nb < min_b) nb <<= 1;
    if (nb != self->bucket_count || !self->buckets) {
        unsigned int h = fnv1a_g(g_rh_file);
        RhGuidNode** new_buckets = static_cast<RhGuidNode**>(s_mem_alloc_r(nb * sizeof(RhGuidNode*), 11, g_rh_file, h, -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;
        if (self->buckets) {
            for (unsigned long long i = 0; i < self->bucket_count; ++i) {
                RhGuidNode* n = self->buckets[i];
                while (n) {
                    unsigned long long idx = hash_guid(n->key) & (nb - 1);
                    RhGuidNode* next = n->next;
                    n->next = new_buckets[idx];
                    new_buckets[idx] = n;
                    n = next;
                }
            }
        }
        s_mem_free_r(self->buckets, g_rh_file, -6, 0);
        self->buckets = new_buckets;
        self->bucket_count = nb;
    }
}
}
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

    cb = b""
    rels = []
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rhg.cpp"
        obj = Path(td) / "rhg.obj"
        cpp.write_text(TMPL_SRC, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, b, r in match_mod.extract_coff_functions(obj):
            if "rh_guid_tmpl" in nm:
                cb, rels = b, r
                break

    print(f"Compiled template: {len(cb)}B ({len(rels)} relocs)")
    if len(cb) != 559:
        raise RuntimeError(f"Expected 559B, got {len(cb)}B")

    pat = bytes.fromhex("48894c24085641564883ec48f30f105918")
    exact = []
    already = 0
    miss = 0
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 559 > len(data) or data[i + 558] != 0xC3:
            continue
        va = base + i
        if ov_matched(va, 559):
            already += 1
            continue
        mb, _ = match_mod.compare_bytes(cb, rels, data[i : i + 559])
        if mb == 559:
            exact.append((va, 559))
        else:
            miss += 1
            if miss <= 5:
                print(f"  MISS 0x{va:X}: {mb}/559 ({100.0*mb/559:.1f}%)")

    print(f"Already matched: {already}, Misses: {miss}")
    print(f"NEW 100.0% EXACT matches: {len(exact)} ({len(exact) * 559:,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz in exact])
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
    unit_rel = "src/game/rh_reserve.cpp"
    for va, sz in exact:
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

    existing = OUT_PATH.read_text(encoding="utf-8")
    end_marker = "} // namespace wow"
    if end_marker in existing:
        existing = existing[: existing.rfind(end_marker)]
    lines = [
        existing,
        "struct WowGuid { unsigned long long lo; unsigned long long hi; void check_valid(); };",
        "struct RhGuidNode { RhGuidNode* next; WowGuid key; };",
        "struct RhGuidTbl { unsigned long long bucket_count; RhGuidNode** buckets; unsigned long long count; float load_factor; };",
        "static __forceinline unsigned long long hash_guid(WowGuid& g) { g.check_valid(); return g.hi * 0xa2aa033bULL + g.lo * 0xd6d018f5ULL; }",
    ]
    for va, sz in exact:
        lines.append(
            f"// match: 0x{va:X} ({sz} bytes, RhHashTable::Reserve<WowGuid>)\n"
            f"void sub_{va:X}(RhGuidTbl* self, unsigned long long requested) {{\n"
            f"    float lf = self->load_factor;\n"
            f"    float fc = static_cast<float>(self->count);\n"
            f"    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);\n"
            f"    if (fc > static_cast<float>(min_b) * lf) ++min_b;\n"
            f"    if (min_b < requested) min_b = requested;\n"
            f"    unsigned long long nb = 8;\n"
            f"    while (nb < min_b) nb <<= 1;\n"
            f"    if (nb != self->bucket_count || !self->buckets) {{\n"
            f"        unsigned int h = fnv1a_g(g_rh_file);\n"
            f"        RhGuidNode** new_buckets = static_cast<RhGuidNode**>(s_mem_alloc_r(nb * sizeof(RhGuidNode*), 11, g_rh_file, h, -6, 0));\n"
            f"        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;\n"
            f"        if (self->buckets) {{\n"
            f"            for (unsigned long long i = 0; i < self->bucket_count; ++i) {{\n"
            f"                RhGuidNode* n = self->buckets[i];\n"
            f"                while (n) {{\n"
            f"                    unsigned long long idx = hash_guid(n->key) & (nb - 1);\n"
            f"                    RhGuidNode* next = n->next;\n"
            f"                    n->next = new_buckets[idx];\n"
            f"                    new_buckets[idx] = n;\n"
            f"                    n = next;\n"
            f"                }}\n"
            f"            }}\n"
            f"        }}\n"
            f"        s_mem_free_r(self->buckets, g_rh_file, -6, 0);\n"
            f"        self->buckets = new_buckets;\n"
            f"        self->bucket_count = nb;\n"
            f"    }}\n"
            f"}}\n"
        )
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
