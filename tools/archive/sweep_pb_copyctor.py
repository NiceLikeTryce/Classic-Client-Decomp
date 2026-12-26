#!/usr/bin/env python3
"""Full-binary Protobuf copy-constructor sweeper (`0x140211370` = UnknownFieldSet::ctor)!
Matches `Message(const Message& from)`:
  vtbl = g_vtbl; unk_ctor(self + 8); zero fields; merge_from(self, from); return self;
Compiled with MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import subprocess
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
OUT_PATH = ROOT / "src" / "game" / "pb_copyctor.cpp"

SIG = bytes.fromhex("48895c2408574883ec20488d05")
EPI = bytes.fromhex("488b5c2430488bc74883c4205fc3")
EPI2 = bytes.fromhex("488b5c2430488bc34883c4205fc3")

HEADER = r"""#include <string.h>
namespace wow {
extern void* const g_pbcc_vtbl[];
void pbcc_unk_ctor(void* obj);
void pbcc_merge_from(void* self, const void* from);
struct PbccZero16 { unsigned long long a, b; };
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pbcc(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 14 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    # Verify call to 0x140211370 (UnknownFieldSet::ctor)
    if not any(x.mnemonic == "call" and x.op_str == "0x140211370" for x in ins):
        return None
    body = ins[3:-5]
    self_reg = None
    from_reg = None
    for x in body[:6]:
        if x.mnemonic == "mov" and x.op_str in ("rdi, rcx", "rbx, rcx"):
            self_reg = x.op_str.split(", ", 1)[0]
        if x.mnemonic == "mov" and x.op_str in ("rbx, rdx", "rdi, rdx"):
            from_reg = x.op_str.split(", ", 1)[0]
    if not self_reg or not from_reg:
        return None

    ops = []
    saw_unk = False
    saw_merge = False
    for x in body:
        mn, op = x.mnemonic, x.op_str
        if mn == "lea" and op.startswith("rax, [rip"):
            continue
        if mn == "mov" and op in (f"{self_reg}, rcx", f"{from_reg}, rdx", "qword ptr [rcx], rax", f"rdx, {from_reg}", f"rcx, {self_reg}"):
            continue
        if mn == "add" and op == "rcx, 8":
            continue
        if mn == "xor" and op in ("eax, eax", "edx, edx"):
            continue
        if mn == "xorps" and op == "xmm0, xmm0":
            continue
        if mn == "call" and op == "0x140211370":
            saw_unk = True
            continue
        if mn == "call" and op.startswith("0x") and saw_unk and not saw_merge:
            saw_merge = True
            continue
        if mn == "movups" and re.fullmatch(rf"xmmword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op):
            ops.append(("zero16", _parse_off(op), 0))
            continue
        if mn == "mov" and re.fullmatch(rf"qword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|rax|rdx)", op):
            ops.append(("zero_q", _parse_off(op), 0))
            continue
        if mn == "mov" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|eax|edx)", op):
            ops.append(("zero_d", _parse_off(op), 0))
            continue
        if mn == "mov" and re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|al|dl)", op):
            ops.append(("zero_b", _parse_off(op), 0))
            continue
        m_id = re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (-?0x[0-9a-fA-F]+|-?\d+)", op)
        if mn == "mov" and m_id:
            ops.append(("imm_d", _parse_off(op), int(m_id.group(1), 0) & 0xFFFFFFFF))
            continue
        return None
    if not (saw_unk and saw_merge and ops):
        return None
    return tuple(ops)


def emit_pbcc(idx: int, spec) -> tuple[str, str]:
    fn = f"pbcc_v{idx}"
    lines = [
        f"void* {fn}(char* self, const void* from) {{",
        "    *reinterpret_cast<void* const**>(self) = g_pbcc_vtbl;",
        "    pbcc_unk_ctor(self + 8);",
    ]
    for kind, off, val in spec:
        if kind == "zero16":
            lines.append(f"    {{ PbccZero16 z{{0, 0}}; *reinterpret_cast<PbccZero16*>(self + 0x{off:x}) = z; }}")
        elif kind == "zero_q":
            lines.append(f"    memset(self + 0x{off:x}, 0, 8);")
        elif kind == "zero_d":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = 0;")
        elif kind == "zero_b":
            lines.append(f"    *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = 0;")
        elif kind == "imm_d":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = 0x{val:x}u;")
    lines.append("    pbcc_merge_from(self, from);")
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
    seen = set()
    pos = 0
    while True:
        i = blob.find(SIG, pos)
        if i == -1:
            break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
            continue
        best = None
        for epi in (EPI, EPI2):
            e = blob.find(epi, i + 20, i + 260)
            if e != -1:
                sz = e + len(epi) - i
                if best is None or sz < best:
                    best = sz
        if best is None:
            continue
        orig = blob[i : i + best]
        sp = parse_pbcc(md, va, orig)
        if sp is not None:
            seen.add(va)
            cands.append((va, best, orig, sp))

    print(f"Parsed {len(cands)} Protobuf copy-ctors ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_pbcc(i, sp)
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
        m_fn = re.search(r"(pbcc_v\d+)", sym)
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
                r["name"] = f"pb_copyctor_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pb_copyctor.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pb_copyctor_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pb_copyctor.cpp",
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
