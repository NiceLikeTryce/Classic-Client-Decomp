#!/usr/bin/env python3
"""Wide generalized bulk sweeper for scalar SmallVec<T>::reserve(new_cap) clones
(`mov [rsp+0x10], rbx; push rsi; sub rsp, 0x30; mov rbx, rcx; movabs rsi, 0x7fff...`)
across the entire 40MB .text! Verified 100.00% exact on MSVC 14.28.29910!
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
OUT_PATH = ROOT / "src" / "game" / "sv_res_scalar.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("48895c2410564883ec30488bd948beffffffffffffff7f")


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
    ins = list(md.disasm(blob[off : off + 420], va))
    if len(ins) < 40:
        return None
    epi_k = None
    for k in range(30, len(ins) - 3):
        if ins[k].mnemonic == "add" and ins[k].op_str == "rsp, 0x30" and ins[k + 1].op_str == "rsi" and ins[k + 2].mnemonic == "ret":
            epi_k = k
            break
    if epi_k is None:
        return None
    sz = (ins[epi_k + 2].address + ins[epi_k + 2].size) - va
    body = ins[: epi_k + 3]

    first_call = next((k for k, x in enumerate(body) if x.mnemonic == "call"), None)
    if first_call is None:
        return None

    alloc_line = alloc_tag = free_line = elem_sz = None
    mul_factor = None
    for x in body[:first_call]:
        if x.mnemonic == "mov":
            m = re.fullmatch(r"dword ptr \[rsp \+ 0x20\], (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                alloc_line = int(m.group(1), 0)
            m = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", x.op_str)
            if m:
                alloc_tag = int(m.group(1), 0)
        elif x.mnemonic == "lea":
            m = re.fullmatch(r"edx, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if m:
                alloc_tag = int(m.group(1), 0)
            m = re.fullmatch(r"rcx, \[r8 \+ r8\*(\d+)\]", x.op_str)
            if m:
                mul_factor = 1 + int(m.group(1))
            if x.op_str == "rcx, [r8*8]":
                elem_sz = 8
            elif x.op_str == "rcx, [r8*4]":
                elem_sz = 4
            elif x.op_str == "rcx, [r8 + r8]":
                elem_sz = 2
        elif x.mnemonic == "imul" and x.op_str.startswith("rcx, r8, "):
            elem_sz = int(x.op_str.split(",")[2].strip(), 0)
        elif x.mnemonic == "shl" and x.op_str.startswith("rcx, "):
            sh = int(x.op_str.split(",")[1].strip(), 0)
            if mul_factor is not None:
                elem_sz = mul_factor << sh
            elif elem_sz is None:
                elem_sz = 1 << sh
        elif x.mnemonic == "mov" and x.op_str == "rcx, r8" and elem_sz is None:
            elem_sz = 1
    if alloc_line is None or alloc_tag is None or elem_sz is None:
        return None
    if elem_sz not in (1, 2, 4, 8, 16, 24, 32):
        return None

    post = body[first_call + 1 :]
    if sum(1 for x in post if x.mnemonic == "call") != 1:
        return None
    for x in reversed(post):
        if x.mnemonic == "mov" and x.op_str.startswith("r8d, "):
            free_line = int(x.op_str.split(",")[1].strip(), 0)
            break
        if x.mnemonic == "lea" and re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str):
            m = re.fullmatch(r"r8d, \[r\w+ - (0x[0-9a-f]+|\d+)\]", x.op_str)
            free_line = -int(m.group(1), 0)
            break
    if free_line is None:
        return None
    return (va, sz, elem_sz, alloc_tag, alloc_line, free_line, blob[off : off + sz])


def emit_cpp(cands) -> str:
    hdr = [
        "// Auto-matched scalar SmallVec<T>::reserve(new_cap) clones (MSVC 14.28.29910)",
        "namespace wow {",
        "extern void* sv_alloc6(unsigned long long sz, unsigned int tag, const char* file, unsigned int hash, int line, unsigned int flags);",
        "extern void sv_free4(void* ptr, const char* file, int line, unsigned int flags);",
        "static __forceinline unsigned int sv_fnv1a(const char* s) {",
        "    unsigned int h = 0x811c9dc5u;",
        "    for (;;) {",
        "        unsigned int c = static_cast<unsigned char>(*s++);",
        "        if (!c) break;",
        "        h = (h ^ c) * 0x01000193u;",
        "    }",
        "    return h;",
        "}",
        "struct SvSc16 { unsigned long long a, b; };",
        "struct SvSc24 { unsigned long long a, b, c; };",
        "struct SvSc32 { unsigned long long a, b, c, d; };",
    ]
    ty_map = {
        1: "unsigned char",
        2: "unsigned short",
        4: "unsigned int",
        8: "unsigned long long",
        16: "SvSc16",
        24: "SvSc24",
        32: "SvSc32",
    }
    defs = []
    for va, sz, esz, atag, aline, fline, _ in cands:
        fn = f"k_svsf_{va:x}"
        ty = ty_map[esz]
        defs.append(
            f"extern const char {fn}[];\n"
            f"struct SvScOut_{va:x} {{\n"
            f"    {ty}* data;\n"
            f"    unsigned long long size;\n"
            f"    unsigned long long cap : 63;\n"
            f"    unsigned long long is_inline : 1;\n"
            f"    void reserve(unsigned long long new_cap);\n"
            f"}};\n"
            f"void SvScOut_{va:x}::reserve(unsigned long long new_cap) {{\n"
            f"    if (new_cap <= cap) return;\n"
            f"    unsigned long long grow = cap + (cap >> 1);\n"
            f"    unsigned long long ncap = (grow < new_cap) ? new_cap : grow;\n"
            f"    cap = ncap;\n"
            f"    {ty}* buf = static_cast<{ty}*>(sv_alloc6(ncap * sizeof({ty}), {atag}u, {fn}, sv_fnv1a({fn}), {aline}, 0));\n"
            f"    {ty}* dst = buf;\n"
            f"    for ({ty}* p = data, *e = data + size; p != e; ++dst, ++p) *dst = *p;\n"
            f"    if (!is_inline) sv_free4(data, {fn}, {fline}, 0);\n"
            f"    data = buf;\n"
            f"    is_inline = 0;\n"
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

    print(f"Parsed {len(cands)} sv_res_scalar candidates ({sum(c[1] for c in cands):,d}B)")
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
        key = f"?reserve@SvScOut_{va:x}@wow@@"
        nm = next((k for k in compiled if k.startswith(key)), None)
        if not nm:
            miss["nosym"] += 1
            continue
        data, rels = compiled[nm]
        if is_exact(data, rels, c[-1]):
            hits.append(c)
            print(f"  EXACT 0x{va:x}: {len(data)}/{sz}B (elem={c[2]})!")
        else:
            miss[(c[2], len(data) - sz)] += 1

    print(f"\nVerified EXACT: {len(hits)}/{len(cands)} ({sum(h[1] for h in hits):,d} bytes!)")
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
                r["name"] = f"sv_res_sc_{a:x}"
                r["status"] = "matched"
                r["unit"] = "src/game/sv_res_scalar.cpp"
        for a, sz in sorted(hit_map.items()):
            if a not in existing:
                rows.append({
                    "address": f"0x{a:016X}",
                    "rva": f"0x{a - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sv_res_sc_{a:x}",
                    "status": "matched",
                    "unit": "src/game/sv_res_scalar.cpp",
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
