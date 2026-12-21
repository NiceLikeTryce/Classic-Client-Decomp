#!/usr/bin/env python3
"""Bulk sweeper for 239B tagged-pointer polymorphic hash-table destructors (sub_140750B90 family).

In the binary, ~700 copies of this exact 239-byte destructor exist (167,300 bytes total).
This sweeper matches and stamps the exact-address entries currently listed in functions.csv.
"""
from __future__ import annotations

import csv
import re
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

TEMPLATE_HDR = """
namespace wow {
struct HT239VObj { void (**vfn)(HT239VObj*, unsigned char); };
struct HT239Tag {
    unsigned long long v;
    __forceinline bool is_heap() const { return (v & 1) != 0; }
    __forceinline HT239VObj* get() {
        return is_heap()
            ? reinterpret_cast<HT239VObj*>(v & ~1ULL)
            : reinterpret_cast<HT239VObj*>(&v);
    }
};
struct HT239Node { HT239Node* next; unsigned long long key; HT239Tag t; };
struct HT239Table { unsigned long long cap; HT239Node** buckets; };
extern void ht239_free(void* p, const char* file, int line, int flags);
extern void ht239_free_node(HT239Node* n);
extern const char ht239_file[];
}
"""


def make_fn_code(nm: str) -> str:
    return (
        f"void {nm}(HT239Table* self) {{\n"
        f"    if (!self->buckets) return;\n"
        f"    for (unsigned long long i = 0; i < self->cap; ++i) {{\n"
        f"        HT239Node* n = self->buckets[i];\n"
        f"        while (n) {{\n"
        f"            HT239Node* nxt = n->next;\n"
        f"            HT239VObj* o = n->t.get();\n"
        f"            if (o) {{\n"
        f"                o->vfn[0](o, 0);\n"
        f"                if (n->t.is_heap()) ht239_free(reinterpret_cast<void*>(n->t.v & ~1ULL), nullptr, -6, 0);\n"
        f"                n->t.v = 1;\n"
        f"            }}\n"
        f"            ht239_free_node(n);\n"
        f"            n = nxt;\n"
        f"        }}\n"
        f"    }}\n"
        f"    ht239_free(self->buckets, ht239_file, -6, 0);\n"
        f"    self->buckets = nullptr;\n"
        f"}}"
    )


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

    pat = bytes.fromhex("41564883ec204c8bf1488b49084885c9")
    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        off = va - base
        if off < 0 or off + 239 > len(data):
            continue
        if data[off : off + 16] == pat:
            cands.append((row, data[off : off + 239]))

    if not cands:
        print("0 candidates in functions.csv")
        return 0

    src_lines = [TEMPLATE_HDR, "namespace wow {"]
    for row, _tb in cands:
        src_lines.append(make_fn_code(row["name"]))
    src_lines.append("} // namespace wow")

    exact = []
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ht239.cpp"
        obj = Path(td) / "ht239.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        comp = {}
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                comp[m.group(1).upper()] = (cb, rels)

    for row, tb in cands:
        key = row["name"].upper()
        if key not in comp:
            continue
        cb, rels = comp[key]
        if len(cb) == len(tb):
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            if same == tot:
                exact.append((row, len(tb)))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} candidates ({tot_bytes:,} bytes)")
    for row, sz in exact:
        print(f"  {row['name']}  csv={row['size']}B  true={sz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk ht239_dtors sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            TEMPLATE_HDR.strip(),
            "namespace wow {",
        ]
        for row, sz in exact:
            add_lines.append(make_fn_code(row["name"]))
            row["size"] = str(sz)
            row["status"] = "matched"
            row["unit"] = "src/game/gx_api.cpp"
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
