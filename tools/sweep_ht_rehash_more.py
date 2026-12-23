#!/usr/bin/env python3
"""Bulk sweeper for remaining ht_rehash key-type variants:
- 543B (unsigned long long key, 3-shift murmur64)
- 536B (unsigned short key, 2-shift murmur64)
- 531B (signed char key, 3-shift murmur64)
- 486B (int a, b; (int64(b) << 32) | int64(a))
- 482B (uint32 a, b; (a << 16) + b)
Appends verified 100.0% matches cleanly to src/game/ht_rehash.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ht_rehash.cpp"

HDR = r"""// Auto-matched ht_rehash key-type variants
namespace wow {
extern void* s_alloc(unsigned long long size, unsigned int kind, const char* file, unsigned int tag, int line, unsigned int flags);
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_buckets_file[];

static inline unsigned long long ht_murmur64_full(unsigned long long h) {
    h ^= h >> 33;
    h *= 0xff51afd7ed558ccdull;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ull;
    h ^= h >> 33;
    return h;
}
static inline unsigned long long ht_murmur64_u32(unsigned long long h) {
    h *= 0xff51afd7ed558ccdull;
    h ^= h >> 33;
    h *= 0xc4ceb9fe1a85ec53ull;
    h ^= h >> 33;
    return h;
}
static inline unsigned int ht_fnv1a_32(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) {
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}
static inline unsigned int ht_fnv1a_16(const unsigned char* p) {
    unsigned int h = 0x811c9dc5u;
    for (int i = 0; i < 16; ++i) {
        h = (static_cast<unsigned int>(p[i]) ^ h) * 0x1000193u;
    }
    return h;
}
"""


def make_variant(nm: str, key_decl: str, hash_expr: str) -> str:
    return f"""
struct HtNode_{nm} {{
    HtNode_{nm}* next;
    {key_decl}
}};
struct HtMap_{nm} {{
    unsigned long long cap;
    HtNode_{nm}** buckets;
    unsigned long long count;
    float max_load;
}};
void {nm}(HtMap_{nm}* self, unsigned long long req_cap) {{
    float ml = self->max_load;
    float fc = static_cast<float>(self->count);
    unsigned long long min_cap = static_cast<unsigned long long>(fc / ml);
    if (fc > static_cast<float>(min_cap) * ml) ++min_cap;
    if (min_cap < req_cap) min_cap = req_cap;
    unsigned long long new_cap = 8;
    while (new_cap < min_cap) new_cap <<= 1;
    if (new_cap == self->cap && self->buckets != nullptr) return;
    unsigned int tag = ht_fnv1a_32(k_buckets_file);
    HtNode_{nm}** new_buckets = static_cast<HtNode_{nm}**>(
        s_alloc(new_cap * sizeof(HtNode_{nm}*), 0xb, k_buckets_file, tag, -6, 0));
    for (unsigned long long i = 0; i < new_cap; ++i) new_buckets[i] = nullptr;
    if (self->buckets) {{
        for (unsigned long long i = 0; i < self->cap; ++i) {{
            HtNode_{nm}* n = self->buckets[i];
            while (n) {{
                unsigned long long idx = ({hash_expr}) & (new_cap - 1);
                HtNode_{nm}* next = n->next;
                n->next = new_buckets[idx];
                new_buckets[idx] = n;
                n = next;
            }}
        }}
    }}
    s_free(self->buckets, k_buckets_file, -6, 0);
    self->buckets = new_buckets;
    self->cap = new_cap;
}}
"""


SPECS = [
    ("u64_543", 543, "48895c2420574883ec30f30f105918", "4883c4305fc3",
     "unsigned long long key;",
     "ht_murmur64_full(n->key)"),
    ("u16_536", 536, "48895c2420574883ec30f30f105918", "4883c4305fc3",
     "unsigned short key;",
     "ht_murmur64_u32(static_cast<unsigned long long>(n->key))"),
    ("i8_531", 531, "48895c2420574883ec30f30f105918", "4883c4305fc3",
     "signed char key;",
     "ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->key)))"),
    ("i32pair_486", 486, "48895c2420564883ec30f30f105918", "4883c4305ec3",
     "int k0; int k1;",
     "(static_cast<unsigned long long>(static_cast<long long>(n->k1)) << 32) | static_cast<unsigned long long>(static_cast<long long>(n->k0))"),
    ("u32shl16_482", 482, "48895c2420564883ec30f30f105918", "4883c4305ec3",
     "unsigned int k0; unsigned int k1;",
     "static_cast<unsigned int>((n->k0 << 16) + n->k1)"),
    ("fnv16_722", 722, "48895c2420564883ec30f30f105918", "4883c4305ec3",
     "unsigned char key[16];",
     "ht_fnv1a_16(n->key)"),
    ("mix556", 556, "48895c2420564883ec30f30f105918", "4883c4305ec3",
     "unsigned long long k0; int k1;",
     "ht_murmur64_full(static_cast<unsigned long long>(static_cast<long long>(n->k1))) + n->k0 * 0xffffull"),
]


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

    # Compile all 5 reference functions in one cl.exe call
    src = HDR + "".join(make_variant(f"ref_{s[0]}", s[4], s[5]) for s in SPECS) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rh2.cpp"
        obj = Path(td) / "rh2.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact: list[tuple[int, int, str, str, str]] = []
    for name, target_sz, pat_h, tail_h, kdecl, hexpr in SPECS:
        key_nm = next((k for k in funcs if f"ref_{name}" in k), None)
        if not key_nm:
            print(f"ERROR: missing compiled {name}")
            continue
        cb, rels = funcs[key_nm]
        pat = bytes.fromhex(pat_h)
        tail = bytes.fromhex(tail_h)
        cands = []
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if i + target_sz > len(data) or data[i + target_sz - len(tail) : i + target_sz] != tail:
                continue
            if ov_matched(va, target_sz):
                continue
            cands.append(va)
        hits = 0
        for va in cands:
            mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + target_sz])
            if len(cb) == target_sz and mb == target_sz:
                exact.append((va, target_sz, name, kdecl, hexpr))
                hits += 1
            elif len(cb) == target_sz and mb >= target_sz - 40:
                print(f"  NEAR {name} 0x{va:X}: len {len(cb)}/{target_sz} match {mb}/{target_sz}")
        print(f"Spec {name:14s}: compiled {len(cb):3d}/{target_sz}B  cands={len(cands)}  EXACT={hits} ({hits*target_sz:,}B)")

    print(f"TOTAL 100.0% EXACT: {len(exact)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    # Append to src/game/ht_rehash.cpp right before closing namespace
    existing = OUT_PATH.read_text(encoding="utf-8")
    marker = "\n} // namespace wow\n"
    idx = existing.rfind(marker)
    add = "\n// --- Key-type variants ---\n" + "".join(
        make_variant(f"sub_{va:X}", kdecl, hexpr) for va, _, _, kdecl, hexpr in exact
    )
    if idx >= 0:
        OUT_PATH.write_text(existing[:idx] + add + existing[idx:], encoding="utf-8")
    else:
        OUT_PATH.write_text(existing + add, encoding="utf-8")

    unit_rel = "src/game/ht_rehash.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _, _, _ in exact}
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
            for eva, esz, _, _, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _, _, _ in exact:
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

    print(f"Appended {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
