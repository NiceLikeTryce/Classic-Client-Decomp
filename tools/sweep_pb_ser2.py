#!/usr/bin/env python3
"""Bulk sweeper for protobuf 2-field SerializeWithCachedSizes (120B, x184)
and SerializeWithCachedSizesToArray (122B, x132).

Key MSVC 14.29 insight: using `bool has_b(u32 bit) const { return (has_bits[0] & (1u << bit)) != 0; }`
emits the exact `test byte ptr [rcx+0x10], 1 ... mov eax, [rbx+0x10]; shr eax, 1; test al, 1`.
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
struct PbSUnk { unsigned long long pad; unsigned long long size; };
struct PbSDef { unsigned long long p0, p1, p2; void* d1; };
extern PbSDef* g_pbs_def;
extern void pbs_w1(int field_num, void* msg, void* out);
extern void pbs_w2(int field_num, void* msg, void* out);
extern void pbs_unk(PbSUnk** unk, void* out);
extern unsigned char* pbs_a1(int field_num, void* msg, unsigned char* dst);
extern unsigned char* pbs_a2(int field_num, void* msg, unsigned char* dst);
extern unsigned char* pbs_aunk(PbSUnk** unk, unsigned char* dst);

struct PbS2 {
    unsigned long long vtbl;
    PbSUnk* unk;
    unsigned int has_bits[1];
    unsigned int pad;
    void* f1;
    void* f2;
    bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
};
}
"""


def make_ser(nm: str) -> str:
    return (
        f"void {nm}(PbS2* self, void* out) {{\n"
        f"    if (self->has_b(0)) {{\n"
        f"        void* p = self->f1; if (!p) p = g_pbs_def->d1;\n"
        f"        pbs_w1(1, p, out);\n"
        f"    }}\n"
        f"    if (self->has_b(1)) pbs_w2(2, self->f2, out);\n"
        f"    if (self->unk && self->unk->size) pbs_unk(&self->unk, out);\n"
        f"}}"
    )


def make_arr(nm: str) -> str:
    return (
        f"unsigned char* {nm}(PbS2* self, unsigned char* dst) {{\n"
        f"    if (self->has_b(0)) {{\n"
        f"        void* p = self->f1; if (!p) p = g_pbs_def->d1;\n"
        f"        dst = pbs_a1(1, p, dst);\n"
        f"    }}\n"
        f"    if (self->has_b(1)) dst = pbs_a2(2, self->f2, dst);\n"
        f"    if (self->unk && self->unk->size) return pbs_aunk(&self->unk, dst);\n"
        f"    return dst;\n"
        f"}}"
    )


def find_exact(data: bytes, base: int, pat: bytes, cb: bytes, rels: list, existing_matched: set[int]) -> list[int]:
    hits = []
    pos = 0
    ln = len(cb)
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in existing_matched:
            continue
        tb = data[i : i + ln]
        if len(tb) != ln:
            continue
        same, tot = match_mod.compare_bytes(cb, rels, tb)
        if same == tot:
            hits.append(va)
    return hits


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
        cpp.write_text(
            TEMPLATE_HDR
            + "namespace wow {\n"
            + make_ser("pbs_ser_master")
            + "\n"
            + make_arr("pbs_arr_master")
            + "\n}\n",
            encoding="utf-8",
        )
        match_mod.compile_obj(cpp, obj, vcvars)
        fns = list(match_mod.extract_coff_functions(obj))
        cb_ser, rels_ser = next((cb, rels) for nm, cb, rels in fns if "pbs_ser_master" in nm)
        cb_arr, rels_arr = next((cb, rels) for nm, cb, rels in fns if "pbs_arr_master" in nm)

    print(f"Templates: ser={len(cb_ser)}B, arr={len(cb_arr)}B")

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
    existing_matched = {int(r["address"], 16) for r in rows if r["status"].strip().lower() == "matched"}

    pat_ser = bytes.fromhex("48895c2408574883ec20f6411001488b")
    pat_arr = bytes.fromhex("40534883ec20f6411001488bd9742748")

    hits_ser = find_exact(data, base, pat_ser, cb_ser, rels_ser, existing_matched)
    hits_arr = find_exact(data, base, pat_arr, cb_arr, rels_arr, existing_matched)
    print(f"Raw exact hits: ser={len(hits_ser)} ({len(hits_ser)*len(cb_ser):,}B), arr={len(hits_arr)} ({len(hits_arr)*len(cb_arr):,}B)")

    all_hits = [(va, len(cb_ser), "ser") for va in hits_ser] + [(va, len(cb_arr), "arr") for va in hits_arr]
    all_hits.sort(key=lambda x: x[0])
    hit_ranges = [(va, va + sz, kind) for va, sz, kind in all_hits]
    hit_starts = [s for s, _, _ in hit_ranges]

    kept_rows = []
    skipped_hits = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        j = idx
        while j < len(hit_ranges) and hit_ranges[j][0] < r_end:
            ov.append(hit_ranges[j])
            j += 1
        if not ov:
            kept_rows.append(row)
            continue
        if row["status"].strip().lower() == "matched":
            for s, _, _ in ov:
                skipped_hits.add(s)
            kept_rows.append(row)
            continue
        segs = [(r_va, r_end)]
        for s, e, _ in ov:
            new_segs = []
            for a, b in segs:
                if e <= a or s >= b:
                    new_segs.append((a, b))
                else:
                    if a < s:
                        new_segs.append((a, s))
                    if e < b:
                        new_segs.append((e, b))
            segs = new_segs
        for a, b in segs:
            nr = dict(row)
            nr["address"] = f"0x{a:016X}"
            if "rva" in fieldnames:
                nr["rva"] = f"0x{a - 0x140000000:08X}"
            nr["name"] = f"sub_{a:X}"
            nr["size"] = str(b - a)
            kept_rows.append(nr)

    seen_addrs = {int(r["address"], 16) for r in kept_rows}
    final_hits = [(va, sz, kind) for va, sz, kind in all_hits if va not in skipped_hits and va not in seen_addrs]
    tot_bytes = sum(sz for _, sz, _ in final_hits)
    print(f"Final stampable: {len(final_hits)} exact 100.0% matches ({tot_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_hits:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk pb_ser2 sweep ({len(final_hits)} functions, {tot_bytes:,} bytes, 100.0%) ---",
            TEMPLATE_HDR.strip(),
            "namespace wow {",
        ]
        for va, sz, kind in final_hits:
            nm = f"sub_{va:X}"
            add_lines.append(make_ser(nm) if kind == "ser" else make_arr(nm))
            kept_rows.append(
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
        kept_rows.sort(key=lambda r: int(r["address"], 16))
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(kept_rows)
        print(f"Stamped {len(final_hits)} exact matches ({tot_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
