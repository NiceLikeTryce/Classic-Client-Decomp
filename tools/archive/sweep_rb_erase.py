#!/usr/bin/env python3
"""Bulk sweeper for intrusive red-black tree erase(RbNode* z) functions
(0x140444D00 family: 9x 445B + variants = 7,746 bytes!).
Writes verified 100.0% matches cleanly to src/game/rb_erase.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "rb_erase.cpp"

HDR = r"""// Auto-matched intrusive red-black tree erase() functions
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern const char k_rb_file[];
struct RbNode {
    RbNode* parent;
    RbNode* left;
    RbNode* right;
    unsigned char color;
};
struct RbTree {
    RbNode* root;
    RbNode* leftmost;
    RbNode* rightmost;
    unsigned long long pad;
    unsigned long long size;
};
extern void rb_rebalance(RbTree* tree, RbNode* x, RbNode* x_parent);
"""


def make_fn(nm: str) -> str:
    return f"""
RbNode* {nm}(RbTree* self, RbNode* z) {{
    RbNode* next = z;
    RbNode* y = z->right;
    if (y) {{
        next = y;
        while (next->left) next = next->left;
    }} else {{
        RbNode* p = z->parent;
        while (next == p->right) {{
            next = p;
            p = p->parent;
        }}
        if (next->right != p) next = p;
    }}
    RbNode* x;
    RbNode* x_parent;
    if (z->left != nullptr && y != nullptr) {{
        x = next->right;
        z->left->parent = next;
        next->left = z->left;
        if (z->right != next) {{
            x_parent = next->parent;
            if (x) x->parent = x_parent;
            next->parent->left = x;
            next->right = z->right;
            z->right->parent = next;
        }} else {{
            x_parent = next;
        }}
        if (self->root == z) self->root = next;
        else if (z->parent->left == z) z->parent->left = next;
        else z->parent->right = next;
        next->parent = z->parent;
        unsigned char c = next->color;
        next->color = z->color;
        z->color = c;
    }} else {{
        x = (z->left == nullptr) ? y : z->left;
        x_parent = z->parent;
        if (x) x->parent = x_parent;
        if (self->root == z) self->root = x;
        else if (z->parent->left == z) z->parent->left = x;
        else z->parent->right = x;
        if (self->leftmost == z) {{
            if (z->right == nullptr) self->leftmost = z->parent;
            else {{
                RbNode* m = x;
                while (m->left) m = m->left;
                self->leftmost = m;
            }}
        }}
        if (self->rightmost == z) {{
            if (z->left == nullptr) self->rightmost = z->parent;
            else {{
                RbNode* m = x;
                while (m->right) m = m->right;
                self->rightmost = m;
            }}
        }}
    }}
    if (z->color == 1) {{
        rb_rebalance(self, x, x_parent);
    }}
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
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

    pat = bytes.fromhex("48895c24084889742410574883ec20488bfa488bda488b5210488bf14885d2")
    tail = bytes.fromhex("4883c4205fc3")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        e = data.find(tail, i, i + 600)
        if e < 0:
            continue
        sz = e + 6 - i
        va = base + i
        if not ov_matched(va, sz):
            cands.append((va, sz))

    print(f"Found {len(cands)} candidate RB-tree erase() functions ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    src = HDR + make_fn("ref_rb_erase") + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rb.cpp"
        obj = Path(td) / "rb.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        nm, cb, rels = next(x for x in match_mod.extract_coff_functions(obj) if "ref_rb_erase" in x[0])

    print(f"Compiled ref_rb_erase: {len(cb)} bytes")
    exact = []
    for va, sz in cands:
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz))
        elif sz == 445 and len(exact) == 0:
            print(f"  SAMPLE 0x{va:X} (445B): len {len(cb)}/445 match {mb}/445 ({100.0*mb/445:.2f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    out_parts = [HDR] + [make_fn(f"sub_{va:X}") for va, _ in exact] + ["\n} // namespace wow\n"]
    OUT_PATH.write_text("".join(out_parts), encoding="utf-8")

    unit_rel = "src/game/rb_erase.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz in exact}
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
            for eva, esz in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz in exact:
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

    print(f"Wrote {len(exact)} exact functions to {OUT_PATH} and updated {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
