#!/usr/bin/env python3
"""Full-binary GUID-validated `bool f(char* self, PktBuf* buf)` packet reader sweeper!
Handles `read_guid` + `if (guid_type check) return false;` + straight-line `read_*` ops
+ `return buf->pos <= buf->size;` (with TWO epilogues: early `xor al, al; ret` + final `setbe al; ret`)!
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
OUT_PATH = ROOT / "src" / "game" / "pkt_read_gchk.cpp"

PROLS = [
    ("p10", bytes.fromhex("48895c2410574883ec20")),
    ("p08", bytes.fromhex("48895c2408574883ec20")),
    ("rsi10", bytes.fromhex("48895c24104889742418574883ec20")),
    ("rsi08", bytes.fromhex("48895c24084889742410574883ec20")),
]
END_PAT = bytes.fromhex("4883c4205fc3")

HEADER = r"""namespace wow {
struct PktBuf {
    unsigned char pad[0x18];
    unsigned int size;
    unsigned int pos;
};
void pkt_rg_u8(PktBuf* buf, unsigned char* out);
void pkt_rg_u16(PktBuf* buf, unsigned short* out);
void pkt_rg_u32(PktBuf* buf, unsigned int* out);
void pkt_rg_flt(PktBuf* buf, float* out);
void pkt_rg_u64(PktBuf* buf, unsigned long long* out);
void pkt_rg_guid(PktBuf* buf, void* out);
void pkt_rg_sub_sb(void* self, PktBuf* buf);
bool pkt_rg_sub_sb_b(void* self, PktBuf* buf);
void pkt_rg_sub_bs(PktBuf* buf, void* self);
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_gchk(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 20:
        return None
    if ins[-1].mnemonic != "ret" or ins[-2].mnemonic != "pop" or ins[-3].mnemonic != "add":
        return None
    pi = 4 if mode.startswith("rsi") else 3
    body = ins[pi:-3]

    self_reg = None
    buf_reg = None
    for x in body[:6]:
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi), rcx", x.op_str):
            self_reg = x.op_str.split(", ")[0]
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rdi|rsi), rdx", x.op_str):
            buf_reg = x.op_str.split(", ")[0]
    if not self_reg or not buf_reg or self_reg == buf_reg:
        return None

    # Check final `return buf->pos <= buf->size;`
    ret_ok = False
    if len(body) >= 4 and body[-1].mnemonic == "setbe" and body[-1].op_str == "al":
        chk = [x for x in body[-5:] if not (x.mnemonic == "mov" and x.op_str.startswith("rbx,"))]
        if (
            len(chk) >= 3
            and chk[-3].mnemonic == "mov" and chk[-3].op_str == f"eax, dword ptr [{buf_reg} + 0x18]"
            and chk[-2].mnemonic == "cmp" and chk[-2].op_str == f"dword ptr [{buf_reg} + 0x1c], eax"
            and chk[-1].mnemonic == "setbe" and chk[-1].op_str == "al"
        ):
            ret_ok = True
            rm = {id(z) for z in chk[-3:]}
            body = [x for x in body if id(x) not in rm]
        else:
            return None
    elif len(body) >= 2 and body[-1].mnemonic == "mov" and body[-1].op_str == "al, 1":
        ret_ok = False
        body = body[:-1]
    else:
        return None

    ops = []
    pending = None
    pending_shift = None
    last_rdx_off = None
    last_rcx_off = None
    saw_gchk = False
    i = 0
    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str
        # Early return false block after GUID type check:
        #   mov rax, [self + off]; shr rax, 0x3a; (cmp al, K; jb | test al, M; je | cmp eax, K; je; test eax, eax; je)
        #   xor al, al; mov rbx, [rsp+...]; add rsp, 0x20; pop rdi; ret
        if (
            mn == "mov" and re.fullmatch(rf"rax, qword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and i + 8 < len(body)
            and body[i + 1].mnemonic == "shr" and body[i + 1].op_str == "rax, 0x3a"
        ):
            goff = _parse_off(op)
            # Pattern 1: cmp al, K; jb next; xor al, al; mov rbx,[rsp+...]; add rsp,0x20; pop rdi; ret
            if (
                body[i + 2].mnemonic == "cmp" and re.fullmatch(r"al, (0x[0-9a-fA-F]+|\d+)", body[i + 2].op_str)
                and body[i + 3].mnemonic == "jb"
                and body[i + 4].mnemonic == "xor" and body[i + 4].op_str == "al, al"
                and body[i + 8].mnemonic == "ret"
            ):
                k = int(body[i + 2].op_str.split(", ", 1)[1], 0)
                ops.append(("gchk_lt", goff, k))
                saw_gchk = True
                i += 9; continue
            # Pattern 2: test al, M; je next; xor al, al; ... ret
            if (
                body[i + 2].mnemonic == "test" and re.fullmatch(r"al, (0x[0-9a-fA-F]+|\d+)", body[i + 2].op_str)
                and body[i + 3].mnemonic == "je"
                and body[i + 4].mnemonic == "xor" and body[i + 4].op_str == "al, al"
                and body[i + 8].mnemonic == "ret"
            ):
                m = int(body[i + 2].op_str.split(", ", 1)[1], 0)
                ops.append(("gchk_mask", goff, m))
                saw_gchk = True
                i += 9; continue
            # Pattern 3: cmp eax, K; je next; test eax, eax; je next; xor al, al; ... ret
            if (
                i + 10 < len(body)
                and body[i + 2].mnemonic == "cmp" and re.fullmatch(r"eax, (0x[0-9a-fA-F]+|\d+)", body[i + 2].op_str)
                and body[i + 3].mnemonic == "je"
                and body[i + 4].mnemonic == "test" and body[i + 4].op_str == "eax, eax"
                and body[i + 5].mnemonic == "je"
                and body[i + 6].mnemonic == "xor" and body[i + 6].op_str == "al, al"
                and body[i + 10].mnemonic == "ret"
            ):
                k = int(body[i + 2].op_str.split(", ", 1)[1], 0)
                ops.append(("gchk_eq_or_0", goff, k))
                saw_gchk = True
                i += 11; continue
            # Pattern 4: cmp eax, K; je next; xor al, al; ... ret
            if (
                body[i + 2].mnemonic == "cmp" and re.fullmatch(r"eax, (0x[0-9a-fA-F]+|\d+)", body[i + 2].op_str)
                and body[i + 3].mnemonic == "je"
                and body[i + 4].mnemonic == "xor" and body[i + 4].op_str == "al, al"
                and body[i + 8].mnemonic == "ret"
            ):
                k = int(body[i + 2].op_str.split(", ", 1)[1], 0)
                ops.append(("gchk_eq", goff, k))
                saw_gchk = True
                i += 9; continue
            return None

        if mn.startswith("j"):
            return None
        if mn == "mov" and re.fullmatch(r"r(?:bx|si), qword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            i += 1; continue
        if mn == "mov" and op in (f"{self_reg}, rcx", f"{buf_reg}, rdx", f"rcx, {buf_reg}", f"rdx, {buf_reg}", "rdx, rcx"):
            if op == "rdx, rcx": last_rdx_off = 0
            i += 1; continue
        if mn == "lea" and op.startswith("rdx, [rsp"):
            i += 1; continue
        if mn == "xor" and op == "eax, eax":
            i += 1; continue
        if mn == "xorps" and op == "xmm0, xmm0":
            i += 1; continue
        if mn == "mov" and re.fullmatch(r"(?:byte|word|dword|qword) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\], (?:0|ax|eax)", op):
            i += 1; continue
        if mn == "movss" and re.fullmatch(r"(?:xmm0, dword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]|dword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\], xmm0)", op):
            i += 1; continue
        if mn == "mov" and re.fullmatch(r"(?:eax, dword|rax, qword) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            i += 1; continue
        if mn == "movzx" and re.fullmatch(r"(?:eax|ecx|edx|r8d), (?:byte|word) ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", op):
            i += 1; continue
        # 2-bit unpack: add r, r; cmp byte ptr [rsp+0x30], 0x80; setae al; shr r, 7; mov [self+o0], ...; mov [self+o1], ...
        if (
            pending == "u8"
            and mn == "add" and re.fullmatch(r"(dl|cl|al), \1", op)
            and i + 5 < len(body)
            and body[i + 1].mnemonic == "cmp" and body[i + 1].op_str.endswith(", 0x80")
            and body[i + 2].mnemonic == "setae"
            and body[i + 3].mnemonic == "shr" and body[i + 3].op_str.endswith(", 7")
        ):
            r_hi = body[i + 2].op_str
            r_lo = body[i + 3].op_str.split(", ")[0]
            stores = []
            k = i + 4
            while k < len(body) and len(stores) < 2:
                if body[k].mnemonic == "mov" and re.fullmatch(r"r(?:bx|si), qword ptr \[rsp \+ (?:0x[0-9a-fA-F]+|\d+)\]", body[k].op_str):
                    k += 1; continue
                m_st = re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (0x[0-9a-fA-F]+|\d+))?\], ({r_hi}|{r_lo})", body[k].op_str)
                if body[k].mnemonic == "mov" and m_st:
                    off = int(m_st.group(1), 0) if m_st.group(1) else 0
                    stores.append((m_st.group(2), off))
                    k += 1; continue
                break
            if len(stores) == 2:
                hi_off = next((o for r, o in stores if r == r_hi), None)
                lo_off = next((o for r, o in stores if r == r_lo), None)
                if hi_off is not None and lo_off is not None:
                    ops.append(("u8_2bits", hi_off, lo_off))
                    pending = None
                    i = k; continue
        if mn == "shr" and re.fullmatch(r"(?:al|eax), (?:0x[0-9a-fA-F]+|\d+)", op):
            pending_shift = int(op.split(", ", 1)[1], 0)
            i += 1; continue
        # stores
        if mn == "mov" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], eax", op):
            off = _parse_off(op)
            if pending == "u32": ops.append(("u32", off, 0))
            elif pending == "u8" and pending_shift is not None: ops.append(("u8_shr_u32", off, pending_shift))
            else: return None
            pending = pending_shift = None
            i += 1; continue
        if mn == "movss" and re.fullmatch(rf"dword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], xmm0", op):
            if pending != "u32": return None
            ops.append(("flt", _parse_off(op), 0))
            pending = pending_shift = None
            i += 1; continue
        if mn == "mov" and re.fullmatch(rf"qword ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], rax", op):
            if pending != "u64": return None
            ops.append(("u64", _parse_off(op), 0))
            pending = pending_shift = None
            i += 1; continue
        if mn == "mov" and re.fullmatch(rf"word ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], ax", op):
            if pending != "u16": return None
            ops.append(("u16", _parse_off(op), 0))
            pending = pending_shift = None
            i += 1; continue
        if mn == "mov" and re.fullmatch(rf"byte ptr \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], al", op):
            if pending != "u8": return None
            off = _parse_off(op)
            ops.append(("u8_shr_u8", off, pending_shift) if pending_shift is not None else ("u8", off, 0))
            pending = pending_shift = None
            i += 1; continue
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rdx_off = _parse_off(op)
            i += 1; continue
        if mn == "mov" and op == f"rdx, {self_reg}":
            last_rdx_off = 0
            i += 1; continue
        if mn == "lea" and re.fullmatch(rf"rcx, \[{self_reg}(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            last_rcx_off = _parse_off(op)
            i += 1; continue
        if mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op):
            last_rcx_off = int(op.split(", ", 1)[1], 0)
            i += 1; continue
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
                if last_rcx_off is not None:
                    ops.append(("sub_sb", last_rcx_off, 0))
                    last_rcx_off = None
                elif last_rdx_off is not None:
                    ops.append(("sub_bs", last_rdx_off, 0))
                    last_rdx_off = None
                else:
                    return None
            i += 1; continue
        return None

    if not saw_gchk or pending is not None or not ops:
        return None
    return (tuple(ops), ret_ok)


def emit_gchk(idx: int, spec) -> tuple[str, str]:
    ops, ret_ok = spec
    fn = f"pkt_rg_v{idx}"
    lines = [f"bool {fn}(char* self, PktBuf* buf) {{"]
    for kind, off, extra in ops:
        if kind == "guid":
            lines.append(f"    pkt_rg_guid(buf, self + 0x{off:x});")
        elif kind == "gchk_lt":
            lines.append(f"    if (static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x{off:x}) >> 58) >= 0x{extra:x}u) return false;")
        elif kind == "gchk_mask":
            lines.append(f"    if ((static_cast<unsigned char>(*reinterpret_cast<unsigned long long*>(self + 0x{off:x}) >> 58) & 0x{extra:x}u) != 0) return false;")
        elif kind == "gchk_eq_or_0":
            lines.append(f"    {{ unsigned int gt = static_cast<unsigned int>(*reinterpret_cast<unsigned long long*>(self + 0x{off:x}) >> 58); if (gt != 0x{extra:x}u && gt != 0u) return false; }}")
        elif kind == "gchk_eq":
            lines.append(f"    if (static_cast<unsigned int>(*reinterpret_cast<unsigned long long*>(self + 0x{off:x}) >> 58) != 0x{extra:x}u) return false;")
        elif kind == "sub_sb":
            lines.append(f"    pkt_rg_sub_sb(self + 0x{off:x}, buf);")
        elif kind == "sub_bs":
            lines.append(f"    pkt_rg_sub_bs(buf, self + 0x{off:x});")
        elif kind == "u8":
            lines.append(f"    {{ unsigned char t = 0; pkt_rg_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = t; }}")
        elif kind == "u8_2bits":
            lines.append(f"    {{ unsigned char t = 0; pkt_rg_u8(buf, &t); bool b0 = (t >= 0x80u); t <<= 1; bool b1 = (t & 0x80u) != 0; *reinterpret_cast<bool*>(self + 0x{off:x}) = b0; *reinterpret_cast<bool*>(self + 0x{extra:x}) = b1; }}")
        elif kind == "u8_shr_u8":
            lines.append(f"    {{ unsigned char t = 0; pkt_rg_u8(buf, &t); *reinterpret_cast<unsigned char*>(self + 0x{off:x}) = static_cast<unsigned char>(t >> {extra}); }}")
        elif kind == "u8_shr_u32":
            lines.append(f"    {{ unsigned char t = 0; pkt_rg_u8(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = static_cast<unsigned int>(t) >> {extra}; }}")
        elif kind == "u16":
            lines.append(f"    {{ unsigned short t = 0; pkt_rg_u16(buf, &t); *reinterpret_cast<unsigned short*>(self + 0x{off:x}) = t; }}")
        elif kind == "u32":
            lines.append(f"    {{ unsigned int t = 0; pkt_rg_u32(buf, &t); *reinterpret_cast<unsigned int*>(self + 0x{off:x}) = t; }}")
        elif kind == "flt":
            lines.append(f"    {{ float t = 0.0f; pkt_rg_flt(buf, &t); *reinterpret_cast<float*>(self + 0x{off:x}) = t; }}")
        elif kind == "u64":
            lines.append(f"    {{ unsigned long long t = 0; pkt_rg_u64(buf, &t); *reinterpret_cast<unsigned long long*>(self + 0x{off:x}) = t; }}")
    lines.append("    return buf->pos <= buf->size;" if ret_ok else "    return true;")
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
    for mode, sig in PROLS:
        pos = 0
        while True:
            i = blob.find(sig, pos)
            if i == -1:
                break
            pos = i + 1
            va = base + i
            if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
                continue
            # Must contain `shr rax, 0x3a` (48 c1 e8 3a) nearby
            if b"\x48\xc1\xe8\x3a" not in blob[i : i + 160]:
                continue
            # Collect all END_PATs within 450B and try the 2nd (or 3rd) one!
            ep1 = blob.find(END_PAT, i + 20, i + 200)
            if ep1 == -1:
                continue
            ep2 = blob.find(END_PAT, ep1 + len(END_PAT), i + 450)
            if ep2 == -1:
                continue
            for ep in (ep2, blob.find(END_PAT, ep2 + len(END_PAT), i + 500)):
                if ep == -1:
                    continue
                sz = ep + len(END_PAT) - i
                orig = blob[i : i + sz]
                sp = parse_gchk(md, va, orig, mode)
                if sp is not None:
                    seen.add(va)
                    cands.append((va, sz, orig, sp))
                    break

    print(f"Parsed {len(cands)} GUID-checked msg readers ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_gchk(i, sp)
        spec_to_fn[sp] = fn
        lines.append(code)
    lines.append("} // namespace wow\n")
    full_src = "\n".join(lines)

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        bat = Path(td) / "b.bat"
        cpp.write_text(full_src, encoding="utf-8")
        cl1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
        bat.write_text(f'@echo off\r\ncall "{vcvars}" >nul\r\n"{cl1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /Fo"{obj}" "{cpp}"\r\n', encoding="utf-8")
        subprocess.run(["cmd", "/c", str(bat)], check=True, stdout=subprocess.DEVNULL)
        comp = sw_base.extract_funcs(obj)

    by_fn = {}
    for sym, val in comp.items():
        m_fn = re.search(r"(pkt_rg_v\d+)", sym)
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
                r["name"] = f"pkt_read_gchk_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_read_gchk.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_read_gchk_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_read_gchk.cpp",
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
