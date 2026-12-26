#!/usr/bin/env python3
"""Bulk sweeper for straight-line `sub rsp, 0x28; ... return true;` packet writers (56 funcs, 2,333B!)."""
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
OUT_PATH = ROOT / "src" / "game" / "pkt_sub28.cpp"

SIG = bytes.fromhex("4883ec28")
EPI = bytes.fromhex("b0014883c428c3")

HEADER = r"""namespace wow {
struct PktS28;
void ps28_call0();
void ps28_call1(void* a);
void ps28_call2(void* a, void* b);
void ps28_call2_imm(void* a, unsigned int b);
void ps28_call2_u32(void* a, unsigned int b);
void ps28_call2_u64(void* a, unsigned long long b);
void ps28_call2_u16(void* a, unsigned short b);
void ps28_call2_u8(void* a, unsigned char b);
void ps28_call2_sw(void* a, void* b);
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_s28(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 5 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    if ins[0].mnemonic != "sub" or ins[0].op_str != "rsp, 0x28":
        return None
    body = ins[1:-3]
    if not body:
        return None
    # Pattern 1: mov rax, rdx; lea rdx, [rcx + off]; mov rcx, rax; call fn
    if (
        len(body) == 4
        and body[0].mnemonic == "mov" and body[0].op_str == "rax, rdx"
        and body[1].mnemonic == "lea" and re.fullmatch(r"rdx, \[rcx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[1].op_str)
        and body[2].mnemonic == "mov" and body[2].op_str == "rcx, rax"
        and body[3].mnemonic == "call"
    ):
        return ("swap_lea", _parse_off(body[1].op_str))
    # Pattern 2: lea rcx, [rcx + off]; call fn  (or just call fn)
    if len(body) == 1 and body[0].mnemonic == "call":
        return ("call1", 0)
    if len(body) == 2 and body[0].mnemonic == "lea" and re.fullmatch(r"rcx, \[rcx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[0].op_str) and body[1].mnemonic == "call":
        return ("call1_off", _parse_off(body[0].op_str))
    # Pattern 3: mov edx, imm; call fn
    if len(body) == 2 and body[0].mnemonic == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", body[0].op_str) and body[1].mnemonic == "call":
        return ("call2_imm", int(body[0].op_str.split(", ", 1)[1], 0))
    # Pattern 4: mov rdx, rcx; mov rcx, rax; ...
    if (
        len(body) == 4
        and body[0].mnemonic == "mov" and body[0].op_str == "rax, rdx"
        and body[1].mnemonic == "mov" and re.fullmatch(r"edx, dword ptr \[rcx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[1].op_str)
        and body[2].mnemonic == "mov" and body[2].op_str == "rcx, rax"
        and body[3].mnemonic == "call"
    ):
        return ("swap_u32", _parse_off(body[1].op_str))
    if (
        len(body) == 4
        and body[0].mnemonic == "mov" and body[0].op_str == "rax, rdx"
        and body[1].mnemonic == "mov" and re.fullmatch(r"rdx, qword ptr \[rcx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[1].op_str)
        and body[2].mnemonic == "mov" and body[2].op_str == "rcx, rax"
        and body[3].mnemonic == "call"
    ):
        return ("swap_u64", _parse_off(body[1].op_str))
    if (
        len(body) == 4
        and body[0].mnemonic == "mov" and body[0].op_str == "rax, rdx"
        and body[1].mnemonic == "movzx" and re.fullmatch(r"edx, byte ptr \[rcx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[1].op_str)
        and body[2].mnemonic == "mov" and body[2].op_str == "rcx, rax"
        and body[3].mnemonic == "call"
    ):
        return ("swap_u8", _parse_off(body[1].op_str))
    if (
        len(body) == 4
        and body[0].mnemonic == "mov" and body[0].op_str == "rax, rdx"
        and body[1].mnemonic == "movzx" and re.fullmatch(r"edx, word ptr \[rcx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[1].op_str)
        and body[2].mnemonic == "mov" and body[2].op_str == "rcx, rax"
        and body[3].mnemonic == "call"
    ):
        return ("swap_u16", _parse_off(body[1].op_str))
    return None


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
            ep = blob.find(EPI, idx + 8, idx + 120)
            if ep != -1:
                sz = ep + 7 - idx
                orig = blob[idx : idx + sz]
                sp = parse_s28(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} sub-rsp-28 ret-1 writers ({sum(c[1] for c in cands):,d}B)")
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, (kind, arg) in enumerate(specs):
        fn = f"ps28_v{i}"
        spec_to_fn[(kind, arg)] = fn
        if kind == "swap_lea":
            lines.append(f"bool {fn}(char* self, void* buf) {{ ps28_call2(buf, self + 0x{arg:x}); return true; }}")
        elif kind == "swap_u32":
            lines.append(f"bool {fn}(char* self, void* buf) {{ ps28_call2_u32(buf, *reinterpret_cast<unsigned int*>(self + 0x{arg:x})); return true; }}")
        elif kind == "swap_u64":
            lines.append(f"bool {fn}(char* self, void* buf) {{ ps28_call2_u64(buf, *reinterpret_cast<unsigned long long*>(self + 0x{arg:x})); return true; }}")
        elif kind == "swap_u16":
            lines.append(f"bool {fn}(char* self, void* buf) {{ ps28_call2_u16(buf, *reinterpret_cast<unsigned short*>(self + 0x{arg:x})); return true; }}")
        elif kind == "swap_u8":
            lines.append(f"bool {fn}(char* self, void* buf) {{ ps28_call2_u8(buf, *reinterpret_cast<unsigned char*>(self + 0x{arg:x})); return true; }}")
        elif kind == "call1":
            lines.append(f"bool {fn}(void* self) {{ ps28_call1(self); return true; }}")
        elif kind == "call1_off":
            lines.append(f"bool {fn}(char* self) {{ ps28_call1(self + 0x{arg:x}); return true; }}")
        elif kind == "call2_imm":
            lines.append(f"bool {fn}(void* buf) {{ ps28_call2_imm(buf, 0x{arg:x}u); return true; }}")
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
        m_fn = re.search(r"(ps28_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((sp[0], hex(va), sz, len(cb)))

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
                r["name"] = f"pkt_s28_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_sub28.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_s28_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_sub28.cpp",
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
