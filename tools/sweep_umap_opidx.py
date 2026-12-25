#!/usr/bin/env python3
"""Bulk sweeper for the 8 remaining blz::unordered_map::operator[] clones
(0x1405c5860, 0x1405c59c0, 0x141536470, 0x14162c4d0, 0x14191f520,
 0x1419fd210, 0x141c2f0c0, 0x141f29ac0). Strict disk-verify -> src/game/umap_opidx.cpp."""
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
OUT_PATH = ROOT / "src" / "game" / "umap_opidx.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact blz::unordered_map::operator[] sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_umap_oi_file[];
void* umap_oi_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);

static __forceinline unsigned int oi_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long oi_fmix64(unsigned long long k) {
    k = (k ^ (k >> 33)) * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}
static __forceinline unsigned long long oi_fmix_ns(unsigned long long k) {
    k = k * 0xff51afd7ed558ccdull;
    k = (k ^ (k >> 33)) * 0xc4ceb9fe1a85ec53ull;
    return k ^ (k >> 33);
}

struct OiFns {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return oi_fmix_ns(static_cast<unsigned long long>(k)); }
};
struct OiFmix {
    template <typename T>
    static __forceinline unsigned long long h(T k) { return oi_fmix64(static_cast<unsigned long long>(k)); }
};

struct OiList {
    unsigned long long pad;
    OiList* head;
    OiList* tail;
    unsigned char flag;
    unsigned long long count;
};
struct OiSmallStr {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char inline_buf[16];
};
struct OiZ12 {
    unsigned long long a;
    unsigned int b;
};
struct OiCtor56 {
    alignas(8) unsigned char d[0x38];
};
static __forceinline void init_val(unsigned int& v) { v = 0; }
static __forceinline void init_val(unsigned char& v) { v = 0; }
static __forceinline void init_val(OiList& v) {
    v.pad = 0;
    v.head = &v;
    v.tail = &v;
    v.flag = 0;
    v.count = 0;
}
static __forceinline void init_list_rcx(OiList* p) {
    p->pad = 0;
    p->head = p;
    p->tail = p;
    p->flag = 0;
    p->count = 0;
}
static __forceinline void init_val(OiSmallStr& v) {
    v.ptr = v.inline_buf;
    v.len = 0;
    v.cap = 0x800000000000000full;
    v.inline_buf[0] = 0;
}
static __forceinline void init_val(OiZ12& v) {
    v.a = 0;
    v.b = 0;
}
extern void ctor56_init(void* p);
static __forceinline void init_val(OiCtor56& v) { ctor56_init(&v); }

template <typename KeyT, typename ValT>
struct OiNode {
    OiNode* next;
    KeyT key;
    ValT val;
};

template <typename KeyT, typename ValT, typename Hasher, typename Tag>
struct UMapOi {
    unsigned long long num_buckets;
    OiNode<KeyT, ValT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n);
    ValT& op_idx(const KeyT& key) {
        if (!buckets) rehash(num_buckets);
        unsigned long long bi = Hasher::h(key) & (num_buckets - 1);
        OiNode<KeyT, ValT>** bucket = &buckets[bi];
        OiNode<KeyT, ValT>** slot = bucket;
        OiNode<KeyT, ValT>* n = *bucket;
        while (n && key != n->key) {
            slot = &n->next;
            n = *slot;
        }
        if (!*slot) {
            OiNode<KeyT, ValT>* nn = static_cast<OiNode<KeyT, ValT>*>(
                umap_oi_alloc6(sizeof(OiNode<KeyT, ValT>), 11u, g_umap_oi_file, oi_fnv1a(g_umap_oi_file), -6, 0));
            if (nn) {
                nn->next = *bucket;
                nn->key = key;
                if constexpr (sizeof(ValT) == sizeof(OiList)) {
                    init_list_rcx(reinterpret_cast<OiList*>(&nn->val));
                } else {
                    init_val(nn->val);
                }
            }
            *bucket = nn;
            ++count;
            if (static_cast<float>(count) / static_cast<float>(num_buckets) > max_load) {
                rehash(num_buckets * 2);
            }
            return nn->val;
        }
        return (*slot)->val;
    }
};
"""

HDR_NEW = "inline void* operator new(unsigned long long, void* p) noexcept { return p; }\n"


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

    specs = [
        (0x14162c4d0, "unsigned int", "OiList", "OiFns"),
    ]

    lines = [HDR_NEW + HEADER, "// Explicit strict-verified instantiations:"]
    for va, kt, vt, hn in specs:
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template {vt}& UMapOi<{kt}, {vt}, {hn}, T_{va:016X}>::op_idx(const {kt}&);")
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("COMPILE FAILED:", res.stdout, res.stderr); sys.exit(1)
        vfs = sw.extract_funcs(obj)

    verified = {}
    for sym, (vc, vr) in vfs.items():
        if "op_idx" not in sym:
            continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo:
            continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        mask = make_mask(vc, vr)
        if is_exact(td, off, vc, mask):
            verified[va] = len(vc)
            print(f"  EXACT 100.00%: 0x{va:x} ({len(vc)}B)")
        else:
            orig = td[off:off + len(vc)]
            ds = [(i, hex(vc[i]), hex(orig[i])) for i in range(len(vc)) if not mask[i] and vc[i] != orig[i]]
            print(f"  MISS 0x{va:x}: len={len(vc)} diffs={len(ds)} first={ds[:8]}")

    print(f"\nSTRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)}/{len(specs)} (100.00% EXACT), {sum(verified.values()):,} bytes")
    if not verified:
        return

    rows = []
    fieldnames = None
    removed_unm = 0
    removed_stub = 0
    removed_stub_bytes = 0
    v_sorted = sorted((va, va + sz) for va, sz in verified.items())

    def overlaps_v(a: int, b: int) -> bool:
        for x, y in v_sorted:
            if y <= a: continue
            if x >= b: break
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
            "name": f"UMapOi_opidx_{va:x}",
            "status": "matched",
            "unit": "src/game/umap_opidx.cpp",
            "unwind_rva": "",
        })
    rows.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(rows)
    tot_new = sum(verified.values())
    print(f"Updated {CSV_PATH.name}: +{len(verified)} matched ({tot_new:,}B), -{removed_stub} stubs ({removed_stub_bytes:,}B), -{removed_unm} unmatched rows.")
    print(f"NET GAIN: +{tot_new - removed_stub_bytes:,} matched bytes!")


if __name__ == "__main__":
    main()
