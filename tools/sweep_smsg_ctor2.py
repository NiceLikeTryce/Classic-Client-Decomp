#!/usr/bin/env python3
"""Universal MEGA sweeper for SMSG message constructors (127+ clones, ~15,000B+!).
Uses the 100.000%-EXACT verified SmsgBase::init_base(a, b, op) recipe from 0x140ad6810 (147/147)!
"""
from __future__ import annotations

import argparse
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
import sweep_sv_op_assign_mc as sw_base

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "smsg_ctor3.cpp"

SIGS = [
    ("rbx_rdi", bytes.fromhex("48895c2408574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
    ("rbx_rsi_rdi", bytes.fromhex("48895c24104889742418574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
    ("rbx_rbp_rsi_rdi", bytes.fromhex("48895c240848896c24104889742418574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
]

READS = {
    0x1405b9120: "u32",
    0x1405b9080: "u8",
    0x1402ab370: "guid",
}

HEADER = r"""namespace wow {
struct PktBuf;
extern void* const g_smsg2_vtbl[];
void smsg2_r_u8(PktBuf* buf, unsigned char* out);
void smsg2_r_u32(PktBuf* buf, unsigned int* out);
void smsg2_r_u32_f(PktBuf* buf, float* out);
void smsg2_r_guid(PktBuf* buf, void* out);
void smsg2_r_sub(void* out, PktBuf* buf);

struct SmsgGuid { unsigned long long lo, hi; };
struct SmsgBase2 {
    void* const* vtbl;
    void* hdr_a;
    void* hdr_b;
    unsigned int opcode;
    __forceinline void init_base(void* a, void* b, unsigned int op) {
        opcode = op;
        hdr_a = a;
        hdr_b = b;
    }
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_smsg2(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    # Identify self_reg (from rcx) and buf_reg (from r9)
    self_reg = None
    buf_reg = None
    for x in ins[:14]:
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi|rbp), rcx", x.op_str):
            self_reg = x.op_str.split(", ")[0]
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi|rbp), r9", x.op_str):
            buf_reg = x.op_str.split(", ")[0]
    if not self_reg or not buf_reg or self_reg == buf_reg:
        return None
    end_i = None
    for idx in range(len(ins) - 1, 5, -1):
        if ins[idx].mnemonic == "mov" and ins[idx].op_str == f"rax, {self_reg}":
            end_i = idx
            break
    if end_i is None:
        return None

    # Find zero-init stores right after `lea rdx, [rcx+off]` (like `0x140acb5b0`: guid=0, len=0, cap=0x21)
    # and all reads: guid, u32, flt, u8, sub!
    ops = []
    skip_ops = {
        "mov dword ptr [rcx + 0x18], eax",
        "mov qword ptr [rcx + 8], rdx",
        "mov qword ptr [rcx], rax",
        "mov qword ptr [rcx + 0x10], r8",
        "mov eax, dword ptr [rsp + 0x50]",
    }
    saw_vtbl = False
    last_rdx_off = None
    i = 3 if mode == "rbx_rdi" else (4 if mode == "rbx_rsi_rdi" else 5)
    while i < end_i:
        x = ins[i]
        mn, op = x.mnemonic, x.op_str
        full = f"{mn} {op}"
        if full in skip_ops or (mn == "mov" and op in (f"{self_reg}, rcx", f"{buf_reg}, r9", f"rcx, {buf_reg}", "rcx, r9", "dword ptr [rsp + 0x50], ebx", "dword ptr [rsp + 0x50], ebp", "dword ptr [rsp + 0x50], esi")):
            i += 1
            continue
        if mn == "lea" and op.startswith("rax, [rip"):
            saw_vtbl = True
            i += 1
            continue
        if mn == "xor" and re.fullmatch(r"(eax|ebx|ebp|esi), \1", op):
            i += 1
            continue
        if mn == "lea" and op == "rdx, [rsp + 0x50]":
            i += 1
            continue
        # Zero-init stores on [rcx+off] or [self_reg+off] or [rdx+off]
        m_st = re.fullmatch(rf"(qword|dword|word|byte) ptr \[(?:rcx|{self_reg}|rdx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (rax|eax|rbx|ebx|rbp|ebp|rsi|esi|0x[0-9a-fA-F]+|\d+)", op)
        if mn == "mov" and m_st:
            kind = m_st.group(1)
            val_s = m_st.group(2)
            val = 0 if val_s.startswith("r") or val_s.startswith("e") else int(val_s, 0)
            base_r = "rcx" if "[rcx" in op else (self_reg if f"[{self_reg}" in op else "rdx")
            off = _parse_off(op)
            if base_r == "rdx":
                if last_rdx_off is None:
                    return None
                off = last_rdx_off + off
            ops.append((f"st_{kind}", off, val))
            i += 1
            continue
        # Float read
        if mn == "xorps" and op == "xmm0, xmm0":
            ci = next((k for k in range(i + 1, min(i + 8, end_i)) if ins[k].mnemonic == "call" and ins[k].op_str == "0x1405b9120"), None)
            if ci is not None:
                mi = next((k for k in range(ci + 1, min(ci + 5, end_i + 1)) if ins[k].mnemonic == "movss" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", ins[k].op_str)), None)
                if mi is not None:
                    ops.append(("flt", _parse_off(ins[mi].op_str), 0))
                    i = mi + 1
                    continue
        # u32 read (tmp=0)
        if mn == "mov" and op in ("dword ptr [rsp + 0x50], 0", "dword ptr [rsp + 0x50], ebx", "dword ptr [rsp + 0x50], ebp", "dword ptr [rsp + 0x50], esi"):
            ci = next((k for k in range(i + 1, min(i + 4, end_i)) if ins[k].mnemonic == "call" and ins[k].op_str == "0x1405b9120"), None)
            if ci is not None:
                mi = next((k for k in range(ci + 1, min(ci + 5, end_i + 1)) if ins[k].mnemonic == "mov" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], eax", ins[k].op_str)), None)
                if mi is not None:
                    ops.append(("u32", _parse_off(ins[mi].op_str), 0))
                    i = mi + 1
                    continue
        # u8 read (tmp=0) or 1-bit read (shr al, 7)
        if mn == "mov" and op in ("byte ptr [rsp + 0x50], 0", "byte ptr [rsp + 0x50], bl", "byte ptr [rsp + 0x50], bpl", "byte ptr [rsp + 0x50], sil"):
            ci = next((k for k in range(i + 1, min(i + 4, end_i)) if ins[k].mnemonic == "call" and ins[k].op_str == "0x1405b9080"), None)
            if ci is not None:
                # Check if followed by `movzx eax, byte ptr [rsp+0x50]; ... shr al, 7; mov [self+off], al`
                shr_i = next((k for k in range(ci + 1, min(ci + 5, end_i)) if ins[k].mnemonic == "shr" and ins[k].op_str == "al, 7"), None)
                if shr_i is not None:
                    mi = next((k for k in range(shr_i + 1, min(shr_i + 4, end_i + 1)) if ins[k].mnemonic == "mov" and re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], al", ins[k].op_str)), None)
                    if mi is not None:
                        ops.append(("rbit", _parse_off(ins[mi].op_str), 0))
                        i = mi + 1
                        continue
                mi = next((k for k in range(ci + 1, min(ci + 5, end_i + 1)) if ins[k].mnemonic == "mov" and re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], al", ins[k].op_str)), None)
                if mi is not None:
                    ops.append(("u8", _parse_off(ins[mi].op_str), 0))
                    i = mi + 1
                    continue
        # guid read (do NOT skip interleaved [rdx+off] stores!)
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:rcx|{self_reg})(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rdx_off = _parse_off(op)
            if i + 2 < end_i and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str in (f"rcx, {buf_reg}", "rcx, r9") and ins[i + 2].mnemonic == "call" and ins[i + 2].op_str == "0x1402ab370":
                ops.append(("guid", last_rdx_off, 0))
                i += 3
                continue
            i += 1
            continue
        if mn == "call" and op == "0x1402ab370" and last_rdx_off is not None:
            ops.append(("guid", last_rdx_off, 0))
            last_rdx_off = None
            i += 1
            continue
        # sub read: `lea rcx, [self+off]; mov rdx, buf; call sub`
        if (
            mn == "lea" and re.fullmatch(rf"rcx, \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and i + 2 < end_i
            and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str == f"rdx, {buf_reg}"
            and ins[i + 2].mnemonic == "call" and ins[i + 2].op_str.startswith("0x")
            and int(ins[i + 2].op_str, 16) not in READS
        ):
            ops.append(("sub", _parse_off(op), 0))
            i += 3
            continue
        return None
    if not saw_vtbl or not ops:
        return None
    return tuple(ops)


def emit_smsg2(idx: int, ops) -> tuple[str, str]:
    fn = f"smsg2_c_v{idx}"
    type_map = {"st_qword": "unsigned long long", "st_dword": "unsigned int", "st_word": "unsigned short", "st_byte": "unsigned char"}
    lines = [
        f"void* {fn}(SmsgBase2* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {{",
        "    self->init_base(hdr_a, hdr_b, opcode);",
        "    self->vtbl = g_smsg2_vtbl;",
        "    char* p = reinterpret_cast<char*>(self);",
    ]
    i = 0
    while i < len(ops):
        kind, off, val = ops[i]
        if (
            kind == "st_qword" and val == 0
            and i + 1 < len(ops)
            and ops[i + 1] == ("st_qword", off + 8, 0)
        ):
            lines.append(f"    {{ SmsgGuid g{{0, 0}}; *reinterpret_cast<SmsgGuid*>(p + 0x{off:x}) = g; }}")
            i += 2
            continue
        if kind in type_map:
            lines.append(f"    *reinterpret_cast<{type_map[kind]}*>(p + 0x{off:x}) = 0x{val:x}u;")
        elif kind == "guid":
            lines.append(f"    smsg2_r_guid(buf, p + 0x{off:x});")
        elif kind == "u32":
            lines.append(f"    {{ unsigned int tmp = 0; smsg2_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "u8":
            lines.append(f"    {{ unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "rbit":
            lines.append(f"    {{ unsigned char tmp = 0; smsg2_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x{off:x}) = static_cast<unsigned char>(tmp >> 7); }}")
        elif kind == "flt":
            lines.append(f"    {{ float tmp = 0.0f; smsg2_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "sub":
            lines.append(f"    smsg2_r_sub(p + 0x{off:x}, buf);")
        i += 1
    lines.append("    return self;")
    lines.append("}")
    return fn, "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(text_sec.get_data())
    base = 0x140000000 + text_sec.VirtualAddress

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        rows = list(csv.DictReader(f))
    matched_ranges = sorted(
        (int(r["address"], 16), int(r["address"], 16) + int(r["size"]))
        for r in rows if r["status"] == "matched"
    )
    ms = [x[0] for x in matched_ranges]
    def is_m(a):
        i = bisect.bisect_right(ms, a) - 1
        return i >= 0 and matched_ranges[i][0] <= a < matched_ranges[i][1]

    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cands = []
    for mode, sig, epi in SIGS:
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                ep = blob.find(epi, idx + 20, idx + 600)
                if ep != -1:
                    sz = ep + len(epi) - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_smsg2(md, va, orig, mode)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} SMSG2 message ctors ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_smsg2(i, sp)
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(full_src, encoding="utf-8")
        sw_base.compile_o2(cpp, obj, vcvars)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(smsg2_c_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((hex(va), sz, len(cb), len(cb) - sz))

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if misses:
        print("Misses:", misses[:10])

    if args.apply and hits:
        OUT_PATH.write_text(full_src, encoding="utf-8")
        hit_map = dict(hits)
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"smsg_ctor2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/smsg_ctor3.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"smsg_ctor2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/smsg_ctor2.cpp",
                    "unwind_rva": "",
                })
        rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH}")


if __name__ == "__main__":
    main()
