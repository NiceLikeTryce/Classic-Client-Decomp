#!/usr/bin/env python3
"""Compiles a C++ unit with MSVC cl.exe and byte-compares functions against the unpacked v1.14.2 binary."""

from __future__ import annotations

import csv
import os
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

import pefile  # type: ignore

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
UNPACKED_CANDIDATES = [
    ROOT / "orig" / "wow_world_module.exe",
    Path(r"D:\Users\Tryc3\Documents\WoW Vanilla stuff\z 1442 decompfolder\Winterspring 1142\_re\fixed\wow_world_module.exe"),
]
VCVARS_CANDIDATES = [
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
]


def find_unpacked_exe() -> Path | None:
    for p in UNPACKED_CANDIDATES:
        if p.is_file():
            return p
    return None


def find_vcvars() -> Path | None:
    for p in VCVARS_CANDIDATES:
        if p.is_file():
            return p
    return None


def compile_obj(cpp_path: Path, out_obj: Path, vcvars: Path) -> None:
    bat = out_obj.with_suffix(".bat")
    bat.write_text(
        f'@echo off\n'
        f'call "{vcvars}" >nul\n'
        f'cl.exe /nologo /c /O2 /Oi /Gy /GS- /std:c++17 /I "{ROOT / "include"}" '
        f'"{cpp_path}" /Fo"{out_obj}"\n',
        encoding="utf-8",
    )
    proc = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True, cwd=str(ROOT))
    if proc.returncode != 0:
        raise RuntimeError(f"MSVC compile failed:\n{proc.stdout}\n{proc.stderr}")


def extract_coff_functions(obj_path: Path) -> list[tuple[str, bytes, set[int]]]:
    """Parses a COFF .obj and returns [(symbol_name, raw_bytes, reloc_offsets_4b)]."""
    data = obj_path.read_bytes()
    _machine, num_sections, _ts, sym_ptr, num_syms, opt_hdr_size, _chars = struct.unpack_from(
        "<HHIIIHH", data, 0
    )
    sec_off = 20 + opt_hdr_size
    sections = []
    for i in range(num_sections):
        off = sec_off + i * 40
        raw_name = data[off : off + 8]
        vsize, vaddr, raw_sz, raw_ptr, rel_ptr, _ln_ptr, num_rel, _num_ln, chars = struct.unpack_from(
            "<IIIIIIHHI", data, off + 8
        )
        relocs: set[int] = set()
        for r in range(num_rel):
            r_va, _r_sym, _r_type = struct.unpack_from("<IIH", data, rel_ptr + r * 10)
            for b in range(4):
                relocs.add(r_va + b)
        sec_bytes = data[raw_ptr : raw_ptr + raw_sz] if raw_ptr and raw_sz else b""
        sections.append((raw_name, sec_bytes, relocs, chars))

    str_ptr = sym_ptr + num_syms * 18
    def read_sym_name(raw8: bytes) -> str:
        zeros, str_off = struct.unpack_from("<II", raw8, 0)
        if zeros == 0:
            end = data.find(b"\x00", str_ptr + str_off)
            return data[str_ptr + str_off : end].decode("utf-8", errors="replace")
        return raw8.split(b"\x00", 1)[0].decode("utf-8", errors="replace")

    funcs: list[tuple[str, bytes, set[int]]] = []
    i = 0
    while i < num_syms:
        off = sym_ptr + i * 18
        raw8 = data[off : off + 8]
        val, sec_num, typ, storage, aux = struct.unpack_from("<IhHBB", data, off + 8)
        # IMAGE_SYM_DTYPE_FUNCTION (0x20) and external/static storage (2 or 3)
        if sec_num > 0 and sec_num <= num_sections and (typ & 0xF0) == 0x20 and storage in (2, 3):
            name = read_sym_name(raw8)
            _sname, sec_bytes, relocs, _chars = sections[sec_num - 1]
            if sec_bytes and val < len(sec_bytes):
                # Trim trailing int3 padding (0xCC)
                fn_bytes = sec_bytes[val:].rstrip(b"\xcc")
                fn_relocs = {r - val for r in relocs if val <= r < val + len(fn_bytes)}
                funcs.append((name, fn_bytes, fn_relocs))
        i += 1 + aux
    return funcs


def compare_bytes(compiled: bytes, relocs: set[int], target: bytes) -> tuple[int, int]:
    """Returns (matched_bytes, total_bytes) masking 4-byte COFF relocation slots."""
    total = max(len(compiled), len(target))
    if total == 0:
        return 0, 0
    common = min(len(compiled), len(target))
    matched = 0
    for idx in range(common):
        if idx in relocs or compiled[idx] == target[idx]:
            matched += 1
    return matched, total


def main() -> int:
    if len(sys.argv) < 2:
        print("Usage: python tools/match.py <src/path/file.cpp> [target_rva_or_name]")
        return 1
    cpp_rel = sys.argv[1]
    cpp_path = (ROOT / cpp_rel).resolve()
    if not cpp_path.is_file():
        print(f"Missing C++ file: {cpp_path}", file=sys.stderr)
        return 1

    exe_path = find_unpacked_exe()
    vcvars = find_vcvars()
    if not exe_path:
        print("Unpacked wow_world_module.exe not found.", file=sys.stderr)
        return 1
    if not vcvars:
        print("MSVC vcvars64.bat not found.", file=sys.stderr)
        return 1

    with tempfile.TemporaryDirectory() as tmp:
        obj_path = Path(tmp) / (cpp_path.stem + ".obj")
        compile_obj(cpp_path, obj_path, vcvars)
        funcs = extract_coff_functions(obj_path)

    print(f"Compiled {cpp_rel} -> {len(funcs)} function(s):")
    target_query = sys.argv[2].strip().lower() if len(sys.argv) >= 3 else None
    pe = None
    target_row = None
    if target_query:
        with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
            for row in csv.DictReader(f):
                if (
                    row["name"].lower() == target_query
                    or row["rva"].lower() == target_query
                    or row["address"].lower() == target_query
                ):
                    target_row = row
                    break
        if target_row:
            pe = pefile.PE(str(exe_path), fast_load=True)

    for name, fn_bytes, relocs in funcs:
        if pe and target_row:
            rva = int(target_row["rva"], 16)
            sz = int(target_row["size"])
            orig_bytes = pe.get_data(rva, sz)
            matched, total = compare_bytes(fn_bytes, relocs, orig_bytes)
            pct = (matched / total * 100.0) if total else 0.0
            print(f"  {name}: {len(fn_bytes)} bytes vs {target_row['name']} ({sz} bytes) -> {pct:.1f}% ({matched}/{total})")
        else:
            print(f"  {name}: {len(fn_bytes)} bytes ({len(relocs)//4} relocs)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
