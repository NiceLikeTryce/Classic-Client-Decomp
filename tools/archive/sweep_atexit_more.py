#!/usr/bin/env python3
"""Bulk sweeper for additional global atexit destructors:
1. 93B global linked-list free loop (0x1425B6F70 family, 12+ copies!)
2. 164B global HtMap hash-table free loop (0x1425AA9F0 family!)
Appends verified 100.0% matches cleanly to src/game/atexit_dtor.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "atexit_dtor.cpp"

HDR = r"""// Auto-matched global atexit list & HtMap destructors
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void list_unlink(void* list, void* val);
extern const char k_node_file[];
extern const char k_buckets_file[];
struct ListNode {
    void* pad;
    void* val;
    ListNode* next;
};
struct HtNode {
    HtNode* next;
};
struct GlobalHtMap {
    unsigned long long cap;
    HtNode** buckets;
};
"""


def make_list_fn(nm: str) -> str:
    return f"""
extern ListNode* g_list_{nm};
void {nm}() {{
    ListNode* n = g_list_{nm};
    while (n) {{
        list_unlink(&g_list_{nm}, n->val);
        ListNode* next = n->next;
        s_free(n, k_node_file, -6, 0);
        n = next;
    }}
}}
"""


def make_ht_fn(nm: str) -> str:
    return f"""
extern GlobalHtMap g_ht_{nm};
void {nm}() {{
    if (g_ht_{nm}.buckets) {{
        for (unsigned long long i = 0; i < g_ht_{nm}.cap; ++i) {{
            HtNode* n = g_ht_{nm}.buckets[i];
            while (n) {{
                HtNode* next = n->next;
                s_free(n, k_node_file, -6, 0);
                n = next;
            }}
        }}
        s_free(g_ht_{nm}.buckets, k_buckets_file, -6, 0);
        g_ht_{nm}.buckets = nullptr;
    }}
}}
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

    cands = []
    seen = set()

    # 1. 93B global linked-list free loop
    pat_l = bytes.fromhex("40534883ec20488b1d")
    tail_l = bytes.fromhex("4883c4205bc3")
    pos = 0
    while True:
        i = data.find(pat_l, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 93 > len(data) or data[i + 87 : i + 93] != tail_l:
            continue
        ch = data[i : i + 93]
        if bytes.fromhex("458d41fa") not in ch:
            continue
        va = base + i
        if va in seen or ov_matched(va, 93):
            continue
        seen.add(va)
        cands.append((va, 93, "list"))

    # 2. 164B global HtMap free loop
    pat_h = bytes.fromhex("4883ec28488b05")
    tail_h = bytes.fromhex("4883c428c3")
    pos = 0
    while True:
        i = data.find(pat_h, pos)
        if i < 0:
            break
        pos = i + 1
        if i + 164 > len(data) or data[i + 159 : i + 164] != tail_h:
            continue
        ch = data[i : i + 164]
        if ch.count(bytes.fromhex("458d41fa")) < 2:
            continue
        va = base + i
        if va in seen or ov_matched(va, 164):
            continue
        seen.add(va)
        cands.append((va, 164, "ht"))

    print(f"Found {len(cands)} candidate atexit list/HtMap dtors ({sum(x[1] for x in cands):,}B): "
          f"list={sum(1 for x in cands if x[2]=='list')} ht={sum(1 for x in cands if x[2]=='ht')}")
    if not cands:
        return 0

    src = HDR + make_list_fn("ref_list") + make_ht_fn("ref_ht") + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "am.cpp"
        obj = Path(td) / "am.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, kind in cands:
        rnm = "ref_list" if kind == "list" else "ref_ht"
        kn = next((k for k in funcs if f"?{rnm}@" in k), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, kind))
        else:
            if len([x for x in exact if x[2] == kind]) == 0:
                print(f"  MISS 0x{va:X} {kind}: len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    existing = OUT_PATH.read_text(encoding="utf-8")
    marker = "\n} // namespace wow\n"
    idx = existing.rfind(marker)
    add_parts = ["\n// --- global atexit list & HtMap destructors ---\n"]
    if "list_unlink" not in existing:
        add_parts.append(
            "extern void list_unlink(void* list, void* val);\n"
            "extern const char k_node_file[];\n"
            "extern const char k_buckets_file[];\n"
            "struct ListNode { void* pad; void* val; ListNode* next; };\n"
            "struct HtNode { HtNode* next; };\n"
            "struct GlobalHtMap { unsigned long long cap; HtNode** buckets; };\n"
        )
    for va, _, kind in exact:
        nm = f"sub_{va:X}"
        add_parts.append(make_list_fn(nm) if kind == "list" else make_ht_fn(nm))
    add = "".join(add_parts)
    if idx >= 0:
        OUT_PATH.write_text(existing[:idx] + add + existing[idx:], encoding="utf-8")
    else:
        OUT_PATH.write_text(existing + add, encoding="utf-8")

    unit_rel = "src/game/atexit_dtor.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _ in exact}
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
            for eva, esz, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _ in exact:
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
