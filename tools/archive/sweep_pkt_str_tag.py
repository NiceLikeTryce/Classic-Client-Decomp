#!/usr/bin/env python3
"""Bulk sweeper for BitWriter + intrinsic strlen() + EmptyTag packet writers!
Uses uninitialized `PktEmpty tag;` -> `movzx r8d, byte ptr [rsp + 0x40]`!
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
OUT_PATH = ROOT / "src" / "game" / "pkt_str_tag.cpp"

SIG = bytes.fromhex("48895c24104889742418574883ec30")
EPI = bytes.fromhex("488b7424504883c4305fc3")

WRITES = {
    0x1405b9f90: "u64",
    0x1405b9db0: "u32",
    0x1405b9d10: "u16",
    0x1405b9c70: "u8",
    0x1405ba730: "bytes",
    0x140a3e480: "flush",
}

HEADER = r"""extern "C" unsigned long long strlen(const char*);
#pragma intrinsic(strlen)
namespace wow {
struct PktBuf;
struct PktEmpty {};
void pkt_st_u8(PktBuf* buf, unsigned long long v);
void pkt_st_u16(PktBuf* buf, unsigned short v);
void pkt_st_u32(PktBuf* buf, unsigned int v);
void pkt_st_u64(PktBuf* buf, unsigned long long v);
void pkt_st_bytes(PktBuf* buf, const void* ptr, unsigned long long len);

struct PktTagBW {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktTagBW(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void write_len(unsigned long long len, PktEmpty tag);
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_st_u8(buf, cur);
                cur = 0;
                pos = 0;
            }
        }
    }
};
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_st(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 20:
        return None
    if ins[4].mnemonic != "mov" or ins[4].op_str != "rsi, rdx":
        return None
    if ins[5].mnemonic != "mov" or ins[5].op_str != "rbx, rcx":
        return None
    # Prefix calls before `lea rdi, [rbx + off]`
    pre = []
    i = 6
    while i < len(ins) and not (ins[i].mnemonic == "lea" and ins[i].op_str.startswith("rdi, [rbx")):
        if i + 2 < len(ins) and ins[i].mnemonic == "mov" and ins[i].op_str == "rcx, rsi" and ins[i + 1].mnemonic == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", ins[i + 1].op_str) and ins[i + 2].mnemonic == "call":
            tgt = int(ins[i + 2].op_str, 16)
            if tgt == 0x1405b9d10:
                pre.append(("u16_imm", int(ins[i + 1].op_str.split(", ", 1)[1], 0)))
                i += 3
                continue
            if tgt == 0x1405b9db0:
                pre.append(("u32_imm", int(ins[i + 1].op_str.split(", ", 1)[1], 0)))
                i += 3
                continue
            if tgt == 0x1405b9c70:
                pre.append(("u8_imm", int(ins[i + 1].op_str.split(", ", 1)[1], 0)))
                i += 3
                continue
        if i + 2 < len(ins) and ins[i + 1].mnemonic == "mov" and ins[i + 1].op_str == "rcx, rsi" and ins[i + 2].mnemonic == "call":
            tgt = int(ins[i + 2].op_str, 16)
            if ins[i].mnemonic == "mov" and re.fullmatch(r"edx, dword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", ins[i].op_str) and tgt == 0x1405b9db0:
                pre.append(("u32", _parse_off(ins[i].op_str)))
                i += 3
                continue
            if ins[i].mnemonic == "mov" and re.fullmatch(r"rdx, qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", ins[i].op_str) and tgt == 0x1405b9f90:
                pre.append(("u64", _parse_off(ins[i].op_str)))
                i += 3
                continue
            if ins[i].mnemonic == "movzx" and re.fullmatch(r"edx, word ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", ins[i].op_str) and tgt == 0x1405b9d10:
                pre.append(("u16", _parse_off(ins[i].op_str)))
                i += 3
                continue
            if ins[i].mnemonic == "movzx" and re.fullmatch(r"edx, byte ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", ins[i].op_str) and tgt == 0x1405b9c70:
                pre.append(("u8", _parse_off(ins[i].op_str)))
                i += 3
                continue
        return None
    if i >= len(ins) or not pre:
        return None
    str_off = _parse_off(ins[i].op_str)
    tail = ins[i + 1 :]
    calls = [int(x.op_str, 16) for x in tail if x.mnemonic == "call" and x.op_str.startswith("0x")]
    if len(calls) == 3 and calls[1] == 0x140a3e480 and calls[2] == 0x1405ba730:
        has_tag = any(x.mnemonic == "movzx" and x.op_str == "r8d, byte ptr [rsp + 0x40]" for x in tail)
        jccs = [x for x in tail if x.mnemonic.startswith("j")]
        if has_tag and len(jccs) == 2 and all(x.mnemonic == "jne" for x in jccs):
            return (tuple(pre), str_off)
    return None


def emit_st(idx: int, spec) -> tuple[str, str]:
    fn = f"pkt_st_v{idx}"
    pre, str_off = spec
    lines = [f"bool {fn}(const char* self, PktBuf* buf) {{"]
    for pk, pa in pre:
        if pk == "u16_imm":
            lines.append(f"    pkt_st_u16(buf, 0x{pa:x}u);")
        elif pk == "u32_imm":
            lines.append(f"    pkt_st_u32(buf, 0x{pa:x}u);")
        elif pk == "u8_imm":
            lines.append(f"    pkt_st_u8(buf, 0x{pa:x}u);")
        elif pk == "u32":
            lines.append(f"    pkt_st_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x{pa:x}));")
        elif pk == "u64":
            lines.append(f"    pkt_st_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x{pa:x}));")
        elif pk == "u16":
            lines.append(f"    pkt_st_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x{pa:x}));")
        elif pk == "u8":
            lines.append(f"    pkt_st_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x{pa:x}));")
    lines.append(f"    const char* s = self + 0x{str_off:x};")
    lines.append("    PktTagBW bw(buf);")
    lines.append("    PktEmpty tag;")
    lines.append("    bw.write_len(strlen(s), tag);")
    lines.append("    bw.flush();")
    lines.append("    pkt_st_bytes(buf, s, strlen(s));")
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
            ep = blob.find(EPI, idx + 20, idx + 300)
            if ep != -1:
                sz = ep + len(EPI) - idx
                orig = blob[idx : idx + sz]
                sp = parse_st(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} pkt_str_tag writers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_st(i, sp)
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
        m_fn = re.search(r"(pkt_st_v\d+)", sym)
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
                r["name"] = f"pkt_st_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_str_tag.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_st_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_str_tag.cpp",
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
