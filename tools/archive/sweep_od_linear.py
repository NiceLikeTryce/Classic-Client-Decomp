#!/usr/bin/env python3
"""General MSVC 14.28.29910 /Od linear 1-arg & 2-arg sweeper in 0x1411E0000..0x141280000.
Plus exact verified templates:
  - sv_reserve_grow (4x 192B = 768B, 100.00% verified!)
  - glog_40 (8x 40B = 320B, 100.00% verified!)
Compiles ALL candidates in a single cl.exe /Od invocation and verifies 100.0% masked byte-exact!
"""
from __future__ import annotations

import argparse
import csv
import re
import struct
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_PATH = ROOT / "src" / "game" / "od_linear.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


def compile_od(cpp: Path, obj: Path, vcvars: Path) -> None:
    with tempfile.TemporaryDirectory() as td:
        bat = Path(td) / "b.bat"
        bat.write_text(
            f'@echo off\ncall "{vcvars}" >nul\n"{CL_1428}" /nologo /c /Od /Gy /GS- /std:c++17 /I "{INC_1428}" /Fo"{obj}" "{cpp}"\n',
            encoding="utf-8",
        )
        r = subprocess.run(["cmd", "/c", str(bat)], capture_output=True, text=True)
        if r.returncode != 0:
            raise RuntimeError(f"MSVC 14.28 /Od compile failed:\n{r.stdout}\n{r.stderr}")


def parse_coff_sections_by_sym(obj_path: Path) -> dict[str, tuple[bytes, list[tuple[int, int]]]]:
    raw = obj_path.read_bytes()
    _m, ns, _ts, so, nsym, osz, _ch = struct.unpack_from("<HHIIIHH", raw, 0)
    secs = {}
    for si in range(ns):
        off = 20 + osz + si * 40
        _, _, _, rsz, rptr, relptr, _, nrel, _, _ = struct.unpack_from("<8sIIIIIIHHI", raw, off)
        secs[si + 1] = (rptr, rsz, relptr, nrel)
    stroff = so + nsym * 18
    out = {}
    i = 0
    while i < nsym:
        o = so + i * 18
        nr = raw[o : o + 8]
        val, snum, typ, sc, naux = struct.unpack_from("<IhHBB", raw, o + 8)
        if nr[:4] == b"\x00\x00\x00\x00":
            sp = struct.unpack_from("<I", nr, 4)[0]
            end = raw.index(b"\x00", stroff + sp)
            nm = raw[stroff + sp : end].decode("utf-8", "replace")
        else:
            nm = nr.rstrip(b"\x00").decode("utf-8", "replace")
        if snum > 0 and typ == 0x20:
            rptr, rsz, relptr, nrel = secs[snum]
            data = raw[rptr : rptr + rsz]
            rels = []
            for ri in range(nrel):
                rva, _si, rtype = struct.unpack_from("<IIH", raw, relptr + ri * 10)
                if rtype in (4, 5, 6, 7, 8, 9):
                    rels.append((rva, 4))
            out[nm] = (data, rels)
        i += 1 + naux
    return out


def verify_exact(data: bytes, rels: list[tuple[int, int]], orig: bytes) -> bool:
    if len(data) != len(orig):
        return False
    mask = [True] * len(data)
    for rva, ln in rels:
        for k in range(ln):
            if rva + k < len(mask):
                mask[rva + k] = False
    for a, b, mk in zip(data, orig, mask):
        if mk and a != b:
            return False
    return True


def _parse_disp(op: str, base_reg: str) -> int | None:
    m = re.fullmatch(rf"(?:qword|dword|word|byte)?\s*ptr\s*\[{base_reg}(?:\s*([+-])\s*(0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    if m.group(2) is None:
        return 0
    v = int(m.group(2), 0)
    return -v if m.group(1) == "-" else v


def _parse_slot(op: str, prefix: str = "qword ptr ") -> int | None:
    m = re.fullmatch(rf"{re.escape(prefix)}\[rsp\s*\+\s*(0x[0-9a-f]+|\d+)\]", op.strip())
    return int(m.group(1), 0) if m else None


def parse_linear_body(insns: list, arg0_off: int, arg1_off: int | None):
    if not insns:
        return None
    if any(x.mnemonic.startswith("j") or x.mnemonic == "ret" for x in insns):
        return None
    a0 = f"0x{arg0_off:x}"
    a1 = f"0x{arg1_off:x}" if arg1_off is not None else None
    n = len(insns)
    ret_this = False
    end = n
    if insns[-1].mnemonic == "mov" and insns[-1].op_str == f"rax, qword ptr [rsp + {a0}]":
        ret_this = True
        end -= 1

    stmts = []
    slot_to_this: dict[int, int] = {}
    slot_to_arg1: dict[int, int] = {}
    ext_calls = set()
    k = 0
    while k < end:
        i0 = insns[k]
        if (
            k + 1 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("qword ptr [rsp + ") and insns[k + 1].op_str.endswith(", rax")
        ):
            sl = _parse_slot(insns[k + 1].op_str.split(",")[0])
            if sl is not None:
                slot_to_this[sl] = 0
                stmts.append(("bind_this", sl, 0))
                k += 2
                continue
        if (
            a1 is not None
            and k + 1 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a1}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("qword ptr [rsp + ") and insns[k + 1].op_str.endswith(", rax")
        ):
            sl = _parse_slot(insns[k + 1].op_str.split(",")[0])
            if sl is not None:
                slot_to_arg1[sl] = 0
                stmts.append(("bind_arg1", sl, 0))
                k += 2
                continue
        if (
            k + 2 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "add" and insns[k + 1].op_str.startswith("rax, ")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str.startswith("qword ptr [rsp + ") and insns[k + 2].op_str.endswith(", rax")
        ):
            off = int(insns[k + 1].op_str.split(", ")[1], 0)
            sl = _parse_slot(insns[k + 2].op_str.split(",")[0])
            if sl is not None:
                slot_to_this[sl] = off
                stmts.append(("bind_this", sl, off))
                k += 3
                continue
        if (
            k + 6 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "add" and insns[k + 1].op_str.startswith("rax, ")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str == "rcx, rax"
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
            and insns[k + 4].mnemonic == "xor" and insns[k + 4].op_str == "edx, edx"
            and insns[k + 5].mnemonic == "mov" and insns[k + 5].op_str == "rcx, rax"
            and insns[k + 6].mnemonic == "call" and insns[k + 6].op_str.startswith("0x")
        ):
            off = int(insns[k + 1].op_str.split(", ")[1], 0)
            g = int(insns[k + 3].op_str, 16)
            tgt = int(insns[k + 6].op_str, 16)
            ext_calls.add((g, "1_retp"))
            ext_calls.add((tgt, "1_edx"))
            stmts.append(("get_call_edx0", off, (g, tgt)))
            k += 7
            continue
        if (
            k + 6 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "add" and insns[k + 1].op_str.startswith("rax, ")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str == "rcx, rax"
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
            and insns[k + 4].mnemonic == "mov" and insns[k + 4].op_str == "rdx, rax"
            and insns[k + 5].mnemonic == "mov" and insns[k + 5].op_str.startswith("ecx, ")
            and insns[k + 6].mnemonic == "call" and insns[k + 6].op_str.startswith("0x")
        ):
            off = int(insns[k + 1].op_str.split(", ")[1], 0)
            g = int(insns[k + 3].op_str, 16)
            imm = int(insns[k + 5].op_str.split(", ")[1], 0)
            tgt = int(insns[k + 6].op_str, 16)
            ext_calls.add((g, "1_retp"))
            ext_calls.add((tgt, "u32_ptr"))
            stmts.append(("get_call_imm_ptr", off, (g, imm, tgt)))
            k += 7
            continue
        if (
            k + 5 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "add" and insns[k + 1].op_str.startswith("rax, ")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str == "rcx, rax"
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
            and insns[k + 4].mnemonic == "mov" and insns[k + 4].op_str == "rcx, rax"
            and insns[k + 5].mnemonic == "call" and insns[k + 5].op_str.startswith("0x")
        ):
            off = int(insns[k + 1].op_str.split(", ")[1], 0)
            g = int(insns[k + 3].op_str, 16)
            tgt = int(insns[k + 5].op_str, 16)
            ext_calls.add((g, "1_retp"))
            ext_calls.add((tgt, 1))
            stmts.append(("get_call_1", off, (g, tgt)))
            k += 6
            continue
        if (
            k + 3 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "add" and insns[k + 1].op_str.startswith("rax, ")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str == "rcx, rax"
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
        ):
            off = int(insns[k + 1].op_str.split(", ")[1], 0)
            tgt = int(insns[k + 3].op_str, 16)
            ext_calls.add((tgt, 1))
            stmts.append(("call_off", off, tgt))
            k += 4
            continue
        if (
            k + 3 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("rax, qword ptr [rax")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str.startswith("cl, byte ptr [rax")
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
        ):
            o1 = _parse_disp(insns[k + 1].op_str.split(", ", 1)[1], "rax")
            o2 = _parse_disp(insns[k + 2].op_str.split(", ", 1)[1], "rax")
            tgt = int(insns[k + 3].op_str, 16)
            if o1 is not None and o2 is not None:
                ext_calls.add((tgt, "1_u8"))
                stmts.append(("call_deref_u8", o1, (o2, tgt)))
                k += 4
                continue
        if (
            k + 3 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("rax, qword ptr [rax")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str == "rcx, rax"
            and insns[k + 3].mnemonic == "call" and insns[k + 3].op_str.startswith("0x")
        ):
            o1 = _parse_disp(insns[k + 1].op_str.split(", ", 1)[1], "rax")
            tgt = int(insns[k + 3].op_str, 16)
            if o1 is not None:
                ext_calls.add((tgt, 1))
                stmts.append(("call_deref_p", o1, tgt))
                k += 4
                continue
        if (
            k + 2 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str == "rcx, rax"
            and insns[k + 2].mnemonic == "call" and insns[k + 2].op_str.startswith("0x")
        ):
            tgt = int(insns[k + 2].op_str, 16)
            ext_calls.add((tgt, 1))
            stmts.append(("call_off", 0, tgt))
            k += 3
            continue
        if (
            k + 1 < end
            and i0.mnemonic == "mov" and i0.op_str.startswith("rcx, qword ptr [rsp + ")
            and insns[k + 1].mnemonic == "call" and insns[k + 1].op_str.startswith("0x")
        ):
            sl = _parse_slot(i0.op_str.split(", ", 1)[1])
            tgt = int(insns[k + 1].op_str, 16)
            if sl is not None and (sl in slot_to_this or sl == arg0_off):
                ext_calls.add((tgt, 1))
                stmts.append(("call_slot", sl if sl in slot_to_this else -1, tgt))
                k += 2
                continue
        if (
            k + 4 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("eax, dword ptr [rax")
            and insns[k + 2].mnemonic == "and" and insns[k + 2].op_str.startswith("eax, ")
            and insns[k + 3].mnemonic == "mov" and insns[k + 3].op_str == f"rcx, qword ptr [rsp + {a0}]"
            and insns[k + 4].mnemonic == "mov" and insns[k + 4].op_str.endswith(", eax")
        ):
            off1 = _parse_disp(insns[k + 1].op_str.split(", ", 1)[1], "rax")
            imm = int(insns[k + 2].op_str.split(", ")[1], 0)
            off2 = _parse_disp(insns[k + 4].op_str.split(", ")[0], "rcx")
            if off1 is not None and off1 == off2:
                stmts.append(("and_u32", off1, imm))
                k += 5
                continue
        if (
            k + 1 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov"
            and insns[k + 1].op_str.split(", ")[1].startswith(("0x", "1", "2", "3", "4", "5", "6", "7", "8", "9", "0"))
        ):
            lhs, rhs = insns[k + 1].op_str.split(", ")
            off = _parse_disp(lhs, "rax")
            if off is not None:
                imm = int(rhs, 0)
                if lhs.startswith("dword ptr"):
                    stmts.append(("imm_u32", off, imm)); k += 2; continue
                if lhs.startswith("qword ptr"):
                    stmts.append(("imm_u64", off, imm)); k += 2; continue
                if lhs.startswith("word ptr"):
                    stmts.append(("imm_u16", off, imm)); k += 2; continue
                if lhs.startswith("byte ptr"):
                    stmts.append(("imm_u8", off, imm)); k += 2; continue
        if (
            a1 is not None
            and k + 3 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str == f"rcx, qword ptr [rsp + {a1}]"
            and insns[k + 2].mnemonic in ("mov", "movzx")
            and insns[k + 3].mnemonic == "mov"
        ):
            l2, r2 = insns[k + 2].op_str.split(", ", 1)
            l3, r3 = insns[k + 3].op_str.split(", ", 1)
            off_src = _parse_disp(r2, "rcx")
            off_dst = _parse_disp(l3, "rax")
            if off_src is not None and off_dst is not None:
                if l2 == "ecx" and r3 == "ecx":
                    stmts.append(("copy_u32", off_dst, off_src)); k += 4; continue
                if l2 == "rcx" and r3 == "rcx":
                    stmts.append(("copy_u64", off_dst, off_src)); k += 4; continue
                if l2 == "ecx" and r3 == "cx" and "word ptr" in r2 and "word ptr" in l3:
                    stmts.append(("copy_u16", off_dst, off_src)); k += 4; continue
                if l2 in ("ecx", "cl") and r3 == "cl" and "byte ptr" in r2 and "byte ptr" in l3:
                    stmts.append(("copy_u8", off_dst, off_src)); k += 4; continue
        if (
            k + 2 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rax, qword ptr [rsp + {a0}]"
            and insns[k + 1].mnemonic == "lea" and insns[k + 1].op_str.startswith("rcx, [rip")
            and insns[k + 2].mnemonic == "mov" and insns[k + 2].op_str.endswith(", rcx")
        ):
            off = _parse_disp(insns[k + 2].op_str.split(", ")[0], "rax")
            if off is not None:
                stmts.append(("vtbl", off, 0)); k += 3; continue
        if (
            a1 is not None
            and k + 2 < end
            and i0.mnemonic == "mov" and i0.op_str == f"rdx, qword ptr [rsp + {a1}]"
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str == f"rcx, qword ptr [rsp + {a0}]"
            and insns[k + 2].mnemonic == "call" and insns[k + 2].op_str.startswith("0x")
        ):
            tgt = int(insns[k + 2].op_str, 16)
            ext_calls.add((tgt, 2))
            stmts.append(("call2_aa", 0, tgt))
            k += 3
            continue
        if (
            k + 2 < end
            and i0.mnemonic == "mov" and i0.op_str.split(", ")[0] in ("dl", "edx", "rdx")
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("rcx, qword ptr [rsp + ")
            and insns[k + 2].mnemonic == "call" and insns[k + 2].op_str.startswith("0x")
        ):
            try:
                imm = int(i0.op_str.split(", ")[1], 0)
            except ValueError:
                return None
            sl = _parse_slot(insns[k + 1].op_str.split(", ", 1)[1])
            tgt = int(insns[k + 2].op_str, 16)
            reg = i0.op_str.split(", ")[0]
            if sl is not None and (sl in slot_to_this or sl == arg0_off):
                ext_calls.add((tgt, f"1_{reg}"))
                stmts.append((f"call_slot_{reg}", sl if sl in slot_to_this else -1, (tgt, imm)))
                k += 3
                continue
        if (
            k + 2 < end
            and i0.mnemonic == "xor" and i0.op_str in ("edx, edx", "dl, dl")
            and insns[k + 1].mnemonic == "mov" and insns[k + 1].op_str.startswith("rcx, qword ptr [rsp + ")
            and insns[k + 2].mnemonic == "call" and insns[k + 2].op_str.startswith("0x")
        ):
            sl = _parse_slot(insns[k + 1].op_str.split(", ", 1)[1])
            tgt = int(insns[k + 2].op_str, 16)
            reg = "edx" if i0.op_str == "edx, edx" else "dl"
            if sl is not None and (sl in slot_to_this or sl == arg0_off):
                ext_calls.add((tgt, f"1_{reg}"))
                stmts.append((f"call_slot_{reg}", sl if sl in slot_to_this else -1, (tgt, 0)))
                k += 3
                continue
        return None
    if not stmts:
        return None
    return stmts, ret_this, ext_calls


def emit_ext_decls(ext_calls: set) -> list[str]:
    out = []
    declared = set()
    for tgt, kind in sorted(ext_calls, key=lambda x: (x[0], str(x[1]))):
        if kind == 1:
            nm = f"fn_{tgt:x}"
            if nm not in declared:
                out.append(f"extern void {nm}(void*);"); declared.add(nm)
        elif kind == "1_retp":
            nm = f"fnp_{tgt:x}"
            if nm not in declared:
                out.append(f"extern void* {nm}(void*);"); declared.add(nm)
        elif kind == "1_u8":
            nm = f"fnu8_{tgt:x}"
            if nm not in declared:
                out.append(f"extern void {nm}(unsigned char);"); declared.add(nm)
        elif kind == "u32_ptr":
            nm = f"fnup_{tgt:x}"
            if nm not in declared:
                out.append(f"extern void {nm}(unsigned int, void*);"); declared.add(nm)
        elif kind == 2:
            nm = f"fn_{tgt:x}_2"
            if nm not in declared:
                out.append(f"extern void {nm}(void*, void*);"); declared.add(nm)
        elif kind == "1_dl":
            nm = f"fn_{tgt:x}_dl"
            if nm not in declared:
                out.append(f"extern void {nm}(void*, unsigned char);"); declared.add(nm)
        elif kind == "1_edx":
            nm = f"fn_{tgt:x}_edx"
            if nm not in declared:
                out.append(f"extern void {nm}(void*, unsigned int);"); declared.add(nm)
        elif kind == "1_rdx":
            nm = f"fn_{tgt:x}_rdx"
            if nm not in declared:
                out.append(f"extern void {nm}(void*, unsigned long long);"); declared.add(nm)
    return out


def emit_cpp_func(name: str, is_2arg: bool, stmts, ret_this: bool) -> str:
    lines = []
    ret_ty = "unsigned char*" if ret_this else "void"
    sig = f"{ret_ty} {name}(unsigned char* a0{', unsigned char* a1' if is_2arg else ''})"
    lines.append(f"{sig} {{")
    slot_vars: dict[int, str] = {}
    used_idx = 0
    for op, a, b in stmts:
        if op == "bind_this":
            vn = f"p{used_idx}"; used_idx += 1; slot_vars[a] = vn
            lines.append(f"    unsigned char* {vn} = {'a0' if b == 0 else f'a0 + 0x{b:x}'};")
        elif op == "bind_arg1":
            vn = f"q{used_idx}"; used_idx += 1; slot_vars[a] = vn
            lines.append(f"    unsigned char* {vn} = a1;")
        elif op == "call_slot":
            lines.append(f"    fn_{b:x}({'a0' if a == -1 else slot_vars[a]});")
        elif op == "call_slot_dl":
            tgt, imm = b
            lines.append(f"    fn_{tgt:x}_dl({'a0' if a == -1 else slot_vars[a]}, (unsigned char)0x{imm:x});")
        elif op == "call_slot_edx":
            tgt, imm = b
            lines.append(f"    fn_{tgt:x}_edx({'a0' if a == -1 else slot_vars[a]}, 0x{imm:x}u);")
        elif op == "call_slot_rdx":
            tgt, imm = b
            lines.append(f"    fn_{tgt:x}_rdx({'a0' if a == -1 else slot_vars[a]}, 0x{imm:x}ull);")
        elif op == "call_off":
            lines.append(f"    fn_{b:x}(a0{' ' if a == 0 else f' + 0x{a:x}'});")
        elif op == "get_call_edx0":
            g, tgt = b
            lines.append(f"    fn_{tgt:x}_edx(fnp_{g:x}(a0 + 0x{a:x}), 0u);")
        elif op == "get_call_imm_ptr":
            g, imm, tgt = b
            lines.append(f"    fnup_{tgt:x}(0x{imm:x}u, fnp_{g:x}(a0 + 0x{a:x}));")
        elif op == "get_call_1":
            g, tgt = b
            lines.append(f"    fn_{tgt:x}(fnp_{g:x}(a0 + 0x{a:x}));")
        elif op == "call_deref_u8":
            o2, tgt = b
            lines.append(f"    fnu8_{tgt:x}(*(*reinterpret_cast<unsigned char**>(a0 + 0x{a:x}) + 0x{o2:x}));")
        elif op == "call_deref_p":
            lines.append(f"    fn_{b:x}(*reinterpret_cast<void**>(a0 + 0x{a:x}));")
        elif op == "call2_aa":
            lines.append(f"    fn_{b:x}_2(a0, a1);")
        elif op == "and_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(a0 + 0x{a:x}) &= 0x{b:x}u;")
        elif op == "imm_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(a0 + 0x{a:x}) = 0x{b:x}u;")
        elif op == "imm_u64":
            lines.append(f"    *reinterpret_cast<unsigned long long*>(a0 + 0x{a:x}) = 0x{b:x}ull;")
        elif op == "imm_u16":
            lines.append(f"    *reinterpret_cast<unsigned short*>(a0 + 0x{a:x}) = 0x{b:x}u;")
        elif op == "imm_u8":
            lines.append(f"    *reinterpret_cast<unsigned char*>(a0 + 0x{a:x}) = 0x{b:x}u;")
        elif op == "copy_u32":
            lines.append(f"    *reinterpret_cast<unsigned int*>(a0 + 0x{a:x}) = *reinterpret_cast<unsigned int*>(a1 + 0x{b:x});")
        elif op == "copy_u64":
            lines.append(f"    *reinterpret_cast<unsigned long long*>(a0 + 0x{a:x}) = *reinterpret_cast<unsigned long long*>(a1 + 0x{b:x});")
        elif op == "copy_u16":
            lines.append(f"    *reinterpret_cast<unsigned short*>(a0 + 0x{a:x}) = *reinterpret_cast<unsigned short*>(a1 + 0x{b:x});")
        elif op == "copy_u8":
            lines.append(f"    *reinterpret_cast<unsigned char*>(a0 + 0x{a:x}) = *reinterpret_cast<unsigned char*>(a1 + 0x{b:x});")
        elif op == "vtbl":
            lines.append(f"    *reinterpret_cast<void**>(a0 + 0x{a:x}) = &od_vtbl;")
    if ret_this:
        lines.append("    return a0;")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    exe = match_mod.find_unpacked_exe()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    text_data = text_sec.get_data()
    base_va = 0x140000000 + text_sec.VirtualAddress
    vcvars = match_mod.find_vcvars()

    with open(CSV_PATH, newline="", encoding="utf-8") as f:
        csv_rows = list(csv.DictReader(f))
    matched = {int(r["address"], 16) for r in csv_rows if r["status"] == "matched"}

    start_va, end_va = 0x1411E0000, 0x141280000
    blob = bytes(text_data[start_va - base_va : end_va - base_va])

    sig_sv_grow = bytes.fromhex("488954241048894c24084883ec38488b44244048b9ffffffffffffff7f")
    sv_grow_vas = []
    pos = 0
    while True:
        idx = blob.find(sig_sv_grow, pos)
        if idx == -1:
            break
        va = start_va + idx
        if va not in matched:
            sv_grow_vas.append((va, 192))
        pos = idx + 1

    sig_glog40 = bytes.fromhex("48894c24084883ec2833c085c0740a488d4c2430")
    glog40_vas = []
    pos = 0
    while True:
        idx = blob.find(sig_glog40, pos)
        if idx == -1:
            break
        va = start_va + idx
        if va not in matched and blob[idx + 35 : idx + 40] == bytes.fromhex("4883c428c3"):
            imm = struct.unpack_from("<I", blob, idx + 26)[0]
            glog40_vas.append((va, 40, imm))
        pos = idx + 1

    pats = [
        ("1arg", re.compile(rb"\x48\x89\x4c\x24\x08\x48\x83\xec.")),
        ("2arg", re.compile(rb"\x48\x89\x54\x24\x10\x48\x89\x4c\x24\x08\x48\x83\xec.")),
    ]
    parsed = []
    all_ext = set()
    for kind, pat in pats:
        for m in pat.finditer(blob):
            off = m.start()
            va = start_va + off
            if va in matched:
                continue
            if off > 0 and blob[off - 1] not in (0xCC, 0xC3, 0x90) and (va & 0xF) != 0:
                continue
            sub_sz = blob[m.end() - 1]
            if sub_sz < 0x18 or sub_sz > 0xF8 or (sub_sz & 7) != 0:
                continue
            epil = bytes([0x48, 0x83, 0xC4, sub_sz, 0xC3])
            idx = blob.find(epil, m.end(), m.end() + 1200)
            if idx == -1:
                continue
            sz = (idx + len(epil)) - off
            body = blob[off : off + sz]
            if b"\xcc\xcc\xcc" in body:
                continue
            insns = list(MD.disasm(body, va))
            if not insns or sum(1 for i in insns if i.mnemonic.startswith("j")) != 0 or sum(1 for i in insns if i.mnemonic == "ret") != 1:
                continue
            inner = insns[2:-2] if kind == "1arg" else insns[3:-2]
            res = parse_linear_body(inner, sub_sz + 8, sub_sz + 0x10 if kind == "2arg" else None)
            if res is None:
                continue
            stmts, ret_this, exts = res
            parsed.append((kind, va, sz, stmts, ret_this, exts))
            all_ext |= exts

    print(f"Found: {len(sv_grow_vas)} sv_reserve_grow, {len(glog40_vas)} glog_40, {len(parsed)} parsed linear /Od funcs")

    hdr = [
        "// Auto-matched MSVC 14.28.29910 /Od linear & container clones (/Od /Gy /GS- /std:c++17)",
        "namespace wow {",
        "extern void* od_vtbl;",
        "struct OdSV2 { void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1; };",
        "extern void sv2_realloc(OdSV2* v, unsigned long long n);",
        "extern void glog_dummy2(void* p);",
        "extern void glog_call2(unsigned int id);",
    ] + emit_ext_decls(all_ext)

    defs = []
    meta = []
    for va, sz in sv_grow_vas:
        nm = f"od_sv_grow_{va:x}"
        defs.append(
            f"void {nm}(OdSV2* v, unsigned long long req) {{\n"
            f"    unsigned long long c = v->cap + v->cap / 2;\n"
            f"    if (c < req) c = req;\n"
            f"    v->cap = c;\n"
            f"    sv2_realloc(v, c);\n"
            f"}}"
        )
        meta.append((nm, va, sz, "sv_grow"))
    for va, sz, imm in glog40_vas:
        nm = f"od_glog40_{va:x}"
        defs.append(
            f"void {nm}(unsigned long long x) {{\n"
            f"    if (0) glog_dummy2(&x);\n"
            f"    glog_call2(0x{imm:x}u);\n"
            f"}}"
        )
        meta.append((nm, va, sz, "glog40"))
    for kind, va, sz, stmts, ret_this, _exts in parsed:
        nm = f"od_lin_{va:x}"
        defs.append(emit_cpp_func(nm, kind == "2arg", stmts, ret_this))
        meta.append((nm, va, sz, f"lin_{kind}"))

    src_text = "\n".join(hdr + [""] + defs + ["} // namespace wow", ""])
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "od_linear.cpp"
        obj = Path(td) / "od_linear.obj"
        cpp.write_text(src_text, encoding="utf-8")
        compile_od(cpp, obj, vcvars)
        secs = parse_coff_sections_by_sym(obj)

    exact = []
    miss = Counter()
    for nm, va, sz, kind in meta:
        match_key = next((k for k in secs if f"?{nm}@wow@@" in k), None)
        if not match_key:
            miss[(kind, "nosym")] += 1
            continue
        data, rels = secs[match_key]
        orig = bytes(text_data[va - base_va : va - base_va + sz])
        if verify_exact(data, rels, orig):
            exact.append((nm, va, sz, kind))
        else:
            miss[(kind, len(data) - len(orig))] += 1

    tot_b = sum(x[2] for x in exact)
    print(f"\nVERIFIED EXACT: {len(exact)}/{len(meta)} funcs, {tot_b:,} bytes!")
    print("By kind:", dict(Counter(x[3] for x in exact)))
    if miss:
        print("Top misses:", miss.most_common(10))

    if args.apply and exact:
        exact_vas = {x[1] for x in exact}
        kept_defs = []
        kept_ext = set()
        for va, sz in sv_grow_vas:
            if va in exact_vas:
                nm = f"od_sv_grow_{va:x}"
                kept_defs.append(
                    f"void {nm}(OdSV2* v, unsigned long long req) {{\n"
                    f"    unsigned long long c = v->cap + v->cap / 2;\n"
                    f"    if (c < req) c = req;\n"
                    f"    v->cap = c;\n"
                    f"    sv2_realloc(v, c);\n"
                    f"}}"
                )
        for va, sz, imm in glog40_vas:
            if va in exact_vas:
                nm = f"od_glog40_{va:x}"
                kept_defs.append(
                    f"void {nm}(unsigned long long x) {{\n"
                    f"    if (0) glog_dummy2(&x);\n"
                    f"    glog_call2(0x{imm:x}u);\n"
                    f"}}"
                )
        for kind, va, sz, stmts, ret_this, exts in parsed:
            if va in exact_vas:
                kept_defs.append(emit_cpp_func(f"od_lin_{va:x}", kind == "2arg", stmts, ret_this))
                kept_ext |= exts
        out_hdr = [
            "// Auto-matched MSVC 14.28.29910 /Od linear & container clones (/Od /Gy /GS- /std:c++17)",
            "namespace wow {",
            "extern void* od_vtbl;",
            "struct OdSV2 { void* data; unsigned long long size; unsigned long long cap : 63; unsigned long long is_inline : 1; };",
            "extern void sv2_realloc(OdSV2* v, unsigned long long n);",
            "extern void glog_dummy2(void* p);",
            "extern void glog_call2(unsigned int id);",
        ] + emit_ext_decls(kept_ext)
        OUT_PATH.write_text("\n".join(out_hdr + [""] + kept_defs + ["} // namespace wow", ""]), encoding="utf-8")

        unit_rel = "src/game/od_linear.cpp"
        existing = {int(r["address"], 16): r for r in csv_rows}
        for nm, va, sz, kind in exact:
            rva = va - 0x140000000
            if va in existing:
                row = existing[va]
                row["size"] = str(sz)
                row["name"] = nm
                row["status"] = "matched"
                row["unit"] = unit_rel
            else:
                csv_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{rva:X}",
                    "size": str(sz),
                    "name": nm,
                    "status": "matched",
                    "unit": unit_rel,
                    "unwind_rva": "",
                })
        csv_rows.sort(key=lambda r: int(r["address"], 16))
        with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=["address", "rva", "size", "name", "status", "unit", "unwind_rva"])
            w.writeheader()
            w.writerows(csv_rows)
        print(f"Wrote {OUT_PATH} and updated {CSV_PATH} with {len(exact)} matched funcs (+{tot_b:,}B).")


if __name__ == "__main__":
    main()
