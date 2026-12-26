#!/usr/bin/env python3
"""Bulk sweeper for remaining JAM packet serializers:
  - Variant A (no_bit, sub rsp, 0x20): 1..6 put_* calls including zero-offset guid(0)
  - Variant B (2 leading bits, sub rsp, 0x30): bw.write_bit(b1); bw.write_bit(b2); flush(); put_*...
  - Variant C (1 trailing bit, push rbx; sub rsp, 0x30): put_*...; bw.write_bit(b); flush();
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

HDR = r"""
namespace wow {
struct JamBitW3 {
    void* ds;
    unsigned char bitval;
    unsigned char has_bit;
    __forceinline void write_bit(unsigned int b) {
        if (b == (b & 1u)) {
            unsigned char v = static_cast<unsigned char>((bitval << 1) | b);
            unsigned char h = has_bit + 1;
            bitval = v;
            has_bit = h;
            if (has_bit == 8) {
                j3_put_u8(ds, v);
                bitval = 0;
                has_bit = 0;
            }
        }
    }
};
extern void j3_put_opc(void* ds, unsigned int v);
extern void j3_put_guid(void* ds, void* p);
extern void j3_put_u64(void* ds, unsigned long long v);
extern void j3_put_u32(void* ds, unsigned int v);
extern void j3_put_u16(void* ds, unsigned short v);
extern void j3_put_u8(void* ds, unsigned char v);
extern void j3_flush(JamBitW3* bw);
}
"""
# Fix declaration order so j3_put_u8 is declared before JamBitW3
HDR = r"""
namespace wow {
extern void j3_put_opc(void* ds, unsigned int v);
extern void j3_put_guid(void* ds, void* p);
extern void j3_put_u64(void* ds, unsigned long long v);
extern void j3_put_u32(void* ds, unsigned int v);
extern void j3_put_u16(void* ds, unsigned short v);
extern void j3_put_u8(void* ds, unsigned char v);
struct JamBitW3 {
    void* ds;
    unsigned char bitval;
    unsigned char has_bit;
    __forceinline void write_bit(unsigned int b) {
        if (b == (b & 1u)) {
            unsigned char v = static_cast<unsigned char>((bitval << 1) | b);
            unsigned char c = has_bit;
            has_bit = c + 1;
            bitval = v;
            if (c == 7) {
                j3_put_u8(ds, v);
                bitval = 0;
                has_bit = 0;
            }
        }
    }
};
extern void j3_flush(JamBitW3* bw);
}
"""


def parse_ops(seg, ds_reg: str, self_reg: str):
    ops = []
    k = 0
    while k + 2 < len(seg):
        a, b, c = seg[k], seg[k + 1], seg[k + 2]
        if a.mnemonic == "mov" and a.op_str == f"rcx, {ds_reg}" and b.mnemonic == "mov" and b.op_str.startswith("edx, ") and c.mnemonic == "call":
            try:
                imm = int(b.op_str.split(", ")[1], 0)
            except ValueError:
                return None
            ops.append(("opc", imm))
            k += 3
            continue
        if b.mnemonic == "mov" and b.op_str == f"rcx, {ds_reg}" and c.mnemonic == "call":
            if a.mnemonic == "mov" and a.op_str in (f"rdx, {self_reg}", "rdx, rcx"):
                ops.append(("guid", 0))
                k += 3
                continue
            mg = re.search(r"rdx, \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu64 = re.search(r"rdx, qword ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu32 = re.search(r"edx, dword ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu16 = re.search(r"edx, word ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu8 = re.search(r"edx, byte ptr \[r(?:cx|di|bx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            if a.mnemonic == "lea" and mg:
                ops.append(("guid", int(mg.group(1), 0)))
            elif a.mnemonic == "mov" and mu64:
                ops.append(("u64", int(mu64.group(1), 0)))
            elif a.mnemonic == "mov" and mu32:
                ops.append(("u32", int(mu32.group(1), 0)))
            elif a.mnemonic == "movzx" and mu16:
                ops.append(("u16", int(mu16.group(1), 0)))
            elif a.mnemonic == "movzx" and mu8:
                ops.append(("u8", int(mu8.group(1), 0)))
            else:
                return None
            k += 3
            continue
        return None
    if k != len(seg) or not (1 <= len(ops) <= 6):
        return None
    return tuple(ops)


def make_fn(nm: str, lead_bits: tuple, ops: tuple) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    if lead_bits:
        lines.append("    JamBitW3 bw{ ds, 0, 0 };")
        for bo in lead_bits:
            lines.append(f"    bw.write_bit(self[0x{bo:x}]);")
        lines.append("    j3_flush(&bw);")
    for kind, arg in ops:
        if kind == "opc":
            lines.append(f"    j3_put_opc(ds, 0x{arg:x}u);")
        elif kind == "guid":
            if arg == 0:
                lines.append("    j3_put_guid(ds, self);")
            else:
                lines.append(f"    j3_put_guid(ds, self + 0x{arg:x});")
        elif kind == "u64":
            lines.append(f"    j3_put_u64(ds, *reinterpret_cast<unsigned long long*>(self + 0x{arg:x}));")
        elif kind == "u32":
            lines.append(f"    j3_put_u32(ds, *reinterpret_cast<unsigned int*>(self + 0x{arg:x}));")
        elif kind == "u16":
            lines.append(f"    j3_put_u16(ds, *reinterpret_cast<unsigned short*>(self + 0x{arg:x}));")
        elif kind == "u8":
            lines.append(f"    j3_put_u8(ds, self[0x{arg:x}]);")
    lines.append("    return true;")
    lines.append("}")
    return "\n".join(lines)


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

    cands = []
    seen = set()

    # Variant A: no_bit, sub rsp, 0x20 (with zero-offset guid(0) support)
    for pathex, ds_reg, self_reg in (
        ("48895c2408574883ec20488bda488bf9", "rbx", "rdi"),
        ("48895c2408574883ec20488bfa488bd9", "rdi", "rbx"),
    ):
        pat = bytes.fromhex(pathex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            va = base + i
            pos = i + 1
            if va in seen:
                continue
            ins = list(cs.disasm(data[i : i + 180], va))
            ret_i = next((k for k in range(10, len(ins)) if ins[k].mnemonic == "ret"), None)
            if ret_i is None or ret_i < 9:
                continue
            sz = (ins[ret_i].address + ins[ret_i].size) - va
            if not (45 <= sz <= 165) or ov_matched(va, sz):
                continue
            if ins[ret_i - 3].mnemonic != "mov" or ins[ret_i - 3].op_str != "al, 1":
                continue
            ops = parse_ops(ins[5 : ret_i - 4], ds_reg, self_reg)
            if ops:
                seen.add(va)
                cands.append((va, sz, (), ops))

    # Variant B: 2 leading bits (48895c2408574883ec30488bf94889542420)
    pat_b = bytes.fromhex("48895c2408574883ec30488bf94889542420")
    pos = 0
    while True:
        i = data.find(pat_b, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        if va in seen:
            continue
        ins = list(cs.disasm(data[i : i + 260], va))
        ret_i = next((k for k in range(25, len(ins)) if ins[k].mnemonic == "ret"), None)
        if ret_i is None:
            continue
        sz = (ins[ret_i].address + ins[ret_i].size) - va
        if not (110 <= sz <= 250) or ov_matched(va, sz):
            continue
        fl_i = next((k for k in range(15, ret_i) if ins[k].mnemonic == "call" and ins[k].op_str == "0x140a3e480"), None)
        if fl_i is None or ins[ret_i - 3].op_str != "al, 1":
            continue
        # Extract the two bit offsets from `movzx ecx, byte ptr [rcx/rdi + off]`
        b_offs = []
        for x in ins[4:fl_i]:
            if x.mnemonic == "movzx":
                mb = re.search(r"ecx, byte ptr \[r(?:cx|di) \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
                if mb:
                    b_offs.append(int(mb.group(1), 0))
        if len(b_offs) != 2:
            continue
        ops = parse_ops(ins[fl_i + 1 : ret_i - 4], "rbx", "rdi")
        if ops:
            seen.add(va)
            cands.append((va, sz, tuple(b_offs), ops))

    print(f"Parsed {len(cands)} JAM packet3 candidates (no_bit={sum(1 for c in cands if not c[2])}, lead2={sum(1 for c in cands if c[2])})")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, lb, ops) in enumerate(chunk):
            src_lines.append(make_fn(f"j3_t_{start + off_i}", lb, ops))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "j3.cpp"
            obj = Path(td) / "j3.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"j3_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, lb, ops) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, lb, ops))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if not exact:
        return 0

    hit_ranges = sorted([(va, va + sz) for va, sz, _, _ in exact])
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
    final_bytes = sum(x[1] for x in final_exact)
    print(f"Final stampable: {len(final_exact)} ({final_bytes:,} bytes, skipped_matched_ov={len(skipped_hits)})")

    if apply_changes and final_exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [
            f"\n// --- Bulk jam_pkt3 sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct JamBitW3" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, lb, ops in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, lb, ops))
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
        print(f"Stamped {len(final_exact)} exact matches ({final_bytes:,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
