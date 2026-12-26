#!/usr/bin/env python3
"""Universal bulk sweeper for straight-line packet serializers:
    mov [rsp+8], rbx; push rdi; sub rsp, 0x20; mov rdi, rdx; mov rbx, rcx;
    ... sequence of write_u64/u32/u16/u8/bytes/ref calls ...
    mov rbx, [rsp+0x30]; mov al, 1; add rsp, 0x20; pop rdi; ret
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
OUT_PATH = ROOT / "src" / "game" / "pkt_write.cpp"

SIG = bytes.fromhex("48895c2408574883ec20488bfa488bd9")
EPI = bytes.fromhex("b0014883c4205fc3")

WRITES = {
    0x1405b9f90: "u64",
    0x1405b9db0: "u32",
    0x1405b9d10: "u16",
    0x1405b9c70: "u8",
    0x1405ba730: "bytes",
}

HEADER = r"""namespace wow {
struct PktBuf;
void pkt_w_u8(PktBuf* buf, unsigned char v);
void pkt_w_u16(PktBuf* buf, unsigned short v);
void pkt_w_u32(PktBuf* buf, unsigned int v);
void pkt_w_u64(PktBuf* buf, unsigned long long v);
void pkt_w_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_w_ref(PktBuf* buf, const void* obj);
void pkt_w_val(PktBuf* buf, unsigned int v);
void pkt_w_ptr(PktBuf* buf, const void* ptr);
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pkt(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 10:
        return None
    if any(x.mnemonic.startswith("j") for x in ins):
        return None
    # Strip standard prologue (5 insns) and epilogue (5 insns: mov rbx, [rsp+0x30]; mov al, 1; add rsp, 0x20; pop rdi; ret)
    if ins[-5].mnemonic != "mov" or ins[-5].op_str != "rbx, qword ptr [rsp + 0x30]":
        return None
    body = ins[5:-5]
    if not body:
        return None
    ops = []
    rdx_info = None
    r8_info = None
    has_known = False
    for x in body:
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op == "rcx, rdi":
            continue
        elif mn == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", op):
            rdx_info = ("imm", int(op.split(", ", 1)[1], 0))
        elif mn == "mov" and re.fullmatch(r"edx, dword ptr \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u32", _parse_off(op))
        elif mn == "mov" and re.fullmatch(r"rdx, qword ptr \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u64", _parse_off(op))
        elif mn == "movzx" and re.fullmatch(r"edx, word ptr \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u16", _parse_off(op))
        elif mn == "movzx" and re.fullmatch(r"edx, byte ptr \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("u8", _parse_off(op))
        elif mn == "lea" and re.fullmatch(r"rdx, \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            rdx_info = ("lea", _parse_off(op))
        elif mn == "mov" and re.fullmatch(r"r8d, dword ptr \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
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
                elif kind == "u16" and rdx_info and rdx_info[0] == "imm":
                    ops.append(("u16_imm", rdx_info[1], 0))
                elif kind == "u8" and rdx_info and rdx_info[0] == "imm":
                    ops.append(("u8_imm", rdx_info[1], 0))
                elif kind == "u32" and rdx_info and rdx_info[0] == "imm":
                    ops.append(("u32_imm", rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == kind:
                    ops.append((kind, rdx_info[1], 0))
                else:
                    return None
            else:
                if r8_info is not None:
                    return None
                if rdx_info and rdx_info[0] == "lea":
                    ops.append(("ref", rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == "u32":
                    ops.append(("val", rdx_info[1], 0))
                elif rdx_info and rdx_info[0] == "u64":
                    ops.append(("ptr", rdx_info[1], 0))
                else:
                    return None
            rdx_info = None
            r8_info = None
        else:
            return None
    if not has_known or not ops:
        return None
    return tuple(ops)


def emit_pkt(idx: int, ops) -> tuple[str, str]:
    fn = f"pkt_w_v{idx}"
    lines = [f"bool {fn}(const char* self, PktBuf* buf) {{"]
    for kind, a, b in ops:
        if kind == "u16_imm":
            lines.append(f"    pkt_w_u16(buf, 0x{a:x}u);")
        elif kind == "u8_imm":
            lines.append(f"    pkt_w_u8(buf, 0x{a:x}u);")
        elif kind == "u32_imm":
            lines.append(f"    pkt_w_u32(buf, 0x{a:x}u);")
        elif kind == "u8":
            lines.append(f"    pkt_w_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x{a:x}));")
        elif kind == "u16":
            lines.append(f"    pkt_w_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x{a:x}));")
        elif kind == "u32":
            lines.append(f"    pkt_w_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x{a:x}));")
        elif kind == "u64":
            lines.append(f"    pkt_w_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x{a:x}));")
        elif kind == "bytes":
            lines.append(f"    pkt_w_bytes(buf, *reinterpret_cast<const void* const*>(self + 0x{a:x}), *reinterpret_cast<const unsigned int*>(self + 0x{b:x}));")
        elif kind == "ref":
            lines.append(f"    pkt_w_ref(buf, self + 0x{a:x});")
        elif kind == "val":
            lines.append(f"    pkt_w_val(buf, *reinterpret_cast<const unsigned int*>(self + 0x{a:x}));")
        elif kind == "ptr":
            lines.append(f"    pkt_w_ptr(buf, *reinterpret_cast<const void* const*>(self + 0x{a:x}));")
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
    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
            ep = blob.find(EPI, idx + 16, idx + 350)
            if ep != -1:
                sz = ep + 8 - idx
                orig = blob[idx : idx + sz]
                sp = parse_pkt(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} straight-line packet writers ({sum(c[1] for c in cands):,d}B!)")
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_pkt(i, sp)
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
        m_fn = re.search(r"(pkt_w_v\d+)", sym)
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
                r["name"] = f"pkt_w_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_write.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_w_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_write.cpp",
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
