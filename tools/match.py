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
    ROOT / "orig" / "WowClassic.exe",
]
VCVARS_CANDIDATES = [
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Community\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Professional\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\Enterprise\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2022\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Auxiliary\Build\vcvars64.bat"),
    Path(r"C:\Program Files (x86)\Microsoft Visual Studio\2019\Community\VC\Auxiliary\Build\vcvars64.bat"),
]


def find_unpacked_exe() -> Path | None:
    env_p = os.environ.get("WOW_UNPACKED_EXE")
    if env_p:
        p = Path(env_p)
        if p.is_file():
            return p
    for p in UNPACKED_CANDIDATES:
        if p.is_file():
            return p
    return None


def find_vcvars() -> Path | None:
    for p in VCVARS_CANDIDATES:
        if p.is_file():
            return p
    return None


def compile_obj(cpp_path: Path, out_obj: Path, vcvars: Path, msvc_ver: str = "14.29") -> None:
    try:
        from msvc_env import get_msvc_env

        cl_exe, env = get_msvc_env(msvc_ver)
        cmd = [
            cl_exe,
            "/nologo",
            "/c",
            "/O2",
            "/Oi",
            "/Gy",
            "/GS-",
            "/std:c++17",
            f'/I{ROOT / "include"}',
            str(cpp_path),
            f"/Fo{out_obj}",
        ]
        proc = subprocess.run(cmd, capture_output=True, text=True, env=env, cwd=str(ROOT))
        if proc.returncode != 0:
            raise RuntimeError(f"MSVC compile failed:\n{proc.stdout}\n{proc.stderr}")
        return
    except ImportError:
        pass

    msvc_root = vcvars.parent.parent.parent / "Tools" / "MSVC"
    ver_arg = ""
    if msvc_root.is_dir() and any(p.name.startswith("14.29") for p in msvc_root.iterdir()):
        ver_arg = " -vcvars_ver=14.29"
    bat = out_obj.with_suffix(".bat")
    bat.write_text(
        f'@echo off\n'
        f'call "{vcvars}"{ver_arg} >nul\n'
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


def read_rva(pe: pefile.PE, rva: int, sz: int) -> bytes:
    for s in pe.sections:
        vsz = max(s.Misc_VirtualSize, s.SizeOfRawData)
        if s.VirtualAddress <= rva < s.VirtualAddress + vsz:
            off = s.PointerToRawData + (rva - s.VirtualAddress)
            return pe.__data__[off : off + sz]
    return pe.get_data(rva, sz)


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


def extract_sub_name(mangled: str) -> str | None:
    import re

    m = re.search(r"sub_[0-9A-Fa-f]+", mangled)
    return m.group(0).lower() if m else None


def main() -> int:
    if len(sys.argv) < 2:
        print("Usage: python tools/match.py <src/path/file.cpp> [target_rva_or_name] [--apply]")
        return 1
    apply_matches = "--apply" in sys.argv[1:]
    pos_args = [a for a in sys.argv[1:] if not a.startswith("--")]
    cpp_rel = pos_args[0]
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
    target_query = pos_args[1].strip().lower() if len(pos_args) >= 2 else None
    pe = pefile.PE(str(exe_path), fast_load=True)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    by_name = {r["name"].lower(): i for i, r in enumerate(rows)}
    by_rva = {r["rva"].lower(): i for i, r in enumerate(rows)}
    by_addr = {r["address"].lower(): i for i, r in enumerate(rows)}

    matched_now: list[str] = []
    for name, fn_bytes, relocs in funcs:
        row_idx = None
        if target_query and len(funcs) == 1:
            row_idx = by_name.get(target_query) or by_rva.get(target_query) or by_addr.get(target_query)
        else:
            sub_key = extract_sub_name(name)
            if sub_key:
                row_idx = by_name.get(sub_key)

        if row_idx is not None:
            row = rows[row_idx]
            rva = int(row["rva"], 16)
            sz = int(row["size"])
            orig_bytes = read_rva(pe, rva, sz)
            matched, total = compare_bytes(fn_bytes, relocs, orig_bytes)
            pct = (matched / total * 100.0) if total else 0.0
            print(f"  {row['name']}: {len(fn_bytes)}B vs {sz}B -> {pct:.1f}% ({matched}/{total})")
            if any(a == "--dump=" + row["name"] for a in sys.argv[1:]):
                import capstone
                for ins in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64).disasm(fn_bytes, 0):
                    print(f"      mine: {ins.mnemonic} {ins.op_str}")
                for ins in capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64).disasm(orig_bytes, 0):
                    print(f"      orig: {ins.mnemonic} {ins.op_str}")
            if apply_matches and matched == total and total > 0:
                if rows[row_idx]["status"] != "matched":
                    rows[row_idx]["status"] = "matched"
                    matched_now.append(row["name"])
        else:
            print(f"  {name}: {len(fn_bytes)} bytes ({len(relocs)//4} relocs)")

    if apply_matches and matched_now:
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            writer = csv.DictWriter(f, fieldnames=fieldnames)
            writer.writeheader()
            writer.writerows(rows)
        print(f"Marked {len(matched_now)} function(s) as matched in config/functions.csv!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
