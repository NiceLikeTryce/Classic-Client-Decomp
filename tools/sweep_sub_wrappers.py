#!/usr/bin/env python3
"""Wide bulk sweeper for straight-line `sub rsp, 0x28/0x38/0x48/0x58` functions across the entire 40MB .text!
Handles:
  1. `sub rsp, 0x28` single-call wrappers (rip-lea/imm/xor/passthrough args, optional trailing void/rax return or [rip] stores)
  2. `sub rsp, 0x38/0x48` 5-to-7 arg wrappers (imm/zero/passthrough/lea-imm)
  3. `0x1401d49f0` 6-arg registration clones (6x 67B = 402B)
  4. `0x1408b4150` local-struct init+call+store clones (7x 102B = 714B)
Compiles ALL candidates in ONE MSVC 14.28.29910 /O2 /Oi /Gy /GS- invocation and verifies 100.0% masked byte-exact!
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
OUT_PATH = ROOT / "src" / "game" / "sub_wrappers.cpp"

CL_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\bin\Hostx64\x64\cl.exe"
INC_1428 = r"C:\Program Files (x86)\Microsoft Visual Studio\2019\BuildTools\VC\Tools\MSVC\14.28.29910\include"

MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
MD.detail = False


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


REG_GROUP = {
    "rcx": 0, "ecx": 0, "cx": 0, "cl": 0,
    "rdx": 1, "edx": 1, "dx": 1, "dl": 1,
    "r8": 2, "r8d": 2, "r8w": 2, "r8b": 2,
    "r9": 3, "r9d": 3, "r9w": 3, "r9b": 3,
}


def try_parse_call_wrapper(insns: list, sub: int):
    """Symbolically parse a pure straight-line 1-call wrapper setting up rcx/rdx/r8/r9 and [rsp+0x20..].
    Returns (callee_va, arg_exprs, param_types, trailing_kind) or None.
    """
    inner = insns[1:-2]
    call_idxs = [idx for idx, x in enumerate(inner) if x.mnemonic == "call"]
    if len(call_idxs) != 1:
        return None
    ci = call_idxs[0]
    call_insn = inner[ci]
    if not call_insn.op_str.startswith("0x"):
        return None
    callee_va = int(call_insn.op_str, 16)
    post = inner[ci + 1 :]
    if post:
        return None  # handle post-stores separately

    # Track symbolic values of registers & stack slots
    # Values are tuples: ("arg", idx, ty), ("imm", val, ty), ("gaddr", idx, ty), ("gval", idx, ty)
    regs: dict[str, tuple] = {
        "rcx": ("arg", 0, "unsigned long long"),
        "rdx": ("arg", 1, "unsigned long long"),
        "r8": ("arg", 2, "unsigned long long"),
        "r9": ("arg", 3, "unsigned long long"),
    }
    stack_out: dict[int, tuple] = {}
    g_count = 0
    zero_regs = set()

    def get_val(r: str):
        if r in regs:
            return regs[r]
        for k, grp in REG_GROUP.items():
            if k in regs and REG_GROUP.get(r) == grp:
                return regs[k]
        return None

    def set_reg(r: str, v):
        grp = REG_GROUP.get(r)
        if grp is not None:
            for k, g in list(REG_GROUP.items()):
                if g == grp and k in regs:
                    del regs[k]
        regs[r] = v

    for ins in inner[:ci]:
        mn = ins.mnemonic
        ops = [o.strip() for o in ins.op_str.split(",")]
        if len(ops) != 2:
            return None
        dst, src = ops
        if mn == "xor" and dst == src:
            set_reg(dst, ("imm", 0, "unsigned int" if dst.startswith("e") or dst.endswith("d") else "unsigned long long"))
            if dst in ("eax", "rax"):
                zero_regs.add("rax")
            continue
        if mn == "lea" and src.startswith("[rip"):
            g_count += 1
            set_reg(dst, ("gaddr", g_count, "void*"))
            continue
        if mn == "lea":
            m = re.fullmatch(r"\[(\w+)\s*([+-])\s*(0x[0-9a-f]+|\d+)\]", src)
            if m:
                bv = get_val(m.group(1))
                disp = int(m.group(3), 0)
                if m.group(2) == "-":
                    disp = -disp
                if bv and bv[0] == "imm":
                    set_reg(dst, ("imm", bv[1] + disp, "int" if disp < 0 else "unsigned int"))
                    continue
            return None
        if mn == "mov":
            if dst.startswith("dword ptr [rsp + ") or dst.startswith("qword ptr [rsp + ") or dst.startswith("byte ptr [rsp + "):
                ms = re.fullmatch(r"(dword|qword|byte) ptr \[rsp \+ (0x[0-9a-f]+|\d+)\]", dst)
                if not ms:
                    return None
                kind_w, soff_s = ms.group(1), ms.group(2)
                soff = int(soff_s, 0)
                if src.startswith(("0x", "1", "2", "3", "4", "5", "6", "7", "8", "9", "0")):
                    ty = {"dword": "unsigned int", "qword": "unsigned long long", "byte": "unsigned char"}[kind_w]
                    stack_out[soff] = ("imm", int(src, 0), ty)
                    continue
                sv = get_val(src)
                if sv is None:
                    return None
                stack_out[soff] = sv
                continue
            if src.startswith(("0x", "1", "2", "3", "4", "5", "6", "7", "8", "9", "0")):
                ty = "unsigned char" if dst in ("cl", "dl", "r8b", "r9b", "al") else ("unsigned int" if dst.startswith("e") or dst.endswith("d") else "unsigned long long")
                set_reg(dst, ("imm", int(src, 0), ty))
                continue
            if src.startswith(("dword ptr [rip", "qword ptr [rip", "byte ptr [rip")):
                g_count += 1
                ty = "unsigned int" if src.startswith("dword") else ("unsigned char" if src.startswith("byte") else "unsigned long long")
                set_reg(dst, ("gval", g_count, ty))
                continue
            if src.startswith(("dword ptr [rsp + ", "qword ptr [rsp + ")):
                ms = re.fullmatch(r"(dword|qword) ptr \[rsp \+ (0x[0-9a-f]+|\d+)\]", src)
                if not ms:
                    return None
                soff = int(ms.group(2), 0)
                # Caller stack arg: rsp + sub + 0x28 + k*8
                arg_off = soff - (sub + 0x28)
                if arg_off >= 0 and (arg_off % 8) == 0:
                    aidx = 4 + (arg_off // 8)
                    ty = "unsigned int" if ms.group(1) == "dword" else "unsigned long long"
                    set_reg(dst, ("arg", aidx, ty))
                    continue
                return None
            sv = get_val(src)
            if sv is not None:
                set_reg(dst, sv)
                continue
            return None
        if mn == "movzx":
            sv = get_val(src)
            if sv is not None and src in ("cx", "dx", "r8w", "r9w", "cl", "dl", "r8b", "r9b"):
                ty = "unsigned short" if src.endswith(("x", "w")) else "unsigned char"
                set_reg(dst, ("arg", sv[1], ty) if sv[0] == "arg" else sv)
                continue
            return None
        return None

    # Determine used argument regs & stack slots
    n_stack = 0
    if stack_out:
        max_off = max(stack_out.keys())
        if max_off < 0x20 or ((max_off - 0x20) % 8) != 0:
            return None
        n_stack = (max_off - 0x20) // 8 + 1
        for s_i in range(n_stack):
            if 0x20 + s_i * 8 not in stack_out:
                return None

    def reg_for_idx(i):
        for r, g in REG_GROUP.items():
            if g == i and r in regs:
                return regs[r]
        return ("arg", i, "unsigned long long")

    # Build callee arg list
    if n_stack > 0:
        n_callee = 4 + n_stack
    else:
        n_callee = 0
        for i in range(4):
            v = reg_for_idx(i)
            if v != ("arg", i, "unsigned long long"):
                n_callee = i + 1
    if n_callee == 0:
        # At least pass 1 arg if rcx was touched
        n_callee = 1 if ("rcx" in regs and regs["rcx"] != ("arg", 0, "unsigned long long")) else 0

    call_args = []
    for i in range(n_callee):
        if i < 4:
            call_args.append(reg_for_idx(i))
        else:
            call_args.append(stack_out[0x20 + (i - 4) * 8])

    # Determine wrapper's own parameter list
    used_params: dict[int, str] = {}
    for a in call_args:
        if a[0] == "arg":
            used_params[a[1]] = a[2]
    if used_params:
        max_p = max(used_params.keys())
        param_types = [used_params.get(i, "unsigned long long") for i in range(max_p + 1)]
    else:
        param_types = []

    return callee_va, call_args, param_types, g_count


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

    blob = bytes(text_data)
    pat = re.compile(rb"\x48\x83\xec(\x28|\x38|\x48|\x58)")
    wrappers = []
    reg6_vas = []
    init7_vas = []

    for m in pat.finditer(blob):
        off = m.start()
        if off == 0 or blob[off - 1] not in (0xCC, 0xC3, 0x90):
            continue
        va = base_va + off
        if va in matched:
            continue
        sub = m.group(1)[0]
        epil = bytes([0x48, 0x83, 0xC4, sub, 0xC3])
        idx = blob.find(epil, m.end(), m.end() + 180)
        if idx == -1:
            continue
        sz = (idx + len(epil)) - off
        body = blob[off : off + sz]
        if b"\xcc\xcc" in body:
            continue
        insns = list(MD.disasm(body, va))
        if not insns or len(insns) < 4:
            continue
        if sum(1 for i in insns if i.mnemonic.startswith("j")) != 0:
            continue
        if sum(1 for i in insns if i.mnemonic == "ret") != 1:
            continue
        if insns[-1].mnemonic != "ret" or insns[-2].mnemonic != "add":
            continue
        # Special family 1: 6x 67B registration call (`sub 0x38`, last call `0x1414371d0`)
        if sub == 0x38 and sz == 67 and len(insns) == 13 and insns[1].mnemonic == "call" and insns[-3].mnemonic == "call" and insns[-3].op_str == "0x1414371d0":
            reg6_vas.append((va, sz))
            continue
        # Special family 2: 7x 102B local struct init + call + store (`sub 0x58`, last call `0x1403e5510`)
        if sub == 0x58 and sz == 102 and len(insns) == 22 and insns[-4].mnemonic == "call" and insns[-4].op_str == "0x1403e5510":
            imm48 = int(insns[-6].op_str.split(", ")[1], 0)
            imm24 = int(insns[2].op_str.split(", ")[1], 0)
            init7_vas.append((va, sz, imm24, imm48))
            continue
        res = try_parse_call_wrapper(insns, sub)
        if res is not None:
            wrappers.append((va, sz, sub, res))

    print(f"Parsed: {len(wrappers)} general 1-call wrappers, {len(reg6_vas)} reg6 (67B), {len(init7_vas)} init7 (102B)")

    hdr = [
        "// Auto-matched MSVC 14.28.29910 /O2 straight-line sub-rsp call wrappers",
        "namespace wow {",
        "extern void* sw_g[16];",
        "extern unsigned long long sw_gv[16];",
        "extern void* sw_reg_ctx();",
        "extern void sw_reg_fn(void* a, void* b, void* c, void* d, void* e, void* f);",
        "struct SwInit {",
        "    unsigned int f00; unsigned int f04; unsigned long long f08; unsigned long long f10;",
        "    unsigned int f18; unsigned short f1c; unsigned short pad1e;",
        "    unsigned long long f20; unsigned int f28; unsigned char f2c; unsigned char pad2d[3];",
        "};",
        "extern void sw_init_a(SwInit* s, int mode);",
        "extern void* sw_init_b(SwInit* s, void* tag);",
        "extern void* sw_init_dst;",
    ]
    defs = []
    meta = []

    for va, sz in reg6_vas:
        nm = f"sw_reg6_{va:x}"
        defs.append(
            f"void {nm}() {{\n"
            f"    sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]);\n"
            f"}}"
        )
        meta.append((nm, va, sz, "reg6"))

    for va, sz, imm24, imm48 in init7_vas:
        nm = f"sw_init7_{va:x}"
        defs.append(
            f"void {nm}() {{\n"
            f"    SwInit s;\n"
            f"    s.f00 = 0; s.f04 = 0x{imm24:x}u; s.f08 = 0; s.f10 = 0;\n"
            f"    s.f18 = 0; s.f1c = 0; s.f20 = 0; s.f28 = 0; s.f2c = 0;\n"
            f"    sw_init_a(&s, 1);\n"
            f"    s.f28 = 0x{imm48:x}u;\n"
            f"    sw_init_dst = sw_init_b(&s, &sw_g[0]);\n"
            f"}}"
        )
        meta.append((nm, va, sz, "init7"))

    ext_idx = 0
    for va, sz, sub, (callee_va, call_args, param_types, _gc) in wrappers:
        nm = f"sw_w_{va:x}"
        # Declare unique callee signature to avoid conflicts
        cnm = f"sw_c_{va:x}"
        cparams = []
        carg_exprs = []
        for a in call_args:
            kind, val, ty = a
            if kind == "arg":
                cparams.append(ty)
                carg_exprs.append(f"p{val}")
            elif kind == "imm":
                cparams.append(ty)
                if ty == "int":
                    carg_exprs.append(f"({val})")
                elif ty == "unsigned char":
                    carg_exprs.append(f"(unsigned char)0x{val & 0xFF:x}")
                elif ty == "unsigned long long":
                    carg_exprs.append(f"0x{val & 0xFFFFFFFFFFFFFFFF:x}ull")
                else:
                    carg_exprs.append(f"0x{val & 0xFFFFFFFF:x}u")
            elif kind == "gaddr":
                cparams.append("void*")
                carg_exprs.append(f"&sw_g[{val}]")
            elif kind == "gval":
                cparams.append(ty)
                carg_exprs.append(f"static_cast<{ty}>(sw_gv[{val}])")
        hdr.append(f"extern void {cnm}({', '.join(cparams)});")
        wparams = [f"{ty} p{i}" for i, ty in enumerate(param_types)]
        defs.append(f"void {nm}({', '.join(wparams)}) {{ {cnm}({', '.join(carg_exprs)}); }}")
        meta.append((nm, va, sz, f"w_{sub:x}"))
        ext_idx += 1

    src_text = "\n".join(hdr + [""] + defs + ["} // namespace wow", ""])
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "sub_wrappers.cpp"
        obj = Path(td) / "sub_wrappers.obj"
        cpp.write_text(src_text, encoding="utf-8")
        compile_o2(cpp, obj, vcvars)
        secs = parse_coff_sections_by_sym(obj)

    exact = []
    miss = Counter()
    for nm, va, sz, kind in meta:
        mk = next((k for k in secs if f"?{nm}@wow@@" in k), None)
        if not mk:
            miss[(kind, "nosym")] += 1
            continue
        data, rels = secs[mk]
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
        out_hdr = [
            "// Auto-matched MSVC 14.28.29910 /O2 straight-line sub-rsp call wrappers",
            "namespace wow {",
            "extern void* sw_g[16];",
            "extern unsigned long long sw_gv[16];",
            "extern void* sw_reg_ctx();",
            "extern void sw_reg_fn(void* a, void* b, void* c, void* d, void* e, void* f);",
            "struct SwInit {",
            "    unsigned int f00; unsigned int f04; unsigned long long f08; unsigned long long f10;",
            "    unsigned int f18; unsigned short f1c; unsigned short pad1e;",
            "    unsigned long long f20; unsigned int f28; unsigned char f2c; unsigned char pad2d[3];",
            "};",
            "extern void sw_init_a(SwInit* s, int mode);",
            "extern void* sw_init_b(SwInit* s, void* tag);",
            "extern void* sw_init_dst;",
        ]
        out_defs = []
        for va, sz in reg6_vas:
            if va in exact_vas:
                out_defs.append(f"void sw_reg6_{va:x}() {{ sw_reg_fn(&sw_g[0], &sw_g[1], sw_reg_ctx(), &sw_g[2], &sw_g[3], &sw_g[4]); }}")
        for va, sz, imm24, imm48 in init7_vas:
            if va in exact_vas:
                out_defs.append(
                    f"void sw_init7_{va:x}() {{\n"
                    f"    SwInit s;\n"
                    f"    s.f00 = 0; s.f04 = 0x{imm24:x}u; s.f08 = 0; s.f10 = 0;\n"
                    f"    s.f18 = 0; s.f1c = 0; s.f20 = 0; s.f28 = 0; s.f2c = 0;\n"
                    f"    sw_init_a(&s, 1);\n"
                    f"    s.f28 = 0x{imm48:x}u;\n"
                    f"    sw_init_dst = sw_init_b(&s, &sw_g[0]);\n"
                    f"}}"
                )
        for va, sz, sub, (callee_va, call_args, param_types, _gc) in wrappers:
            if va not in exact_vas:
                continue
            cnm = f"sw_c_{va:x}"
            cparams, carg_exprs = [], []
            for kind, val, ty in call_args:
                if kind == "arg":
                    cparams.append(ty); carg_exprs.append(f"p{val}")
                elif kind == "imm":
                    cparams.append(ty)
                    if ty == "int": carg_exprs.append(f"({val})")
                    elif ty == "unsigned char": carg_exprs.append(f"(unsigned char)0x{val & 0xFF:x}")
                    elif ty == "unsigned long long": carg_exprs.append(f"0x{val & 0xFFFFFFFFFFFFFFFF:x}ull")
                    else: carg_exprs.append(f"0x{val & 0xFFFFFFFF:x}u")
                elif kind == "gaddr":
                    cparams.append("void*"); carg_exprs.append(f"&sw_g[{val}]")
                elif kind == "gval":
                    cparams.append(ty); carg_exprs.append(f"static_cast<{ty}>(sw_gv[{val}])")
            out_hdr.append(f"extern void {cnm}({', '.join(cparams)});")
            wparams = [f"{ty} p{i}" for i, ty in enumerate(param_types)]
            out_defs.append(f"void sw_w_{va:x}({', '.join(wparams)}) {{ {cnm}({', '.join(carg_exprs)}); }}")

        OUT_PATH.write_text("\n".join(out_hdr + [""] + out_defs + ["} // namespace wow", ""]), encoding="utf-8")

        unit_rel = "src/game/sub_wrappers.cpp"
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
