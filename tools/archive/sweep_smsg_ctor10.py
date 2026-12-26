#!/usr/bin/env python3
"""Full-binary `push rbx; sub rsp, 0x20` single-read SMSG constructor sweeper v10!"""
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
OUT_PATH = ROOT / "src" / "game" / "smsg_ctor10.cpp"

SIG = bytes.fromhex("40534883ec20")
EPI = bytes.fromhex("4883c4205bc3")

HEADER = r"""namespace wow {
struct PktBuf;
extern void* const g_smsg10_vtbl[];
void smsg10_r_u8(PktBuf* buf, unsigned char* out);
void smsg10_r_u16(PktBuf* buf, unsigned short* out);
void smsg10_r_u32(PktBuf* buf, unsigned int* out);
void smsg10_r_flt(PktBuf* buf, float* out);
void smsg10_r_u64(PktBuf* buf, unsigned long long* out);
void smsg10_r_guid(PktBuf* buf, void* out);
void smsg10_r_sub(void* out, PktBuf* buf);
void smsg10_r_sub_b(void* out, PktBuf* buf, bool flag);
void smsg10_m_ctor(void* obj);

struct Smsg10Guid { unsigned long long lo, hi; };
struct Smsg10Base {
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


def parse_smsg10(md: capstone.Cs, va: int, orig: bytes):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12 or any(x.mnemonic.startswith("j") for x in ins):
        return None
    body = ins[2:-3]
    if not body:
        return None
    if not any(x.mnemonic == "mov" and x.op_str == "rax, rbx" for x in body[-2:]):
        return None

    ops = []
    saw_vtbl = False
    pending = None
    pending_shift = None
    pending_r8_bool = False
    last_rdx_off = None
    last_rcx_off = None
    for x in body:
        mn, op = x.mnemonic, x.op_str
        if mn == "lea" and op.startswith("rax, [rip"):
            saw_vtbl = True
            continue
        if mn == "mov" and op in (
            "rbx, rcx", "rcx, r9", "rdx, r9", "rax, rbx",
            "dword ptr [rcx + 0x18], eax",
            "qword ptr [rcx + 8], rdx",
            "qword ptr [rcx + 0x10], r8",
            "qword ptr [rcx], rax",
            "qword ptr [rbx + 8], rdx",
            "qword ptr [rbx + 0x10], r8",
            "qword ptr [rbx], rax",
        ):
            continue
        if mn == "mov" and op == "r8b, 1":
            pending_r8_bool = True
            continue
        if mn == "lea" and op.startswith("rdx, [rsp"):
            continue
        if mn == "xor" and op in ("eax, eax", "ecx, ecx"):
            continue
        if mn == "xorps" and op == "xmm0, xmm0":
            continue
        if mn == "movups" and re.fullmatch(r"xmmword ptr \[(?:rbx|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op):
            ops.append(("zero16", _parse_off(op), 0))
            continue
        if mn == "mov" and re.fullmatch(r"(?:byte|word|dword|qword) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\], (?:0|ax|eax)", op):
            continue
        if mn == "movss" and re.fullmatch(r"(?:xmm0, dword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]|dword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\], xmm0)", op):
            continue
        if mn == "mov" and re.fullmatch(r"(?:eax, dword|rax, qword) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        if mn == "movzx" and re.fullmatch(r"eax, (?:byte|word) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            continue
        if mn == "shr" and re.fullmatch(r"(?:al|eax), (?:0x[0-9a-fA-F]+|\d+)", op):
            pending_shift = int(op.split(", ", 1)[1], 0)
            continue
        if pending is None and mn == "mov" and re.fullmatch(r"qword ptr \[(?:rbx|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|rax)", op):
            ops.append(("zero_q", _parse_off(op), 0))
            continue
        if pending is None and mn == "mov" and re.fullmatch(r"dword ptr \[(?:rbx|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (?:0|eax)", op):
            ops.append(("zero_d", _parse_off(op), 0))
            continue
        if mn == "mov" and re.fullmatch(r"dword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], eax", op):
            off = _parse_off(op)
            if pending == "u32":
                ops.append(("u32", off, 0))
            elif pending == "u8" and pending_shift is not None:
                ops.append(("u8_shr_u32", off, pending_shift))
            else:
                return None
            pending = pending_shift = None
            continue
        if mn == "movss" and re.fullmatch(r"dword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op):
            if pending != "u32": return None
            ops.append(("flt", _parse_off(op), 0))
            pending = pending_shift = None
            continue
        if mn == "mov" and re.fullmatch(r"qword ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", op):
            if pending != "u64": return None
            ops.append(("u64", _parse_off(op), 0))
            pending = pending_shift = None
            continue
        if mn == "mov" and re.fullmatch(r"word ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], ax", op):
            if pending != "u16": return None
            ops.append(("u16", _parse_off(op), 0))
            pending = pending_shift = None
            continue
        if mn == "mov" and re.fullmatch(r"byte ptr \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], al", op):
            if pending != "u8": return None
            off = _parse_off(op)
            ops.append(("u8_shr_u8", off, pending_shift) if pending_shift is not None else ("u8", off, 0))
            pending = pending_shift = None
            continue
        if mn == "lea" and re.fullmatch(r"rdx, \[(?:rbx|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rdx_off = _parse_off(op)
            continue
        if mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op):
            last_rcx_off = int(op.split(", ", 1)[1], 0)
            continue
        if mn == "lea" and re.fullmatch(r"rcx, \[rbx(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rcx_off = _parse_off(op)
            continue
        if mn == "call" and op.startswith("0x"):
            if pending is not None: return None
            tgt = int(op, 16)
            if tgt == 0x1405b9080: pending = "u8"
            elif tgt == 0x1405b90d0: pending = "u16"
            elif tgt == 0x1405b9120: pending = "u32"
            elif tgt == 0x1405b91c0: pending = "u64"
            elif tgt == 0x1402ab370:
                if last_rdx_off is None: return None
                ops.append(("guid", last_rdx_off, 0))
                last_rdx_off = None
            else:
                if last_rcx_off is not None and pending_r8_bool:
                    ops.append(("r_sub_b", last_rcx_off, 0))
                    pending_r8_bool = False
                    last_rcx_off = None
                elif last_rcx_off is not None:
                    ops.append(("r_sub", last_rcx_off, 0))
                    last_rcx_off = None
                else:
                    return None
            continue
        return None
    if not saw_vtbl or pending is not None or not ops:
        return None
    return tuple(ops)


def emit_smsg10(idx: int, spec) -> tuple[str, str]:
    fn = f"smsg10_v{idx}"
    lines = [
        f"Smsg10Base* {fn}(char* self, void* a, void* b, PktBuf* buf, unsigned int op) {{",
        "    Smsg10Base* base = reinterpret_cast<Smsg10Base*>(self);",
        "    base->init_base(a, b, op);",
        "    base->vtbl = g_smsg10_vtbl;",
    ]
    for kind, off, extra in spec:
        if kind == "zero16":
            lines.append(f"    {{ Smsg10Guid g{{0, 0}}; *reinterpret_cast<Smsg10Guid*>(self + 0x{off:x}) = g; }}")
        elif kind == "zero_q":
            lines.append(f"    *reinterpret_cast<unsigned long long*>(self + 0x{off:x}) = 0;")
        elif kind == "zero_d":
            lines.append(f"    *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = 0;")
        elif kind == "r_sub":
            lines.append(f"    smsg10_r_sub(self + 0x{off:x}, buf);")
        elif kind == "r_sub_b":
            lines.append(f"    smsg10_r_sub_b(self + 0x{off:x}, buf, true);")
        elif kind == "guid":
            lines.append(f"    smsg10_r_guid(buf, self + 0x{off:x});")
        elif kind == "u8":
            lines.append(f"    {{ unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = t; }}")
        elif kind == "u8_shr_u8":
            lines.append(f"    {{ unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = static_cast<unsigned char>(t >> {extra}); }}")
        elif kind == "u8_shr_u32":
            lines.append(f"    {{ unsigned char t = 0; smsg10_r_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = static_cast<unsigned int>(t) >> {extra}; }}")
        elif kind == "u16":
            lines.append(f"    {{ unsigned short t = 0; smsg10_r_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x{off:x}) = t; }}")
        elif kind == "u32":
            lines.append(f"    {{ unsigned int t = 0; smsg10_r_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = t; }}")
        elif kind == "flt":
            lines.append(f"    {{ float t = 0.0f; smsg10_r_flt(buf, &t); *reinterpret_cast<float*>(self + 0x{off:x}) = t; }}")
        elif kind == "u64":
            lines.append(f"    {{ unsigned long long t = 0; smsg10_r_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x{off:x}) = t; }}")
    lines.append("    return base;")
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
        i = blob.find(SIG, pos)
        if i == -1:
            break
        pos = i + 1
        va = base + i
        if i % 16 != 0 or is_m(va) or (0x140180000 <= va < 0x1401A0000):
            continue
        ep = blob.find(EPI, i + 16, i + 260)
        if ep == -1:
            continue
        sz = ep + len(EPI) - i
        orig = blob[i : i + sz]
        sp = parse_smsg10(md, va, orig)
        if sp is not None:
            cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} SMSG ctors v10 ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_smsg10(i, sp)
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
        m_fn = re.search(r"(smsg10_v\d+)", sym)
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
                r["name"] = f"smsg_ctor10_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/smsg_ctor10.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"smsg_ctor10_{a:x}",
                    "status": "matched",
                    "unit": "src/game/smsg_ctor10.cpp",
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
