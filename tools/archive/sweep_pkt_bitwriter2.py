#!/usr/bin/env python3
"""Generalized BitWriter packet serializer sweeper v2 (optional-field `if (flag)` + `edx` bit regex!)."""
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
OUT_PATH = ROOT / "src" / "game" / "pkt_bitwriter2.cpp"

SIGS = [
    ("sw", bytes.fromhex("48895c2408574883ec30488bda488bf9")),  # rbx=buf, rdi=self
    ("ns", bytes.fromhex("48895c2408574883ec30488bfa488bd9")),  # rdi=buf, rbx=self
]
EPI = bytes.fromhex("b0014883c4305fc3")

WRITES = {
    0x1405b9f90: "u64",
    0x1405b9db0: "u32",
    0x1405b9d10: "u16",
    0x1405b9c70: "u8",
    0x1405ba730: "bytes",
    0x140a3e480: "flush",
}

HEADER = r"""namespace wow {
struct PktBuf;
void pkt_bw2_u8(PktBuf* buf, unsigned char v);
void pkt_bw2_u16(PktBuf* buf, unsigned short v);
void pkt_bw2_u32(PktBuf* buf, unsigned int v);
void pkt_bw2_u64(PktBuf* buf, unsigned long long v);
void pkt_bw2_bytes(PktBuf* buf, const void* ptr, unsigned int len);
void pkt_bw2_ref(PktBuf* buf, const void* obj);
void pkt_bw2_val(PktBuf* buf, unsigned int v);
void pkt_bw2_ptr(PktBuf* buf, const void* ptr);

struct PktBitWriter2 {
    PktBuf* buf;
    unsigned char cur;
    unsigned char pos;
    __forceinline PktBitWriter2(PktBuf* b) : buf(b), cur(0), pos(0) {}
    void flush();
    __forceinline void write_bit(unsigned int v) {
        if (v == (v & 1)) {
            cur = static_cast<unsigned char>((cur << 1) | v);
            ++pos;
            if (pos == 8) {
                pkt_bw2_u8(buf, cur);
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


def _parse_simple_write(body, i, self_reg, buf_reg):
    """Try to parse one straight-line write call at body[i]. Returns (op, next_i) or None."""
    x = body[i]
    mn, op = x.mnemonic, x.op_str
    if mn == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", op):
        if i + 2 < len(body) and body[i + 1].mnemonic == "mov" and body[i + 1].op_str == f"rcx, {buf_reg}" and body[i + 2].mnemonic == "call":
            tgt = int(body[i + 2].op_str, 16)
            imm = int(op.split(", ", 1)[1], 0)
            if tgt in WRITES and WRITES[tgt] in ("u8", "u16", "u32"):
                return (WRITES[tgt] + "_imm", imm, 0), i + 3
    if mn == "mov" and op == f"rcx, {buf_reg}" and i + 2 < len(body) and body[i + 1].mnemonic == "mov" and re.fullmatch(r"edx, (0x[0-9a-fA-F]+|\d+)", body[i + 1].op_str) and body[i + 2].mnemonic == "call":
        tgt = int(body[i + 2].op_str, 16)
        imm = int(body[i + 1].op_str.split(", ", 1)[1], 0)
        if tgt in WRITES and WRITES[tgt] in ("u8", "u16", "u32"):
            return (WRITES[tgt] + "_imm", imm, 0), i + 3
    if i + 2 < len(body) and body[i + 1].mnemonic == "mov" and body[i + 1].op_str == f"rcx, {buf_reg}" and body[i + 2].mnemonic == "call":
        tgt = int(body[i + 2].op_str, 16)
        if mn == "mov" and re.fullmatch(rf"rdx, qword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            return (WRITES.get(tgt, "ptr"), _parse_off(op), 0), i + 3
        if mn == "mov" and re.fullmatch(rf"edx, dword ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            return (WRITES.get(tgt, "val"), _parse_off(op), 0), i + 3
        if mn == "movzx" and re.fullmatch(rf"edx, word ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            if tgt in WRITES and WRITES[tgt] == "u16":
                return ("u16", _parse_off(op), 0), i + 3
        if mn == "movzx" and re.fullmatch(rf"edx, byte ptr \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            if tgt in WRITES and WRITES[tgt] == "u8":
                return ("u8", _parse_off(op), 0), i + 3
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            if tgt not in WRITES:
                return ("ref", _parse_off(op), 0), i + 3
    if (
        i + 3 < len(body)
        and mn == "mov" and re.fullmatch(rf"r8d, dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
        and body[i + 1].mnemonic == "mov" and body[i + 1].op_str == f"rcx, {buf_reg}"
        and body[i + 2].mnemonic == "mov" and re.fullmatch(rf"rdx, qword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[i + 2].op_str)
        and body[i + 3].mnemonic == "call" and int(body[i + 3].op_str, 16) == 0x1405ba730
    ):
        return ("bytes", _parse_off(body[i + 2].op_str), _parse_off(op)), i + 4
    return None


def parse_bw2(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12:
        return None
    if ins[-5].mnemonic != "mov" or ins[-5].op_str != "rbx, qword ptr [rsp + 0x40]":
        return None
    self_reg = "rdi" if mode == "sw" else "rbx"
    buf_reg = "rbx" if mode == "sw" else "rdi"
    body = ins[5:-5]
    if not body:
        return None

    ops = []
    has_flush = False
    bw_init = False
    i = 0
    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str

        # Optional `if (self->byte[flag_off]) { <writes...> }`
        m_cmp = re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op)
        if mn == "cmp" and m_cmp and i + 1 < len(body) and body[i + 1].mnemonic == "je" and body[i + 1].op_str.startswith("0x"):
            je_tgt = int(body[i + 1].op_str, 16)
            flag_off = _parse_off(op)
            j = i + 2
            sub_ops = []
            ok_sub = True
            while j < len(body) and body[j].address < je_tgt:
                res = _parse_simple_write(body, j, self_reg, buf_reg)
                if res is None:
                    ok_sub = False
                    break
                so, j = res
                sub_ops.append(so)
            if ok_sub and sub_ops and (j == len(body) and je_tgt == ins[-5].address or (j < len(body) and body[j].address == je_tgt)):
                ops.append(("if_flag", flag_off, tuple(sub_ops)))
                i = j
                continue
            return None

        # Inlined write_bit(self->byte_at[off]) — now also allows `edx`!
        m_bit = re.fullmatch(rf"(?:r\d+d|ecx|edx), byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
        if mn == "movzx" and m_bit:
            jne_tgt = None
            for k in range(i + 1, min(i + 10, len(body))):
                if body[k].mnemonic == "jne" and body[k].op_str.startswith("0x"):
                    if k >= 1 and body[k - 1].mnemonic == "cmp" and body[k - 1].op_str.endswith(", eax"):
                        jne_tgt = int(body[k].op_str, 16)
                        break
            if jne_tgt is not None:
                j = i + 1
                while j < len(body) and body[j].address < jne_tgt:
                    j += 1
                if j < len(body) and body[j].address == jne_tgt:
                    ops.append(("bit", _parse_off(op), 0))
                    bw_init = True
                    i = j
                    continue

        if (
            mn == "lea" and op == "rcx, [rsp + 0x20]"
            and i + 1 < len(body)
            and body[i + 1].mnemonic == "call"
            and body[i + 1].op_str.startswith("0x")
            and int(body[i + 1].op_str, 16) == 0x140a3e480
        ):
            ops.append(("flush", 0, 0))
            has_flush = True
            i += 2
            continue

        if mn == "mov" and op in (f"qword ptr [rsp + 0x20], {buf_reg}", "word ptr [rsp + 0x28], 0"):
            bw_init = True
            i += 1
            continue

        res = _parse_simple_write(body, i, self_reg, buf_reg)
        if res is not None:
            so, i = res
            ops.append(so)
            continue
        return None

    if not has_flush or not bw_init or not ops:
        return None
    return tuple(ops)


def _emit_simple(lines, ind, kind, a, b):
    if kind == "u8_imm":
        lines.append(f"{ind}pkt_bw2_u8(buf, 0x{a:x}u);")
    elif kind == "u16_imm":
        lines.append(f"{ind}pkt_bw2_u16(buf, 0x{a:x}u);")
    elif kind == "u32_imm":
        lines.append(f"{ind}pkt_bw2_u32(buf, 0x{a:x}u);")
    elif kind == "u8":
        lines.append(f"{ind}pkt_bw2_u8(buf, *reinterpret_cast<const unsigned char*>(self + 0x{a:x}));")
    elif kind == "u16":
        lines.append(f"{ind}pkt_bw2_u16(buf, *reinterpret_cast<const unsigned short*>(self + 0x{a:x}));")
    elif kind == "u32":
        lines.append(f"{ind}pkt_bw2_u32(buf, *reinterpret_cast<const unsigned int*>(self + 0x{a:x}));")
    elif kind == "u64":
        lines.append(f"{ind}pkt_bw2_u64(buf, *reinterpret_cast<const unsigned long long*>(self + 0x{a:x}));")
    elif kind == "bytes":
        lines.append(f"{ind}pkt_bw2_bytes(buf, *reinterpret_cast<const void* const*>(self + 0x{a:x}), *reinterpret_cast<const unsigned int*>(self + 0x{b:x}));")
    elif kind == "ref":
        lines.append(f"{ind}pkt_bw2_ref(buf, self + 0x{a:x});")
    elif kind == "val":
        lines.append(f"{ind}pkt_bw2_val(buf, *reinterpret_cast<const unsigned int*>(self + 0x{a:x}));")
    elif kind == "ptr":
        lines.append(f"{ind}pkt_bw2_ptr(buf, *reinterpret_cast<const void* const*>(self + 0x{a:x}));")


def emit_bw2(idx: int, ops) -> tuple[str, str]:
    fn = f"pkt_bw2_v{idx}"
    lines = [f"bool {fn}(const char* self, PktBuf* buf) {{"]
    bw_declared = False
    for kind, a, b in ops:
        if kind == "bit" and not bw_declared:
            lines.append("    PktBitWriter2 bw(buf);")
            bw_declared = True
        if kind == "bit":
            lines.append(f"    bw.write_bit(*reinterpret_cast<const unsigned char*>(self + 0x{a:x}));")
        elif kind == "flush":
            if not bw_declared:
                lines.append("    PktBitWriter2 bw(buf);")
                bw_declared = True
            lines.append("    bw.flush();")
        elif kind == "if_flag":
            lines.append(f"    if (*reinterpret_cast<const unsigned char*>(self + 0x{a:x})) {{")
            for sk, sa, sb in b:
                _emit_simple(lines, "        ", sk, sa, sb)
            lines.append("    }")
        else:
            _emit_simple(lines, "    ", kind, a, b)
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
    for mode, sig in SIGS:
        pos = 0
        while True:
            idx = blob.find(sig, pos)
            if idx == -1:
                break
            va = base + idx
            if idx % 16 == 0 and not is_m(va) and not (0x140180000 <= va < 0x1401A0000):
                ep = blob.find(EPI, idx + 20, idx + 900)
                if ep != -1:
                    sz = ep + 8 - idx
                    orig = blob[idx : idx + sz]
                    sp = parse_bw2(md, va, orig, mode)
                    if sp is not None:
                        cands.append((va, sz, orig, sp))
            pos = idx + 1

    print(f"Parsed {len(cands)} BitWriter2 packet writers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_bw2(i, sp)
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
        m_fn = re.search(r"(pkt_bw2_v\d+)", sym)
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
                r["name"] = f"pkt_bw2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_bitwriter2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_bw2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_bitwriter2.cpp",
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
