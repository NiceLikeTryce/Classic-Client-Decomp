#!/usr/bin/env python3
"""Bulk sweeper for 115B inline-varint + string protobuf serializers (sub_141DB7A30 family)."""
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

HDR = r"""
namespace wow {
struct Pb115Unk { unsigned long long pad; unsigned long long size; };
extern unsigned char* pb115_varint(unsigned int v, unsigned char* dst);
extern unsigned char* pb115_str(int fnum, void* p, unsigned char* dst);
extern unsigned char* pb115_unk(Pb115Unk** unk, unsigned char* dst);
struct Pb115 {
    unsigned long long vtbl;
    Pb115Unk* unk;
    unsigned int has_bits[1];
    unsigned int pad;
    unsigned char body[0x78];
    __forceinline bool has_b(unsigned int bit) const { return (has_bits[0] & (1u << bit)) != 0; }
    __forceinline unsigned int u32_at(int off) { return *reinterpret_cast<unsigned int*>(body + (off - 0x18)); }
    __forceinline void* ptr_at(int off) { return *reinterpret_cast<void**>(body + (off - 0x18)); }
};
}
"""


def make_fn(nm: str, tag1: int, off1: int, fnum2: int, off2: int) -> str:
    return (
        f"unsigned char* {nm}(Pb115* self, unsigned char* dst) {{\n"
        f"    if (self->has_b(0)) {{\n"
        f"        unsigned int v = self->u32_at(0x{off1:x});\n"
        f"        *dst++ = 0x{tag1:02x};\n"
        f"        if (v < 0x80u) *dst++ = static_cast<unsigned char>(v);\n"
        f"        else dst = pb115_varint(v, dst);\n"
        f"    }}\n"
        f"    if (self->has_b(1)) dst = pb115_str({fnum2}, self->ptr_at(0x{off2:x}), dst);\n"
        f"    if (self->unk && self->unk->size) return pb115_unk(&self->unk, dst);\n"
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

    pat = bytes.fromhex("40534883ec20f6411001488bd974208b")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        tb = data[i : i + 120]
        if len(tb) < 115 or tb[114] != 0xC3 or ov_matched(va, 115):
            continue
        ins = list(cs.disasm(tb[:115], va))
        if len(ins) < 28:
            continue
        try:
            off1 = int(re.search(r"dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[5].op_str).group(1), 0)
            tag1 = int(ins[6].op_str.split(", ")[1], 0)
            fn2_i = next((x for x in ins[15:25] if x.mnemonic == "mov" and x.op_str.startswith("ecx, ")), None)
            p2_i = next((x for x in ins[15:25] if x.mnemonic == "mov" and x.op_str.startswith("rdx, qword ptr [rbx + ")), None)
            if not fn2_i or not p2_i:
                continue
            fnum2 = int(fn2_i.op_str.split(", ")[1], 0)
            off2 = int(re.search(r"\[rbx \+ (0x[0-9a-f]+|\d+)\]", p2_i.op_str).group(1), 0)
            cands.append((va, tag1, off1, fnum2, off2))
        except Exception:
            continue

    print(f"Parsed {len(cands)} candidate 115B inline-varint serializers")
    if not cands:
        return 0

    unique = sorted({(t1, o1, f2, o2) for _, t1, o1, f2, o2 in cands})
    sh_id = {sh: idx for idx, sh in enumerate(unique)}

    src_lines = [HDR, "namespace wow {"]
    for sh, idx in sh_id.items():
        src_lines.append(make_fn(f"pb115_t_{idx}", *sh))
    src_lines.append("} // namespace wow")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pb115.cpp"
        obj = Path(td) / "pb115.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pb115_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for va, t1, o1, f2, o2 in cands:
        idx = sh_id[(t1, o1, f2, o2)]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == 115:
            tb = data[va - base : va - base + 115]
            if match_mod.compare_bytes(cb, rels, tb)[0] == 115:
                exact.append((va, t1, o1, f2, o2))

    tot_bytes = len(exact) * 115
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + 115) for va, _, _, _, _ in exact])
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
    final_bytes = len(final_exact) * 115
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk pb_arr115 sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct Pb115Unk" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, t1, o1, f2, o2 in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, t1, o1, f2, o2))
            kept_rows.append(
                {k: (
                    f"0x{va:016X}" if k == "address" else
                    f"0x{va - 0x140000000:08X}" if k == "rva" else
                    nm if k == "name" else
                    "115" if k == "size" else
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
