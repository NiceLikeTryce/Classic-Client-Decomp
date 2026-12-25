#!/usr/bin/env python3
"""Bulk sweeper for blz::unordered_map::rehash(size_t n) (100.00% strict byte match)."""
from __future__ import annotations

import bisect
import csv
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match as m  # noqa: E402
import msvc_env  # noqa: E402
import sweep_sv_op_assign_mc as sw  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "umap_rehash.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact blz::unordered_map::rehash sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_umap_rh_bkt[];
void* umap_rh_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void umap_rh_free4(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int rh_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}
static __forceinline unsigned long long rh_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

template <typename KeyT>
struct RhNode {
    RhNode* next;
    KeyT key;
};

template <typename KeyT, typename Tag>
struct UMapRh {
    unsigned long long num_buckets;
    RhNode<KeyT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n) {
        unsigned long long c = count;
        float ml = max_load;
        float fc = static_cast<float>(c);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) {
            ++min_b;
        }
        if (min_b < n) min_b = n;
        unsigned long long nb = 8;
        while (nb < min_b) nb += nb;
        if (nb == num_buckets && buckets != nullptr) return;
        RhNode<KeyT>** new_b = static_cast<RhNode<KeyT>**>(
            umap_rh_alloc6(nb * sizeof(RhNode<KeyT>*), 11u, g_umap_rh_bkt, rh_fnv1a(g_umap_rh_bkt), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhNode<KeyT>* node = buckets[i];
                while (node) {
                    KeyT key = node->key;
                    unsigned long long bi = rh_fmix64(static_cast<unsigned long long>(key)) & (nb - 1);
                    RhNode<KeyT>* last = node;
                    RhNode<KeyT>* next = node->next;
                    while (next && key == next->key) {
                        last = next;
                        next = next->next;
                    }
                    last->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        umap_rh_free4(buckets, g_umap_rh_bkt, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};
"""


def make_mask(code: bytes, relocs) -> bytearray:
    mask = bytearray(len(code))
    for ro, _rt in relocs:
        for k in range(4):
            if ro + k < len(mask):
                mask[ro + k] = 1
    return mask


def is_exact(td: bytes, off: int, code: bytes, mask: bytearray) -> bool:
    if off < 0 or off + len(code) > len(td):
        return False
    return all(mask[i] or td[off + i] == code[i] for i in range(len(code)))


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    matched_ranges = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x for x, _ in matched_ranges]

    def overlaps_m(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and matched_ranges[i][1] > a:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < b:
            return True
        return False

    key_types = [
        ("unsigned long long", "U64"),
        ("unsigned int", "U32"),
        ("int", "I32"),
        ("long long", "I64"),
    ]
    probe = HEADER + "\n"
    for kt, tn in key_types:
        probe += f"struct P_{tn} {{}}; template void UMapRh<{kt}, P_{tn}>::rehash(unsigned long long);\n"
    probe += "}\n"

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as tdir:
        cpp = Path(tdir) / "probe.cpp"
        obj = Path(tdir) / "probe.obj"
        cpp.write_text(probe, encoding="utf-8")
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print(res.stdout, res.stderr)
            sys.exit(1)
        funcs = sw.extract_funcs(obj)

    tn_to_kt = {tn: kt for kt, tn in key_types}
    templates = []
    for sym, (code, relocs) in funcs.items():
        if "rehash" not in sym:
            continue
        mo = re.search(r"P_([A-Z0-9]+)", sym)
        if not mo:
            continue
        templates.append((tn_to_kt[mo.group(1)], code, make_mask(code, relocs)))

    hits: dict[int, tuple[int, str]] = {}
    for kt, code, mask in templates:
        anchor = code[:20]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx < 0:
                break
            va = BASE + tva + idx
            if va not in hits and is_exact(td, idx, code, mask) and not overlaps_m(va, len(code)):
                hits[va] = (len(code), kt)
            pos = idx + 1

    print(f"Strict 100.00% exact unmatched UMap::rehash hits: {len(hits)} funcs, {sum(s for s, _ in hits.values()):,} bytes")
    if not hits:
        return

    lines = [HEADER, "// Explicit strict-verified instantiations:"]
    for va in sorted(hits):
        _sz, kt = hits[va]
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template void UMapRh<{kt}, T_{va:016X}>::rehash(unsigned long long);")
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")

    # Strict disk-verify straight from saved OUT_PATH
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("VERIFY COMPILE FAILED:", res.stdout, res.stderr)
            sys.exit(1)
        vfuncs = sw.extract_funcs(obj)

    verified = {}
    for sym, (code, relocs) in vfuncs.items():
        if "rehash" not in sym:
            continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        if not is_exact(td, off, code, make_mask(code, relocs)):
            print(f"DISK VERIFY FAILED at 0x{va:x}")
            sys.exit(1)
        verified[va] = len(code)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(hits)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    rows = []
    fieldnames = None
    removed = 0
    v_sorted = sorted((va, va + sz) for va, sz in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a:
                continue
            if x >= b:
                break
            return True
        return False

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = reader.fieldnames
        for r in reader:
            a = int(r["address"], 16)
            sz = int(r["size"])
            if r["status"] != "matched" and overlaps_v(a, a + sz):
                removed += 1
                continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"UMapRh_rehash_{va:x}",
            "status": "matched",
            "unit": "src/game/umap_rehash.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched, -{removed} overlapping unmatched rows removed.")


if __name__ == "__main__":
    main()
