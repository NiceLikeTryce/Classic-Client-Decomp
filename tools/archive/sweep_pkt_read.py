#!/usr/bin/env python3
"""Massive full-binary straight-line `void f(char* self, PktBuf* buf)` reader sweeper!
Covers ~280+ unmatched functions (~34,500B+):
  read_guid (0x1402ab370)
  read_u8 (0x1405b9080) -> u8, u8_shr (bit/bits to u8 or u32)
  read_u16 (0x1405b90d0) -> u16
  read_u32 (0x1405b9120) -> u32 or float (xmm0!)
  read_u64 (0x1405b91c0) -> u64
  sub_read (other call with rcx=self+off, rdx=buf or rdx=self+off, rcx=buf)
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
OUT_PATH = ROOT / "src" / "game" / "pkt_read.cpp"

PROLS = [
    ("p10", bytes.fromhex("48895c2410574883ec20"), bytes.fromhex("488b5c24384883c4205fc3")),
    ("p08", bytes.fromhex("48895c2408574883ec20"), bytes.fromhex("488b5c24304883c4205fc3")),
    ("rsi10", bytes.fromhex("48895c24104889742418574883ec20"), bytes.fromhex("488b5c2438488b7424404883c4205fc3")),
    ("rsi08", bytes.fromhex("48895c24084889742410574883ec20"), bytes.fromhex("488b5c2430488b7424384883c4205fc3")),
]

READS = {0x1405b9080, 0x1405b90d0, 0x1405b9120, 0x1405b91c0, 0x1402ab370}

HEADER = r"""namespace wow {
struct PktBuf;
void pkt_r_u8(PktBuf* buf, unsigned char* out);
void pkt_r_u16(PktBuf* buf, unsigned short* out);
void pkt_r_u32(PktBuf* buf, unsigned int* out);
void pkt_r_flt(PktBuf* buf, float* out);
void pkt_r_u64(PktBuf* buf, unsigned long long* out);
void pkt_r_guid(PktBuf* buf, void* out);
void pkt_r_sub_sb(void* self, PktBuf* buf);
void pkt_r_sub_bs(PktBuf* buf, void* self);
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pkt_read(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    pi = 3 if mode in ("p10", "p08") else 4
    # Strip epilogue (ret, pop rdi, add rsp, mov reg, [rsp+...]) while allowing interleaved store!
    ei = len(ins) - 1
    body_end_store = []
    # Find ret/pop/add
    if ins[ei].mnemonic != "ret" or ins[ei - 1].mnemonic != "pop" or ins[ei - 2].mnemonic != "add":
        return None
    ei -= 3
    body = ins[pi : ei + 1]
    if not body:
        return None

    # Find self_reg (from rcx) and buf_reg (from rdx)
    self_reg = None
    buf_reg = None
    for x in body[:8]:
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi), rcx", x.op_str):
            self_reg = x.op_str.split(", ")[0]
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi), rdx", x.op_str):
            buf_reg = x.op_str.split(", ")[0]
    if not self_reg or not buf_reg or self_reg == buf_reg:
        return None
    # Also reject SMSG ctors (lea rax, [rip+...])
    if any(x.mnemonic == "lea" and "[rip" in x.op_str for x in body):
        return None
    if any(x.mnemonic == "mov" and x.op_str.startswith("rax, ") and x.op_str.endswith(self_reg) for x in body[-3:]):
        return None

    ops = []
    pending = None  # "u8" | "u16" | "u32" | "u64"
    pending_shift = None
    last_rdx_off = None
    last_rcx_off = None
    saw_known = False
    for x in body:
        mn, op = x.mnemonic, x.op_str
        # Register save/restore noise
        if mn == "mov" and re.fullmatch(r"r(?:bx|si), qword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        if mn == "mov" and op in (f"{self_reg}, rcx", f"{buf_reg}, rdx", f"rcx, {buf_reg}", f"rdx, {buf_reg}", "rdx, rcx"):
            if op == "rdx, rcx":
                last_rdx_off = 0
            continue
        if mn == "lea" and op.startswith("rdx, [rsp"):
            continue
        if mn == "mov" and re.fullmatch(r"(?:byte|word|dword|qword) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\], 0", op):
            continue
        if mn == "mov" and re.fullmatch(r"eax, dword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        if mn == "movss" and re.fullmatch(r"xmm0, dword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        if mn == "mov" and re.fullmatch(r"rax, qword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        if mn == "movzx" and re.fullmatch(r"eax, (?:byte|word) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        # shifts on u8
        if mn == "shr" and re.fullmatch(r"(?:al|eax), (?:0x[0-9a-fA-F]+|\d+)", op):
            pending_shift = int(op.split(", ", 1)[1], 0)
            continue
        # stores
        m_st_dw = re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], eax", op)
        if mn == "mov" and m_st_dw and pending in ("u32", "u8"):
            off = _parse_off(op)
            if pending == "u32":
                ops.append(("u32", off, 0))
            elif pending_shift is not None:
                ops.append(("u8_shr_u32", off, pending_shift))
            else:
                return None
            pending = pending_shift = None
            continue
        m_st_flt = re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op)
        if mn == "movss" and m_st_flt and pending == "u32":
            ops.append(("flt", _parse_off(op), 0))
            pending = pending_shift = None
            continue
        m_st_qw = re.fullmatch(rf"qword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", op)
        if mn == "mov" and m_st_qw and pending == "u64":
            ops.append(("u64", _parse_off(op), 0))
            pending = pending_shift = None
            continue
        m_st_w = re.fullmatch(rf"word ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], ax", op)
        if mn == "mov" and m_st_w and pending == "u16":
            ops.append(("u16", _parse_off(op), 0))
            pending = pending_shift = None
            continue
        m_st_b = re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], al", op)
        if mn == "mov" and m_st_b and pending == "u8":
            off = _parse_off(op)
            if pending_shift is not None:
                ops.append(("u8_shr_u8", off, pending_shift))
            else:
                ops.append(("u8", off, 0))
            pending = pending_shift = None
            continue
        # pointer setup
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rdx_off = _parse_off(op)
            continue
        if mn == "mov" and op == f"rdx, {self_reg}":
            last_rdx_off = 0
            continue
        if mn == "lea" and re.fullmatch(rf"rcx, \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rcx_off = _parse_off(op)
            continue
        if mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op):
            last_rcx_off = int(op.split(", ", 1)[1], 0)
            continue
        # calls
        if mn == "call" and op.startswith("0x"):
            if pending is not None:
                return None
            tgt = int(op, 16)
            if tgt == 0x1405b9080:
                pending = "u8"
                saw_known = True
            elif tgt == 0x1405b90d0:
                pending = "u16"
                saw_known = True
            elif tgt == 0x1405b9120:
                pending = "u32"
                saw_known = True
            elif tgt == 0x1405b91c0:
                pending = "u64"
                saw_known = True
            elif tgt == 0x1402ab370:
                if last_rdx_off is None:
                    return None
                ops.append(("guid", last_rdx_off, 0))
                last_rdx_off = None
                saw_known = True
            else:
                if last_rcx_off is not None:
                    ops.append(("sub_sb", last_rcx_off, 0))
                    last_rcx_off = None
                elif last_rdx_off is not None:
                    ops.append(("sub_bs", last_rdx_off, 0))
                    last_rdx_off = None
                else:
                    return None
            continue
        return None

    if not saw_known or pending is not None or not ops:
        return None
    return tuple(ops)


def emit_pkt_read(idx: int, spec) -> tuple[str, str]:
    fn = f"pkt_r_v{idx}"
    lines = [f"void {fn}(char* self, PktBuf* buf) {{"]
    for kind, off, extra in spec:
        if kind == "guid":
            lines.append(f"    pkt_r_guid(buf, self + 0x{off:x});")
        elif kind == "sub_sb":
            lines.append(f"    pkt_r_sub_sb(self + 0x{off:x}, buf);")
        elif kind == "sub_bs":
            lines.append(f"    pkt_r_sub_bs(buf, self + 0x{off:x});")
        elif kind == "u8":
            lines.append(f"    {{ unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = t; }}")
        elif kind == "u8_shr_u8":
            lines.append(f"    {{ unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = static_cast<unsigned char>(t >> {extra}); }}")
        elif kind == "u8_shr_u32":
            lines.append(f"    {{ unsigned char t = 0; pkt_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = static_cast<unsigned int>(t) >> {extra}; }}")
        elif kind == "u16":
            lines.append(f"    {{ unsigned short t = 0; pkt_r_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x{off:x}) = t; }}")
        elif kind == "u32":
            lines.append(f"    {{ unsigned int t = 0; pkt_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = t; }}")
        elif kind == "flt":
            lines.append(f"    {{ float t = 0; pkt_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x{off:x}) = t; }}")
        elif kind == "u64":
            lines.append(f"    {{ unsigned long long t = 0; pkt_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x{off:x}) = t; }}")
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
    seen = set()
    for mode, sig, epi in PROLS:
        pos = 0
        while True:
            i = blob.find(sig, pos)
            if i == -1:
                break
            pos = i + 1
            va = base + i
            if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
                continue
            # Find `add rsp, 0x20; pop rdi; ret` after prologue
            end_pat = bytes.fromhex("4883c4205fc3")
            ep = blob.find(end_pat, i + len(sig), i + 400)
            if ep == -1:
                continue
            sz = ep + len(end_pat) - i
            orig = blob[i : i + sz]
            sp = parse_pkt_read(md, va, orig, mode)
            if sp is not None:
                seen.add(va)
                cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} straight-line msg readers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_pkt_read(i, sp)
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
        m_fn = re.search(r"(pkt_r_v\d+)", sym)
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
                r["name"] = f"pkt_read_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_read.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_read_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_read.cpp",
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
