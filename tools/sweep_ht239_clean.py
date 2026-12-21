#!/usr/bin/env python3
"""Bulk sweeper for clean_new (zero-overlap) 239B ht239 destructors in .text.

Every function added to config/functions.csv and src/game/gx_api.cpp is verified
to match 239/239 (100.0%) bytes on MSVC 14.29 and have ZERO overlap with any
existing row in config/functions.csv.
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

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "m.cpp"
        obj = Path(td) / "m.obj"
        cpp.write_text(TEMPLATE_HDR + "namespace wow {\n" + make_fn_code("ht239_master") + "\n}\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        cb, rels = next((cb, rels) for nm, cb, rels in match_mod.extract_coff_functions(obj) if "ht239_master" in nm)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    parsed = sorted([(int(r["address"], 16), int(r["size"])) for r in rows], key=lambda x: x[0])
    addrs = [x[0] for x in parsed]

    pat = bytes.fromhex("41564883ec204c8bf1488b49084885c9")
    exact_new = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        tb = data[i : i + len(cb)]
        if len(tb) != len(cb):
            continue
        same, tot = match_mod.compare_bytes(cb, rels, tb)
        if same != tot:
            continue
        # Ensure ZERO overlap with any existing row in functions.csv
        idx = bisect.bisect_left(addrs, va)
        if idx < len(addrs) and addrs[idx] == va:
            continue
        if idx > 0 and parsed[idx - 1][0] + parsed[idx - 1][1] > va:
            continue
        if idx < len(addrs) and addrs[idx] < va + len(cb):
            continue
        exact_new.append((va, len(cb)))

    tot_bytes = sum(sz for _, sz in exact_new)
    print(f"Found {len(exact_new)} clean zero-overlap 239/239 (100.0%) matches ({tot_bytes:,} bytes)")

    if apply_changes and exact_new:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk ht239_clean sweep ({len(exact_new)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            "namespace wow {",
        ]
        for va, sz in exact_new:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm))
            rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    str(sz) if k == "size" else
                    "matched" if k == "status" else
                    "src/game/gx_api.cpp" if k == "unit" else
                    ""
                ) for k in fieldnames}
            )
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        rows.sort(key=lambda r: int(r["address"], 16))
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        print(f"Stamped {len(exact_new)} exact clean matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
