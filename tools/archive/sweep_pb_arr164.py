#!/usr/bin/env python3
"""Bulk sweeper for 164B protobuf SerializeWithCachedSizesToArray() functions (sub_141D910B0 family).

Supports any 1-byte tags on field 1 (submsg) and field 2 (scalar/str).
Guarantees ZERO overlap with already-matched rows and 100.0% exact byte match on MSVC 14.29.
"""
from __future__ import annotations

import bisect
import csv
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

TEMPLATE_HDR = r"""
namespace wow {
struct Pb114Unk { unsigned long long pad; unsigned long long size; };
struct Pb114Sub { unsigned char pad[0x14]; int cached_size; };
struct Pb114Def { unsigned long long p[3]; Pb114Sub* d1; };
extern Pb114Def* g_pb114_def;
extern unsigned char* pb114_write_varint(unsigned int v, unsigned char* dst);
extern unsigned char* pb114_write_sub(Pb114Sub* s, unsigned char* dst);
extern unsigned char* pb114_write_str(void* s, unsigned char* dst);
extern unsigned char* pb114_write_unk(Pb114Unk** unk, unsigned char* dst);
struct Pb114 {
    unsigned long long vtbl;
    Pb114Unk* unk;
    unsigned int has_bits[1];
    unsigned int pad;
    Pb114Sub* f1;
    void* f2;
    bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
};
}
"""


def make_fn_code(nm: str, tag1: int, tag2: int) -> str:
    return (
        f"unsigned char* {nm}(Pb114* self, unsigned char* dst) {{\n"
        f"    if (self->has_b(0)) {{\n"
        f"        Pb114Sub* s = self->f1 ? self->f1 : g_pb114_def->d1;\n"
        f"        *dst = 0x{tag1:02x};\n"
        f"        unsigned char* p = dst + 1;\n"
        f"        unsigned int sz = static_cast<unsigned int>(s->cached_size);\n"
        f"        if (sz < 0x80u) {{ *p = static_cast<unsigned char>(sz); ++p; }}\n"
        f"        else p = pb114_write_varint(sz, p);\n"
        f"        dst = pb114_write_sub(s, p);\n"
        f"    }}\n"
        f"    if (self->has_b(1)) {{\n"
        f"        void* v = self->f2;\n"
        f"        *dst = 0x{tag2:02x};\n"
        f"        dst = pb114_write_str(v, dst + 1);\n"
        f"    }}\n"
        f"    if (self->unk && self->unk->size) return pb114_write_unk(&self->unk, dst);\n"
        f"    return dst;\n"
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
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    rows.sort(key=lambda r: int(r["address"], 16))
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

    pat = bytes.fromhex("4883ec28f641100148895c2430488bd9")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if ov_matched(va, 164):
            continue
        tb = data[i : i + 164]
        if len(tb) != 164 or tb[-1] != 0xC3:
            continue
        # Extract tag1 at +0x2D and tag2 at +0x6E if matching shape
        ins = list(cs.disasm(tb, va))
        t1 = next((int(x.op_str.split(", ")[1], 0) for x in ins if x.address - va == 0x2B and x.mnemonic == "mov"), None)
        t2 = next((int(x.op_str.split(", ")[1], 0) for x in ins if x.address - va == 0x6C and x.mnemonic == "mov"), None)
        if t1 is not None and t2 is not None and 0 <= t1 <= 0x7F and 0 <= t2 <= 0x7F:
            cands.append((va, t1, t2))

    print(f"Parsed {len(cands)} candidate 164B serializers")
    if not cands:
        return 0

    unique = sorted({(t1, t2) for _, t1, t2 in cands})
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [TEMPLATE_HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn_code(f"pba164_t_{idx}", *sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pba.cpp"
        obj = Path(td) / "pba.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pba164_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, t1, t2 in cands:
        idx = sh_id[(t1, t2)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == 164:
            tb = data[va - base : va - base + 164]
            if match_mod.compare_bytes(cb, rels, tb)[0] == 164:
                exact.append((va, t1, t2))

    tot_bytes = len(exact) * 164
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")

    if not exact:
        return 0

    hit_ranges = sorted([(va, va + 164) for va, _, _ in exact])
    hit_starts = [s for s, _ in hit_ranges]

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
            for s, _ in ov:
                skipped_hits.add(s)
            kept_rows.append(row)
            continue
        segs = [(r_va, r_end)]
        for s, e in ov:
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
    final_exact = [x for x in exact if x[0] not in skipped_hits and x[0] not in seen_addrs]
    final_bytes = len(final_exact) * 164
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk pb_arr164 sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct Pb114Unk" not in gx:
            add_lines.append(TEMPLATE_HDR.strip())
        add_lines.append("namespace wow {")
        for va, t1, t2 in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn_code(nm, t1, t2))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    "164" if k == "size" else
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
        print(f"Stamped {len(final_exact)} exact matches ({final_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
