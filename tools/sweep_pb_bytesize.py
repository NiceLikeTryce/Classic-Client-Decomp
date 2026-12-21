#!/usr/bin/env python3
"""Bulk sweeper for Google Protobuf ByteSizeLong() functions!
Handles ANY combination of 1..12 optional fields in has_bits[0]:
  - u32     (varint32: 1 + varint32_size(v))
  - i32     (signed varint32: 1 + (v >= 0 ? varint32_size(v) : 10))
  - u64     (varint64: 1 + varint64_size(v))
  - b8      (bool: fixed 2 bytes)
  - f32     (fixed32: fixed 5 bytes)
  - f64     (fixed64: fixed 9 bytes)
  - str_def (string with default_instance fallback: 1 + varint32_size(len) + len)
  - str     (string without fallback: 1 + varint32_size(len) + len)
  - sub_def (submessage with default_instance fallback: 1 + varint32_size(sz) + sz)
Writes exact 100.0% matches to src/game/pb_bytesize.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_bytesize.cpp"

HDR = r"""
namespace wow {
struct PbUnk { void* p0; unsigned long long count; };
extern unsigned int pb_varint32_size_fb(unsigned int v);
extern unsigned int pb_varint64_size_fb(unsigned long long v);
extern unsigned int pb_bs_unknown(PbUnk* const* unk);
static __forceinline unsigned int varint32_size(unsigned int v) {
    if (v < 0x80u) return 1u;
    return pb_varint32_size_fb(v);
}
static __forceinline unsigned int varint64_size(unsigned long long v) {
    return pb_varint64_size_fb(v);
}
struct PbStrB {
    unsigned char pad0[0x10];
    unsigned long long len;
};
struct PbBs {
    unsigned char raw[0x200];
    unsigned int hb(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((hb(off) >> b) & 1u) != 0; }
    unsigned int u32_at(int off) const { return *reinterpret_cast<const unsigned int*>(raw + off); }
    int i32_at(int off) const { return *reinterpret_cast<const int*>(raw + off); }
    unsigned long long u64_at(int off) const { return *reinterpret_cast<const unsigned long long*>(raw + off); }
    const PbStrB* str_at(int off) const { return *reinterpret_cast<const PbStrB* const*>(raw + off); }
    const PbBs* ptr_at(int off) const { return *reinterpret_cast<const PbBs* const*>(raw + off); }
    PbUnk* unk() const { return *reinterpret_cast<PbUnk* const*>(raw + 8); }
    PbUnk* const* unk_ptr() const { return reinterpret_cast<PbUnk* const*>(raw + 8); }
    int& cached() { return *reinterpret_cast<int*>(raw + 0x14); }
    int sub_size() const;
};
extern const PbBs* g_bs_def;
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
    m = re.fullmatch(rf"\[{base_reg} \+ (0x[0-9a-f]+|\d+)\]", op)
    return int(m.group(1), 0) if m else None


def parse_bs(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 640 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 640], va))
    if len(ins) < 25:
        return None
    # Prologue: mov [rsp+XX], rbx; push rdi; sub rsp, 0x20
    if not re.fullmatch(r"qword ptr \[rsp \+ (0x[0-9a-f]+|\d+)\], rbx", ins[0].op_str):
        return None
    if ins[1].op_str != "rdi" or ins[2].op_str != "rsp, 0x20":
        return None
    # mov edx/eax, [rcx + hb]; xor ebx, ebx; mov rdi, rcx; test dl/al, dl/al; je
    m_hb = re.fullmatch(r"(eax|edx), dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[3].op_str)
    if ins[3].mnemonic != "mov" or not m_hb:
        return None
    hb_reg = m_hb.group(1)
    hb_off = int(m_hb.group(2), 0)
    if (
        ins[4].op_str != "ebx, ebx"
        or ins[5].op_str != "rdi, rcx"
        or ins[6].mnemonic != "test"
        or ins[6].op_str not in ("al, al", "dl, dl")
        or ins[7].mnemonic != "je"
    ):
        return None
    if_end_addr = int(ins[7].op_str, 16)

    # Locate unknown_fields tail
    tail_start = None
    end_idx = None
    for j in range(10, len(ins) - 5):
        t = parse_call_target(ins[j])
        if (
            t == 0x14221AC60
            and ins[j + 1].op_str == "ebx, eax"
            and ins[j + 2].op_str == "dword ptr [rdi + 0x14], ebx"
            and ins[j + 3].op_str == "eax, ebx"
            and ins[j + 5].op_str == "rsp, 0x20"
            and ins[j + 6].op_str == "rdi"
            and ins[j + 7].mnemonic == "ret"
        ):
            if (
                j >= 6
                and ins[j - 6].mnemonic == "mov"
                and ins[j - 6].op_str.endswith(", qword ptr [rdi + 8]")
                and ins[j - 5].op_str == "rcx, [rdi + 8]"
                and ins[j - 4].mnemonic == "test"
                and ins[j - 3].mnemonic == "je"
                and ins[j - 2].mnemonic == "cmp"
                and ins[j - 1].mnemonic == "je"
            ):
                tail_start = j - 6
                end_idx = j + 7
                break
    if tail_start is None or end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    # Find end of the `if (hb & 0xff)` body
    pos = 8
    # Skip optional saves of rsi/r14/r15/rbp + `mov esi/r14d, 1`
    body_end = tail_start
    while body_end > pos and ins[body_end - 1].address >= if_end_addr:
        body_end -= 1
    # Trim saved reg restores just before tail_start
    while body_end > pos and ins[body_end - 1].mnemonic == "mov" and "[rsp +" in ins[body_end - 1].op_str:
        body_end -= 1
    while pos < body_end and (
        (ins[pos].mnemonic == "mov" and "[rsp +" in ins[pos].op_str)
        or (ins[pos].mnemonic == "mov" and ins[pos].op_str.endswith(", 1"))
    ):
        pos += 1

    # Parse sequential field blocks
    fields = []
    # Find each `test <reg>, <reg>` / `je <next>`
    while pos < body_end:
        # Advance past `mov edx/eax, [rdi+hb]; shr ...`
        bit = 0
        if ins[pos].mnemonic == "mov" and re.fullmatch(r"(?:eax|edx), dword ptr \[rdi \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str):
            pos += 1
        if pos < body_end and ins[pos].mnemonic == "mov" and ins[pos].op_str in ("eax, edx", "edx, eax"):
            pos += 1
        if pos < body_end and ins[pos].mnemonic == "shr":
            m_sh = re.fullmatch(r"(?:eax|edx), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if m_sh:
                bit = int(m_sh.group(1), 0)
            pos += 1
        if pos >= body_end or ins[pos].mnemonic != "test":
            return None
        # Check for bit mask if not shifted
        m_tm = re.fullmatch(r"(?:al|dl), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
        if m_tm:
            mask = int(m_tm.group(1), 0)
            if mask & (mask - 1) or mask == 0:
                return None
            if bit == 0:
                bit = (mask & -mask).bit_length() - 1
        pos += 1
        if pos >= body_end or ins[pos].mnemonic != "je":
            return None
        je_tgt = int(ins[pos].op_str, 16)
        pos += 1
        block = []
        while pos < body_end and ins[pos].address < je_tgt:
            block.append(ins[pos])
            pos += 1
        if not block:
            return None
        # Classify block
        calls = [parse_call_target(b) for b in block if b.mnemonic == "call"]
        # Fixed-size fields (no call)
        if not calls:
            joined = " ".join(b.op_str for b in block)
            if ", 2" in joined:
                fields.append(("b8", bit, 0, 1))
            elif ", 5" in joined:
                fields.append(("f32", bit, 0, 1))
            elif ", 9" in joined:
                fields.append(("f64", bit, 0, 1))
            else:
                return None
            continue
        # Extract field offset from first load `[rcx+off]` or `[rdi+off]`
        foff = None
        for b in block:
            if b.mnemonic == "mov" and ("[rdi +" in b.op_str or "[rcx +" in b.op_str):
                parts = b.op_str.split(", ", 1)
                if len(parts) == 2 and "ptr [" in parts[1]:
                    inner = parts[1].split("ptr ")[1]
                    reg = "rdi" if "[rdi +" in inner else "rcx"
                    d = parse_disp(inner, reg)
                    if d is not None and d != hb_off:
                        foff = d
                        break
        if foff is None:
            return None
        # Determine tag size (1 byte for field <= 15)
        tag_sz = 1
        if any(b.mnemonic == "add" and (", 2" in b.op_str) for b in block[-3:]):
            tag_sz = 2
        if calls == [0x1403D1320]:
            if any(b.mnemonic == "jns" for b in block):
                fields.append(("i32", bit, foff, tag_sz))
            elif any(b.mnemonic == "mov" and "dword ptr" in b.op_str for b in block[:2]):
                fields.append(("u32", bit, foff, tag_sz))
            elif any(b.mnemonic == "mov" and "qword ptr" in b.op_str for b in block[:2]):
                fields.append(("str", bit, foff, tag_sz))
            else:
                return None
        elif calls == [0x1403D1360]:
            fields.append(("u64", bit, foff, tag_sz))
        elif len(calls) == 2 and calls[1] == 0x1403D1320:
            if any("[rip +" in b.op_str for b in block):
                fields.append(("sub_def", bit, foff, tag_sz))
            else:
                return None
        else:
            return None

    if not fields or len(fields) > 12:
        return None
    return (va, sz, hb_off, tuple(fields))


def make_fn(nm: str, hb_off: int, fields: tuple) -> str:
    lines = [
        f"int {nm}(PbBs* self) {{",
        "    int total = 0;",
        f"    if (self->hb(0x{hb_off:x}) & 0xffu) {{",
    ]
    for kind, bit, foff, tag_sz in fields:
        lines.append(f"        if (self->has_bit(0x{hb_off:x}, {bit})) {{")
        if kind == "u32":
            lines.append(f"            total += {tag_sz} + static_cast<int>(varint32_size(self->u32_at(0x{foff:x})));")
        elif kind == "i32":
            lines.append(f"            int v = self->i32_at(0x{foff:x});")
            lines.append(f"            total += {tag_sz} + (v >= 0 ? static_cast<int>(varint32_size(static_cast<unsigned int>(v))) : 10);")
        elif kind == "u64":
            lines.append(f"            total += {tag_sz} + static_cast<int>(varint64_size(self->u64_at(0x{foff:x})));")
        elif kind == "b8":
            lines.append(f"            total += {tag_sz + 1};")
        elif kind == "f32":
            lines.append(f"            total += {tag_sz + 4};")
        elif kind == "f64":
            lines.append(f"            total += {tag_sz + 8};")
        elif kind == "str":
            lines.append(f"            int l = static_cast<int>(self->str_at(0x{foff:x})->len);")
            lines.append(f"            total += {tag_sz} + static_cast<int>(varint32_size(static_cast<unsigned int>(l))) + l;")
        elif kind == "sub_def":
            lines.append(f"            const PbBs* p = self->ptr_at(0x{foff:x});")
            lines.append(f"            if (!p) p = g_bs_def->ptr_at(0x{foff:x});")
            lines.append("            int s = p->sub_size();")
            lines.append(f"            total += {tag_sz} + static_cast<int>(varint32_size(static_cast<unsigned int>(s))) + s;")
        lines.append("        }")
    lines += [
        "    }",
        "    if (self->unk() && self->unk()->count != 0) total += static_cast<int>(pb_bs_unknown(self->unk_ptr()));",
        "    self->cached() = total;",
        "    return total;",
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
    for pat_hex in [
        "48895c2408574883ec20",
        "48895c2410574883ec20",
        "48895c2418574883ec20",
        "48895c2420574883ec20",
    ]:
        pat = bytes.fromhex(pat_hex)
        pos = 0
        while True:
            i = data.find(pat, pos)
            if i < 0:
                break
            pos = i + 1
            va = base + i
            if va in seen:
                continue
            parsed = parse_bs(cs, data, base, va)
            if parsed and not ov_matched(va, parsed[1]):
                seen.add(va)
                cands.append(parsed)

    print(f"Parsed {len(cands)} candidate ByteSizeLong() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbbs_t_{start + off_i}", item[2], item[3]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbbs.cpp"
            obj = Path(td) / "pbbs.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbbs_t_(\d+)", nm)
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
                "src/game/pb_bytesize.cpp" if k == "unit" else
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
