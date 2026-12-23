#!/usr/bin/env python3
"""Bulk sweeper for remaining RB-tree erase() variants with value destructors:
- call_dtor (454B x3): calls member dtor at z+off before s_free(z)
- sv_dtor   (483B x2): destroys inline SmallVec at z+off before s_free(z)
- free_ptr  (473B x1): calls rb_free_ptr(ptr) if non-null before s_free(z)
- vtbl_del  (465B x1): calls obj->vtbl->destroy(obj, 1) if non-null before s_free(z)
Appends verified 100.0% matches cleanly to src/game/rb_erase.cpp.
"""
from __future__ import annotations

import bisect
import csv
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "rb_erase.cpp"

HDR = r"""// Auto-matched RB-tree erase() variants
namespace wow {
extern void s_free(void* ptr, const char* file, int line, unsigned int flags);
extern void rb_val_dtor(void* ptr);
extern void rb_free_ptr(void* ptr);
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
struct RbSv {
    void* data;
    unsigned long long size;
    unsigned long long cap : 63;
    unsigned long long is_inline : 1;
    ~RbSv() {
        if (!is_inline) {
            s_free(data, k_rb_file, -6, 0);
            data = nullptr;
        }
    }
};
struct RbVtbl {
    void (*destroy)(void* self, int flag);
};
"""


def make_variant(nm: str, kind: str, off: int) -> str:
    pad_sz = off - 0x20
    if pad_sz < 0:
        return ""
    pad = f"    unsigned char pad[{pad_sz}];\n" if pad_sz > 0 else ""
    if kind == "call":
        field = "    unsigned char val;"
        dtor = "    rb_val_dtor(&z->val);"
    elif kind == "sv":
        field = "    RbSv val;"
        dtor = "    z->val.~RbSv();"
    elif kind == "free":
        field = "    void* val;"
        dtor = "    if (z->val) rb_free_ptr(z->val);"
    elif kind == "vtbl":
        field = "    RbVtbl** val;"
        dtor = "    if (z->val) (*z->val)->destroy(z->val, 1);"
    else:
        return ""
    return f"""
struct RbNode_{nm} : RbNode {{
{pad}{field}
}};
RbNode* {nm}(RbTree* self, RbNode_{nm}* z) {{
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
{dtor}
    s_free(z, k_rb_file, -6, 0);
    --self->size;
    return next;
}}
"""


def _parse_off(op: str, reg: str) -> int | None:
    if f"{reg} +" in op:
        try:
            return int(op.split(f"{reg} +")[1].split("]")[0].strip(), 0)
        except ValueError:
            return None
    if f"[{reg}]" in op:
        return 0
    return None


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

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
        if ov_matched(va, sz):
            continue
        ins = list(cs.disasm(data[i : i + sz], va))
        # Find `call rb_rebalance` at +0x18B
        reb_idx = next((k for k, x in enumerate(ins) if x.address - va == 0x18B and x.mnemonic == "call"), None)
        if reb_idx is None or reb_idx + 2 >= len(ins):
            continue
        nxt = ins[reb_idx + 1]
        if sz == 454 and nxt.mnemonic == "lea" and ins[reb_idx + 2].mnemonic == "call":
            off = _parse_off(nxt.op_str, "rdi")
            if off is not None:
                cands.append((va, sz, "call", off))
        elif sz == 483 and nxt.mnemonic == "cmp" and ins[reb_idx + 2].mnemonic == "jl":
            cap_off = _parse_off(nxt.op_str, "rdi")
            if cap_off is not None and cap_off >= 0x10:
                cands.append((va, sz, "sv", cap_off - 0x10))
        elif sz == 473 and nxt.mnemonic == "mov" and ins[reb_idx + 2].mnemonic == "test":
            off = _parse_off(nxt.op_str, "rdi")
            if off is not None:
                cands.append((va, sz, "free", off))
        elif sz == 465 and nxt.mnemonic == "mov" and ins[reb_idx + 2].mnemonic == "test":
            off = _parse_off(nxt.op_str, "rdi")
            if off is not None:
                cands.append((va, sz, "vtbl", off))

    print(f"Parsed {len(cands)} candidate RB-tree erase() variants ({sum(x[1] for x in cands):,}B)")
    if not cands:
        return 0

    uniq = sorted({(k, o) for _, _, k, o in cands})
    src = HDR + "".join(make_variant(f"ref_{k}_{o}", k, o) for k, o in uniq) + "\n} // namespace wow\n"
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "rbe.cpp"
        obj = Path(td) / "rbe.obj"
        cpp.write_text(src, encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        funcs = {nm: (cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj)}

    exact = []
    for va, sz, k, o in cands:
        kn = next((n for n in funcs if f"?ref_{k}_{o}@" in n), None)
        if not kn:
            continue
        cb, rels = funcs[kn]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append((va, sz, k, o))
        else:
            print(f"  MISS 0x{va:X} ({k}, 0x{o:X}): len {len(cb)}/{sz} match {mb}/{sz}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    existing = OUT_PATH.read_text(encoding="utf-8")
    marker = "\n} // namespace wow\n"
    idx = existing.rfind(marker)
    add_lines = [
        "\n// --- RB-tree erase() value-destructor variants ---\n",
        "extern void rb_val_dtor(void* ptr);\n",
        "extern void rb_free_ptr(void* ptr);\n",
        "struct RbSv { void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1; "
        "~RbSv() { if (!is_inline) { s_free(data, k_rb_file, -6, 0); data = nullptr; } } };\n",
        "struct RbVtbl { void (*destroy)(void* self, int flag); };\n",
    ]
    for va, _, k, o in exact:
        add_lines.append(make_variant(f"sub_{va:X}", k, o))
    add = "".join(add_lines)
    if idx >= 0:
        OUT_PATH.write_text(existing[:idx] + add + existing[idx:], encoding="utf-8")
    else:
        OUT_PATH.write_text(existing + add, encoding="utf-8")

    unit_rel = "src/game/rb_erase.cpp"
    new_rows = []
    exact_map = {va: sz for va, sz, _, _ in exact}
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
            for eva, esz, _, _ in exact:
                if va < eva + esz and va + sz > eva:
                    drop = True
                    break
        if not drop:
            new_rows.append(r)

    for va, sz, _, _ in exact:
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
