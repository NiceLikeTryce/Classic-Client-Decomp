#!/usr/bin/env python3
"""Bulk sweeper for straight-line SMSG message builders with u64 (0x1405b91c0),
u32/flt (0x1405b9120), u16 (0x1405b90d0), u8/rbit/rbits (0x1405b9080), guid (0x1402ab370)!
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
OUT_PATH = ROOT / "src" / "game" / "smsg_ctor7.cpp"

SIGS = [
    ("rbx_rsi_rdi", bytes.fromhex("48895c24104889742418574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
    ("rbx_rdi", bytes.fromhex("48895c2408574883ec208b442450"), bytes.fromhex("4883c4205fc3")),
]

HEADER = r"""namespace wow {
struct PktBuf;
extern void* const g_smsg7_vtbl[];
void smsg7_r_u8(PktBuf* buf, unsigned char* out);
void smsg7_r_u16(PktBuf* buf, unsigned short* out);
void smsg7_r_u32(PktBuf* buf, unsigned int* out);
void smsg7_r_u64(PktBuf* buf, unsigned long long* out);
void smsg7_r_u32_f(PktBuf* buf, float* out);
void smsg7_r_guid(PktBuf* buf, void* out);
void smsg7_r_sub(void* out, PktBuf* buf);
void smsg7_m_ctor(void* obj);

struct Smsg7Guid { unsigned long long lo, hi; };
struct Smsg7Base {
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


def parse_smsg7(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    self_reg = None
    buf_reg = None
    for x in ins[:14]:
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi|rbp), rcx", x.op_str):
            self_reg = x.op_str.split(", ")[0]
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi|rbp), r9", x.op_str):
            buf_reg = x.op_str.split(", ")[0]
    if not self_reg or not buf_reg or self_reg == buf_reg:
        return None

    body = ins[3:-3] if mode == "rbx_rdi" else ins[4:-3]
    ops = []
    saw_vtbl = False
    pending_kind = None
    pending_shift = None
    last_rdx_off = None
    last_rcx_off = None
    last_rcx_was_add = False
    for i, x in enumerate(body):
        mn, op = x.mnemonic, x.op_str
        if mn == "lea" and op.startswith("rax, [rip"):
            saw_vtbl = True
            continue
        if mn == "mov" and op in (
            "eax, dword ptr [rsp + 0x50]",
            "dword ptr [rcx + 0x18], eax",
            "qword ptr [rcx + 8], rdx",
            "qword ptr [rcx], rax",
            "qword ptr [rcx + 0x10], r8",
            f"{self_reg}, rcx",
            f"{buf_reg}, r9",
            f"rcx, {buf_reg}",
            "rcx, r9",
            f"rax, {self_reg}",
            "rbx, qword ptr [rsp + 0x30]",
            "rbx, qword ptr [rsp + 0x38]",
            "rsi, qword ptr [rsp + 0x40]",
            "rax, qword ptr [rsp + 0x30]",
            f"rdx, {buf_reg}",
        ):
            continue
        if mn == "movss" and op == "xmm0, dword ptr [rsp + 0x50]":
            continue
        if mn == "movzx" and op in ("eax, word ptr [rsp + 0x50]", "eax, byte ptr [rsp + 0x50]"):
            continue
        if mn == "xor" and re.fullmatch(r"(eax|ebx|ebp|esi), \1", op):
            continue
        if mn == "xorps" and op == "xmm0, xmm0":
            continue
        if mn == "movss" and op == "dword ptr [rsp + 0x50], xmm0":
            pending_kind = "flt"
            continue
        if mn == "mov" and re.fullmatch(r"qword ptr \[rsp \+ 0x30\], (0|rsi|rbx|rbp)", op):
            pending_kind = "u64"
            continue
        if mn == "mov" and re.fullmatch(r"dword ptr \[rsp \+ 0x50\], (0|esi|ebx|ebp)", op):
            pending_kind = "u32"
            continue
        if mn == "mov" and re.fullmatch(r"word ptr \[rsp \+ 0x50\], (0|si|bx|bp)", op):
            pending_kind = "u16"
            continue
        if mn == "mov" and re.fullmatch(r"byte ptr \[rsp \+ 0x50\], (0|sil|bl|bpl)", op):
            pending_kind = "u8"
            pending_shift = None
            continue
        if mn == "lea" and op in ("rdx, [rsp + 0x50]", "rdx, [rsp + 0x30]"):
            continue
        m_shr = re.fullmatch(r"(eax|al), (\d+)", op)
        if mn == "shr" and m_shr and pending_kind == "u8":
            pending_shift = int(m_shr.group(2))
            pending_kind = "rbits32" if m_shr.group(1) == "eax" else "rbit8"
            continue
        if mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op):
            last_rcx_off = int(op.split(", ", 1)[1], 0)
            last_rcx_was_add = True
            continue
        if mn == "lea" and re.fullmatch(rf"rcx, \[(?:rcx|{self_reg})(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rcx_off = _parse_off(op)
            last_rcx_was_add = False
            continue
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:rcx|{self_reg})(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rdx_off = _parse_off(op)
            continue
        if mn == "call" and op.startswith("0x"):
            tgt = int(op, 16)
            if tgt == 0x1402ab370 and last_rdx_off is not None:
                ops.append(("guid", last_rdx_off, 0))
                last_rdx_off = None
                continue
            if tgt == 0x1405b91c0 and pending_kind == "u64":
                continue
            if tgt == 0x1405b9120 and pending_kind in ("u32", "flt"):
                continue
            if tgt == 0x1405b90d0 and pending_kind == "u16":
                continue
            if tgt == 0x1405b9080 and pending_kind == "u8":
                continue
            if last_rcx_off is not None:
                ops.append(("ctor" if last_rcx_was_add else "sub", last_rcx_off, 0))
                last_rcx_off = None
                last_rcx_was_add = False
                continue
            return None
        m_dst64 = re.fullmatch(rf"qword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", op)
        if mn == "mov" and m_dst64 and pending_kind == "u64":
            ops.append(("u64", _parse_off(op), 0))
            pending_kind = None
            continue
        m_dst32 = re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], eax", op)
        if mn == "mov" and m_dst32 and pending_kind in ("u32", "rbits32"):
            ops.append((pending_kind, _parse_off(op), pending_shift or 0))
            pending_kind = None
            pending_shift = None
            continue
        m_dst16 = re.fullmatch(rf"word ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], ax", op)
        if mn == "mov" and m_dst16 and pending_kind == "u16":
            ops.append(("u16", _parse_off(op), 0))
            pending_kind = None
            continue
        m_dstf = re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op)
        if mn == "movss" and m_dstf and pending_kind == "flt":
            ops.append(("flt", _parse_off(op), 0))
            pending_kind = None
            continue
        m_dst8 = re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], al", op)
        if mn == "mov" and m_dst8 and pending_kind in ("u8", "rbit8"):
            ops.append((pending_kind, _parse_off(op), pending_shift or 0))
            pending_kind = None
            pending_shift = None
            continue
        m_st = re.fullmatch(rf"(qword|dword|word|byte) ptr \[(?:rcx|{self_reg}|rdx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (rax|eax|rbx|ebx|rbp|ebp|rsi|esi|0x[0-9a-fA-F]+|\d+)", op)
        if mn == "mov" and m_st:
            kind = m_st.group(1)
            val_s = m_st.group(2)
            val = 0 if val_s.startswith("r") or val_s.startswith("e") else int(val_s, 0)
            off = _parse_off(op)
            if "[rdx" in op:
                if last_rdx_off is None:
                    return None
                off = last_rdx_off + off
            ops.append((f"st_{kind}", off, val))
            continue
        return None

    if not saw_vtbl or not ops or pending_kind is not None:
        return None
    return tuple(ops)


def emit_smsg7(idx: int, ops) -> tuple[str, str]:
    fn = f"smsg7_c_v{idx}"
    type_map = {"st_qword": "unsigned long long", "st_dword": "unsigned int", "st_word": "unsigned short", "st_byte": "unsigned char"}
    lines = [
        f"void* {fn}(Smsg7Base* self, void* hdr_a, void* hdr_b, PktBuf* buf, unsigned int opcode) {{",
        "    self->init_base(hdr_a, hdr_b, opcode);",
        "    self->vtbl = g_smsg7_vtbl;",
        "    char* p = reinterpret_cast<char*>(self);",
    ]
    i = 0
    while i < len(ops):
        kind, off, val = ops[i]
        if kind == "st_qword" and val == 0 and i + 1 < len(ops) and ops[i + 1] == ("st_qword", off + 8, 0):
            lines.append(f"    {{ Smsg7Guid g{{0, 0}}; *reinterpret_cast<Smsg7Guid*>(p + 0x{off:x}) = g; }}")
            i += 2
            continue
        if kind in type_map:
            lines.append(f"    *reinterpret_cast<{type_map[kind]}*>(p + 0x{off:x}) = 0x{val:x}u;")
        elif kind == "guid":
            lines.append(f"    smsg7_r_guid(buf, p + 0x{off:x});")
        elif kind == "u64":
            lines.append(f"    {{ unsigned long long tmp = 0; smsg7_r_u64(buf, &tmp); *reinterpret_cast<unsigned long long*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "u32":
            lines.append(f"    {{ unsigned int tmp = 0; smsg7_r_u32(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "u16":
            lines.append(f"    {{ unsigned short tmp = 0; smsg7_r_u16(buf, &tmp); *reinterpret_cast<unsigned short*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "u8":
            lines.append(f"    {{ unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "rbit8":
            lines.append(f"    {{ unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned char*>(p + 0x{off:x}) = static_cast<unsigned char>(tmp >> {val}); }}")
        elif kind == "rbits32":
            lines.append(f"    {{ unsigned char tmp = 0; smsg7_r_u8(buf, &tmp); *reinterpret_cast<unsigned int*>(p + 0x{off:x}) = static_cast<unsigned int>(tmp) >> {val}; }}")
        elif kind == "flt":
            lines.append(f"    {{ float tmp = 0.0f; smsg7_r_u32_f(buf, &tmp); *reinterpret_cast<float*>(p + 0x{off:x}) = tmp; }}")
        elif kind == "sub":
            lines.append(f"    smsg7_r_sub(p + 0x{off:x}, buf);")
        elif kind == "ctor":
            lines.append(f"    smsg7_m_ctor(p + 0x{off:x});")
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
                    sp = parse_smsg7(md, va, orig, mode)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} SMSG7 message ctors ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_smsg7(i, sp)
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
        m_fn = re.search(r"(smsg7_c_v\d+)", sym)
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
                r["name"] = f"smsg_ctor7_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/smsg_ctor7.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"smsg_ctor7_{a:x}",
                    "status": "matched",
                    "unit": "src/game/smsg_ctor7.cpp",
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
