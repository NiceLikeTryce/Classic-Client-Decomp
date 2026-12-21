#!/usr/bin/env python3
"""Bulk sweeper for JAM packet serializers with 1..5 leading put_* calls
(u8, u16, u32, u64, guid, opc) + 2..4 inline write_bit(u32) + flush_bits
(sub_140A70F90 / sub_140A6B9C0 / sub_140A70190 families!).
Outputs to src/game/ms_init.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "ms_init.cpp"

HDR = r"""
namespace wow {
struct JamBitW4 {
    void* ds;
    unsigned char bits;
    unsigned char count;
    __forceinline void write_bit(unsigned int b) {
        if (b == (b & 1u)) {
            bits = static_cast<unsigned char>((bits << 1) | b);
            unsigned char prev = count;
            count = static_cast<unsigned char>(prev + 1);
            if (prev == 7) {
                jb4_put_u8(ds, bits);
                bits = 0;
                count = 0;
            }
        }
    }
    static void jb4_put_u8(void* ds, unsigned char v);
};
extern void jb4_put_opc(void* ds, unsigned int v);
extern void jb4_put_guid(void* ds, void* p);
extern void jb4_put_u64(void* ds, unsigned long long v);
extern void jb4_put_u32(void* ds, unsigned int v);
extern void jb4_put_u16(void* ds, unsigned short v);
extern void jb4_put_u8_ex(void* ds, unsigned char v);
extern void jb4_flush(JamBitW4* bw);
}
"""


def parse_jb4(cs: capstone.Cs, data: bytes, base: int, va: int, ds_reg: str, self_reg: str):
    off = va - base
    if off < 0 or off + 280 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 280], va))
    if len(ins) < 20:
        return None
    # Locate end of BitWriter init: `mov word ptr [rsp + 0x28], 0`
    init_i = next((k for k in range(5, min(35, len(ins))) if ins[k].mnemonic == "mov" and ins[k].op_str == "word ptr [rsp + 0x28], 0"), None)
    if init_i is None:
        return None
    # Walk back from init_i to find first `movzx r(8|9|c)d, byte ptr [self+off]`
    bit_start = None
    for k in range(init_i - 1, max(3, init_i - 8), -1):
        if ins[k].mnemonic == "movzx" and re.fullmatch(rf"(?:r[89]d|ecx), byte ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str):
            bit_start = k
            break
    if bit_start is None:
        return None

    # Parse leading put_* ops in ins[5:bit_start]
    seg = ins[5:bit_start]
    ops = []
    k = 0
    while k + 2 < len(seg):
        a, b, c = seg[k], seg[k + 1], seg[k + 2]
        if a.mnemonic == "mov" and a.op_str == f"rcx, {ds_reg}" and b.mnemonic == "mov" and b.op_str.startswith("edx, ") and c.mnemonic == "call":
            try:
                ops.append(("opc", int(b.op_str.split(", ")[1], 0)))
            except ValueError:
                return None
            k += 3
            continue
        if b.mnemonic == "mov" and b.op_str == f"rcx, {ds_reg}" and c.mnemonic == "call":
            mg = re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m64 = re.fullmatch(rf"rdx, qword ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m32 = re.fullmatch(rf"edx, dword ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m16 = re.fullmatch(rf"edx, word ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            m8 = re.fullmatch(rf"edx, byte ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", a.op_str)
            if a.mnemonic == "mov" and a.op_str in (f"rdx, {self_reg}", "rdx, rcx"):
                ops.append(("guid", 0))
            elif a.mnemonic == "lea" and mg:
                ops.append(("guid", int(mg.group(1), 0)))
            elif a.mnemonic == "mov" and m64:
                ops.append(("u64", int(m64.group(1), 0)))
            elif a.mnemonic == "mov" and m32:
                ops.append(("u32", int(m32.group(1), 0)))
            elif a.mnemonic == "movzx" and m16:
                ops.append(("u16", int(m16.group(1), 0)))
            elif a.mnemonic == "movzx" and m8:
                ops.append(("u8", int(m8.group(1), 0)))
            else:
                return None
            k += 3
            continue
        return None
    if k != len(seg) or not ops or len(ops) > 6:
        return None

    # Find `lea rcx, [rsp + 0x20]; call` (jb4_flush)
    flush_i = next((k for k in range(init_i + 1, len(ins)) if ins[k].mnemonic == "call" and ins[k-1].mnemonic == "lea" and ins[k-1].op_str == "rcx, [rsp + 0x20]"), None)
    if flush_i is None:
        return None
    # Collect bit field offsets in ins[bit_start:flush_i-1]
    bits = []
    for x in ins[bit_start : flush_i - 1]:
        if x.mnemonic == "movzx":
            mb = re.fullmatch(rf"(?:r[89]d|ecx), byte ptr \[(?:{self_reg}|rcx) \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if mb:
                bits.append(int(mb.group(1), 0))
    if not (2 <= len(bits) <= 5):
        return None
    # Must return true right after flush: mov rbx, [rsp+0x40]; mov al, 1; add rsp, 0x30; pop rdi; ret
    if (
        flush_i + 5 >= len(ins)
        or ins[flush_i + 5].mnemonic != "ret"
        or ins[flush_i + 4].mnemonic != "pop"
        or ins[flush_i + 3].op_str != "rsp, 0x30"
        or ins[flush_i + 2].op_str != "al, 1"
    ):
        return None
    sz = (ins[flush_i + 5].address + ins[flush_i + 5].size) - va
    if not (100 <= sz <= 260):
        return None
    return (va, sz, tuple(ops), tuple(bits))


def make_fn(nm: str, ops: tuple, bits: tuple) -> str:
    lines = [f"bool {nm}(unsigned char* self, void* ds) {{"]
    for kind, arg in ops:
        if kind == "opc":
            lines.append(f"    jb4_put_opc(ds, 0x{arg:x}u);")
        elif kind == "guid":
            lines.append("    jb4_put_guid(ds, self);" if arg == 0 else f"    jb4_put_guid(ds, self + 0x{arg:x});")
        elif kind == "u64":
            lines.append(f"    jb4_put_u64(ds, *reinterpret_cast<unsigned long long*>(self + 0x{arg:x}));")
        elif kind == "u32":
            lines.append(f"    jb4_put_u32(ds, *reinterpret_cast<unsigned int*>(self + 0x{arg:x}));")
        elif kind == "u16":
            lines.append(f"    jb4_put_u16(ds, *reinterpret_cast<unsigned short*>(self + 0x{arg:x}));")
        elif kind == "u8":
            lines.append(f"    jb4_put_u8_ex(ds, *(self + 0x{arg:x}));")
    lines.append("    JamBitW4 bw{ ds, 0, 0 };")
    for bo in bits:
        lines.append(f"    bw.write_bit(*(self + 0x{bo:x}));")
    lines.append("    jb4_flush(&bw);")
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
    for pathex, ds_reg, self_reg in (
        ("48895c2408574883ec30488bda488bf9", "rbx", "rdi"),
        ("48895c2408574883ec30488bfa488bd9", "rdi", "rbx"),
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
            parsed = parse_jb4(cs, data, base, va, ds_reg, self_reg)
            if not parsed:
                continue
            _, sz, ops, bits = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, ops, bits))

    print(f"Parsed {len(cands)} candidate multi-bit JAM packet serializers")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, (_va, _sz, ops, bits) in enumerate(chunk):
            src_lines.append(make_fn(f"jb4_t_{start + off_i}", ops, bits))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "jb4.cpp"
            obj = Path(td) / "jb4.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"jb4_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            if match_mod.compare_bytes(cb, rels, tb)[0] == sz:
                exact.append(item)

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")

    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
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
            for hs, _he in ov:
                skipped_hits.add(hs)
            kept_rows.append(row)
            continue
        cur = r_va
        for hs, he in ov:
            if hs > cur:
                r2 = dict(row)
                r2["address"] = f"0x{cur:016X}"
                r2["rva"] = f"0x{cur - 0x140000000:08X}"
                r2["size"] = str(hs - cur)
                r2["name"] = f"sub_{cur:X}"
                kept_rows.append(r2)
            cur = max(cur, he)
        if cur < r_end:
            r2 = dict(row)
            r2["address"] = f"0x{cur:016X}"
            r2["rva"] = f"0x{cur - 0x140000000:08X}"
            r2["size"] = str(r_end - cur)
            r2["name"] = f"sub_{cur:X}"
            kept_rows.append(r2)

    applied = [x for x in exact if x[0] not in skipped_hits]
    for va, sz, *_ in applied:
        kept_rows.append(
            {k: (
                f"0x{va:016X}" if k == "address" else
                f"0x{va - 0x140000000:08X}" if k == "rva" else
                f"sub_{va:X}" if k == "name" else
                str(sz) if k == "size" else
                "matched" if k == "status" else
                "src/game/ms_init.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_jam_bit2 exact matches ---"]
    if "struct JamBitW4" not in existing:
        add_lines.append(HDR.strip())
    add_lines.append("namespace wow {")
    for va, _sz, ops, bits in applied:
        add_lines.append(make_fn(f"sub_{va:X}", ops, bits))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
