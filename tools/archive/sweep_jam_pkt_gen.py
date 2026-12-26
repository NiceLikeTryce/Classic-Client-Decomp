#!/usr/bin/env python3
"""General 100.0%-exact bulk sweeper for JAM packet serializers with trailing
BitWriter::write_bit(u32) + flush + return true (0x140A6B0A0 / A710A0 / A724D0 / A6B1E0 families).

Supports any sequence of 1..6 calls before the bit write:
  - opc(imm)   : mov edx, imm; call
  - guid(off)  : lea rdx, [reg+off]; call
  - u64(off)   : mov rdx, qword ptr [reg+off]; call
  - u32(off)   : mov edx, dword ptr [reg+off]; call
  - u8(off)    : movzx edx, byte ptr [reg+off]; call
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
struct JamBitWG {
    void* ds;
    unsigned char bitval;
    unsigned char has_bit;
    __forceinline void write_bit(unsigned int b) {
        if (b == (b & 1u)) {
            bitval = static_cast<unsigned char>(b);
            has_bit = 1;
        }
    }
};
extern void jamg_put_opc(void* ds, unsigned int v);
extern void jamg_put_guid(void* ds, void* p);
extern void jamg_put_u64(void* ds, unsigned long long v);
extern void jamg_put_u32(void* ds, unsigned int v);
extern void jamg_put_u8(void* ds, unsigned char v);
extern void jamg_flush(JamBitWG* bw);
}
"""


def parse_jam(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 240 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 240], va))
    if len(ins) < 18:
        return None
    ret_i = next((k for k in range(14, len(ins)) if ins[k].mnemonic == "ret"), None)
    if ret_i is None:
        return None
    sz = (ins[ret_i].address + ins[ret_i].size) - va
    if sz < 70 or sz > 220:
        return None
    # Verify tail calls flush (0x140a3e480) right before epilogue
    if ret_i < 6 or ins[ret_i - 5].mnemonic != "call" or ins[ret_i - 5].op_str != "0x140a3e480":
        return None
    # Find bit load `movzx ecx, byte ptr [rdi + b_off]` before `mov [rsp+0x20], rbx`
    bw_i = next((k for k in range(ret_i - 5, 5, -1) if ins[k].mnemonic == "mov" and ins[k].op_str == "qword ptr [rsp + 0x20], rbx"), None)
    if bw_i is None or bw_i < 2:
        return None
    mb = re.search(r"ecx, byte ptr \[r(?:di|cx) \+ (0x[0-9a-f]+|\d+)\]", ins[bw_i - 2].op_str)
    if not mb:
        return None
    bit_off = int(mb.group(1), 0)

    # Parse calls in ins[5 : bw_i - 2]
    seg = ins[5 : bw_i - 2]
    ops = []
    k = 0
    while k + 2 < len(seg):
        a, b, c = seg[k], seg[k + 1], seg[k + 2]
        # Note: opc puts `mov rcx, rbx; mov edx, imm; call`
        if a.mnemonic == "mov" and a.op_str == "rcx, rbx" and b.mnemonic == "mov" and b.op_str.startswith("edx, ") and c.mnemonic == "call":
            try:
                imm = int(b.op_str.split(", ")[1], 0)
            except ValueError:
                return None
            ops.append(("opc", imm))
            k += 3
            continue
        if b.mnemonic == "mov" and b.op_str == "rcx, rbx" and c.mnemonic == "call":
            mg = re.search(r"rdx, \[r(?:cx|di) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu64 = re.search(r"rdx, qword ptr \[r(?:cx|di) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu32 = re.search(r"edx, dword ptr \[r(?:cx|di) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            mu8 = re.search(r"edx, byte ptr \[r(?:cx|di) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            if a.mnemonic == "lea" and mg:
                ops.append(("guid", int(mg.group(1), 0)))
            elif a.mnemonic == "mov" and mu64:
                ops.append(("u64", int(mu64.group(1), 0)))
            elif a.mnemonic == "mov" and mu32:
                ops.append(("u32", int(mu32.group(1), 0)))
            elif a.mnemonic == "movzx" and mu8:
                ops.append(("u8", int(mu8.group(1), 0)))
            else:
                return None
            k += 3
            continue
        return None
    if k != len(seg) or not (1 <= len(ops) <= 6):
        return None
    return (va, sz, tuple(ops), bit_off)


def make_fn(nm: str, ops: tuple, bit_off: int) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    for kind, arg in ops:
        if kind == "opc":
            lines.append(f"    jamg_put_opc(ds, 0x{arg:x}u);")
        elif kind == "guid":
            lines.append(f"    jamg_put_guid(ds, self + 0x{arg:x});")
        elif kind == "u64":
            lines.append(f"    jamg_put_u64(ds, *reinterpret_cast<unsigned long long*>(self + 0x{arg:x}));")
        elif kind == "u32":
            lines.append(f"    jamg_put_u32(ds, *reinterpret_cast<unsigned int*>(self + 0x{arg:x}));")
        elif kind == "u8":
            lines.append(f"    jamg_put_u8(ds, self[0x{arg:x}]);")
    lines.append("    JamBitWG bw{ ds, 0, 0 };")
    lines.append(f"    bw.write_bit(self[0x{bit_off:x}]);")
    lines.append("    jamg_flush(&bw);")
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

    pat = bytes.fromhex("48895c2408574883ec30488bda488bf9")
    cands = []
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        va = base + i
        pos = i + 1
        parsed = parse_jam(cs, data, base, va)
        if not parsed:
            continue
        _, sz, ops, bo = parsed
        if ov_matched(va, sz):
            continue
        cands.append((va, sz, ops, bo))

    print(f"Parsed {len(cands)} candidate JAM packet serializers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, ops, bo) in enumerate(chunk):
            src_lines.append(make_fn(f"jamg_t_{start + off_i}", ops, bo))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "jg.cpp"
            obj = Path(td) / "jg.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"jamg_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, (va, sz, ops, bo) in enumerate(cands):
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append((va, sz, ops, bo))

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
            f"\n// --- Bulk jam_pkt_gen sweep ({len(final_exact)} functions, {final_bytes:,} bytes, 100.0%) ---",
        ]
        if "struct JamBitWG" not in gx:
            add_lines.append(HDR.strip())
        add_lines.append("namespace wow {")
        for va, sz, ops, bo in final_exact:
            nm = f"sub_{va:X}"
            add_lines.append(make_fn(nm, ops, bo))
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
