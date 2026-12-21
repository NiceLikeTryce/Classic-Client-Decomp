#!/usr/bin/env python3
"""Bulk sweeper for 0x70-frame Google Protobuf MergeFrom() functions with
GOOGLE_CHECK_NE(&from, this), scalar/submsg fields, and inline FNV-1a std::string copy.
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

EXTRA_HDR = r"""
namespace wow {
struct PbStrObj {
    char* ptr;
    unsigned long long len;
    unsigned long long cap;
    char sso[16];
    __forceinline PbStrObj* init() {
        len = 0;
        ptr = sso;
        cap = 0x800000000000000full;
        sso[0] = 0;
        return this;
    }
};
extern PbStrObj* g_pb_empty_str;
extern const char pb_str_fn[];
extern void* pb_str_alloc(unsigned int sz, int flags, const char* fn, unsigned int hash, int line);
extern void pb_str_assign(PbStrObj* dst, const char* s, unsigned long long len);
}
"""


def parse_uncond_calls(ins_slice, self_reg: str, from_reg: str):
    offs = []
    k = 0
    while k < len(ins_slice):
        if k + 2 < len(ins_slice) and ins_slice[k].mnemonic == "lea" and ins_slice[k+1].mnemonic == "lea" and ins_slice[k+2].mnemonic == "call":
            a, b = ins_slice[k].op_str, ins_slice[k+1].op_str
            m1 = re.fullmatch(rf"rdx, \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", a)
            m2 = re.fullmatch(rf"rcx, \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", b)
            if m1 and m2 and int(m1.group(1), 0) == int(m2.group(1), 0):
                offs.append(int(m1.group(1), 0))
                k += 3
                continue
            m1 = re.fullmatch(rf"rcx, \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", a)
            m2 = re.fullmatch(rf"rdx, \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", b)
            if m1 and m2 and int(m1.group(1), 0) == int(m2.group(1), 0):
                offs.append(int(m1.group(1), 0))
                k += 3
                continue
        if k + 2 < len(ins_slice) and ins_slice[k].mnemonic == "mov" and ins_slice[k+1].mnemonic == "mov" and ins_slice[k+2].mnemonic == "call":
            a, b = ins_slice[k].op_str, ins_slice[k+1].op_str
            if (a == f"rdx, {from_reg}" and b == f"rcx, {self_reg}") or (a == f"rcx, {self_reg}" and b == f"rdx, {from_reg}"):
                offs.append(0)
                k += 3
                continue
        break
    return offs, k


def parse_inline_str(ins, k: int, self_reg: str, from_reg: str, hb_off: int, bit: int):
    # First branch with rsi save:
    # mov rcx, [self+soff]; mov [rsp+0x88], rsi; mov rsi, [from+soff]; or [self+hb_off], 1<<bit; cmp rcx, [rip+]; jne ...
    # Subsequent branch (rsi already saved):
    # mov rcx, [self+soff]; mov rsi, [from+soff]; or [self+hb_off], 1<<bit; cmp rcx, [rip+]; jne ...
    if k + 20 >= len(ins):
        return None
    ms = re.fullmatch(rf"rcx, qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
    if ins[k].mnemonic != "mov" or not ms:
        return None
    soff = int(ms.group(1), 0)
    j = k + 1
    if ins[j].mnemonic == "mov" and ins[j].op_str == "qword ptr [rsp + 0x88], rsi":
        j += 1
    mfrom = re.fullmatch(rf"rsi, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[j].op_str)
    if ins[j].mnemonic != "mov" or not mfrom or int(mfrom.group(1), 0) != soff:
        return None
    j += 1
    mor = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", ins[j].op_str)
    if ins[j].mnemonic != "or" or not mor or int(mor.group(1), 0) != hb_off or int(mor.group(2), 0) != (1 << bit):
        return None
    j += 1
    if ins[j].mnemonic != "cmp" or "rip" not in ins[j].op_str or ins[j+1].mnemonic != "jne":
        return None
    # Verify FNV-1a peeled 0x44
    fnv_idx = next((x for x in range(j+2, min(j+8, len(ins))) if ins[x].mnemonic == "mov" and ins[x].op_str == "r9d, 0x811c9dc5"), None)
    if fnv_idx is None:
        return None
    # Find line number: `mov dword ptr [rsp + 0x20], LINE`
    line_idx = next((x for x in range(fnv_idx, min(fnv_idx+18, len(ins))) if ins[x].mnemonic == "mov" and ins[x].op_str.startswith("dword ptr [rsp + 0x20], ")), None)
    if line_idx is None:
        return None
    str_line = int(ins[line_idx].op_str.split(", ")[1], 0)
    # Find pb_str_assign `call` followed by optional `mov rsi, [rsp+0x88]`
    assign_idx = next((x for x in range(line_idx+10, min(line_idx+30, len(ins))) if ins[x].mnemonic == "call" and ins[x-1].mnemonic == "mov" and ins[x-1].op_str == "rdx, qword ptr [rsi]"), None)
    if assign_idx is None:
        return None
    end_k = assign_idx + 1
    if end_k < len(ins) and ins[end_k].mnemonic == "mov" and ins[end_k].op_str == "rsi, qword ptr [rsp + 0x88]":
        end_k += 1
    return (soff, str_line, end_k)


def parse_has_bits_block(ins, idx: int, self_reg: str, from_reg: str):
    if idx + 3 >= len(ins) or ins[idx].mnemonic != "mov":
        return None
    mhb = re.fullmatch(rf"(e[ac]x), dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[idx].op_str)
    if not mhb:
        return None
    hb_reg = mhb.group(1)
    hb_byte = "al" if hb_reg == "eax" else "cl"
    hb_off = int(mhb.group(2), 0)
    if ins[idx+1].mnemonic != "test" or ins[idx+2].mnemonic != "je":
        return None
    test_op = ins[idx+1].op_str
    if test_op == f"{hb_byte}, {hb_byte}":
        mask = 0xFF
    else:
        mm = re.fullmatch(rf"{hb_reg}, (0x[0-9a-f]+|\d+)", test_op)
        if not mm:
            return None
        mask = int(mm.group(1), 0)
    end_addr = int(ins[idx+2].op_str, 0)

    k = idx + 3
    fields = []
    while k < len(ins) and ins[k].address < end_addr:
        bit = None
        if ins[k].mnemonic == "test" and ins[k].op_str == f"{hb_byte}, 1" and k + 1 < len(ins) and ins[k+1].mnemonic == "je":
            bit = 0
            k += 2
        elif (
            k + 3 < len(ins)
            and ins[k].mnemonic == "mov" and ins[k].op_str == "eax, ecx"
            and ins[k+1].mnemonic == "shr" and ins[k+1].op_str.startswith("eax, ")
            and ins[k+2].mnemonic == "test" and ins[k+2].op_str == "al, 1"
            and ins[k+3].mnemonic == "je"
        ):
            bit = int(ins[k+1].op_str.split(", ")[1], 0)
            k += 4
        elif (
            k + 2 < len(ins)
            and ins[k].mnemonic == "shr" and ins[k].op_str.startswith(f"{hb_reg}, ")
            and ins[k+1].mnemonic == "test" and ins[k+1].op_str == f"{hb_byte}, 1"
            and ins[k+2].mnemonic == "je"
        ):
            bit = int(ins[k].op_str.split(", ")[1], 0)
            k += 3
        elif (
            k + 2 < len(ins)
            and ins[k].mnemonic == "shr" and ins[k].op_str.startswith("eax, ")
            and ins[k+1].mnemonic == "test" and ins[k+1].op_str == "al, 1"
            and ins[k+2].mnemonic == "je"
        ):
            bit = int(ins[k].op_str.split(", ")[1], 0)
            k += 3
        else:
            return None

        # Try inline str first
        sr = parse_inline_str(ins, k, self_reg, from_reg, hb_off, bit)
        if sr is not None:
            soff, str_line, next_k = sr
            fields.append((bit, "str", (soff, str_line)))
            k = next_k
        elif (
            k + 8 < len(ins)
            and ins[k].mnemonic == "mov" and ins[k].op_str == f"rcx, {self_reg}"
            and ins[k+1].mnemonic == "call"
            and ins[k+2].mnemonic == "mov"
            and ins[k+3].mnemonic == "mov" and ins[k+3].op_str == "rcx, rax"
            and ins[k+4].mnemonic == "test" and ins[k+4].op_str == "rdx, rdx"
            and ins[k+5].mnemonic == "jne"
            and ins[k+6].mnemonic == "mov" and "rip" in ins[k+6].op_str
            and ins[k+7].mnemonic == "mov"
            and ins[k+8].mnemonic == "call"
        ):
            ms1 = re.fullmatch(rf"rdx, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k+2].op_str)
            ms2 = re.fullmatch(r"rdx, qword ptr \[rax \+ (0x[0-9a-f]+|\d+)\]", ins[k+7].op_str)
            if not ms1 or not ms2 or int(ms1.group(1), 0) != int(ms2.group(1), 0):
                return None
            fields.append((bit, "sub", int(ms1.group(1), 0)))
            k += 9
        else:
            if k + 3 > len(ins):
                return None
            ld, or_i, st = ins[k], ins[k+1], ins[k+2]
            if or_i.mnemonic != "or":
                return None
            mor = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], (0x[0-9a-f]+|\d+)", or_i.op_str)
            if not mor or int(mor.group(1), 0) != hb_off or int(mor.group(2), 0) != (1 << bit):
                return None
            kind = None
            foff = None
            if ld.mnemonic == "movss" and st.mnemonic == "movss":
                m1 = re.fullmatch(rf"xmm0, dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ld.op_str)
                m2 = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], xmm0", st.op_str)
                if m1 and m2 and m1.group(1) == m2.group(1):
                    kind, foff = "float", int(m1.group(1), 0)
            elif ld.mnemonic == "movsd" and st.mnemonic == "movsd":
                m1 = re.fullmatch(rf"xmm0, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ld.op_str)
                m2 = re.fullmatch(rf"qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], xmm0", st.op_str)
                if m1 and m2 and m1.group(1) == m2.group(1):
                    kind, foff = "double", int(m1.group(1), 0)
            elif ld.mnemonic == "mov" and st.mnemonic == "mov":
                m1 = re.fullmatch(rf"eax, dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ld.op_str)
                m2 = re.fullmatch(rf"dword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], eax", st.op_str)
                if m1 and m2 and m1.group(1) == m2.group(1):
                    kind, foff = "u32", int(m1.group(1), 0)
                else:
                    m1 = re.fullmatch(rf"rax, qword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ld.op_str)
                    m2 = re.fullmatch(rf"qword ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], rax", st.op_str)
                    if m1 and m2 and m1.group(1) == m2.group(1):
                        kind, foff = "u64", int(m1.group(1), 0)
            elif ld.mnemonic == "movzx" and st.mnemonic == "mov":
                m1 = re.fullmatch(rf"eax, byte ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ld.op_str)
                m2 = re.fullmatch(rf"byte ptr \[{self_reg} \+ (0x[0-9a-f]+|\d+)\], al", st.op_str)
                if m1 and m2 and m1.group(1) == m2.group(1):
                    kind, foff = "u8", int(m1.group(1), 0)
            if not kind:
                return None
            fields.append((bit, kind, foff))
            k += 3
        if k < len(ins) and ins[k].mnemonic == "mov":
            mr = re.fullmatch(rf"(e[ac]x), dword ptr \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", ins[k].op_str)
            if mr and int(mr.group(2), 0) == hb_off:
                hb_reg = mr.group(1)
                hb_byte = "al" if hb_reg == "eax" else "cl"
                k += 1
    if not fields or k >= len(ins) or ins[k].address != end_addr:
        return None
    return (hb_off, mask, tuple(fields), k)


def parse_fn(cs: capstone.Cs, data: bytes, base: int, va: int, self_reg: str, from_reg: str):
    off = va - base
    if off < 0 or off + 1200 > len(data):
        return None
    ins = list(cs.disasm(data[off : off + 1200], va))
    if len(ins) < 28:
        return None
    ln_i = next((x for x in ins[:15] if x.mnemonic == "mov" and x.op_str.startswith("r9d, ")), None)
    if not ln_i:
        return None
    try:
        line_no = int(ln_i.op_str.split(", ")[1], 0)
    except ValueError:
        return None
    if not (0 < line_no <= 0x10000):
        return None
    start_k = None
    for k in range(18, min(30, len(ins))):
        if ins[k].mnemonic == "call" and ins[k-1].mnemonic == "lea" and ins[k-1].op_str in ("rcx, [rsp + 0x20]", "rcx, [rsp + 0x30]"):
            start_k = k + 1
            break
    if start_k is None:
        return None

    lead, used = parse_uncond_calls(ins[start_k:], self_reg, from_reg)
    k = start_k + used

    blocks = []
    while k < len(ins):
        res = parse_has_bits_block(ins, k, self_reg, from_reg)
        if not res:
            break
        hb_off, mask, fields, next_k = res
        blocks.append((hb_off, mask, fields))
        k = next_k
    if not blocks:
        return None

    trail, used2 = parse_uncond_calls(ins[k:], self_reg, from_reg)
    k += used2

    # Skip optional `mov rsi, [rsp+0x88]` right before epilogue
    if k < len(ins) and ins[k].mnemonic == "mov" and ins[k].op_str == "rsi, qword ptr [rsp + 0x88]":
        k += 1

    tail_off = None
    end_idx = None
    if (
        k + 5 < len(ins)
        and ins[k].mnemonic == "lea" and ins[k+1].mnemonic == "lea"
        and ins[k+2].mnemonic == "mov" and ins[k+3].mnemonic == "add"
        and ins[k+4].mnemonic == "pop" and ins[k+5].mnemonic == "jmp"
    ):
        a, b = ins[k].op_str, ins[k+1].op_str
        m1 = re.fullmatch(rf"rdx, \[{from_reg} \+ (0x[0-9a-f]+|\d+)\]", a)
        m2 = re.fullmatch(rf"rcx, \[{self_reg} \+ (0x[0-9a-f]+|\d+)\]", b)
        if m1 and m2 and int(m1.group(1), 0) == int(m2.group(1), 0):
            tail_off = int(m1.group(1), 0)
            end_idx = k + 5
    elif (
        k + 3 < len(ins)
        and ins[k].mnemonic == "mov" and ins[k+1].mnemonic == "add"
        and ins[k+2].mnemonic == "pop" and ins[k+3].mnemonic == "ret"
    ):
        end_idx = k + 3
    if end_idx is None:
        return None
    sz = (ins[end_idx].address + ins[end_idx].size) - va
    if not (150 <= sz <= 1200):
        return None
    return (va, sz, line_no, tuple(lead), tuple(blocks), tuple(trail), tail_off)


def make_fn_code(nm: str, line_no: int, lead: tuple, blocks: tuple, trail: tuple, tail_off) -> str:
    lines = [
        f"void {nm}(PbMBase* self, const PbMBase* from) {{",
        f"    (from != self) ? (void)0 : PbLogFinisher() = (PbLogMsg(3, pb_check_file, 0x{line_no:x}) << pb_check_text);",
    ]
    sbase = "reinterpret_cast<unsigned char*>(self)"
    fbase = "reinterpret_cast<const unsigned char*>(from)"
    for fo in lead:
        lines.append(f"    pb_check_merge({sbase}, {fbase});" if fo == 0 else f"    pb_check_merge({sbase} + 0x{fo:x}, {fbase} + 0x{fo:x});")
    for hb_off, mask, fields in blocks:
        lines.append(f"    if (*reinterpret_cast<const unsigned int*>({fbase} + 0x{hb_off:x}) & 0x{mask:x}u) {{")
        for bit, kind, farg in fields:
            lines.append(f"        if (from->has_b(0x{hb_off:x}, {bit})) {{")
            if kind == "str":
                soff, str_line = farg
                lines.append(f"            PbStrObj* dst = *reinterpret_cast<PbStrObj**>({sbase} + 0x{soff:x});")
                lines.append(f"            const PbStrObj* src = *reinterpret_cast<const PbStrObj* const*>({fbase} + 0x{soff:x});")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{hb_off:x}) |= 0x{1<<bit:x}u;")
                lines.append("            if (dst == g_pb_empty_str) {")
                lines.append("                unsigned int h = 0x811c9dc5u;")
                lines.append("                const char* fn = \"D:\\\\BuildServer\\\\WoW\\\\1\\\\work\\\\shared-checkout\\\\branches\\\\wow-classic-patch-1_14_2-branch\\\\Protobuf\";")
                lines.append("                const char* s = fn + 1;")
                lines.append("                unsigned int c = static_cast<unsigned char>(fn[0]);")
                lines.append("                while (c) { h = (c ^ h) * 0x01000193u; c = static_cast<unsigned char>(*s++); }")
                lines.append("                PbStrObj* ns = static_cast<PbStrObj*>(pb_str_alloc(0x28u, 0xb, fn, h, 0x" + f"{str_line:x}" + "));")
                lines.append("                dst = ns ? ns->init() : nullptr;")
                lines.append(f"                *reinterpret_cast<PbStrObj**>({sbase} + 0x{soff:x}) = dst;")
                lines.append("            }")
                lines.append("            if (dst != src) pb_str_assign(dst, src->ptr, src->len);")
            elif kind == "sub":
                lines.append("            void* dst = pb_m_mut_sub(self);")
                lines.append(f"            const void* src = *reinterpret_cast<const void* const*>({fbase} + 0x{farg:x});")
                lines.append(f"            pb_check_merge(dst, src ? src : *reinterpret_cast<const void* const*>(reinterpret_cast<const unsigned char*>(g_pb_m_def) + 0x{farg:x}));")
            elif kind == "float":
                lines.append(f"            float v = *reinterpret_cast<const float*>({fbase} + 0x{farg:x});")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{hb_off:x}) |= 0x{1<<bit:x}u;")
                lines.append(f"            *reinterpret_cast<float*>({sbase} + 0x{farg:x}) = v;")
            elif kind == "double":
                lines.append(f"            double v = *reinterpret_cast<const double*>({fbase} + 0x{farg:x});")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{hb_off:x}) |= 0x{1<<bit:x}u;")
                lines.append(f"            *reinterpret_cast<double*>({sbase} + 0x{farg:x}) = v;")
            elif kind == "u32":
                lines.append(f"            unsigned int v = *reinterpret_cast<const unsigned int*>({fbase} + 0x{farg:x});")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{hb_off:x}) |= 0x{1<<bit:x}u;")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{farg:x}) = v;")
            elif kind == "u64":
                lines.append(f"            unsigned long long v = *reinterpret_cast<const unsigned long long*>({fbase} + 0x{farg:x});")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{hb_off:x}) |= 0x{1<<bit:x}u;")
                lines.append(f"            *reinterpret_cast<unsigned long long*>({sbase} + 0x{farg:x}) = v;")
            elif kind == "u8":
                lines.append(f"            unsigned char v = *({fbase} + 0x{farg:x});")
                lines.append(f"            *reinterpret_cast<unsigned int*>({sbase} + 0x{hb_off:x}) |= 0x{1<<bit:x}u;")
                lines.append(f"            *({sbase} + 0x{farg:x}) = v;")
            lines.append("        }")
        lines.append("    }")
    for fo in trail:
        lines.append(f"    pb_check_merge({sbase}, {fbase});" if fo == 0 else f"    pb_check_merge({sbase} + 0x{fo:x}, {fbase} + 0x{fo:x});")
    if tail_off is not None:
        lines.append(f"    pb_check_merge({sbase}, {fbase});" if tail_off == 0 else f"    pb_check_merge({sbase} + 0x{tail_off:x}, {fbase} + 0x{tail_off:x});")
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
    for pathex, self_reg, from_reg in (
        ("48895c2418574883ec7033c0488bfa89", "rbx", "rdi"),
        ("48895c2418574883ec7033c0488bda89", "rdi", "rbx"),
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
            parsed = parse_fn(cs, data, base, va, self_reg, from_reg)
            if not parsed:
                continue
            _, sz, line_no, lead, blocks, trail, tail_off = parsed
            if ov_matched(va, sz):
                continue
            seen.add(va)
            cands.append((va, sz, line_no, lead, blocks, trail, tail_off))

    print(f"Parsed {len(cands)} candidate 0x70 CHECK_NE MergeFrom functions")
    if not cands:
        return 0

    full_hdr = r"""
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
struct PbMBase {
    unsigned int hb_at(int off) const { return *reinterpret_cast<const unsigned int*>(reinterpret_cast<const unsigned char*>(this) + off); }
    bool has_b(int off, unsigned int bit) const { return (hb_at(off) & (1u << bit)) != 0; }
    void set_b(int off, unsigned int bit) { *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(this) + off) |= (1u << bit); }
};
extern void* pb_m_mut_sub(void* self);
extern const void* g_pb_m_def;
}
""" + EXTRA_HDR

    compiled = {}
    for start in range(0, len(cands), 50):
        chunk = cands[start : start + 50]
        src_lines = [full_hdr, "namespace wow {"]
        for off_i, (_va, _sz, ln, lead, blocks, trail, toff) in enumerate(chunk):
            src_lines.append(make_fn_code(f"pbm70_t_{start + off_i}", ln, lead, blocks, trail, toff))
        src_lines.append("} // namespace wow")
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pbm70.cpp"
            obj = Path(td) / "pbm70.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            for nm, cb, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"pbm70_t_(\d+)", nm)
                if m:
                    compiled[int(m.group(1))] = (cb, rels)

    exact = []
    near = []
    for idx, item in enumerate(cands):
        va, sz = item[0], item[1]
        if idx not in compiled:
            continue
        cb, rels = compiled[idx]
        if len(cb) == sz:
            tb = data[va - base : va - base + sz]
            mc, _ = match_mod.compare_bytes(cb, rels, tb)
            if mc == sz:
                exact.append(item)
            else:
                near.append((va, sz, mc, len(cb)))
        else:
            near.append((va, sz, 0, len(cb)))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} of {len(cands)} ({tot_bytes:,} bytes!)")
    if near:
        print(f"Sample non-exact ({len(near)}):")
        for va, sz, mc, clen in near[:5]:
            print(f"  0x{va:X}: target={sz}B compiled={clen}B matched={mc}B")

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
                "src/game/pb_merge.cpp" if k == "unit" else
                ""
            ) for k in fieldnames}
        )
    kept_rows.sort(key=lambda r: int(r["address"], 16))
    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fieldnames)
        w.writeheader()
        w.writerows(kept_rows)

    existing = OUT_PATH.read_text(encoding="utf-8")
    add_lines = ["\n// --- sweep_pb_merge70 exact matches ---"]
    if "struct PbStrObj" not in existing:
        add_lines.append(EXTRA_HDR.strip())
    add_lines.append("namespace wow {")
    for va, _sz, ln, lead, blocks, trail, toff in applied:
        add_lines.append(make_fn_code(f"sub_{va:X}", ln, lead, blocks, trail, toff))
    add_lines.append("} // namespace wow\n")
    OUT_PATH.write_text(existing + "\n".join(add_lines), encoding="utf-8")
    print(f"APPLIED {len(applied)} exact matches ({sum(x[1] for x in applied):,} bytes)!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
