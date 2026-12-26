#!/usr/bin/env python3
"""Bulk sweeper for pure scalar/sub (no PbMStr) Google Protobuf MergeFrom()
functions (prologues 48895c2410574883ec6033c0 / 48895c2418574883ec7033c0).
Supports arbitrary ordered combinations of u64, u32, u8, f32, sub.
Appends verified 100.0% matches cleanly to src/game/pb_merge.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_merge.cpp"

HDR = r"""
namespace wow {
struct PbLogMsg {
    unsigned char buf[0x40];
    PbLogMsg(int level, const char* file, int line);
    ~PbLogMsg();
    PbLogMsg& operator<<(const char* s);
};
struct PbLogFinisher { void operator=(PbLogMsg& m); };
extern const char pb_check_file[];
extern const char pb_check_text[];
extern void pb_check_merge(void* dst, const void* src);
extern void* pb_m_mut_sub(void* self);
extern const void* g_pb_m_def;
struct PbMBase {
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(this) + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    void set_b(int off, unsigned int bit) { *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off) |= (1u << bit); }
};
"""


def parse_scalar(cs: capstone.Cs, data: bytes, base: int, va: int, sz: int):
    ins = list(cs.disasm(data[va - base : va - base + sz], va))
    if len(ins) < 25:
        return None
    m_line = next((m for x in ins[6:18] if x.mnemonic == "mov" and (m := re.fullmatch(r"r9d, (0x[0-9a-f]+|\d+)", x.op_str))), None)
    if not m_line:
        return None
    line = int(m_line.group(1), 0)
    log_end = next((i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == "0x1403cd670"), None)
    if log_end is None:
        return None
    i = log_end + 1
    base_merge_off = None
    if i + 2 < len(ins) and ins[i].mnemonic == "lea" and ins[i + 1].mnemonic == "lea" and ins[i + 2].mnemonic == "call":
        m_bm = re.fullmatch(r"rdx, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", ins[i].op_str)
        if m_bm:
            base_merge_off = int(m_bm.group(1), 0)
            i += 3
    if i + 1 >= len(ins):
        return None
    m_hb = re.fullmatch(r"(e[abcd]x), dword ptr \[(r\w+) \+ (0x[0-9a-f]+|\d+)\]", ins[i].op_str) if ins[i].mnemonic == "mov" else None
    if not m_hb:
        return None
    from_reg = m_hb.group(2)
    hb_off = int(m_hb.group(3), 0)
    self_reg = None
    for x in ins[:12]:
        m_sr = re.fullmatch(r"(r(?:bx|di|si|bp|1[2-5])), rcx", x.op_str) if x.mnemonic == "mov" else None
        if m_sr:
            self_reg = m_sr.group(1)
            break
    if not self_reg:
        return None
    outer_mask = 0xff
    if i + 1 < len(ins) and ins[i + 1].mnemonic == "test" and "0x1fe" in ins[i + 1].op_str:
        outer_mask = 0x1fe
    end_idx = next((k for k in range(len(ins) - 1, i, -1) if ins[k].mnemonic == "lea" and ins[k].op_str == f"rdx, [{from_reg} + 8]"), None)
    if end_idx is None:
        return None
    body = ins[i:end_idx]
    fields = []
    k = 0
    cur_bit = 0
    while k < len(body):
        x = body[k]
        m_shr = re.fullmatch(r"e[abcd]x, (\d+|0x[0-9a-f]+)", x.op_str) if x.mnemonic == "shr" else None
        if m_shr:
            cur_bit = int(m_shr.group(1), 0)
            k += 1
            continue
        m_or = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", x.op_str) if x.mnemonic == "or" else None
        if m_or:
            f_hb = int(m_or.group(1), 0)
            bit = int(m_or.group(2), 0).bit_length() - 1
            prev_ins = body[k - 1] if k > 0 else None
            m_u64 = re.fullmatch(rf"rax, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "mov" else None
            m_u32 = re.fullmatch(rf"eax, dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "mov" else None
            m_u8 = re.fullmatch(rf"eax, byte ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "movzx" else None
            m_f32 = re.fullmatch(rf"xmm0, dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", prev_ins.op_str) if prev_ins and prev_ins.mnemonic == "movss" else None
            if m_u64:
                fields.append(("u64", f_hb, bit, int(m_u64.group(1), 0)))
            elif m_u32:
                fields.append(("u32", f_hb, bit, int(m_u32.group(1), 0)))
            elif m_u8:
                fields.append(("u8", f_hb, bit, int(m_u8.group(1), 0)))
            elif m_f32:
                fields.append(("f32", f_hb, bit, int(m_f32.group(1), 0)))
            else:
                return None
            k += 2
            cur_bit = 0
            continue
        if x.mnemonic == "mov" and x.op_str == f"rcx, {self_reg}" and k + 2 < len(body) and body[k + 1].mnemonic == "call":
            m_sub = re.fullmatch(rf"rdx, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", body[k + 2].op_str) if body[k + 2].mnemonic == "mov" else None
            if m_sub:
                fields.append(("sub", hb_off, cur_bit, int(m_sub.group(1), 0)))
                k += 8
                cur_bit = 0
                continue
        k += 1
    if not fields:
        return None
    return (va, sz, line, base_merge_off, hb_off, outer_mask, fields)


def make_fn(nm: str, item) -> str:
    va, sz, line, base_merge_off, hb_off, outer_mask, fields = item
    lines = [
        f"void {nm}(PbMBase* self, const PbMBase* from) {{",
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line:x}) << pb_check_text);",
    ]
    if base_merge_off is not None:
        lines.append(f"    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 0x{base_merge_off:x}, reinterpret_cast<const unsigned char*>(from) + 0x{base_merge_off:x});")
    lines.append(f"    if (from->hb_at(0x{hb_off:x}) & 0x{outer_mask:x}u) {{")
    for kind, f_hb, bit, foff in fields:
        if kind == "sub":
            lines += [
                f"        if (from->has_b(0x{f_hb:x}, {bit})) {{",
                f"            void* d = pb_m_mut_sub(self);",
                f"            const void* s = *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(from) + 0x{foff:x});",
                f"            pb_check_merge(d, s ? s : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{foff:x}));",
                f"        }}",
            ]
        else:
            ty = {"u64": "unsigned long long", "u32": "unsigned int", "u8": "unsigned char", "f32": "float"}[kind]
            lines += [
                f"        if (from->has_b(0x{f_hb:x}, {bit})) {{",
                f"            {ty} v = *reinterpret_cast<const {ty}*>(reinterpret_cast<const unsigned char*>(from) + 0x{foff:x});",
                f"            self->set_b(0x{f_hb:x}, {bit});",
                f"            *reinterpret_cast<{ty}*>(reinterpret_cast<unsigned char*>(self) + 0x{foff:x}) = v;",
                f"        }}",
            ]
    lines += [
        "    }",
        "    pb_check_merge(reinterpret_cast<unsigned char*>(self) + 8, reinterpret_cast<const unsigned char*>(from) + 8);",
        "}\n",
    ]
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

    pros = [
        bytes.fromhex("48895c2410574883ec6033c0"),
        bytes.fromhex("48895c2418574883ec7033c0"),
        bytes.fromhex("405356574883ec7033c0488b"),
        bytes.fromhex("48895c241048897424185748"),
    ]
    import struct
    jmp_target = 0x142211220
    cands = []
    seen = set()
    for pro in pros:
        pos = 0
        while True:
            i = data.find(pro, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if va in seen:
                continue
            # Find tail `jmp 0x142211220`
            sz = None
            jpos = i + 40
            while jpos < min(i + 900, len(data) - 5):
                j = data.find(b"\xE9", jpos, min(i + 900, len(data) - 5))
                if j < 0:
                    break
                rel = struct.unpack_from("<i", data, j + 1)[0]
                if base + j + 5 + rel == jmp_target:
                    sz = j + 5 - i
                    break
                jpos = j + 1
            if sz is None or sz < 120 or ov_matched(va, sz):
                continue
            it = parse_scalar(cs, data, base, va, sz)
            if it:
                seen.add(va)
                cands.append(it)

    print(f"Parsed {len(cands)} candidate scalar/sub MergeFrom functions")
    if not cands:
        return 0

    src_lines = [HDR]
    for idx, item in enumerate(cands):
        src_lines.append(make_fn(f"pbms_t_{idx}", item))
    src_lines.append("} // namespace wow\n")

    compiled = {}
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "pbms.cpp"
        obj = Path(td) / "pbms.obj"
        cpp.write_text("\n".join(src_lines), encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"pbms_t_(\d+)", nm)
            if m:
                compiled[int(m.group(1))] = (cb, rels)

    exact = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        sig = "+".join(f[0] for f in item[6])
        if len(cb) == sz and mb == sz:
            exact.append(item)
            print(f"  EXACT 0x{va:X} ({sz}B, {sig}): {mb}/{sz}")
        else:
            print(f"  MISS  0x{va:X} ({sz}B, {sig}): len {len(cb)} vs {sz}, match {mb}/{sz} ({100.0*mb/sz:.1f}%)")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!!)")
    if not apply_changes or not exact:
        return 0

    hit_ranges = sorted([(x[0], x[0] + x[1]) for x in exact])
    hit_starts = [s for s, _ in hit_ranges]
    kept_rows = []
    skipped = set()
    for row in rows:
        r_va = int(row["address"], 16)
        r_sz = int(row["size"])
        r_end = r_va + r_sz
        idx = bisect.bisect_left(hit_starts, r_va)
        ov = []
        if idx > 0 and hit_ranges[idx - 1][1] > r_va:
            ov.append(hit_ranges[idx - 1])
        if idx < len(hit_ranges) and hit_ranges[idx][0] < r_end:
            ov.append(hit_ranges[idx])
        if not ov:
            kept_rows.append(row)
        elif row["status"].strip().lower() == "matched":
            for s, _ in ov:
                skipped.add(s)
            kept_rows.append(row)

    exact = [x for x in exact if x[0] not in skipped]
    exact.sort(key=lambda x: x[0])
    unit_rel = "src/game/pb_merge.cpp"
    for item in exact:
        va, sz = item[0], item[1]
        kept_rows.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": f"sub_{va:X}",
            "status": "matched",
            "unit": unit_rel,
            "unwind_rva": "",
        })
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8").rstrip()
    lines = [existing + "\n\nnamespace wow {\n"]
    for item in exact:
        va, sz = item[0], item[1]
        sig = "+".join(f[0] for f in item[6])
        lines.append(f"// match: 0x{va:X} ({sz} bytes, Protobuf MergeFrom scalar {sig})\n")
        lines.append(make_fn(f"sub_{va:X}", item))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"Appended {len(exact)} exact functions to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
