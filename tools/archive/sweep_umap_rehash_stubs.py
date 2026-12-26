#!/usr/bin/env python3
"""Scan ALL proven exact umap_rehash (DupLoop u64/u32/i32, string keys, HashFns/Fmix)
across .text, allowing replacement of bogus tiny auto-matched stubs (<120B).
Strict disk-verify -> src/game/umap_rehash_stubs.cpp."""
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
from sweep_umap_rehash3 import make_mask, is_exact  # noqa: E402

CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "umap_rehash_stubs.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact rehash (DupLoop + String) past <120B stubs (MSVC 14.28.29910).
namespace wow {
extern const char g_rhs_file[];
void* rhs_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void rhs_free(void* ptr, const char* file, int line, unsigned int flags);
struct Hash128 { unsigned long long lo, hi; };
void rhs_hash_str(Hash128* out, const char* data, unsigned long long len, unsigned long long seed);

static __forceinline unsigned int rhs_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long rhs_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

template <typename KeyT>
struct RhsNode { RhsNode* next; KeyT key; };

template <typename KeyT, typename Tag>
struct RhsDupMap {
    unsigned long long num_buckets;
    RhsNode<KeyT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n) {
        unsigned long long c = count;
        float ml = max_load;
        float fc = static_cast<float>(c);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) ++min_b;
        if (min_b < n) min_b = n;
        unsigned long long nb = 8;
        while (nb < min_b) nb += nb;
        if (nb == num_buckets && buckets != nullptr) return;
        RhsNode<KeyT>** new_b = static_cast<RhsNode<KeyT>**>(
            rhs_alloc(nb * sizeof(RhsNode<KeyT>*), 11u, g_rhs_file, rhs_fnv1a(g_rhs_file), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhsNode<KeyT>* node = buckets[i];
                while (node) {
                    KeyT key = node->key;
                    unsigned long long bi = rhs_fmix64(static_cast<unsigned long long>(key)) & (nb - 1);
                    RhsNode<KeyT>* last = node;
                    RhsNode<KeyT>* next = node->next;
                    while (next && key == next->key) { last = next; next = next->next; }
                    last->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        rhs_free(buckets, g_rhs_file, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};

struct RhsStrNode {
    RhsStrNode* next;
    const char* ptr;
    unsigned long long len;
};

template <typename Tag>
struct RhsStrMap {
    unsigned long long num_buckets;
    RhsStrNode** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n) {
        unsigned long long c = count;
        float ml = max_load;
        float fc = static_cast<float>(c);
        unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
        if (fc > static_cast<float>(min_b) * ml) ++min_b;
        if (min_b < n) min_b = n;
        unsigned long long nb = 8;
        while (nb < min_b) nb += nb;
        if (nb == num_buckets && buckets != nullptr) return;
        RhsStrNode** new_b = static_cast<RhsStrNode**>(
            rhs_alloc(nb * sizeof(RhsStrNode*), 11u, g_rhs_file, rhs_fnv1a(g_rhs_file), -6, 0));
        for (unsigned long long i = 0; i < nb; ++i) new_b[i] = nullptr;
        if (buckets) {
            for (unsigned long long i = 0; i < num_buckets; ++i) {
                RhsStrNode* node = buckets[i];
                while (node) {
                    Hash128 h;
                    rhs_hash_str(&h, node->ptr, node->len, 0);
                    unsigned long long bi = h.lo & (nb - 1);
                    RhsStrNode* next = node->next;
                    node->next = new_b[bi];
                    new_b[bi] = node;
                    node = next;
                }
            }
        }
        rhs_free(buckets, g_rhs_file, -6, 0);
        buckets = new_b;
        num_buckets = nb;
    }
};
"""


def main() -> None:
    exe = m.find_unpacked_exe()
    pe = m.pefile.PE(str(exe), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    tva = ts.VirtualAddress
    td = ts.get_data()

    big_matched = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                sz_m = int(r["size"])
                if sz_m >= 120:
                    big_matched.append((a, a + sz_m))
    big_matched.sort()
    ms = [x for x, _ in big_matched]

    def overlaps_big(a: int, sz: int) -> bool:
        b = a + sz
        i = bisect.bisect_right(ms, a) - 1
        if i >= 0 and big_matched[i][1] > a:
            return True
        if i + 1 < len(big_matched) and big_matched[i + 1][0] < b:
            return True
        return False

    probe = HEADER + "\n"
    specs = {
        "P_DUP_U64": ("dup", "unsigned long long"),
        "P_DUP_U32": ("dup", "unsigned int"),
        "P_DUP_I32": ("dup", "int"),
        "P_DUP_I64": ("dup", "long long"),
        "P_STR": ("str", ""),
    }
    for tag, (kind, kt) in specs.items():
        if kind == "dup":
            probe += f"struct {tag} {{}}; template void RhsDupMap<{kt}, {tag}>::rehash(unsigned long long);\n"
        else:
            probe += f"struct {tag} {{}}; template void RhsStrMap<{tag}>::rehash(unsigned long long);\n"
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

    templates = []
    for sym, (code, relocs) in funcs.items():
        if "rehash" not in sym:
            continue
        mo = re.search(r"P_[A-Z0-9_]+", sym)
        if not mo:
            continue
        templates.append((specs[mo.group(0)], code, make_mask(code, relocs)))

    hits: dict[int, tuple[int, tuple[str, str]]] = {}
    for spec, code, mask in templates:
        a_len = 0
        while a_len < min(16, len(mask)) and not mask[a_len]:
            a_len += 1
        anchor = code[:a_len] if a_len >= 8 else code[:8]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx < 0:
                break
            va = BASE + tva + idx
            if va not in hits and is_exact(td, idx, code, mask) and not overlaps_big(va, len(code)):
                hits[va] = (len(code), spec)
            pos = idx + 1

    print(f"Strict 100.00% exact Rhs(Dup+Str)::rehash hits past <120B stubs: {len(hits)} funcs, {sum(s for s, _ in hits.values()):,} bytes")
    if not hits:
        return

    lines = [HEADER, "// Explicit strict-verified instantiations:"]
    for va in sorted(hits):
        _sz, (kind, kt) = hits[va]
        lines.append(f"struct T_{va:016X} {{}};")
        if kind == "dup":
            lines.append(f"template void RhsDupMap<{kt}, T_{va:016X}>::rehash(unsigned long long);")
        else:
            lines.append(f"template void RhsStrMap<T_{va:016X}>::rehash(unsigned long long);")
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")

    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("VERIFY COMPILE FAILED:", res.stdout, res.stderr)
            sys.exit(1)
        vfuncs = sw.extract_funcs(obj)

    verified = {}
    for sym, (vc, vr) in vfuncs.items():
        if "rehash" not in sym:
            continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        if not is_exact(td, off, vc, make_mask(vc, vr)):
            print(f"DISK VERIFY FAILED at 0x{va:x}")
            sys.exit(1)
        verified[va] = len(vc)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(hits)} (100.00% EXACT), {sum(verified.values()):,} bytes")

    rows = []
    fieldnames = None
    removed_unm = 0
    removed_stub = 0
    removed_stub_bytes = 0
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
            if overlaps_v(a, a + sz):
                if r["status"] != "matched":
                    removed_unm += 1
                    continue
                if sz < 120:
                    removed_stub += 1
                    removed_stub_bytes += sz
                    continue
            rows.append(r)

    for va in sorted(verified):
        sz = verified[va]
        rows.append({
            "address": f"0x{va:016x}",
            "rva": f"0x{va - BASE:08x}",
            "size": str(sz),
            "name": f"Rhs_rehash_{va:x}",
            "status": "matched",
            "unit": "src/game/umap_rehash_stubs.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched ({sum(verified.values()):,}B), -{removed_stub} stubs ({removed_stub_bytes:,}B), -{removed_unm} unmatched rows.")
    print(f"NET GAIN: +{sum(verified.values()) - removed_stub_bytes:,} matched bytes!")


if __name__ == "__main__":
    main()
