#!/usr/bin/env python3
"""MEGA bulk sweeper for ListenerTable::DispatchBytes (345B each!).
Discovered from 0x140FDF4D0 (345/345 100.0% exact on try #1, 78 copies = 26,910B!).
Writes verified 100.0% matches cleanly to src/game/ltbl_dispatch_bytes.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ltbl_dispatch_bytes.cpp"

HDR = r"""
namespace wow {
struct ScopeLock {
    char pad[0x20];
    ScopeLock(unsigned long long key);
    ~ScopeLock();
};
struct ListenerList {
    char pad0[0x18];
    unsigned long long a;
    unsigned long long b;
    void invoke_b(unsigned char ch, void* arg);
};
struct LNode {
    LNode* next;
    unsigned long long key;
    ListenerList list;
};
struct LTable {
    unsigned long long bucket_count;
    LNode** buckets;
};
struct SmallBuf15 {
    unsigned char b[15];
};
extern LTable g_ltbl;
extern ListenerList g_global_list;
extern SmallBuf15 encode_buf(void* src, unsigned long long* out_count);

static __forceinline unsigned long long fmix64_l(unsigned long long k) {
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

static __forceinline LNode* ltbl_find(LTable& t, unsigned long long key) {
    if (!t.buckets) return nullptr;
    unsigned long long idx = fmix64_l(key) & (t.bucket_count - 1);
    LNode** pp = &t.buckets[idx];
    LNode* n = *pp;
    while (n && key != n->key) {
        pp = &n->next;
        n = n->next;
    }
    return *pp;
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

    tmpl_src = (
        HDR
        + "\nvoid ltbl_b_tmpl(unsigned long long key, void* src, void* arg) {\n"
        + "    ScopeLock lock(key);\n"
        + "    LNode* n = ltbl_find(g_ltbl, key);\n"
        + "    if (n || g_global_list.a || g_global_list.b) {\n"
        + "        unsigned long long count;\n"
        + "        SmallBuf15 buf = encode_buf(src, &count);\n"
        + "        for (unsigned long long i = 0; i < count; ++i) {\n"
        + "            unsigned char ch = buf.b[i];\n"
        + "            if (n) n->list.invoke_b(ch, arg);\n"
        + "            g_global_list.invoke_b(ch, arg);\n"
        + "        }\n"
        + "    }\n"
        + "}\n} // namespace wow\n"
    )
    cb = b""
    rels = []
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lb.cpp"
        obj = Path(td) / "lb.obj"
        cpp.write_text(tmpl_src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, b, r in match_mod.extract_coff_functions(obj):
            if "ltbl_b_tmpl" in nm:
                cb, rels = b, r
                break

    print(f"Compiled template: {len(cb)} bytes ({len(rels)} relocs)")
    if len(cb) != 345:
        raise RuntimeError(f"Expected 345B template, got {len(cb)}B")

    pat = bytes.fromhex("48895c240848896c2410565741564883ec604c8bf2")
    exact = []
    already = 0
    miss = 0
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 345 > len(data) or data[i + 344] != 0xC3:
            continue
        va = base + i
        if ov_matched(va, 345):
            already += 1
            continue
        orig = data[i : i + 345]
        mb, _ = match_mod.compare_bytes(cb, rels, orig)
        if mb == 345:
            exact.append((va, 345))
        else:
            miss += 1
            if miss <= 5:
                print(f"  MISS 0x{va:X}: {mb}/345 ({100.0*mb/345:.1f}%)")

    print(f"Already matched: {already}, Misses: {miss}")
    print(f"NEW 100.0% EXACT matches: {len(exact)} ({len(exact) * 345:,} bytes!!)")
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
    unit_rel = "src/game/ltbl_dispatch_bytes.cpp"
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

    lines = [HDR]
    for va, sz in exact:
        lines.append(
            f"// match: 0x{va:X} ({sz} bytes, ListenerTable::DispatchBytes)\n"
            f"void sub_{va:X}(unsigned long long key, void* src, void* arg) {{\n"
            f"    ScopeLock lock(key);\n"
            f"    LNode* n = ltbl_find(g_ltbl, key);\n"
            f"    if (n || g_global_list.a || g_global_list.b) {{\n"
            f"        unsigned long long count;\n"
            f"        SmallBuf15 buf = encode_buf(src, &count);\n"
            f"        for (unsigned long long i = 0; i < count; ++i) {{\n"
            f"            unsigned char ch = buf.b[i];\n"
            f"            if (n) n->list.invoke_b(ch, arg);\n"
            f"            g_global_list.invoke_b(ch, arg);\n"
            f"        }}\n"
            f"    }}\n"
            f"}}\n"
        )
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Wrote {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
