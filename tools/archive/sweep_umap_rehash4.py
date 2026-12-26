#!/usr/bin/env python3
"""Bulk sweeper v4 for exact 100.00% blz::unordered_map / HtMap / RhResTbl rehash
functions (520B u32, 530B i32, 536B u8, 543B u64) that were hidden behind tiny
bogus auto-matched chunks (<120B). Strict disk-verify -> src/game/umap_rehash4.cpp."""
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
OUT_PATH = ROOT / "src" / "game" / "umap_rehash4.cpp"
BASE = 0x140000000

HEADER = r"""// Auto-generated strict 100.00% exact rehash v4 sweep (MSVC 14.28.29910).
namespace wow {
extern const char g_rh4_file[];
void* rh4_alloc(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void rh4_free(void* ptr, const char* file, int line, unsigned int flags);

static __forceinline unsigned int rh4_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    while (unsigned int c = static_cast<unsigned char>(*s++)) h = (c ^ h) * 0x1000193u;
    return h;
}
static __forceinline unsigned long long rh4_fmix64(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ull;
    k ^= k >> 33;
    return k;
}
static __forceinline unsigned long long rh4_fmix_ns(unsigned long long k) {
    k *= 0xff51afd7ed558ccdull;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ull;
    k ^= k >> 33;
    return k;
}

template <typename KeyT>
struct Rh4N { Rh4N* next; KeyT key; };

template <typename KeyT, bool FullHash, bool EarlyRet, typename Tag>
struct Rh4Map {
    unsigned long long cap;
    Rh4N<KeyT>** buckets;
    unsigned long long count;
    float max_load;
    void rehash(unsigned long long req) {
        if constexpr (EarlyRet) {
            float ml = max_load;
            float fc = static_cast<float>(count);
            unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
            if (fc > static_cast<float>(min_b) * ml) ++min_b;
            if (min_b < req) min_b = req;
            unsigned long long nb = 8;
            while (nb < min_b) nb <<= 1;
            if (nb == cap && buckets != nullptr) return;
            Rh4N<KeyT>** nbs = static_cast<Rh4N<KeyT>**>(
                rh4_alloc(nb * sizeof(Rh4N<KeyT>*), 11u, g_rh4_file, rh4_fnv1a(g_rh4_file), -6, 0));
            for (unsigned long long i = 0; i < nb; ++i) nbs[i] = nullptr;
            if (buckets) {
                for (unsigned long long i = 0; i < cap; ++i) {
                    Rh4N<KeyT>* n = buckets[i];
                    while (n) {
                        unsigned long long k = static_cast<unsigned long long>(n->key);
                        unsigned long long idx = (FullHash ? rh4_fmix64(k) : rh4_fmix_ns(k)) & (nb - 1);
                        Rh4N<KeyT>* next = n->next;
                        n->next = nbs[idx];
                        nbs[idx] = n;
                        n = next;
                    }
                }
            }
            rh4_free(buckets, g_rh4_file, -6, 0);
            buckets = nbs;
            cap = nb;
        } else {
            float ml = max_load;
            float fc = static_cast<float>(count);
            unsigned long long min_b = static_cast<unsigned long long>(fc / ml);
            if (fc > static_cast<float>(min_b) * ml) ++min_b;
            if (min_b < req) min_b = req;
            unsigned long long nb = 8;
            while (nb < min_b) nb <<= 1;
            if (nb != cap || !buckets) {
                unsigned int h = rh4_fnv1a(g_rh4_file);
                Rh4N<KeyT>** nbs = static_cast<Rh4N<KeyT>**>(
                    rh4_alloc(nb * sizeof(Rh4N<KeyT>*), 11u, g_rh4_file, h, -6, 0));
                for (unsigned long long i = 0; i < nb; ++i) nbs[i] = nullptr;
                if (buckets) {
                    for (unsigned long long i = 0; i < cap; ++i) {
                        Rh4N<KeyT>* n = buckets[i];
                        while (n) {
                            unsigned long long k = static_cast<unsigned long long>(n->key);
                            unsigned long long idx = (FullHash ? rh4_fmix64(k) : rh4_fmix_ns(k)) & (nb - 1);
                            Rh4N<KeyT>* next = n->next;
                            n->next = nbs[idx];
                            nbs[idx] = n;
                            n = next;
                        }
                    }
                }
                rh4_free(buckets, g_rh4_file, -6, 0);
                buckets = nbs;
                cap = nb;
            }
        }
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

    # Only skip ranges occupied by real matched funcs >= 120B (allow replacing tiny bogus stubs <120B)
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

    specs = [
        ("P_U8_NS_E", "unsigned char", "false", "true"),
        ("P_U8_NS_W", "unsigned char", "false", "false"),
        ("P_U32_NS_E", "unsigned int", "false", "true"),
        ("P_U32_NS_W", "unsigned int", "false", "false"),
        ("P_I32_F_E", "int", "true", "true"),
        ("P_I32_F_W", "int", "true", "false"),
        ("P_U32_F_E", "unsigned int", "true", "true"),
        ("P_U32_F_W", "unsigned int", "true", "false"),
        ("P_U64_F_E", "unsigned long long", "true", "true"),
        ("P_U64_F_W", "unsigned long long", "true", "false"),
        ("P_I64_F_E", "long long", "true", "true"),
        ("P_I64_F_W", "long long", "true", "false"),
        ("P_U16_NS_E", "unsigned short", "false", "true"),
        ("P_U16_F_E", "unsigned short", "true", "true"),
    ]
    probe = HEADER + "\n"
    for tag, kt, fh, er in specs:
        probe += f"struct {tag} {{}}; template void Rh4Map<{kt}, {fh}, {er}, {tag}>::rehash(unsigned long long);\n"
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

    tag_map = {tag: (kt, fh, er) for tag, kt, fh, er in specs}
    templates = []
    for sym, (code, relocs) in funcs.items():
        if "rehash" not in sym:
            continue
        mo = re.search(r"P_[A-Za-z0-9_]+", sym)
        if not mo:
            continue
        templates.append((tag_map[mo.group(0)], code, make_mask(code, relocs)))

    hits: dict[int, tuple[int, tuple[str, str, str]]] = {}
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

    print(f"Strict 100.00% exact Rh4Map::rehash hits (replacing <120B stubs): {len(hits)} funcs, {sum(s for s, _ in hits.values()):,} bytes")
    if not hits:
        return

    lines = [HEADER, "// Explicit strict-verified instantiations:"]
    for va in sorted(hits):
        _sz, (kt, fh, er) = hits[va]
        lines.append(f"struct T_{va:016X} {{}};")
        lines.append(f"template void Rh4Map<{kt}, {fh}, {er}, T_{va:016X}>::rehash(unsigned long long);")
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
            "name": f"Rh4Map_rehash_{va:x}",
            "status": "matched",
            "unit": "src/game/umap_rehash4.cpp",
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
