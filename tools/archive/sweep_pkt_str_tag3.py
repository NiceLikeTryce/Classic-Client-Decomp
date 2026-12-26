#!/usr/bin/env python3
"""Bulk sweeper for the 22 `48895c241048896c24184889742420574883ec30` BitWriter+strlen packet writers!
Supports: 1 or 2 strings (write_len with PktEmpty tag), optional write_bit, optional write_u32/u64/u16/u8 between flush and bytes!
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
OUT_PATH = ROOT / "src" / "game" / "pkt_str_tag3.cpp"

SIG = bytes.fromhex("48895c241048896c24184889742420574883ec30")
EPI = bytes.fromhex("488b7424584883c4305fc3")

HEADER = r"""extern "C" unsigned long long strlen(const char*);
#pragma intrinsic(strlen)
namespace wow {
struct PktBuf;
struct PktEmpty3 {};
void pkt_st3_u8(PktBuf* buf, unsigned long long v);
void pkt_st3_u16(PktBuf* buf, unsigned short v);
void pkt_st3_u32(PktBuf* buf, unsigned int v);
void pkt_st3_u64(PktBuf* buf, unsigned long long v);
void pkt_st3_bytes(PktBuf* buf, const void* ptr, unsigned long long len);

struct PktTagBW3 {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktTagBW3(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void write_len(unsigned long long len, PktEmpty3 tag);
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_st3_u8(buf, cur);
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


def parse_st3(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 20:
        return None
    if ins[4].mnemonic != "sub" or ins[4].op_str != "rsp, 0x30":
        return None
    if ins[5].mnemonic != "mov" or ins[5].op_str != "rbx, 0xffffffffffffffff":
        return None
    if ins[6].mnemonic != "mov" or ins[6].op_str != "qword ptr [rsp + 0x20], rdx":
        return None
    # Detect 2-string + optional u32 pattern (like 0x140a6ae70)
    # Find all `cmp byte ptr [r(cx|di) + r(dx|bx|8)( + off)?], 0`
    str_offs = []
    bit_offs = []
    mid_writes = []
    for i, x in enumerate(ins):
        m_s = re.fullmatch(r"byte ptr \[(?:rcx|rdi) \+ rdx(?: \+ (0x[0-9a-fA-F]+|\d+))?\], 0", x.op_str)
        if x.mnemonic == "cmp" and m_s:
            str_offs.append(int(m_s.group(1), 0) if m_s.group(1) else 0)
        # write_bit before flush
        m_b = re.fullmatch(r"(?:ecx|r8d), byte ptr \[(?:rdi|rsi)(?: \+ (0x[0-9a-fA-F]+|\d+))?\]", x.op_str)
        if x.mnemonic == "movzx" and m_b and i + 3 < len(ins) and ins[i + 2].mnemonic == "and" and ins[i + 2].op_str == "eax, 1":
            bit_offs.append(int(m_b.group(1), 0) if m_b.group(1) else 0)
    # Check call sequence
    calls = [(i, int(x.op_str, 16)) for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str.startswith("0x")]
    if not str_offs or not calls:
        return None
    # Pattern A: 2 strings, 0 bits, optional mid_u32
    flush_pos = next((k for k, (_, t) in enumerate(calls) if t == 0x140a3e480), None)
    if flush_pos is None:
        return None
    pre_calls = [t for _, t in calls[:flush_pos]]
    post_calls = [t for _, t in calls[flush_pos + 1 :]]
    if len(str_offs) == 2 and len(pre_calls) == 2 and not bit_offs:
        if post_calls == [0x1405b9db0, 0x1405ba730, 0x1405ba730]:
            fi = calls[flush_pos][0]
            # mid u32 right after flush
            if ins[fi + 1].mnemonic == "mov" and re.fullmatch(r"edx, dword ptr \[rdi(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", ins[fi + 1].op_str):
                mid_writes.append(("u32", _parse_off(ins[fi + 1].op_str)))
                return ("2str_mid", tuple(str_offs), tuple(mid_writes))
        if post_calls == [0x1405ba730, 0x1405ba730]:
            return ("2str_mid", tuple(str_offs), ())
    # Pattern B: 1 string, 1 bit, 0 post except bytes (like 0x140a6cb10!)
    if len(str_offs) == 1 and len(bit_offs) == 1 and len(pre_calls) == 1 and post_calls == [0x1405ba730]:
        return ("1str_1bit", str_offs[0], bit_offs[0])
    return None


def emit_st3(idx: int, spec) -> tuple[str, str]:
    fn = f"pkt_st3_v{idx}"
    lines = [f"bool {fn}(const char* self, PktBuf* buf) {{"]
    lines.append("    PktTagBW3 bw(buf);")
    if spec[0] == "2str_mid":
        s0, s1 = spec[1]
        lines.append(f"    PktEmpty3 t0; bw.write_len(strlen(self + 0x{s0:x}), t0);")
        lines.append(f"    PktEmpty3 t1; bw.write_len(strlen(self + 0x{s1:x}), t1);")
        lines.append("    bw.flush();")
        for mk, ma in spec[2]:
            lines.append(f"    pkt_st3_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x{ma:x}));")
        lines.append(f"    pkt_st3_bytes(buf, self + 0x{s0:x}, strlen(self + 0x{s0:x}));")
        lines.append(f"    pkt_st3_bytes(buf, self + 0x{s1:x}, strlen(self + 0x{s1:x}));")
    else:
        _, s0, b0 = spec
        lines.append(f"    PktEmpty3 t0; bw.write_len(strlen(self + 0x{s0:x}), t0);")
        lines.append(f"    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x{b0:x}));")
        lines.append("    bw.flush();")
        lines.append(f"    pkt_st3_bytes(buf, self + 0x{s0:x}, strlen(self + 0x{s0:x}));")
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
            ep = blob.find(EPI, idx + 20, idx + 350)
            if ep != -1:
                sz = ep + len(EPI) - idx
                orig = blob[idx : idx + sz]
                sp = parse_st3(md, va, orig)
                if sp is not None:
                    cands.append((va, sz, orig, sp))
        pos = idx + 1

    print(f"Parsed {len(cands)} pkt_str_tag3 writers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_st3(i, sp)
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
        m_fn = re.search(r"(pkt_st3_v\d+)", sym)
        if m_fn:
            by_fn[m_fn.group(1)] = val

    hits = []
    misses = []
    for va, sz, orig, sp in cands:
        cb, rels = by_fn[spec_to_fn[sp]]
        if sw_base.is_exact(cb, rels, orig):
            hits.append((va, sz))
        else:
            misses.append((sp[0], hex(va), sz, len(cb), len(cb) - sz))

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
                r["name"] = f"pkt_st3_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_str_tag3.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_st3_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_str_tag3.cpp",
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
