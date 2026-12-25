#!/usr/bin/env python3
"""Full-binary packet float/GUID validator sweeper (`0x1405271e0` = _dclass)!
Handles `push rbx; sub rsp, 0x20` and `sub rsp, 0x28` validators checking:
  - GUID type `< 0x35` (or `== k || == 0`)
  - `dclass(float)` <= 0
  - `if (flag) { ... }`
  - `if (!sub_valid(self + off)) return false;`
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
OUT_PATH = ROOT / "src" / "game" / "pkt_validate.cpp"

HEADER = r"""namespace wow {
short pktv_dclass(double v);
bool pktv_sub(const void* obj);
"""


def _parse_off(op: str) -> int:
    m = re.search(r"\+\s*(0x[0-9a-fA-F]+|\d+)", op)
    return int(m.group(1), 0) if m else 0


def parse_pktv(md: capstone.Cs, va: int, orig: bytes, mode: str):
    ins = list(md.disasm(orig, va))
    if len(ins) < 12:
        return None
    # Tail: `mov al, 1; add rsp, 0x20/28; [pop rbx;] ret; xor al, al; add rsp, 0x20/28; [pop rbx;] ret`
    tail_len = 8 if mode == "rbx" else 6
    if ins[-1].mnemonic != "ret" or ins[-tail_len].mnemonic != "mov" or ins[-tail_len].op_str != "al, 1":
        return None
    pi = 2 if mode == "rbx" else 1
    body = ins[pi:-tail_len]
    ops = []
    j = 0
    while j < len(body):
        x = body[j]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op == "rbx, rcx":
            j += 1; continue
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
                and body[k + 2].mnemonic == "jae"
            ):
                ops.append(("gchk_lt", goff, int(body[k + 1].op_str.split(", ", 1)[1], 0)))
                j = k + 3; continue
            return None
        # float dclass: movss xmm0, [r+off]; [mov rbx, rcx;] cvtps2pd xmm0, xmm0; call 0x1405271e0; test ax, ax; jg fail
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
                and body[k + 3].mnemonic == "jg"
            ):
                ops.append(("flt", foff, 0))
                j = k + 4; continue
            return None
        # sub validator: (lea rcx, [rbx+off] | add rcx, off); call sub; test al, al; je fail
        if (
            (mn == "lea" and re.fullmatch(r"rcx, \[r(?:cx|bx)(?: \+ (?:0x[0-9a-fA-F]+|\d+))?\]", op))
            or (mn == "add" and re.fullmatch(r"rcx, (0x[0-9a-fA-F]+|\d+)", op))
        ) and j + 3 < len(body) and body[j + 1].mnemonic == "call" and body[j + 2].mnemonic == "test" and body[j + 2].op_str == "al, al" and body[j + 3].mnemonic == "je":
            off = int(op.split(", ", 1)[1], 0) if mn == "add" else _parse_off(op)
            ops.append(("sub", off, 0))
            j += 4; continue
        return None
    if not ops:
        return None
    return tuple(ops)


def emit_pktv(idx: int, spec) -> tuple[str, str]:
    fn = f"pktv_v{idx}"
    lines = [f"bool {fn}(const char* self) {{"]
    for kind, off, val in spec:
        if kind == "gchk_lt":
            lines.append(f"    if (static_cast<unsigned char>(*reinterpret_cast<const unsigned long long*>(self + 0x{off:x}) >> 58) >= 0x{val:x}u) return false;")
        elif kind == "flt":
            lines.append(f"    if (pktv_dclass(static_cast<double>(*reinterpret_cast<const float*>(self + 0x{off:x}))) > 0) return false;")
        elif kind == "sub":
            lines.append(f"    if (!pktv_sub(self + 0x{off:x})) return false;")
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
        ("rbx", bytes.fromhex("40534883ec20"), bytes.fromhex("32c04883c4205bc3")),
        ("s28", bytes.fromhex("4883ec28"), bytes.fromhex("32c04883c428c3")),
    ]
    for mode, sig, epi in PROLS:
        pos = 0
        while True:
            i = blob.find(sig, pos)
            if i == -1:
                break
            pos = i + 1
            va = base + i
            if i % 16 != 0 or va in seen or is_m(va) or (0x140180000 <= va < 0x1401A0000):
                continue
            ep = blob.find(epi, i + 16, i + 260)
            if ep == -1:
                continue
            sz = ep + len(epi) - i
            orig = blob[i : i + sz]
            sp = parse_pktv(md, va, orig, mode)
            if sp is not None:
                seen.add(va)
                cands.append((va, sz, orig, sp))

    print(f"Parsed {len(cands)} packet validators ({sum(c[1] for c in cands):,d}B!)")
    if not cands:
        return
    specs = sorted({c[3] for c in cands})
    spec_to_fn = {}
    lines = [HEADER]
    for i, sp in enumerate(specs):
        fn, code = emit_pktv(i, sp)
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
        m_fn = re.search(r"(pktv_v\d+)", sym)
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
                r["name"] = f"pkt_validate_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/pkt_validate.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"pkt_validate_{a:x}",
                    "status": "matched",
                    "unit": "src/game/pkt_validate.cpp",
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
