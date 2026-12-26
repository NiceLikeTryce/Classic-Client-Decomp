#!/usr/bin/env python3
"""Wide bulk sweeper for 49B and 54B deref-predicate comparator clones
across the entire 40MB .text! Verified with MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17.
"""
from __future__ import annotations

import argparse
import csv
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "cmp_bool.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

SIG = bytes.fromhex("48895c2408574883ec20488b09488b1a")
EPI = bytes.fromhex("4883c4205fc3")

# Map (mid_bytes_hex) -> (cpp_ret_type, cmp_op, kind)
MID_MAP_49 = {
    "488bcb0fb6f8:488b5c2430403af80f92c0": ("unsigned char", "<"),
    "488bcb0fb6f8:488b5c2430403af80f97c0": ("unsigned char", ">"),
    "488bcb0fb6f8:488b5c2430403af80f9cc0": ("signed char", "<"),
    "488bcb0fb6f8:488b5c2430403af80f9fc0": ("signed char", ">"),
    "488bcb0fb7f8:488b5c2430663bf80f92c0": ("unsigned short", "<"),
}


def compile_o2(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /O2 compile failed:\n{r.stdout}\n{r.stderr}")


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


def main() -> int:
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
        csv_rows = list(csv.DictReader(f))
    matched = {int(r["address"], 16) for r in csv_rows if r["status"] == "matched"}

    cands = []
    pos = 0
    while True:
        idx = blob.find(SIG, pos)
        if idx == -1:
            break
        va = base + idx
        if va not in matched:
            if idx + 49 <= len(blob) and blob[idx + 16] == 0xE8 and blob[idx + 43 : idx + 49] == EPI:
                mid = blob[idx + 21 : idx + 27].hex() + ":" + blob[idx + 32 : idx + 43].hex()
                if mid in MID_MAP_49:
                    ty, op = MID_MAP_49[mid]
                    cands.append((va, 49, 0, ty, op))
            elif idx + 54 <= len(blob) and blob[idx + 16 : idx + 19] == b"\x48\x83\xc1" and blob[idx + 20] == 0xE8 and blob[idx + 48 : idx + 54] == EPI:
                off_val = blob[idx + 19]
                mid = blob[idx + 25 : idx + 32].hex() + ":" + blob[idx + 37 : idx + 48].hex()
                if mid == "488d4b080fb6f8:488b5c2430403af80f92c0" or (
                    blob[idx + 25 : idx + 28] == b"\x48\x8d\x4b"
                    and blob[idx + 29 : idx + 32] == b"\x0f\xb6\xf8"
                    and blob[idx + 37 : idx + 48].hex() == "488b5c2430403af80f92c0"
                ):
                    cands.append((va, 54, off_val, "unsigned char", "<"))
        pos = idx + 1

    print(f"Found {len(cands)} cmp_bool candidates ({sum(s for _, s, _, _, _ in cands):,} bytes)")

    hdr = [
        "// Auto-matched deref-predicate comparator clones (MSVC 14.28.29910 /O2 /Oi /Gy /GS- /std:c++17)",
        "namespace wow {",
        "extern unsigned char cmp_pred_u8(const void* p);",
        "extern signed char cmp_pred_i8(const void* p);",
        "extern unsigned short cmp_pred_u16(const void* p);",
        "struct CmpSub { bool pred() const; };",
    ]
    defs = []
    seen_offs = set()
    for va, sz, off_val, ty, op in cands:
        fn_pred = {"unsigned char": "cmp_pred_u8", "signed char": "cmp_pred_i8", "unsigned short": "cmp_pred_u16"}[ty]
        name = f"cmp_bool_{va:x}"
        if off_val == 0:
            defs.append(
                f"bool {name}(const void* const* a, const void* const* b) {{\n"
                f"    const void* pb = *b;\n"
                f"    {ty} va = {fn_pred}(*a);\n"
                f"    return va {op} {fn_pred}(pb);\n"
                f"}}"
            )
        else:
            if off_val not in seen_offs:
                hdr.append(f"struct CmpOff_{off_val} {{ unsigned char pad[{off_val}]; CmpSub sub; }};")
                seen_offs.add(off_val)
            defs.append(
                f"bool {name}(const CmpOff_{off_val}* const* a, const CmpOff_{off_val}* const* b) {{\n"
                f"    const CmpOff_{off_val}* pa = *a;\n"
                f"    const CmpOff_{off_val}* pb = *b;\n"
                f"    {ty} va = pa->sub.pred();\n"
                f"    return va {op} pb->sub.pred();\n"
                f"}}"
            )
    src = "\n".join(hdr + defs + ["} // namespace wow", ""])

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "cmp_bool.cpp"
        obj = Path(td) / "cmp_bool.obj"
        cpp.write_text(src, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        funcs = extract_funcs(obj)

    ok = []
    for va, sz, off_val, ty, op in cands:
        key = f"?cmp_bool_{va:x}@"
        hit = next((v for k, v in funcs.items() if key in k), None)
        if not hit:
            print(f"  MISSING {hex(va)}")
            continue
        data, rels = hit
        orig = blob[va - base : va - base + sz]
        if is_exact(data, rels, orig):
            ok.append((va, sz, off_val, ty, op))
        else:
            print(f"  MISMATCH {hex(va)} ({sz}B) len={len(data)}")

    tot = sum(s for _, s, _, _, _ in ok)
    print(f"Verified EXACT: {len(ok)}/{len(cands)} functions ({tot:,} bytes)")

    if args.apply and ok:
        OUT_PATH.write_text(src, encoding="utf-8")
        ok_map = {va: sz for va, sz, _, _, _ in ok}
        for r in csv_rows:
            va = int(r["address"], 16)
            if va in ok_map:
                r["status"] = "matched"
                r["size"] = str(ok_map[va])
                r["unit"] = "src/game/cmp_bool.cpp"
        existing = {int(r["address"], 16) for r in csv_rows}
        for va, sz, _, _, _ in ok:
            if va not in existing:
                csv_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va - 0x140000000:08X}",
                    "size": str(sz),
                    "name": f"sub_{va:X}",
                    "status": "matched",
                    "unit": "src/game/cmp_bool.cpp",
                    "unwind_rva": "",
                })
        csv_rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=list(csv_rows[0].keys()))
            w.writeheader()
            w.writerows(csv_rows)
        print(f"Applied {len(ok)} exact matches (+{tot:,}B) to {OUT_PATH} and {CSV_PATH}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
