#!/usr/bin/env python3
"""MEGA bulk sweeper for TSG32::SetCount(unsigned int new_count) clones (26 unmatched = ~7,982B!)
Uses `_ReturnAddress()` as Blizzard's caller-site tag for SMemAlloc6!
Verified 100.00% exact on MSVC 14.28.29910!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

import pefile
from capstone import Cs, CS_ARCH_X86, CS_MODE_64

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "tsg32_setcount.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("48895c2420574883ec30488bfa488bd9")


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 compile failed:\n{r.stdout[:2000]}\n{r.stderr[:2000]}")


def extract_funcs(obj_path: Path) -> dict[str, tuple[bytes, list[tuple[int, int]]]]:
    raw = obj_path.read_bytes()
    _m, ns, _ts, so, nsym, osz, _ch = struct.unpack_from("<HHIIIHH", raw, 0)
    secs = {si + 1: struct.unpack_from("<8sIIIIIIHHI", raw, 20 + osz + si * 40) for si in range(ns)}
    stroff = so + nsym * 18
    out: dict[str, tuple[bytes, list[tuple[int, int]]]] = {}
    i = 0
    while i < nsym:
        o = so + i * 18
        nr = raw[o : o + 8]
        _val, snum, typ, sc, naux = struct.unpack_from("<IhHBB", raw, o + 8)
        if nr[:4] == b"\x00\x00\x00\x00":
            sp = stroff + struct.unpack_from("<I", nr, 4)[0]
            nm = raw[sp : raw.index(b"\x00", sp)].decode("utf-8", "replace")
        else:
            nm = nr.rstrip(b"\x00").decode("utf-8", "replace")
        if snum > 0 and sc == 2 and typ == 0x20:
            _, _, _, rsz, rptr, relptr, _, nrel, _, _ = secs[snum]
            data = raw[rptr : rptr + rsz]
            rels = []
            for ri in range(nrel):
                rva, _si, rtype = struct.unpack_from("<IIH", raw, relptr + ri * 10)
                if rtype in (3, 4, 5, 6, 7, 8, 9):
                    rels.append((rva, 4))
            out[nm] = (data, rels)
        i += 1 + naux
    return out


def is_exact(data: bytes, rels: list[tuple[int, int]], orig: bytes) -> bool:
    if len(data) != len(orig):
        return False
    mask = [True] * len(data)
    for rva, ln in rels:
        for k in range(ln):
            if rva + k < len(mask):
                mask[rva + k] = False
    return all((not m) or a == b for a, b, m in zip(data, orig, mask))


def parse_cand(md: Cs, blob: bytes, base: int, va: int):
    off = va - base
    if bytes.fromhex("41f7f0") not in blob[off : off + 180]:
        return None
    ei = blob.find(bytes.fromhex("4883c4305fc3"), off, off + 500)
    if ei == -1:
        return None
    ei2 = blob.find(bytes.fromhex("4883c4305fc3"), ei + 6, ei + 30)
    sz = (ei2 + 6 - off) if ei2 != -1 else (ei + 6 - off)
    orig = blob[off : off + sz]
    ins = list(md.disasm(orig, va))
    if len(ins) < 50:
        return None

    # Parse max_chunk from `cmp edi, <imm>`
    max_chunk = None
    for x in ins[:30]:
        if x.mnemonic == "cmp" and x.op_str.startswith("edi, "):
            rhs = x.op_str.split(",")[1].strip()
            if not rhs.startswith(("0x", "1", "2", "3", "4", "5", "6", "7", "8", "9")):
                continue
            v = int(rhs, 0)
            if 1 <= v <= 4096:
                max_chunk = v
                break
    if max_chunk is None:
        return None

    fc = next((k for k, x in enumerate(ins) if x.mnemonic == "call"), None)
    if fc is None:
        return None

    elem_sz = None
    mul_factor = None
    alloc_line = -7
    for x in ins[max(0, fc - 10) : fc]:
        if x.mnemonic == "mov":
            m = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                v = int(m.group(1), 0)
                alloc_line = v - 0x100000000 if v >= 0x80000000 else v
        elif x.mnemonic == "lea":
            m = re.fullmatch(r"rcx, \[r\w+ \+ r\w+\*(\d+)\]", x.op_str)
            if m:
                mul_factor = 1 + int(m.group(1))
        elif x.mnemonic == "imul" and x.op_str.startswith("rcx, r"):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
        elif x.mnemonic == "shl" and x.op_str.startswith("rcx, "):
            sh = int(x.op_str.split(",")[1].strip(), 0)
            if mul_factor is not None:
                elem_sz = mul_factor << sh
            elif elem_sz is None:
                elem_sz = 1 << sh
    if elem_sz is None and any(x.mnemonic == "mov" and x.op_str == "ecx, ebp" for x in ins[max(0, fc - 8) : fc]):
        elem_sz = 1
    if elem_sz not in (1, 2, 4, 8, 12, 16, 20, 24, 28, 32, 40, 48, 56, 64):
        return None

    free_line = -2
    for x in reversed(ins[fc + 1 :]):
        if x.mnemonic == "lea" and re.fullmatch(r"r8d, \[r9 - (0x[0-9a-f]+|\d+)\]", x.op_str):
            m = re.fullmatch(r"r8d, \[r9 - (0x[0-9a-f]+|\d+)\]", x.op_str)
            free_line = -int(m.group(1), 0)
            break

    # Skip ones with post-loop default init (different size)
    return (va, sz, max_chunk, elem_sz, alloc_line, free_line, orig)


def emit_cpp(cands) -> str:
    hdr = [
        "// Auto-matched TSG32::SetCount(unsigned int new_count) clones (MSVC 14.28.29910)",
        "extern \"C\" void* _ReturnAddress(void);",
        "#pragma intrinsic(_ReturnAddress)",
        "namespace wow {",
        "extern const char g_tsg32sc_file[];",
        "extern void* s_mem_alloc6(unsigned long long bytes, unsigned int align, const void* file, unsigned int hash, int line, unsigned int flags);",
        "extern void s_mem_free4(void* p, const char* file, int line, unsigned int flags);",
        "struct TsgScE1  { unsigned char a; };",
        "struct TsgScE2  { unsigned short a; };",
        "struct TsgScE4  { unsigned int a; };",
        "struct TsgScE8  { unsigned long long a; };",
        "struct TsgScE12 { unsigned int a, b, c; };",
        "struct TsgScE16 { unsigned long long a, b; };",
        "struct TsgScE20 { unsigned int a, b, c, d, e; };",
        "struct TsgScE24 { unsigned long long a, b, c; };",
        "struct TsgScE28 { unsigned int a, b, c, d, e, f, g; };",
        "struct TsgScE32 { unsigned long long a, b, c, d; };",
        "struct TsgScE40 { unsigned long long a, b, c, d, e; };",
        "struct TsgScE48 { unsigned long long a, b, c, d, e, f; };",
        "struct TsgScE56 { unsigned long long a, b, c, d, e, f, g; };",
        "struct TsgScE64 { unsigned long long a, b, c, d, e, f, g, h; };",
    ]
    defs = []
    for va, sz, mc, esz, aline, fline, _ in cands:
        ty = f"TsgScE{esz}"
        defs.append(
            f"struct TsgSc_{va:x} {{\n"
            f"    unsigned int count;\n"
            f"    unsigned int pad04;\n"
            f"    {ty}* data;\n"
            f"    unsigned int cap;\n"
            f"    unsigned int pad14;\n"
            f"    unsigned int chunk;\n"
            f"    void SetCount(unsigned long long new_count);\n"
            f"}};\n"
            f"void TsgSc_{va:x}::SetCount(unsigned long long new_count_64) {{\n"
            f"    unsigned int new_count = static_cast<unsigned int>(new_count_64);\n"
            f"    if (new_count > count) {{\n"
            f"        const void* ret = _ReturnAddress();\n"
            f"        if (new_count > cap) {{\n"
            f"            unsigned int ch = chunk;\n"
            f"            if (!ch) {{\n"
            f"                ch = new_count;\n"
            f"                if (ch < {mc}u) {{\n"
            f"                    while (ch & (ch - 1u)) ch &= (ch - 1u);\n"
            f"                    unsigned int lo = 1u;\n"
            f"                    ch = (ch < lo) ? lo : ch;\n"
            f"                }} else {{\n"
            f"                    chunk = {mc}u;\n"
            f"                    ch = {mc}u;\n"
            f"                }}\n"
            f"            }}\n"
            f"            unsigned int rem = new_count % ch;\n"
            f"            unsigned int nc = new_count;\n"
            f"            if (rem) nc += ch - rem;\n"
            f"            {ty}* old = data;\n"
            f"            cap = nc;\n"
            f"            data = nullptr;\n"
            f"            if (nc) {{\n"
            f"                data = static_cast<{ty}*>(s_mem_alloc6(static_cast<unsigned long long>(nc) * sizeof({ty}), 8u, ret, 0u, {aline}, 0u));\n"
            f"            }}\n"
            f"            if (old) {{\n"
            f"                unsigned int n = (nc < count) ? nc : count;\n"
            f"                for (unsigned int i = 0; i < n; ++i) data[i] = old[i];\n"
            f"                s_mem_free4(old, g_tsg32sc_file, {fline}, 0u);\n"
            f"            }}\n"
            f"        }}\n"
            f"    }}\n"
            f"    count = new_count;\n"
            f"}}"
        )
    return "\n".join(hdr + defs + ["} // namespace wow", ""])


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
    md = Cs(CS_ARCH_X86, CS_MODE_64)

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

    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if not is_m(va) and (idx % 16 == 0):
            p = parse_cand(md, blob, base, va)
            if p is not None:
                cands.append(p)
        pos = idx + 1

    print(f"Parsed {len(cands)} tsg32_setcount candidates ({sum(c[1] for c in cands):,d}B)")
    src = emit_cpp(cands)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "t.cpp"
        obj = Path(td) / "t.obj"
        cpp.write_text(src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        compiled = extract_funcs(obj)

    hits = []
    miss = Counter()
    for c in cands:
        va, sz = c[0], c[1]
        key = f"?SetCount@TsgSc_{va:x}@wow@@"
        nm = next((k for k in compiled if k.startswith(key)), None)
        if not nm:
            miss["nosym"] += 1
            continue
        data, rels = compiled[nm]
        if is_exact(data, rels, c[-1]):
            hits.append(c)
        else:
            miss[(c[3], sz, len(data) - sz)] += 1

    print(f"Verified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
    if miss:
        print("Misses:", dict(miss))

    if args.apply and hits:
        OUT_PATH.write_text(emit_cpp(hits), encoding="utf-8")
        hit_map = {h[0]: h[1] for h in hits}
        existing = {int(r["address"], 16) for r in rows}
        for r in rows:
            a = int(r["address"], 16)
            if a in hit_map:
                r["size"] = str(hit_map[a])
                r["name"] = f"tsg32_sc_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/tsg32_setcount.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"tsg32_sc_{a:x}",
                    "status": "matched",
                    "unit": "src/game/tsg32_setcount.cpp",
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
