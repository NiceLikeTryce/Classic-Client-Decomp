#!/usr/bin/env python3
"""Bulk sweeper for Blizz::HashTable::Reserve(size_t) (~543-559B each!).
Discovered from 0x140385070 (543/543 100.0% exact).
Writes verified 100.0% matches cleanly to src/game/rh_reserve.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "rh_reserve.cpp"

HDR = r"""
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
static __forceinline unsigned long long fmix64_rh(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}
"""

KEY_TYPES = [
    ("u64", "unsigned long long"),
    ("i64", "long long"),
    ("u32", "unsigned int"),
    ("i32", "int"),
    ("u16", "unsigned short"),
    ("i16", "short"),
    ("u8", "unsigned char"),
    ("i8", "signed char"),
]


def make_variant(tag: str, ktype: str) -> str:
    return (
        f"struct RhResNode_{tag} {{ RhResNode_{tag}* next; {ktype} key; }};\n"
        f"struct RhResTbl_{tag} {{ unsigned long long bucket_count; RhResNode_{tag}** buckets; unsigned long long count; float load_factor; }};\n"
        f"void rh_res_{tag}(RhResTbl_{tag}* self, unsigned long long requested) {{\n"
        f"    float lf = self->load_factor;\n"
        f"    float fc = static_cast<float>(self->count);\n"
        f"    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);\n"
        f"    if (fc > static_cast<float>(min_b) * lf) ++min_b;\n"
        f"    if (min_b < requested) min_b = requested;\n"
        f"    unsigned long long nb = 8;\n"
        f"    while (nb < min_b) nb <<= 1;\n"
        f"    if (nb != self->bucket_count || !self->buckets) {{\n"
        f"        unsigned int h = fnv1a_g(g_rh_file);\n"
        f"        RhResNode_{tag}** new_buckets = static_cast<RhResNode_{tag}**>(s_mem_alloc_r(nb * sizeof(RhResNode_{tag}*), 11, g_rh_file, h, -6, 0));\n"
        f"        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;\n"
        f"        if (self->buckets) {{\n"
        f"            for (unsigned long long i = 0; i < self->bucket_count; ++i) {{\n"
        f"                RhResNode_{tag}* n = self->buckets[i];\n"
        f"                while (n) {{\n"
        f"                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);\n"
        f"                    RhResNode_{tag}* next = n->next;\n"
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

    # Compile templates once
    templates = []
    src_lines = [HDR]
    for tag, kt in KEY_TYPES:
        src_lines.append(make_variant(tag, kt))
    src_lines.append("} // namespace wow\n")
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rhr.cpp"
        obj = Path(td) / "rhr.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"rh_res_([a-z0-9]+)", nm)
            if m:
                templates.append((m.group(1), cb, rels))

    print(f"Compiled {len(templates)} templates: " + ", ".join(f"{t}={len(cb)}B" for t, cb, _ in templates))

    # Find all unmatched candidates
    pats = [
        bytes.fromhex("48895c2420574883ec30f30f105918"),
        bytes.fromhex("48895c2420564883ec30f30f105918"),
    ]
    cands = []
    seen = set()
    for pat in pats:
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if va in seen:
                continue
            j = i
            while j < len(data) and data[j] != 0xCC:
                j += 1
            sz = j - i
            if 480 <= sz <= 620 and not ov_matched(va, sz):
                seen.add(va)
                cands.append((va, sz))

    print(f"Found {len(cands)} unmatched candidates")

    exact = []
    best_miss = {}
    for va, sz in cands:
        orig = data[va - base : va - base + sz]
        hit = None
        top = (0, "", 0)
        for tag, cb, rels in templates:
            if len(cb) == sz:
                mb, _ = match_mod.compare_bytes(cb, rels, orig)
                if mb == sz:
                    hit = (va, sz, tag)
                    break
                if mb > top[0]:
                    top = (mb, tag, len(cb))
            else:
                mb, _ = match_mod.compare_bytes(cb, rels, orig[: len(cb)])
                if mb > top[0]:
                    top = (mb, tag, len(cb))
        if hit:
            exact.append(hit)
        else:
            best_miss[sz] = best_miss.get(sz, (va, top))

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    for sz, (va, top) in sorted(best_miss.items())[:8]:
        print(f"  MISS sz={sz} ex=0x{va:X}: best {top[1]} len={top[2]} match={top[0]}/{sz} ({100.0*top[0]/sz:.1f}%)")

    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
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
            for s, e in ov:
                skipped.add(s)
            kept_rows.append(row)

    exact = [x for x in exact if x[0] not in skipped]
    exact.sort()
    unit_rel = "src/game/rh_reserve.cpp"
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

    kt_map = dict(KEY_TYPES)
    lines = [HDR]
    used_tags = sorted({tag for _, _, tag in exact})
    for tag in used_tags:
        kt = kt_map[tag]
        lines.append(f"struct RhResNode_{tag} {{ RhResNode_{tag}* next; {kt} key; }};")
        lines.append(f"struct RhResTbl_{tag} {{ unsigned long long bucket_count; RhResNode_{tag}** buckets; unsigned long long count; float load_factor; }};")
    for va, sz, tag in exact:
        lines.append(
            f"// match: 0x{va:X} ({sz} bytes, RhHashTable::Reserve<{tag}>)\n"
            f"void sub_{va:X}(RhResTbl_{tag}* self, unsigned long long requested) {{\n"
            f"    float lf = self->load_factor;\n"
            f"    float fc = static_cast<float>(self->count);\n"
            f"    unsigned long long min_b = static_cast<unsigned long long>(fc / lf);\n"
            f"    if (fc > static_cast<float>(min_b) * lf) ++min_b;\n"
            f"    if (min_b < requested) min_b = requested;\n"
            f"    unsigned long long nb = 8;\n"
            f"    while (nb < min_b) nb <<= 1;\n"
            f"    if (nb != self->bucket_count || !self->buckets) {{\n"
            f"        unsigned int h = fnv1a_g(g_rh_file);\n"
            f"        RhResNode_{tag}** new_buckets = static_cast<RhResNode_{tag}**>(s_mem_alloc_r(nb * sizeof(RhResNode_{tag}*), 11, g_rh_file, h, -6, 0));\n"
            f"        for (unsigned long long i = 0; i < nb; ++i) new_buckets[i] = nullptr;\n"
            f"        if (self->buckets) {{\n"
            f"            for (unsigned long long i = 0; i < self->bucket_count; ++i) {{\n"
            f"                RhResNode_{tag}* n = self->buckets[i];\n"
            f"                while (n) {{\n"
            f"                    unsigned long long idx = fmix64_rh(n->key) & (nb - 1);\n"
            f"                    RhResNode_{tag}* next = n->next;\n"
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
    print(f"Wrote {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
