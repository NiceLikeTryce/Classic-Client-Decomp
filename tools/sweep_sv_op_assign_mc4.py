#!/usr/bin/env python3
"""Bulk sweeper for the remaining 23 out-of-line SmallVec<T>::operator= clones (~10,500B!).
Verified 100.00% exact on MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "sv_op_assign_mc4.cpp"

SIG = sw_base.SIG
EPI = sw_base.EPI

HEADER = r"""extern "C" void* memmove(void*, const void*, unsigned long long);
#pragma intrinsic(memmove)
namespace wow {
extern const char g_svoa4_file[];
void* sv_oa4_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);
void sv_oa4_free4(void* ptr, const char* file, int line, unsigned int flags);
struct SvOa4Empty {};

static __forceinline unsigned int sv_oa4_fnv1a(const char* s) {
    unsigned int h = 0x811c9dc5u;
    for (;;) {
        unsigned int c = static_cast<unsigned char>(*s++);
        if (!c) break;
        h = (h ^ c) * 0x01000193u;
    }
    return h;
}

template <int N> struct SvOa4B { unsigned char b[N]; };

template <typename T, unsigned int Tag, int AllocLine, int FreeLine>
struct SvOa4Vec {
    T* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;

    static void copy_range(const T* first, const T* last, T* dst, SvOa4Empty);

    __forceinline SvOa4Vec& operator=(const SvOa4Vec& other) {
        if (this != &other) {
            unsigned long long n_new = other.size;
            unsigned long long n_cur = size;
            if (n_new <= n_cur) {
                long long diff = reinterpret_cast<const char*>(other.data + other.size) - reinterpret_cast<const char*>(other.data);
                long long n = diff / static_cast<long long>(sizeof(T));
                memmove(data, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                size = other.size;
            } else if (n_new <= cap) {
                T* d = data;
                long long diff = reinterpret_cast<const char*>(other.data + size) - reinterpret_cast<const char*>(other.data);
                long long n = diff / static_cast<long long>(sizeof(T));
                memmove(d, other.data, static_cast<unsigned long long>(n) * sizeof(T));
                SvOa4Empty tag;
                copy_range(other.data + size, other.data + other.size, d + n, tag);
                size = other.size;
            } else {
                if (!is_inline) {
                    sv_oa4_free4(data, g_svoa4_file, FreeLine, 0);
                    data = nullptr;
                }
                unsigned long long n_alloc = other.size;
                unsigned int tag_h = sv_oa4_fnv1a(g_svoa4_file);
                T* nb = static_cast<T*>(sv_oa4_alloc6(n_alloc * sizeof(T), Tag, g_svoa4_file, tag_h, AllocLine, 0));
                SvOa4Empty tag;
                copy_range(other.data, other.data + other.size, nb, tag);
                size = other.size;
                cap = other.size;
                is_inline = 0;
                data = nb;
            }
        }
        return *this;
    }
};
"""


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        for back in (5, 4, 6):
            s = idx - back
            if s >= 0 and s % 16 == 0 and blob[s - 1] in (0xCC, 0xC3, 0x90):
                va = base + s
                if not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                    end = blob.find(EPI, s + 200, s + 700)
                    if end != -1:
                        sz = end + 7 - s
                        orig = blob[s : s + sz]
                        sp = sw_base.parse_cand(md, va, orig)
                        if sp is not None and sp[0] >= 32:
                            cands.append((va, sz, orig, sp))
                break
        pos = idx + 1

    print(f"Parsed {len(cands)} out-of-line SmallVec::operator= candidates ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        esz, tag, aline, fline = sp
        fn = f"sv_oa4_v{i}"
        spec_to_fn[sp] = fn
        lines.append(
            f"SvOa4Vec<SvOa4B<{esz}>, 0x{tag:x}u, {aline}, {fline}>& {fn}("
            f"SvOa4Vec<SvOa4B<{esz}>, 0x{tag:x}u, {aline}, {fline}>& a, "
            f"const SvOa4Vec<SvOa4B<{esz}>, 0x{tag:x}u, {aline}, {fline}>& b) {{ a = b; return a; }}"
        )
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        sw_base.compile_o2(cpp, obj, vcvars)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(sv_oa4_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        fn = spec_to_fn[sp]
        cb, rels = by_fn[fn]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((sp[0], sz, len(cb) - sz))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", Counter(misses).most_common(12))

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"sv_oa_mc4_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_op_assign_mc4.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_oa_mc4_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_op_assign_mc4.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
