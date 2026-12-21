#!/usr/bin/env python3
"""Bulk pattern sweeper for pure-leaf struct constructors, zero-inits, and field setters."""

from __future__ import annotations

import csv
import re
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
GX_PATH = ROOT / "src" / "game" / "gx_api.cpp"

ALLOWED = {"mov", "xor", "lea", "movss", "movsd", "xorps", "pxor", "movups", "movdqu", "movzx", "ret"}
CALLEE_SAVED = ("rsp", "rbp", "rbx", "rsi", "rdi", "r12", "r13", "r14", "r15")
SZ_TY = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}


def parse_disp(op: str, reg: str) -> tuple[str, int] | None:
    m = re.fullmatch(rf"(qword|dword|word|byte|xmmword) ptr \[{reg}(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    return m.group(1), (int(m.group(2), 0) if m.group(2) else 0)


def synth_leaf(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 4 or ins[-1].mnemonic != "ret":
        return None

    decls = []
    stmts = []
    zero_regs: set[str] = set()
    rip_regs: dict[str, str] = {}
    ptr_regs: dict[str, str] = {}  # reg -> expr like "self + 0x28"
    loaded_vals: dict[str, tuple[str, str]] = {}  # reg -> (ty, expr)
    used_params = {0}
    param_types: dict[int, str] = {0: "u8*"}
    ret_expr = None
    ret_ty = "void"
    sym_i = 0

    PARAM_REG = {
        "rdx": (1, "u64"), "edx": (1, "u32"), "dx": (1, "u16"), "dl": (1, "u8"), "xmm1": (1, "float"),
        "r8": (2, "u64"), "r8d": (2, "u32"), "r8w": (2, "u16"), "r8b": (2, "u8"), "xmm2": (2, "float"),
        "r9": (3, "u64"), "r9d": (3, "u32"), "r9w": (3, "u16"), "r9b": (3, "u8"), "xmm3": (3, "float"),
    }

    for x in ins[:-1]:
        mn, op = x.mnemonic, x.op_str

        # xor reg, reg
        if mn == "xor" and ", " in op:
            a, b = op.split(", ", 1)
            if a == b:
                if a in ("eax", "rax"):
                    zero_regs.update({"rax", "eax", "ax", "al"})
                    rip_regs.pop("rax", None)
                elif a in ("edx", "rdx"):
                    zero_regs.update({"rdx", "edx", "dx", "dl"})
                elif a in ("r8d", "r8"):
                    zero_regs.update({"r8", "r8d", "r8w", "r8b"})
                elif a in ("r9d", "r9"):
                    zero_regs.update({"r9", "r9d", "r9w", "r9b"})
                elif a in ("r10d", "r10"):
                    zero_regs.update({"r10", "r10d", "r10w", "r10b"})
                elif a in ("r11d", "r11"):
                    zero_regs.update({"r11", "r11d", "r11w", "r11b"})
                else:
                    return None
                continue
            return None

        if mn in ("xorps", "pxor") and ", " in op:
            a, b = op.split(", ", 1)
            if a == b:
                zero_regs.add(a)
                continue
            return None

        # lea reg, [rip + ...]
        if mn == "lea" and "[rip" in op:
            dst = op.split(", ", 1)[0]
            sym_i += 1
            decls.append(f"extern void* g{sym_i}_{name};")
            rip_regs[dst] = f"&g{sym_i}_{name}"
            zero_regs.discard(dst)
            continue

        # lea reg, [rcx + OFF]
        if mn == "lea" and ", " in op:
            dst, rhs = op.split(", ", 1)
            m = re.fullmatch(r"\[rcx(?: \+ (0x[0-9a-f]+|\d+))?\]", rhs)
            if m:
                off = int(m.group(1), 0) if m.group(1) else 0
                ptr_regs[dst] = f"a0 + 0x{off:x}" if off else "a0"
                zero_regs.discard(dst)
                continue
            return None

        # mov rax, rcx (return self)
        if mn == "mov" and op == "rax, rcx":
            ret_expr = "a0"
            ret_ty = "u8*"
            continue

        # mov al, 1 / mov eax, 1 / xor eax, eax return
        if mn == "mov" and op == "al, 1":
            ret_expr = "true"
            ret_ty = "bool"
            continue

        # mov reg, [rip + ...] (load float/u64/u32 constant/global)
        if mn in ("mov", "movss", "movsd") and "[rip" in op:
            dst, rhs = op.split(", ", 1)
            sym_i += 1
            if mn == "movss":
                decls.append(f"extern float g{sym_i}_{name};")
                loaded_vals[dst] = ("float", f"g{sym_i}_{name}")
            elif mn == "movsd":
                decls.append(f"extern double g{sym_i}_{name};")
                loaded_vals[dst] = ("double", f"g{sym_i}_{name}")
            elif rhs.startswith("qword"):
                decls.append(f"extern u64 g{sym_i}_{name};")
                loaded_vals[dst] = ("u64", f"g{sym_i}_{name}")
            elif rhs.startswith("dword"):
                decls.append(f"extern u32 g{sym_i}_{name};")
                loaded_vals[dst] = ("u32", f"g{sym_i}_{name}")
            else:
                return None
            zero_regs.discard(dst)
            continue

        # Memory store: mov/movss/movsd/movups [rcx + OFF], src
        if mn in ("mov", "movss", "movsd", "movups", "movdqu") and ", " in op:
            dst, src = op.split(", ", 1)
            pd = parse_disp(dst, "rcx")
            if pd:
                sz, off = pd
                if sz == "xmmword" and src in zero_regs:
                    stmts.append(f"*reinterpret_cast<u64*>(a0 + 0x{off:x}) = 0; *reinterpret_cast<u64*>(a0 + 0x{off + 8:x}) = 0;")
                    continue
                if sz in SZ_TY and src in zero_regs:
                    stmts.append(f"*reinterpret_cast<{SZ_TY[sz]}*>(a0 + 0x{off:x}) = 0;")
                    continue
                if sz == "qword" and src in rip_regs:
                    stmts.append(f"*reinterpret_cast<void**>(a0 + 0x{off:x}) = {rip_regs[src]};")
                    continue
                if sz == "qword" and src in ptr_regs:
                    stmts.append(f"*reinterpret_cast<void**>(a0 + 0x{off:x}) = {ptr_regs[src]};")
                    continue
                if src in loaded_vals:
                    lty, lexpr = loaded_vals[src]
                    stmts.append(f"*reinterpret_cast<{lty}*>(a0 + 0x{off:x}) = {lexpr};")
                    continue
                if sz in SZ_TY and re.fullmatch(r"-?0x[0-9a-f]+|-?\d+", src):
                    stmts.append(f"*reinterpret_cast<{SZ_TY[sz]}*>(a0 + 0x{off:x}) = {src};")
                    continue
                if src in PARAM_REG and src not in zero_regs and src not in rip_regs and src not in ptr_regs:
                    pidx, pty = PARAM_REG[src]
                    if mn == "movsd":
                        pty = "double"
                    elif mn == "movss":
                        pty = "float"
                    used_params.add(pidx)
                    param_types[pidx] = pty
                    stmts.append(f"*reinterpret_cast<{pty}*>(a0 + 0x{off:x}) = a{pidx};")
                    continue
            return None

        return None

    if len(stmts) < 2:
        return None
    # Blizzard's base-class constructor idiom: zero field stores emitted BEFORE vtbl store
    # produces `xor edx, edx; lea rax, [rip+vtbl]; mov [rcx], rax; mov rax, rcx; ...`
    if (
        len(ins) >= 6
        and ins[0].mnemonic == "xor"
        and ins[0].op_str == "edx, edx"
        and ins[1].mnemonic == "lea"
        and ins[1].op_str.startswith("rax, [rip")
        and ins[2].mnemonic == "mov"
        and ins[2].op_str == "qword ptr [rcx], rax"
        and ins[3].mnemonic == "mov"
        and ins[3].op_str == "rax, rcx"
        and stmts[0].startswith("*reinterpret_cast<void**>(a0 + 0x0) = ")
        and stmts[1].endswith("= 0;")
    ):
        stmts[0], stmts[1] = stmts[1], stmts[0]
    max_p = max(used_params)
    for k in range(max_p + 1):
        if k not in param_types:
            param_types[k] = "u64"
    p_sig = ", ".join(f"{param_types[k]} a{k}" for k in range(max_p + 1))
    ret_s = f" return {ret_expr};" if ret_expr else ""
    code = f"{ret_ty} {name}({p_sig}) {{ {' '.join(stmts)}{ret_s} }}"
    return " ".join(decls), code


def main() -> int:
    apply_changes = "--apply" in sys.argv
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    text_sec = next(s for s in pe.sections if s.Name.startswith(b".text"))
    data = text_sec.get_data()
    base = 0x140000000 + text_sec.VirtualAddress
    cs = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    cands = []
    for row in rows:
        if row["status"].strip().lower() == "matched":
            continue
        va = int(row["address"], 16)
        if va % 16 != 0 or va < 0x140200000:
            continue
        off = va - base
        if off < 16 or off + 260 >= len(data):
            continue
        b0 = data[off]
        if b0 not in (0x48, 0x40, 0x4c, 0x44, 0x33, 0x8b, 0x80, 0x83, 0x0f, 0xf3, 0xf2, 0xb8, 0xb0, 0x8a, 0xc7, 0xc6, 0x66):
            continue
        ins = []
        ok = True
        for x in cs.disasm(data[off : off + 250], va):
            if x.mnemonic not in ALLOWED:
                ok = False
                break
            if any(r in x.op_str for r in CALLEE_SAVED):
                ok = False
                break
            ins.append(x)
            if x.mnemonic == "ret":
                break
        if not ok or not ins or ins[-1].mnemonic != "ret":
            continue
        true_sz = (ins[-1].address + ins[-1].size) - va
        if true_sz < 16:
            continue
        res = synth_leaf(row["name"], ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} pure-leaf struct-init candidates.")
    if not cands:
        return 0

    exact = []
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [
            "#include <cstdint>",
            "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        ]
        for _row, _tsz, _tb, decls, code in chunk:
            if decls:
                src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "leaf_batch.cpp"
            obj = Path(td) / "leaf_batch.obj"
            cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
            match_mod.compile_obj(cpp, obj, vcvars)
            compiled = {}
            for nm, code_b, rels in match_mod.extract_coff_functions(obj):
                m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
                if m:
                    compiled[m.group(1).upper()] = (code_b, rels)
        for row, true_sz, target_bytes, decls, code in chunk:
            key = row["name"].upper()
            if key not in compiled:
                continue
            cb, rels = compiled[key]
            if len(cb) == len(target_bytes):
                same, tot = match_mod.compare_bytes(cb, rels, target_bytes)
                if same == tot:
                    exact.append((row, true_sz, decls, code))

    tot_bytes = sum(tsz for _, tsz, _, _ in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:30]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk pure-leaf struct-init sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
        for row, tsz, decls, code in exact:
            if decls:
                add_lines.append(decls)
            add_lines.append(code)
            row["size"] = str(tsz)
            row["status"] = "matched"
            row["unit"] = "src/game/gx_api.cpp"
        add_lines.append("} // namespace wow")
        GX_PATH.write_text(gx + "\n".join(add_lines) + "\n", encoding="utf-8")
        with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
            w = csv.DictWriter(f, fieldnames=fieldnames)
            w.writeheader()
            w.writerows(rows)
        print(f"Stamped {len(exact)} exact matches ({tot_bytes:,} bytes) into gx_api.cpp & functions.csv!")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
