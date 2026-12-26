#!/usr/bin/env python3
"""Widened bulk sweeper for Google Protobuf Clear() functions (tail jmp 0x142210C90).
Supports:
  - direct `test byte ptr [rcx+hb], mask` OR `mov eax/edx, [rcx+hb]; test al/dl, mask`
  - leading, interleaved, AND trailing z32/z64 scalar zeros
  - sub (if (p) pb_cl_sub(p)) and str (if (s != g_pb_empty_str) { s->data[0]=0; s->len=0; })
  - exact `memset(self->raw + hb, 0, 4); self->unk_set().clear();` tail!
Appends verified 100.0% matches to src/game/pb_clear.cpp.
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
OUT_PATH = ROOT / "src" / "game" / "pb_clear.cpp"

HDR = r"""
extern "C" void* memset(void*, int, unsigned long long);
namespace wow {
struct PbClStr { unsigned char* data; unsigned long long len; };
struct PbClSub { virtual void v0(); virtual void v1(); virtual void v2(); virtual void clear(); };
extern PbClStr* g_pb_empty_str;
extern void pb_cl_sub(void* sub);
extern void pb_cl_unknown(void** unk);
struct PbClUnk {
    void* ptr;
    __forceinline void clear() { if (ptr) pb_cl_unknown(&ptr); }
};
struct PbCl {
    unsigned char raw[0x200];
    PbClUnk& unk_set() { return *reinterpret_cast<PbClUnk*>(raw + 8); }
    unsigned int& hb(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    bool has_bit(int off, int b) const { return ((*reinterpret_cast<const unsigned int*>(raw + off) >> b) & 1u) != 0; }
    void* ptr_at(int off) { return *reinterpret_cast<void**>(raw + off); }
    PbClStr* str_at(int off) { return *reinterpret_cast<PbClStr**>(raw + off); }
    unsigned int& u32_at(int off) { return *reinterpret_cast<unsigned int*>(raw + off); }
    unsigned long long& u64_at(int off) { return *reinterpret_cast<unsigned long long*>(raw + off); }
};
}
"""


def parse_cl2(cs: capstone.Cs, data: bytes, base: int, va: int):
    off = va - base
    if off < 0 or off + 280 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 280], va))
    if len(ins) < 14:
        return None
    if ins[0].op_str != "rbx" or ins[1].op_str != "rsp, 0x20":
        return None

    # Find tail (allow `mov [rbx+off], 0` between `xor eax, eax` and `lea rcx, [rbx+8]`)
    tail_idx = None
    end_idx = None
    hb_off = None
    tail_zeros = []
    for j in range(6, len(ins) - 4):
        if (
            ins[j].mnemonic == "jmp"
            and ins[j].op_str == "0x142210c90"
            and j + 3 < len(ins)
            and ins[j + 1].op_str == "rsp, 0x20"
            and ins[j + 2].op_str == "rbx"
            and ins[j + 3].mnemonic == "ret"
            and ins[j - 1].op_str == "rbx"
            and ins[j - 2].op_str == "rsp, 0x20"
            and ins[j - 3].mnemonic == "je"
            and ins[j - 4].op_str == "qword ptr [rcx], rax"
            and ins[j - 5].mnemonic == "mov"
            and ins[j - 6].op_str == "rcx, [rbx + 8]"
        ):
            m_hb = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], eax", ins[j - 5].op_str)
            if not m_hb:
                return None
            hb_off = int(m_hb.group(1), 0)
            k = j - 7
            tz = []
            while k >= 2:
                if ins[k].mnemonic == "xor" and ins[k].op_str == "eax, eax":
                    tail_idx = k
                    break
                mz32 = re.fullmatch(r"dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", ins[k].op_str)
                if ins[k].mnemonic == "mov" and mz32:
                    tz.append(("z32", int(mz32.group(1), 0)))
                    k -= 1
                    continue
                mz64 = re.fullmatch(r"qword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], 0", ins[k].op_str)
                if ins[k].mnemonic == "mov" and mz64:
                    tz.append(("z64", int(mz64.group(1), 0)))
                    k -= 1
                    continue
                return None
            if tail_idx is None:
                return None
            tail_zeros = list(reversed(tz))
            end_idx = j + 3
            break
    if tail_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va

    # Variant A: single-bit direct header `test byte ptr [rcx + hb], mask; mov rbx, rcx; je tail`
    m_dir = re.fullmatch(r"byte ptr \[rcx \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[2].op_str)
    if ins[2].mnemonic == "test" and m_dir and int(m_dir.group(1), 0) == hb_off and ins[3].op_str == "rbx, rcx" and ins[4].mnemonic == "je":
        mask = int(m_dir.group(2), 0)
        if mask == 0 or (mask & (mask - 1)):
            return None
        bit = (mask & -mask).bit_length() - 1
        pos = 5
        block = []
        while pos < tail_idx:
            block.append(ins[pos])
            pos += 1
        if len(block) == 4 and block[1].op_str == "rcx, rcx" and block[2].mnemonic == "je" and block[3].mnemonic == "call":
            m_o = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", block[0].op_str)
            if m_o:
                return (va, sz, hb_off, mask, "direct", (), (("sub", bit, int(m_o.group(1), 0)),), tuple(tail_zeros))
        if (
            len(block) == 6
            and block[1].mnemonic == "cmp"
            and "[rip +" in block[1].op_str
            and block[2].mnemonic == "je"
            and block[3].op_str == "rax, qword ptr [rcx]"
            and block[4].mnemonic == "mov"
            and block[5].mnemonic == "mov"
        ):
            m_o = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", block[0].op_str)
            if m_o:
                return (va, sz, hb_off, mask, "direct", (), (("str", bit, int(m_o.group(1), 0)),), tuple(tail_zeros))
        return None

    # Variant B: outer `mov eax/edx, [rcx + hb]; mov rbx, rcx; test al/dl, MASK; je tail`
    m_ld = re.fullmatch(r"(eax|edx), dword ptr \[rcx \+ (0x[0-9a-f]+|\d+)\]", ins[2].op_str)
    if ins[2].mnemonic != "mov" or not m_ld or int(m_ld.group(2), 0) != hb_off:
        return None
    if ins[3].op_str != "rbx, rcx":
        return None
    m_tm = re.fullmatch(r"(?:al|dl), (0x[0-9a-f]+|\d+)", ins[4].op_str)
    if ins[4].mnemonic != "test" or not m_tm or ins[5].mnemonic != "je":
        return None
    outer_mask = int(m_tm.group(1), 0)
    outer_tgt = int(ins[5].op_str, 16)

    pos = 6
    items = []  # ordered: ("z32", off), ("z64", off), ("sub", bit, off), ("str", bit, off)
    while pos < tail_idx and ins[pos].address < outer_tgt:
        if ins[pos].mnemonic == "xor" and ins[pos].op_str == "r8d, r8d":
            pos += 1
            continue
        if ins[pos].mnemonic == "mov" and ins[pos].op_str in ("eax, edx", "edx, eax"):
            pos += 1
            continue
        mz32 = re.fullmatch(r"dword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\], (?:0|r8d|eax)", ins[pos].op_str)
        if ins[pos].mnemonic == "mov" and mz32:
            items.append(("z32", int(mz32.group(1), 0)))
            pos += 1
            continue
        mz64 = re.fullmatch(r"qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\], (?:0|r8|rax)", ins[pos].op_str)
        if ins[pos].mnemonic == "mov" and mz64:
            items.append(("z64", int(mz64.group(1), 0)))
            pos += 1
            continue
        # Otherwise `if (has_bit(hb, bit))`
        bit = 0
        if ins[pos].mnemonic == "mov" and re.fullmatch(r"(?:eax|edx), dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", ins[pos].op_str):
            pos += 1
        if pos < tail_idx and ins[pos].mnemonic == "mov" and ins[pos].op_str in ("eax, edx", "edx, eax"):
            pos += 1
        if pos < tail_idx and ins[pos].mnemonic == "shr":
            m_sh = re.fullmatch(r"(?:eax|edx), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
            if m_sh:
                bit = int(m_sh.group(1), 0)
            pos += 1
        if pos < tail_idx and ins[pos].mnemonic == "mov":
            mz32 = re.fullmatch(r"dword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\], (?:0|r8d|eax)", ins[pos].op_str)
            if mz32:
                items.append(("z32", int(mz32.group(1), 0)))
                pos += 1
        if pos >= tail_idx or ins[pos].mnemonic != "test":
            return None
        m_bt = re.fullmatch(r"(?:al|dl), (0x[0-9a-f]+|\d+)", ins[pos].op_str)
        if not m_bt:
            return None
        mask = int(m_bt.group(1), 0)
        if bit == 0:
            if mask == 0 or (mask & (mask - 1)):
                return None
            bit = (mask & -mask).bit_length() - 1
        pos += 1
        if pos >= tail_idx or ins[pos].mnemonic != "je":
            return None
        je_tgt = int(ins[pos].op_str, 16)
        pos += 1
        block = []
        while pos < tail_idx and ins[pos].address < je_tgt:
            block.append(ins[pos])
            pos += 1
        if len(block) >= 2 and block[-1].mnemonic == "mov" and re.fullmatch(r"(?:eax|edx), dword ptr \[rbx \+ (0x[0-9a-f]+|\d+)\]", block[-1].op_str):
            block = block[:-1]
        if len(block) == 4 and block[1].op_str == "rcx, rcx" and block[2].mnemonic == "je" and block[3].mnemonic == "call":
            m_o = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", block[0].op_str)
            if not m_o:
                return None
            items.append(("sub", bit, int(m_o.group(1), 0)))
        elif (
            len(block) == 6
            and block[1].mnemonic == "cmp"
            and "[rip +" in block[1].op_str
            and block[2].mnemonic == "je"
            and block[3].op_str == "rax, qword ptr [rcx]"
            and block[4].mnemonic == "mov"
            and block[5].mnemonic == "mov"
        ):
            m_o = re.fullmatch(r"rcx, qword ptr \[(?:rcx|rbx) \+ (0x[0-9a-f]+|\d+)\]", block[0].op_str)
            if not m_o:
                return None
            items.append(("str", bit, int(m_o.group(1), 0)))
        else:
            return None

    # Trailing zeros inside outer `if`?
    # Note: tail_zeros came before `lea rcx, [rbx+8]` so emit them inside or outside
    if not items and not tail_zeros:
        return None
    return (va, sz, hb_off, outer_mask, "outer", tuple(items), (), tuple(tail_zeros))


def make_fn(nm: str, hb_off: int, outer_mask: int, mode: str, items: tuple, dfields: tuple, tail_zeros: tuple) -> str:
    lines = [f"void {nm}(PbCl* self) {{"]
    if mode == "direct":
        kind, bit, foff = dfields[0]
        lines.append(f"    if (self->has_bit(0x{hb_off:x}, {bit})) {{")
        if kind == "sub":
            lines.append(f"        if (void* p = self->ptr_at(0x{foff:x})) pb_cl_sub(p);")
        else:
            lines.append(f"        PbClStr* s = self->str_at(0x{foff:x});")
            lines.append("        if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }")
        lines.append("    }")
    else:
        lines.append(f"    if (self->hb(0x{hb_off:x}) & 0x{outer_mask:x}u) {{")
        for it in items:
            if it[0] == "z32":
                lines.append(f"        self->u32_at(0x{it[1]:x}) = 0;")
            elif it[0] == "z64":
                lines.append(f"        self->u64_at(0x{it[1]:x}) = 0;")
            elif it[0] == "sub":
                lines.append(f"        if (self->has_bit(0x{hb_off:x}, {it[1]})) {{")
                lines.append(f"            if (void* p = self->ptr_at(0x{it[2]:x})) pb_cl_sub(p);")
                lines.append("        }")
            elif it[0] == "str":
                lines.append(f"        if (self->has_bit(0x{hb_off:x}, {it[1]})) {{")
                lines.append(f"            PbClStr* s = self->str_at(0x{it[2]:x});")
                lines.append("            if (s != g_pb_empty_str) { s->data[0] = 0; s->len = 0; }")
                lines.append("        }")
        lines.append("    }")
    for zk, zo in tail_zeros:
        if zk == "z32":
            lines.append(f"    self->u32_at(0x{zo:x}) = 0;")
        else:
            lines.append(f"    self->u64_at(0x{zo:x}) = 0;")
    lines.append(f"    memset(self->raw + 0x{hb_off:x}, 0, 4);")
    lines.append("    self->unk_set().clear();")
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
    pat = bytes.fromhex("40534883ec20")
    pos = 0
    while True:
        i = data.find(pat, pos)
        if i < 0:
            break
        pos = i + 1
        va = base + i
        if va in seen:
            continue
        parsed = parse_cl2(cs, data, base, va)
        if parsed and not ov_matched(va, parsed[1]):
            seen.add(va)
            cands.append(parsed)

    print(f"Parsed {len(cands)} NEW candidate protobuf Clear() functions")
    if not cands:
        return 0

    compiled = {}
    for start in range(0, len(cands), 80):
        chunk = cands[start : start + 80]
        src_lines = [HDR, "namespace wow {"]
        for off_i, item in enumerate(chunk):
            src_lines.append(make_fn(f"pbcl2_t_{start + off_i}", item[2], item[3], item[4], item[5], item[6], item[7]))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbcl2.cpp"
            obj = Path(td) / "pbcl2.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbcl2_t_(\d+)", nm)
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
                print(f"  MISS 0x{va:X}: len {len(cb)} vs {sz}, match {mb}/{sz} mode={item[4]} items={item[5]} tz={item[7]}")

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
            {
                "address": f"0x{va:016X}",
                "rva": f"0x{va - 0x140000000:08X}",
                "size": str(sz),
                "name": f"sub_{va:X}",
                "status": "matched",
                "unit": "src/game/pb_clear.cpp",
            }
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8") if OUT_PATH.exists() else ""
    new_lines = ["\nnamespace wow {"]
    for item in applied:
        new_lines.append(make_fn(f"sub_{item[0]:X}", item[2], item[3], item[4], item[5], item[6], item[7]))
    new_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(new_lines), encoding="utf-8")
    print(f"APPENDED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes) to {OUT_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
