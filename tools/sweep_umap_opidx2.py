#!/usr/bin/env python3
"""Bulk sweeper for blz::unordered_map::operator[] (both inline-float 436..460B
AND rehash_if_needed() ~339B variants). Strict disk-verify -> src/game/umap_opidx.cpp."""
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

struct OiSmallStr {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char inline_buf[16];
};
struct OiCtor56 {
    alignas(8) unsigned char d[0x38];
};
struct OiZ12 {
    unsigned long long a;
    unsigned int b;
};

static __forceinline void init_val(unsigned int& v) { v = 0; }
static __forceinline void init_val(unsigned char& v) { v = 0; }
static __forceinline void init_val(unsigned long long& v) { v = 0; }
static __forceinline void init_val(unsigned short& v) { v = 0; }
static __forceinline void init_val(OiSmallStr& v) {
    v.ptr = v.inline_buf;
    v.len = 0;
    v.cap = 0x800000000000000full;
    v.inline_buf[0] = 0;
}
static __forceinline void init_val(OiZ12& v) { v.a = 0; v.b = 0; }
extern void ctor56_init(void* p);
static __forceinline void init_val(OiCtor56& v) { ctor56_init(&v); }

template <typename KeyT, typename ValT>
struct OiNode {
    OiNode* next;
    KeyT key;
    ValT val;
};

template <typename KeyT, typename ValT, typename Hasher, bool InlineFloat, typename Tag>
struct UMapOi {
    unsigned long long num_buckets;
    OiNode<KeyT, ValT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long n);
    void rehash_if_needed();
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
                init_val(nn->val);
            }
            *bucket = nn;
            ++count;
            if constexpr (InlineFloat) {
                if (static_cast<float>(count) / static_cast<float>(num_buckets) > max_load) {
                    rehash(num_buckets * 2);
                }
            } else {
                rehash_if_needed();
            }
            return nn->val;
        }
        return (*slot)->val;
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

    big_matched = []
    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                sz = int(r["size"])
                if sz >= 120:
                    big_matched.append((a, a + sz))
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

    # Compile all Short (InlineFloat=false) variants across keys/vals/hashes
    specs = []
    keys = [
        ("signed char", "I8"),
        ("unsigned char", "U8"),
        ("short", "I16"),
        ("unsigned short", "U16"),
        ("int", "I32"),
        ("unsigned int", "U32"),
        ("long long", "I64"),
        ("unsigned long long", "U64"),
    ]
    vals = [
        ("unsigned char", "V8"),
        ("unsigned short", "V16"),
        ("unsigned int", "V32"),
        ("unsigned long long", "V64"),
    ]
    for kt, kn in keys:
        for vt, vn in vals:
            for hn in ("OiFns", "OiFmix"):
                specs.append((f"P_{kn}_{vn}_{hn}_S", kt, vt, hn, "false"))

    probe = HEADER + "\n"
    for tag, kt, vt, hn, inf in specs:
        probe += f"struct {tag} {{}}; template {vt}& UMapOi<{kt}, {vt}, {hn}, {inf}, {tag}>::op_idx(const {kt}&);\n"
    probe += "}\n"

    cl_exe, env = msvc_env.get_msvc_env("14.28")
    with tempfile.TemporaryDirectory() as tdir:
        cpp = Path(tdir) / "probe.cpp"
        obj = Path(tdir) / "probe.obj"
        cpp.write_text(probe, encoding="utf-8")
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print(res.stdout, res.stderr); sys.exit(1)
        funcs = sw.extract_funcs(obj)

    tag_map = {tag: (kt, vt, hn, inf) for tag, kt, vt, hn, inf in specs}
    templates = []
    for sym, (code, relocs) in funcs.items():
        if "op_idx" not in sym: continue
        mo = re.search(r"P_[A-Za-z0-9_]+", sym)
        if not mo: continue
        templates.append((tag_map[mo.group(0)], code, make_mask(code, relocs)))

    hits: dict[int, tuple[int, tuple[str, str, str, str]]] = {}
    for spec, code, mask in templates:
        a_len = 0
        while a_len < min(16, len(mask)) and not mask[a_len]:
            a_len += 1
        anchor = code[:a_len] if a_len >= 8 else code[:8]
        pos = 0
        while True:
            idx = td.find(anchor, pos)
            if idx < 0: break
            va = BASE + tva + idx
            if va not in hits and is_exact(td, idx, code, mask) and not overlaps_big(va, len(code)):
                hits[va] = (len(code), spec)
            pos = idx + 1

    # Always include the 2 already-verified InlineFloat=true hits (0x14191f520, 0x141f29ac0)
    fixed = [
        (0x14191f520, "unsigned int", "OiSmallStr", "OiFns", "true"),
        (0x141f29ac0, "unsigned int", "OiCtor56", "OiFns", "true"),
    ]
    print(f"Strict 100.00% exact NEW short UMapOi::operator[] hits: {len(hits)} funcs ({sum(s for s, _ in hits.values()):,}B)")

    lines = [HEADER, "// Explicit strict-verified instantiations:"]
    for va, kt, vt, hn, inf in fixed:
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template {vt}& UMapOi<{kt}, {vt}, {hn}, {inf}, T_{va:016X}>::op_idx(const {kt}&);")
    for va in sorted(hits):
        _sz, (kt, vt, hn, inf) = hits[va]
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template {vt}& UMapOi<{kt}, {vt}, {hn}, {inf}, T_{va:016X}>::op_idx(const {kt}&);")
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")

    with tempfile.TemporaryDirectory() as tdir:
        obj = Path(tdir) / "v.obj"
        res = subprocess.run([cl_exe, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(OUT_PATH)], env=env, capture_output=True, text=True)
        if res.returncode != 0:
            print("VERIFY COMPILE FAILED:", res.stdout, res.stderr); sys.exit(1)
        vfs = sw.extract_funcs(obj)

    verified = {}
    for sym, (vc, vr) in vfs.items():
        if "op_idx" not in sym: continue
        mo = re.search(r"T_([0-9A-F]{16})", sym)
        if not mo: continue
        va = int(mo.group(1), 16)
        off = (va - BASE) - tva
        if not is_exact(td, off, vc, make_mask(vc, vr)):
            print(f"DISK VERIFY FAILED at 0x{va:x}"); sys.exit(1)
        verified[va] = len(vc)

    print(f"STRICT DISK-VERIFIED FROM {OUT_PATH.name}: {len(verified)} (100.00% EXACT), {sum(verified.values()):,} bytes")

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
            if r["status"] == "matched" and r["unit"] == "src/game/umap_opidx.cpp":
                continue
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
