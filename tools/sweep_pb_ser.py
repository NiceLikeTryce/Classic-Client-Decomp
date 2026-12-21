#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf SerializeWithCachedSizes() functions!
Handles ANY combination of 1..12 optional fields of types:
  - str_def (WriteStringMaybeAliased with default_instance fallback: 0x1403d26a0)
  - str     (WriteString/WriteBytes: 0x1403d2860)
  - u64     (WriteUInt64/Int64/Fixed64: 0x1403d2610, 0x1403d24a0, 0x1403d2300)
  - u32     (WriteUInt32/Int32/Enum/Fixed32: 0x1403d2930, 0x1403d2410)
  - b8      (WriteBool: 0x1403d2210)
  - f32     (WriteFloat: 0x1403d2460)
Writes exact 100.0% matches to src/game/pb_ser.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_ser.cpp"

HELPERS = {
    0x1403D26A0: "str_def",
    0x1403D2860: "str",
    0x1403D2610: "u64a",
    0x1403D24A0: "u64b",
    0x1403D2300: "u64c",
    0x1403D2930: "u32a",
    0x1403D2410: "u32b",
    0x1403D2210: "b8",
    0x1403D2460: "f32",
}

HDR = r"""
namespace wow {
struct PbUnkBuf { void* pad0; unsigned long long count; };
struct PbSer {
    unsigned char raw[0x200];
    PbUnkBuf* unk() const { return *reinterpret_cast<PbUnkBuf* const*>(raw + 8); }
    PbUnkBuf* const* unk_ptr() const { return reinterpret_cast<PbUnkBuf* const*>(raw + 8); }
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    const void* ptr_at(int off) const { return *reinterpret_cast<const void* const*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    unsigned char b8_at(int off) const { return *reinterpret_cast<const unsigned char*>(raw + off); }
    float f32_at(int off) const { return *reinterpret_cast<const float*>(raw + off); }
};
extern PbSer* g_pb_def;
extern void pb_ser_str_a(int field, const void* s, void* out);
extern void pb_ser_str_b(int field, const void* s, void* out);
extern void pb_ser_u64_a(int field, unsigned long long v, void* out);
extern void pb_ser_u64_b(int field, unsigned long long v, void* out);
extern void pb_ser_u64_c(int field, unsigned long long v, void* out);
extern void pb_ser_u32_a(int field, unsigned int v, void* out);
extern void pb_ser_u32_b(int field, unsigned int v, void* out);
extern void pb_ser_b8(int field, unsigned char v, void* out);
extern void pb_ser_f32(int field, unsigned int v, void* out);
extern void pb_ser_unknown(PbUnkBuf* const* unk, void* out);
}
"""


def parse_call_target(ins: capstone.CsInsn) -> int | None:
    if ins.mnemonic != "call":
        return None
    try:
        return int(ins.op_str, 16)
    except ValueError:
        return None


def parse_disp(op: str, base_reg: str) -> int | None:
    if op == f"[{base_reg}]":
        return 0
    m = re.fullmatch(rf"\[{base_reg} \+ (0x[0-9a-f]+|\d+)\]", op)
    if m:
        return int(m.group(1), 0)
    return None


def parse_ser(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 520 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 520], va))
    if len(ins) < 20:
        return None
    # Prologue: mov [rsp+8], rbx; push rdi; sub rsp, 0x20
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None
    # Locate unknown_fields tail
    end_idx = None
    tail_start = None
    for j in range(10, len(ins) - 2):
        t = parse_call_target(ins[j])
        if (
            t == 0x14221D6C0
            and ins[j + 1].op_str == "rbx, qword ptr [rsp + 0x30]"
            and ins[j + 2].op_str == "rsp, 0x20"
            and ins[j + 3].op_str == "rdi"
            and ins[j + 4].mnemonic == "ret"
        ):
            # Look backwards for `mov rax, [rbx+8]; lea rcx, [rbx+8]; test rax, rax; je; cmp [rax+8], 0; je; mov rdx, rdi`
            if (
                j >= 7
                and ins[j - 7].op_str == "rax, qword ptr [rbx + 8]"
                and ins[j - 6].op_str == "rcx, [rbx + 8]"
                and ins[j - 5].op_str == "rax, rax"
                and ins[j - 4].mnemonic == "je"
                and ins[j - 3].op_str == "qword ptr [rax + 8], 0"
                and ins[j - 2].mnemonic == "je"
                and ins[j - 1].op_str == "rdx, rdi"
            ):
                tail_start = j - 7
                end_idx = j + 4
            break
    if end_idx is None or tail_start is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    # Parse sequential field blocks from index 3 .. tail_start
    pos = 3
    fields = []
    hb_off = None
    have_ecx_hb = False
    while pos < tail_start:
        # First field: test byte ptr [rcx + hb], mask; mov rdi, rdx; mov rbx, rcx; je
        if pos == 3:
            m = re.fullmatch(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if ins[pos].mnemonic != "test" or not m:
                return None
            hb_off = int(m.group(1), 0)
            mask = int(m.group(2), 0)
            if mask & (mask - 1) or mask == 0:
                return None
            bit = (mask & -mask).bit_length() - 1
            if (
                ins[pos + 1].op_str != "rdi, rdx"
                or ins[pos + 2].op_str != "rbx, rcx"
                or ins[pos + 3].mnemonic != "je"
            ):
                return None
            pos += 4
        else:
            if not have_ecx_hb:
                # Subsequent fields: mov ecx, [rbx + hb]; (mov eax, ecx)? ; (shr eax/ecx, shift); test al/cl, 1; je
                m = re.fullmatch(r"ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str)
                if ins[pos].mnemonic != "mov" or not m:
                    return None
                if hb_off is None:
                    hb_off = int(m.group(1), 0)
                elif int(m.group(1), 0) != hb_off:
                    return None
                pos += 1
            have_ecx_hb = False
            if ins[pos].op_str == "eax, ecx":
                pos += 1
            m_sh = re.fullmatch(r"(?:eax|ecx), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if ins[pos].mnemonic == "shr" and m_sh:
                bit = int(m_sh.group(1), 0)
                pos += 1
            else:
                bit = 0
            if ins[pos].mnemonic != "test" or ins[pos].op_str not in ("al, 1", "cl, 1"):
                return None
            pos += 1
            if ins[pos].mnemonic != "je":
                return None
            pos += 1

        # Now find the call inside this field block
        je_tgt = int(ins[pos - 1].op_str, 16)
        block = []
        while pos < tail_start and ins[pos].address < je_tgt:
            block.append(ins[pos])
            pos += 1
        if (
            len(block) >= 2
            and block[-1].mnemonic == "mov"
            and re.fullmatch(r"ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str)
        ):
            m_hb2 = re.fullmatch(r"ecx, dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str)
            if int(m_hb2.group(1), 0) == hb_off:
                have_ecx_hb = True
                block = block[:-1]
        if not block or block[-1].mnemonic != "call":
            return None
        tgt = parse_call_target(block[-1])
        if tgt not in HELPERS:
            return None
        kind = HELPERS[tgt]
        # Extract field_num (`mov ecx, N`) and field offset
        fnum = None
        foff = None
        for bi in block[:-1]:
            if bi.mnemonic == "mov" and bi.op_str.startswith("ecx, "):
                try:
                    fnum = int(bi.op_str.split(", ")[1], 0)
                except ValueError:
                    pass
            if bi.mnemonic in ("mov", "movzx", "movss"):
                parts = bi.op_str.split(", ", 1)
                if len(parts) == 2 and ("ptr [rbx" in parts[1] or "ptr [rcx" in parts[1]):
                    reg = "rbx" if "ptr [rbx" in parts[1] else "rcx"
                    inner = parts[1].split("ptr ")[1]
                    d = parse_disp(inner, reg)
                    if d is not None and foff is None:
                        foff = d
        if fnum is None or foff is None:
            return None
        if kind == "str_def":
            # Verify it actually loads default via rip-relative
            if not any("[rip +" in b.op_str for b in block[:-1]):
                return None
        fields.append((kind, bit, fnum, foff))

    if not fields or len(fields) > 12:
        return None
    return (va, sz, hb_off, tuple(fields))


def make_fn(nm: str, hb_off: int, fields: tuple) -> str:
    lines = [f"void {nm}(const PbSer* self, void* out) {{"]
    for kind, bit, fnum, foff in fields:
        lines.append(f"    if (self->has_bit(0x{hb_off:x}, {bit})) {{")
        if kind == "str_def":
            lines.append(f"        const void* p = self->ptr_at(0x{foff:x});")
            lines.append(f"        if (!p) p = g_pb_def->ptr_at(0x{foff:x});")
            lines.append(f"        pb_ser_str_a({fnum}, p, out);")
        elif kind == "str":
            lines.append(f"        pb_ser_str_b({fnum}, self->ptr_at(0x{foff:x}), out);")
        elif kind == "u64a":
            lines.append(f"        pb_ser_u64_a({fnum}, self->u64_at(0x{foff:x}), out);")
        elif kind == "u64b":
            lines.append(f"        pb_ser_u64_b({fnum}, self->u64_at(0x{foff:x}), out);")
        elif kind == "u64c":
            lines.append(f"        pb_ser_u64_c({fnum}, self->u64_at(0x{foff:x}), out);")
        elif kind == "u32a":
            lines.append(f"        pb_ser_u32_a({fnum}, self->u32_at(0x{foff:x}), out);")
        elif kind == "u32b":
            lines.append(f"        pb_ser_u32_b({fnum}, self->u32_at(0x{foff:x}), out);")
        elif kind == "b8":
            lines.append(f"        pb_ser_b8({fnum}, self->b8_at(0x{foff:x}), out);")
        elif kind == "f32":
            lines.append(f"        pb_ser_f32({fnum}, self->u32_at(0x{foff:x}), out);")
        lines.append("    }")
    lines += [
        "    if (self->unk() && self->unk()->count != 0) pb_ser_unknown(self->unk_ptr(), out);",
        "}",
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
    pat = bytes.fromhex("48895c2408574883ec20")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_ser(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} candidate SerializeWithCachedSizes() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbser_t_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbser.cpp"
            obj = Path(td) / "pbser.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbser_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    misses = 0
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        mb, _ = match_mod.compare_bytes(cb, rels, data[va - base : va - base + sz])
        if len(cb) == sz and mb == sz:
            exact.append(item)
        else:
            misses += 1
            if misses <= 6:
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} fields={item[3]}")

    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({sum(x[1] for x in exact):,} bytes!)")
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
                "src/game/pb_ser.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    lines = [HDR, "namespace wow {"]
    for va, _sz, hb_off, fields in applied:
        lines.append(make_fn(f"sub_{va:X}", hb_off, fields))
    lines.append("} // namespace wow\n")
    OUT_PATH.write_text("\n".join(lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
