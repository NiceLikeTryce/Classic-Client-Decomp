#!/usr/bin/env python3
"""Generalized straight-line packet writer sweeper v2:
Supports write_u8/u16/u32/u64/float/guid/bytes/ref/val/ptr across 0x140a30000..0x140b00000!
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
OUT_PATH = ROOT / "src" / "game" / "pkt_write2.cpp"

PROLS = [
    ("p20_s", bytes.fromhex("48895c2408574883ec20")),
    ("p20_10", bytes.fromhex("48895c2410574883ec20")),
    ("p20_rsi", bytes.fromhex("48895c24084889742410574883ec20")),
    ("p30_s", bytes.fromhex("48895c2408574883ec30")),
    ("p30_10", bytes.fromhex("48895c2410574883ec30")),
    ("p30_rsi", bytes.fromhex("48895c24084889742410574883ec30")),
]

EPIS = [
    bytes.fromhex("b0014883c4205fc3"),
    bytes.fromhex("b0014883c4305fc3"),
    bytes.fromhex("b001488b7424404883c4205fc3"),
    bytes.fromhex("b001488b7424504883c4305fc3"),
    bytes.fromhex("b001488b5c24304883c4205fc3"),
]

WRITES = {
    0x1405b9f90: "u64",
    0x1405b9db0: "u32",
    0x1405b9d10: "u16",
    0x1405b9c70: "u8",
    0x1405b9e50: "flt",
    0x1402ab790: "guid",
    0x1405ba730: "bytes",
}

HEADER = r"""namespace wow {
struct PktBuf;
void pkt_w2_u8(PktBuf* buf, unsigned char v);
void pkt_w2_u16(PktBuf* buf, unsigned short v);
void pkt_w2_u32(PktBuf* buf, unsigned int v);
void pkt_w2_u64(PktBuf* buf, unsigned long long v);
void pkt_w2_flt(PktBuf* buf, float v);
void pkt_w2_guid(PktBuf* buf, const void* obj);
void pkt_w2_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_w2_ref(PktBuf* buf, const void* obj);
void pkt_w2_val(PktBuf* buf, unsigned int v);
void pkt_w2_ptr(PktBuf* buf, const void* ptr);
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pkt2(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 10:
        return None
    if any(x.mnemonic.startswith("j") for x in ins):
        return None
    # Detect prologue length and buf_reg / self_reg
    buf_reg = None
    self_reg = None
    pi = 0
    while pi < min(6, len(ins)):
        x = ins[pi]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and re.fullmatch(r"qword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\], r(?:bx|si)", op):
            pi += 1
        elif mn == "push" and op == "rdi":
            pi += 1
        elif mn == "sub" and re.fullmatch(r"rsp, 0x(?:20|30)", op):
            pi += 1
        else:
            break
    # Scan body for rdi/rbx/rsi assignment from rdx/rcx
    body_all = ins[pi:]
    for x in body_all[:6]:
        if x.mnemonic == "mov" and x.op_str in ("rdi, rdx", "rbx, rdx", "rsi, rdx"):
            buf_reg = x.op_str.split(", ", 1)[0]
        elif x.mnemonic == "mov" and x.op_str in ("rbx, rcx", "rdi, rcx", "rsi, rcx"):
            self_reg = x.op_str.split(", ", 1)[0]
    if not buf_reg or not self_reg:
        return None
    ei = len(ins) - 1
    while ei > pi:
        mn, op = ins[ei].mnemonic, ins[ei].op_str
        if mn == "ret" or (mn == "pop" and op == "rdi") or (mn == "add" and re.fullmatch(r"rsp, 0x(?:20|30)", op)):
            ei -= 1
        elif mn == "mov" and op == "al, 1":
            ei -= 1
        elif mn == "mov" and re.fullmatch(r"r(?:bx|si), qword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            ei -= 1
        else:
            break
    body = ins[pi : ei + 1]
    if not body:
        return None
    ops = []
    rdx_info = None
    r8_info = None
    xmm1_info = None
    rax_base = None
    has_known = False
    for x in body:
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and (op == f"rcx, {buf_reg}" or op == f"{buf_reg}, rdx" or op == f"{self_reg}, rcx" or op == "rcx, rdx"):
            continue
        elif mn == "mov" and re.fullmatch(rf"rax, qword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rax_base = _parse_off(op)
        elif mn == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", op):
            rdx_info = ("imm", int(op.split(", ", 1)[1], 0))
        elif mn == "mov" and re.fullmatch(rf"edx, dword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u32", _parse_off(op))
        elif mn == "mov" and re.fullmatch(r"edx, dword ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op) and rax_base is not None:
            rdx_info = ("p_u32", (rax_base, _parse_off(op)))
        elif mn == "mov" and re.fullmatch(rf"rdx, qword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u64", _parse_off(op))
        elif mn == "mov" and re.fullmatch(r"rdx, qword ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op) and rax_base is not None:
            rdx_info = ("p_u64", (rax_base, _parse_off(op)))
        elif mn == "movzx" and re.fullmatch(rf"edx, word ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u16", _parse_off(op))
        elif mn == "movzx" and re.fullmatch(r"edx, word ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op) and rax_base is not None:
            rdx_info = ("p_u16", (rax_base, _parse_off(op)))
        elif mn == "movzx" and re.fullmatch(rf"edx, byte ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u8", _parse_off(op))
        elif mn == "movzx" and re.fullmatch(r"edx, byte ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op) and rax_base is not None:
            rdx_info = ("p_u8", (rax_base, _parse_off(op)))
        elif mn == "lea" and re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("lea", _parse_off(op))
        elif mn == "lea" and re.fullmatch(r"rdx, \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op) and rax_base is not None:
            rdx_info = ("p_lea", (rax_base, _parse_off(op)))
        elif mn == "mov" and op == f"rdx, {self_reg}":
            rdx_info = ("lea", 0)
        elif mn == "movss" and re.fullmatch(rf"xmm1, dword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            xmm1_info = ("flt", _parse_off(op))
        elif mn == "movss" and re.fullmatch(r"xmm1, dword ptr \[rax(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op) and rax_base is not None:
            xmm1_info = ("p_flt", (rax_base, _parse_off(op)))
        elif mn == "mov" and re.fullmatch(rf"r8d, dword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            r8_info = ("u32", _parse_off(op))
        elif mn == "call" and op.startswith("0x"):
            tgt = int(op, 16)
            if tgt in WRITES:
                has_known = True
                kind = WRITES[tgt]
                if kind == "bytes":
                    if not (rdx_info and rdx_info[0] == "u64" and r8_info and r8_info[0] == "u32"):
                        return None
                    ops.append(("bytes", rdx_info[1], r8_info[1]))
                elif kind == "flt":
                    if xmm1_info and xmm1_info[0] == "flt":
                        ops.append(("flt", xmm1_info[1], 0))
                    elif xmm1_info and xmm1_info[0] == "p_flt":
                        ops.append(("p_flt", xmm1_info[1][0], xmm1_info[1][1]))
                    else:
                        return None
                elif kind == "guid":
                    if rdx_info and rdx_info[0] == "lea":
                        ops.append(("guid", rdx_info[1], 0))
                    elif rdx_info and rdx_info[0] == "p_lea":
                        ops.append(("p_guid", rdx_info[1][0], rdx_info[1][1]))
                    else:
                        return None
                elif rdx_info and rdx_info[0] == "imm":
                    ops.append((kind + "_imm", rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == kind:
                    ops.append((kind, rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == "p_" + kind:
                    ops.append(("p_" + kind, rdx_info[1][0], rdx_info[1][1]))
                else:
                    return None
            else:
                if rdx_info and rdx_info[0] == "lea":
                    ops.append(("ref", rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == "u32":
                    ops.append(("val", rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == "u64":
                    ops.append(("ptr", rdx_info[1], 0))
                else:
                    return None
            rdx_info = r8_info = xmm1_info = rax_base = None
        else:
            return None
    if not has_known or not ops:
        return None
    return tuple(ops)


def emit_pkt2(idx: int, spec) -> tuple[str, str]:
    fn = f"pkt_w2_v{idx}"
    lines = [f"bool {fn}(const char* self, PktBuf* buf) {{"]
    for kind, a, b in spec:
        if kind == "u8":
            lines.append(f"    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x{a:x}));")
        elif kind == "u16":
            lines.append(f"    pkt_w2_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x{a:x}));")
        elif kind == "u32":
            lines.append(f"    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x{a:x}));")
        elif kind == "u64":
            lines.append(f"    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x{a:x}));")
        elif kind == "flt":
            lines.append(f"    pkt_w2_flt(buf, *reinterpret_cast<const float*>(self + 0x{a:x}));")
        elif kind == "guid":
            lines.append(f"    pkt_w2_guid(buf, self + 0x{a:x});")
        elif kind == "p_u8":
            lines.append(f"    pkt_w2_u8(buf, *reinterpret_cast<const unsigned char*>(*reinterpret_cast<const char* const*>(self + 0x{a:x}) + 0x{b:x}));")
        elif kind == "p_u16":
            lines.append(f"    pkt_w2_u16(buf, *reinterpret_cast<const unsigned short*>(*reinterpret_cast<const char* const*>(self + 0x{a:x}) + 0x{b:x}));")
        elif kind == "p_u32":
            lines.append(f"    pkt_w2_u32(buf, *reinterpret_cast<const unsigned int*>(*reinterpret_cast<const char* const*>(self + 0x{a:x}) + 0x{b:x}));")
        elif kind == "p_u64":
            lines.append(f"    pkt_w2_u64(buf, *reinterpret_cast<const unsigned long long*>(*reinterpret_cast<const char* const*>(self + 0x{a:x}) + 0x{b:x}));")
        elif kind == "p_flt":
            lines.append(f"    pkt_w2_flt(buf, *reinterpret_cast<const float*>(*reinterpret_cast<const char* const*>(self + 0x{a:x}) + 0x{b:x}));")
        elif kind == "p_guid":
            lines.append(f"    pkt_w2_guid(buf, *reinterpret_cast<const char* const*>(self + 0x{a:x}) + 0x{b:x});")
        elif kind == "u8_imm":
            lines.append(f"    pkt_w2_u8(buf, {a}u);")
        elif kind == "u16_imm":
            lines.append(f"    pkt_w2_u16(buf, {a}u);")
        elif kind == "u32_imm":
            lines.append(f"    pkt_w2_u32(buf, {a}u);")
        elif kind == "bytes":
            lines.append(f"    pkt_w2_bytes(buf, *reinterpret_cast<const void* const*>(self + 0x{a:x}), *reinterpret_cast<const unsigned int*>(self + 0x{b:x}));")
        elif kind == "ref":
            lines.append(f"    pkt_w2_ref(buf, self + 0x{a:x});")
        elif kind == "val":
            lines.append(f"    pkt_w2_val(buf, *reinterpret_cast<const unsigned int*>(self + 0x{a:x}));")
        elif kind == "ptr":
            lines.append(f"    pkt_w2_ptr(buf, *reinterpret_cast<const void* const*>(self + 0x{a:x}));")
    lines.append("    return true;")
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
    lo, hi = 0, len(blob)
    sub = blob
    cands = []
    seen = set()
    for _, sig in PROLS:
        pos = 0
        while True:
            i = sub.find(sig, pos)
            if i == -1:
                break
            pos = i + 1
            va = base + lo + i
            if (lo + i) % 16 != 0 or va in seen or is_m(va):
                continue
            best = None
            for ep in EPIS:
                e = sub.find(ep, i + len(sig), i + 360)
                if e != -1:
                    sz = e + len(ep) - i
                    if best is None or sz < best:
                        best = sz
            if best is None:
                continue
            orig = sub[i : i + best]
            sp = parse_pkt2(md, va, orig)
            if sp is not None:
                seen.add(va)
                cands.append((va, best, orig, sp))

    print(f"Parsed {len(cands)} straight-line packet writers v2 ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_pkt2(i, sp)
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
        m_fn = re.search(r"(pkt_w2_v\d+)", sym)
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
                r["name"] = f"pkt_write2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_write2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_write2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_write2.cpp",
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
