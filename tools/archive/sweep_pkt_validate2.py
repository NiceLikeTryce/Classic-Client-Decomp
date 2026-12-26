#!/usr/bin/env python3
"""Generalized full-binary bool validator sweeper v2!
Covers `rbx_t1_f0` (287 funcs = 33.7KB) and `s28_t1_f0` (209 funcs = 18KB) with:
  - `gchk_lt`, `gchk_mask`, `gchk_eq_or_0`
  - `flt` (`_dclass(float) > 0`)
  - `sub(self + off)` / `sub_u32(*(u32*)(self + off))` / `sub_p(*(void**)(self + off))`
  - `if (flag_byte) { gchk_lt | sub }`
  - `if ((byte & mask) == 0) return false;` / `if ((dword & mask) == 0) return false;`
  - `if (p && p->vfn(slot))`
  - `check_str(self + off, max_len)` (fixed-length null-terminated string check!)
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
OUT_PATH = ROOT / "src" / "game" / "pkt_validate2.cpp"

HEADER = r"""namespace wow {
short pktv2_dclass(double v);
bool pktv2_sub(const void* obj);
bool pktv2_sub_u32(unsigned int v);
bool pktv2_sub_p(const void* ptr);

struct Pktv2VObj {
    virtual bool v0() const = 0;
    virtual bool v1() const = 0;
    virtual bool v2() const = 0;
    virtual bool v3() const = 0;
    virtual bool v4() const = 0;
};

static __forceinline bool pktv2_str_ok(const char* s, unsigned int max_len) {
    unsigned char found = 0;
    unsigned int i = 0;
    while (!found) {
        if (i >= max_len) return false;
        found |= (s[i] == 0);
        ++i;
    }
    return true;
}
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pktv2(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 10:
        return None
    tail_len = 8 if mode == "rbx" else 6
    if ins[-1].mnemonic != "ret" or ins[-tail_len].mnemonic != "mov" or ins[-tail_len].op_str != "al, 1":
        return None
    fail_addr = ins[-tail_len // 2].address
    pi = 2 if mode == "rbx" else 1
    body = ins[pi:-tail_len]
    ops = []
    j = 0
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op == "rbx, rcx":
            j += 1; continue
        # test byte ptr [r+off], mask; je fail (or jne fail)
        m_tb = re.fullmatch(r"byte ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (0x[0-9a-fA-F]+|\d+)", op)
        if mn == "test" and m_tb and j + 1 < len(body) and body[j + 1].mnemonic in ("je", "jne"):
            tgt = int(body[j + 1].op_str, 16)
            if tgt == fail_addr:
                mask = int(m_tb.group(1), 0)
                neg = (body[j + 1].mnemonic == "je")
                ops.append(("bit_b", _parse_off(op), (mask, neg)))
                j += 2; continue
        # test dword ptr [r+off], mask; je/jne fail
        m_td = re.fullmatch(r"dword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], (0x[0-9a-fA-F]+|\d+)", op)
        if mn == "test" and m_td and j + 1 < len(body) and body[j + 1].mnemonic in ("je", "jne"):
            tgt = int(body[j + 1].op_str, 16)
            if tgt == fail_addr:
                mask = int(m_td.group(1), 0)
                neg = (body[j + 1].mnemonic == "je")
                ops.append(("bit_d", _parse_off(op), (mask, neg)))
                j += 2; continue
        # cmp byte ptr [r+off], 0; je/jne fail OR if (flag) { gchk_lt | sub }
        if mn == "cmp" and re.fullmatch(r"byte ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\], 0", op) and j + 1 < len(body) and body[j + 1].mnemonic in ("je", "jne"):
            foff = _parse_off(op)
            tgt = int(body[j + 1].op_str, 16)
            if tgt == fail_addr:
                ops.append(("cmp_b0", foff, body[j + 1].mnemonic == "je"))
                j += 2; continue
            # if (flag) { gchk_lt }
            if (
                body[j + 1].mnemonic == "je"
                and j + 6 <= len(body)
                and body[j + 2].mnemonic == "mov" and re.fullmatch(r"rax, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str)
                and body[j + 3].mnemonic == "shr" and body[j + 3].op_str == "rax, 0x3a"
                and body[j + 4].mnemonic == "cmp" and re.fullmatch(r"al, (0x[0-9a-fA-F]+|\d+)", body[j + 4].op_str)
                and body[j + 5].mnemonic == "jae" and int(body[j + 5].op_str, 16) == fail_addr
            ):
                goff = _parse_off(body[j + 2].op_str)
                k = int(body[j + 4].op_str.split(", ", 1)[1], 0)
                ops.append(("if_gchk_lt", foff, (goff, k)))
                j += 6; continue
            # if (flag) { if (!sub(self+off)) return false; }
            if (
                body[j + 1].mnemonic == "je"
                and j + 5 <= len(body)
                and (
                    (body[j + 2].mnemonic == "lea" and re.fullmatch(r"rcx, \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[j + 2].op_str))
                    or (body[j + 2].mnemonic == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", body[j + 2].op_str))
                )
                and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("0x")
                and body[j + 4].mnemonic == "test" and body[j + 4].op_str == "al, al"
                and j + 5 < len(body) and body[j + 5].mnemonic in ("je", "jne")
            ):
                soff = int(body[j + 2].op_str.split(", ", 1)[1], 0) if body[j + 2].mnemonic == "add" else _parse_off(body[j + 2].op_str)
                ops.append(("if_sub", foff, (soff, body[j + 5].mnemonic == "jne")))
                j += 6; continue
        # if (p && p->vfn())
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 7 <= len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je" and int(body[j + 2].op_str, 16) == fail_addr
            and body[j + 3].mnemonic == "mov" and body[j + 3].op_str == "rax, qword ptr [rcx]"
            and body[j + 4].mnemonic == "call" and re.fullmatch(r"qword ptr \[rax(?: \+ (0x[0-9a-fA-F]+|\d+))?\]", body[j + 4].op_str)
            and body[j + 5].mnemonic == "test" and body[j + 5].op_str == "al, al"
            and body[j + 6].mnemonic in ("je", "jne") and int(body[j + 6].op_str, 16) == fail_addr
        ):
            voff = _parse_off(body[j + 4].op_str)
            if voff in (0, 8, 16, 24, 32):
                ops.append(("if_p_vfn", _parse_off(op), (voff // 8, body[j + 6].mnemonic == "je")))
                j += 7; continue
        # if (p && sub_p(p))
        if (
            mn == "mov" and re.fullmatch(r"rcx, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 5 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "rcx, rcx"
            and body[j + 2].mnemonic == "je" and int(body[j + 2].op_str, 16) == fail_addr
            and body[j + 3].mnemonic == "call" and body[j + 3].op_str.startswith("0x")
            and body[j + 4].mnemonic == "test" and body[j + 4].op_str == "al, al"
            and body[j + 5].mnemonic in ("je", "jne") and int(body[j + 5].op_str, 16) == fail_addr
        ):
            ops.append(("if_p_sub", _parse_off(op), body[j + 5].mnemonic == "je"))
            j += 6; continue
        # GUID check: mov rax, [r+off]; [mov rbx, rcx;] shr rax, 0x3a; cmp al, K; jae fail
        if mn == "mov" and re.fullmatch(r"rax, qword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            goff = _parse_off(op)
            k = j + 1
            if k < len(body) and body[k].mnemonic == "mov" and body[k].op_str == "rbx, rcx":
                k += 1
            if (
                k + 2 < len(body)
                and body[k].mnemonic == "shr" and body[k].op_str == "rax, 0x3a"
                and body[k + 1].mnemonic == "cmp" and re.fullmatch(r"al, (0x[0-9a-fA-F]+|\d+)", body[k + 1].op_str)
                and body[k + 2].mnemonic == "jae" and int(body[k + 2].op_str, 16) == fail_addr
            ):
                ops.append(("gchk_lt", goff, int(body[k + 1].op_str.split(", ", 1)[1], 0)))
                j = k + 3; continue
        # float dclass
        if mn == "movss" and re.fullmatch(r"xmm0, dword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op):
            foff = _parse_off(op)
            k = j + 1
            if k < len(body) and body[k].mnemonic == "mov" and body[k].op_str == "rbx, rcx":
                k += 1
            if (
                k + 3 < len(body)
                and body[k].mnemonic == "cvtps2pd" and body[k].op_str == "xmm0, xmm0"
                and body[k + 1].mnemonic == "call" and body[k + 1].op_str == "0x1405271e0"
                and body[k + 2].mnemonic == "test" and body[k + 2].op_str == "ax, ax"
                and body[k + 3].mnemonic == "jg" and int(body[k + 3].op_str, 16) == fail_addr
            ):
                ops.append(("flt", foff, 0))
                j = k + 4; continue
        # direct call sub(self): call fn; test al, al; je/jne fail
        if (
            mn == "call" and op.startswith("0x") and int(op, 16) != 0x1405271e0
            and j + 2 < len(body)
            and body[j + 1].mnemonic == "test" and body[j + 1].op_str == "al, al"
            and body[j + 2].mnemonic in ("je", "jne") and int(body[j + 2].op_str, 16) == fail_addr
        ):
            ops.append(("sub", 0, body[j + 2].mnemonic == "je"))
            j += 3; continue
        # sub(self + off)
        if (
            (mn == "lea" and re.fullmatch(r"rcx, \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op))
            or (mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op))
        ) and j + 3 < len(body) and body[j + 1].mnemonic == "call" and body[j + 2].mnemonic == "test" and body[j + 2].op_str == "al, al" and body[j + 3].mnemonic in ("je", "jne") and int(body[j + 3].op_str, 16) == fail_addr:
            off = int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op)
            ops.append(("sub", off, body[j + 3].mnemonic == "je"))
            j += 4; continue
        # sub_u32(*(u32*)(self+off))
        if (
            mn == "mov" and re.fullmatch(r"ecx, dword ptr \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op)
            and j + 3 < len(body) and body[j + 1].mnemonic == "call" and body[j + 2].mnemonic == "test" and body[j + 2].op_str == "al, al" and body[j + 3].mnemonic in ("je", "jne") and int(body[j + 3].op_str, 16) == fail_addr
        ):
            ops.append(("sub_u32", _parse_off(op), body[j + 3].mnemonic == "je"))
            j += 4; continue
        # fixed-string null-term check loop (xor r8b,r8b; lea r9,[rbx+off]; ... cmp r, max_len; jae fail; cmp byte ptr [r9], ...; sete al; inc; inc; or; je loop)
        if mn == "xor" and re.fullmatch(r"(?:r8b|dl|cl|r9b), (?:r8b|dl|cl|r9b)", op) and j + 8 < len(body):
            # find lea rX, [rbx+off] and cmp reg, max_len; jae fail; ... je loop
            lea_off = None; max_len = None; end_k = None
            for k in range(j + 1, min(len(body), j + 14)):
                if body[k].mnemonic == "lea" and re.fullmatch(r"(?:r8|r9|rdx|rcx|rax), \[r(?:bx|cx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", body[k].op_str):
                    lea_off = _parse_off(body[k].op_str)
                elif body[k].mnemonic == "cmp" and re.fullmatch(r"(?:edx|ecx|eax|r8d|r9d), (0x[0-9a-fA-F]+|\d+)", body[k].op_str):
                    max_len = int(body[k].op_str.split(", ", 1)[1], 0)
                elif body[k].mnemonic == "je" and k >= j + 6 and body[k - 1].mnemonic == "or":
                    end_k = k + 1
                    break
            if lea_off is not None and max_len is not None and end_k is not None:
                ops.append(("str_ok", lea_off, max_len))
                j = end_k; continue
        return None
    if not ops:
        return None
    return tuple(ops)


def emit_pktv2(idx: int, spec) -> tuple[str, str]:
    fn = f"pktv2_v{idx}"
    lines = [f"bool {fn}(const char* self) {{"]
    for kind, off, val in spec:
        if kind == "bit_b":
            mask, need_nz = val
            cond = f"((*reinterpret_cast<const unsigned char*>(self + 0x{off:x}) & 0x{mask:x}u) == 0)" if need_nz else f"((*reinterpret_cast<const unsigned char*>(self + 0x{off:x}) & 0x{mask:x}u) != 0)"
            lines.append(f"    if ({cond}) return false;")
        elif kind == "bit_d":
            mask, need_nz = val
            cond = f"((*reinterpret_cast<const unsigned int*>(self + 0x{off:x}) & 0x{mask:x}u) == 0)" if need_nz else f"((*reinterpret_cast<const unsigned int*>(self + 0x{off:x}) & 0x{mask:x}u) != 0)"
            lines.append(f"    if ({cond}) return false;")
        elif kind == "cmp_b0":
            cond = f"(*reinterpret_cast<const unsigned char*>(self + 0x{off:x}) == 0)" if val else f"(*reinterpret_cast<const unsigned char*>(self + 0x{off:x}) != 0)"
            lines.append(f"    if ({cond}) return false;")
        elif kind == "if_gchk_lt":
            goff, k = val
            lines.append(f"    if (*reinterpret_cast<const unsigned char*>(self + 0x{off:x}) && static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x{goff:x}) >> 58) >= 0x{k:x}u) return false;")
        elif kind == "if_sub":
            soff, _ = val
            lines.append(f"    if (*reinterpret_cast<const unsigned char*>(self + 0x{off:x}) && !pktv2_sub(self + 0x{soff:x})) return false;")
        elif kind == "if_p_vfn":
            slot, need_true = val
            call = f"p->v{slot}()"
            lines.append(f"    {{ const Pktv2VObj* p = *reinterpret_cast<const Pktv2VObj* const*>(self + 0x{off:x}); if (!p || {'!' if need_true else ''}{call}) return false; }}")
        elif kind == "if_p_sub":
            lines.append(f"    {{ const void* p = *reinterpret_cast<const void* const*>(self + 0x{off:x}); if (!p || {'!' if val else ''}pktv2_sub_p(p)) return false; }}")
        elif kind == "gchk_lt":
            lines.append(f"    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x{off:x}) >> 58) >= 0x{val:x}u) return false;")
        elif kind == "flt":
            lines.append(f"    if (pktv2_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x{off:x}))) > 0) return false;")
        elif kind == "sub":
            lines.append(f"    if ({'!' if val else ''}pktv2_sub(self + 0x{off:x})) return false;")
        elif kind == "sub_u32":
            lines.append(f"    if ({'!' if val else ''}pktv2_sub_u32(*reinterpret_cast<const unsigned int*>(self + 0x{off:x}))) return false;")
        elif kind == "str_ok":
            lines.append(f"    if (!pktv2_str_ok(self + 0x{off:x}, 0x{val:x}u)) return false;")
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
    seen = set()
    PROLS = [
        ("rbx", bytes.fromhex("40534883ec20"), bytes.fromhex("b0014883c4205bc332c04883c4205bc3")),
        ("s28", bytes.fromhex("4883ec28"), bytes.fromhex("b0014883c428c332c04883c428c3")),
    ]
    for mode, sig, tail in PROLS:
        pos = 0
        while True:
            i = blob.find(sig, pos)
            if i == -1:
                break
            pos = i + 1
            va = base + i
            if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
                continue
            ep = blob.find(tail, i + len(sig), i + 360)
            if ep == -1:
                continue
            sz = ep + len(tail) - i
            orig = blob[i : i + sz]
            sp = parse_pktv2(md, va, orig, mode)
            if sp is not None:
                seen.add(va)
                cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} bool validators v2 ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_pktv2(i, sp)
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
        m_fn = re.search(r"(pktv2_v\d+)", sym)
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
                r["name"] = f"pkt_validate2_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_validate2.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_validate2_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_validate2.cpp",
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
