#!/usr/bin/env python3
"""Bulk pattern sweeper for pure-leaf packet constructors with vtbl + scalar/Vec16 copies + stack args."""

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
SZ_TY = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}


def parse_disp(op: str, reg: str) -> tuple[str, int] | None:
    m = re.fullmatch(rf"(qword|dword|word|byte|xmmword) ptr \[{reg}(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    return m.group(1), (int(m.group(2), 0) if m.group(2) else 0)


def synth_leaf_ctor2(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 5 or ins[-1].mnemonic != "ret":
        return None
    if not any("[rip" in x.op_str for x in ins[:4]):
        return None
    if not any(x.mnemonic == "mov" and x.op_str == "qword ptr [rcx], rax" for x in ins[:6]):
        return None

    decls = [f"extern void* vt_{name};"]
    stmts = []
    # Track simple facts
    ptypes: dict[int, str] = {0: "u8*"}
    used_params = {0}
    zero_regs: set[str] = set()
    rip_regs: dict[str, str] = {}
    loaded_reg: dict[str, tuple[str, str]] = {}  # reg -> (ty, expr)
    ret_self = False
    vtbl_done = False

    PREG = {
        "rdx": (1, "u64"), "edx": (1, "u32"), "dx": (1, "u16"), "dl": (1, "u8"), "xmm1": (1, "float"),
        "r8": (2, "u64"), "r8d": (2, "u32"), "r8w": (2, "u16"), "r8b": (2, "u8"), "xmm2": (2, "float"),
        "r9": (3, "u64"), "r9d": (3, "u32"), "r9w": (3, "u16"), "r9b": (3, "u8"), "xmm3": (3, "float"),
    }
    PTR_REGS = {"rdx": 1, "r8": 2, "r9": 3}

    for x in ins[:-1]:
        mn, op = x.mnemonic, x.op_str

        # xor reg, reg
        if mn == "xor" and ", " in op:
            a, b = op.split(", ", 1)
            if a == b and a in ("r10d", "r10", "edx", "rdx", "eax", "rax"):
                base = "r10" if a.startswith("r10") else ("rdx" if a.startswith("r") or a.startswith("e") and "d" in a else "rax")
                if base == "r10":
                    zero_regs.update({"r10", "r10d", "r10w", "r10b"})
                elif base == "rdx":
                    zero_regs.update({"rdx", "edx", "dx", "dl"})
                else:
                    zero_regs.update({"rax", "eax", "ax", "al"})
                continue
            return None

        # lea rax, [rip + vtbl]
        if mn == "lea" and op.startswith("rax, [rip"):
            rip_regs["rax"] = f"&vt_{name}"
            zero_regs.discard("rax")
            loaded_reg.pop("rax", None)
            continue

        # mov rax, rcx (return self)
        if mn == "mov" and op == "rax, rcx":
            ret_self = True
            continue

        # Load stack arg: mov/movss/movsd reg, [rsp + 0x28/0x30/0x38/0x40]
        if mn in ("mov", "movss", "movsd", "movzx") and "[rsp + " in op:
            dst, rhs = op.split(", ", 1)
            m = re.fullmatch(r"(qword|dword|word|byte) ptr \[rsp \+ (0x[0-9a-f]+|\d+)\]", rhs)
            if not m:
                return None
            sz, so = m.group(1), int(m.group(2), 0)
            if so < 0x28 or (so - 0x28) % 8 != 0:
                return None
            pidx = 4 + (so - 0x28) // 8
            if mn == "movss":
                ty = "float"
            elif mn == "movsd":
                ty = "double"
            else:
                ty = SZ_TY[sz]
            used_params.add(pidx)
            ptypes[pidx] = ty
            loaded_reg[dst] = (ty, f"a{pidx}")
            if dst in ("rax", "eax"):
                rip_regs.pop("rax", None)
                zero_regs.discard("rax")
                zero_regs.discard("eax")
            continue

        # Load Vec16 from pointer param or loaded ptr: movups xmmN, xmmword ptr [REG]
        if mn == "movups" and ", " in op:
            dst, rhs = op.split(", ", 1)
            m_src = re.fullmatch(r"xmmword ptr \[([a-z0-9]+)\]", rhs)
            if m_src and dst.startswith("xmm"):
                sr = m_src.group(1)
                if sr in PTR_REGS:
                    pidx = PTR_REGS[sr]
                    used_params.add(pidx)
                    ptypes[pidx] = "const Vec16*"
                    loaded_reg[dst] = ("Vec16", f"*a{pidx}")
                    continue
                if sr in loaded_reg and loaded_reg[sr][0] == "u64":
                    expr = loaded_reg[sr][1]
                    if re.fullmatch(r"a\d+", expr):
                        pidx = int(expr[1:])
                        ptypes[pidx] = "const Vec16*"
                        loaded_reg[dst] = ("Vec16", f"*a{pidx}")
                        continue
            # Store Vec16 to [rcx + OFF]
            pd = parse_disp(dst, "rcx")
            if pd and pd[0] == "xmmword" and rhs in loaded_reg and loaded_reg[rhs][0] == "Vec16":
                stmts.append(f"*reinterpret_cast<Vec16*>(a0 + 0x{pd[1]:x}) = {loaded_reg[rhs][1]};")
                continue
            return None

        # Store to [rcx + OFF]
        if mn in ("mov", "movss", "movsd") and ", " in op:
            dst, src = op.split(", ", 1)
            pd = parse_disp(dst, "rcx")
            if not pd:
                return None
            sz, off = pd
            if sz == "qword" and off == 0 and src in rip_regs and not vtbl_done:
                vtbl_done = True
                stmts.append(f"*reinterpret_cast<void**>(a0) = {rip_regs[src]};")
                continue
            if sz in SZ_TY and src in zero_regs:
                stmts.append(f"*reinterpret_cast<{SZ_TY[sz]}*>(a0 + 0x{off:x}) = 0;")
                continue
            if sz in SZ_TY and re.fullmatch(r"-?0x[0-9a-f]+|-?\d+", src):
                stmts.append(f"*reinterpret_cast<{SZ_TY[sz]}*>(a0 + 0x{off:x}) = {src};")
                continue
            if src in loaded_reg:
                lty, lexpr = loaded_reg[src]
                if lty in ("u64", "u32", "u16", "u8", "float", "double"):
                    stmts.append(f"*reinterpret_cast<{lty}*>(a0 + 0x{off:x}) = {lexpr};")
                    continue
            if src in PREG and src not in zero_regs:
                pidx, pty = PREG[src]
                if mn == "movss":
                    pty = "float"
                elif mn == "movsd":
                    pty = "double"
                used_params.add(pidx)
                ptypes[pidx] = pty
                stmts.append(f"*reinterpret_cast<{pty}*>(a0 + 0x{off:x}) = a{pidx};")
                continue
            return None

        return None

    if not vtbl_done or len(stmts) < 2:
        return None
    # Sort non-vtbl, non-0x18 field stores by struct offset to match original member-init order
    head_stmts = [s for s in stmts if "(a0) = " in s or "(a0 + 0x18) = " in s]
    body_stmts = [s for s in stmts if s not in head_stmts]
    def stmt_off(s: str) -> int:
        m = re.search(r"a0 \+ (0x[0-9a-f]+)", s)
        return int(m.group(1), 16) if m else 0
    body_stmts.sort(key=stmt_off)
    ordered_stmts = head_stmts + body_stmts
    max_p = max(used_params)
    for k in range(max_p + 1):
        if k not in ptypes:
            ptypes[k] = "u64"
    p_sig = ", ".join(f"{ptypes[k]} a{k}" for k in range(max_p + 1))
    ret_ty = "u8*" if ret_self else "void"
    ret_s = " return a0;" if ret_self else ""
    code = f"{ret_ty} {name}({p_sig}) {{ {' '.join(ordered_stmts)}{ret_s} }}"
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
        if va % 16 != 0:
            continue
        off = va - base
        if off < 16 or off + 160 >= len(data):
            continue
        if not data[off : off + 5].startswith((b"\x48\x8d\x05", b"\x45\x33", b"\x33\xd2", b"\x33\xc0")):
            continue
        ins = []
        ok = True
        for x in cs.disasm(data[off : off + 150], va):
            if x.mnemonic not in ALLOWED:
                ok = False
                break
            ins.append(x)
            if x.mnemonic == "ret":
                break
        if not ok or not ins or ins[-1].mnemonic != "ret":
            continue
        tsz = (ins[-1].address + ins[-1].size) - va
        res = synth_leaf_ctor2(row["name"], ins)
        if res:
            cands.append((row, tsz, data[off : off + tsz], res[0], res[1]))

    print(f"Synthesized {len(cands)} leaf-ctor2 candidates.")
    if not cands:
        return 0

    exact = []
    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        "struct Vec16 { u64 lo, hi; };",
    ]
    for _r, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lc2.cpp"
        obj = Path(td) / "lc2.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        comp = {}
        for nm, cb, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                comp[m.group(1).upper()] = (cb, rels)
    for row, tsz, tb, decls, code in cands:
        key = row["name"].upper()
        if key not in comp:
            continue
        cb, rels = comp[key]
        if len(cb) == len(tb):
            same, tot = match_mod.compare_bytes(cb, rels, tb)
            if same == tot:
                exact.append((row, tsz, decls, code))

    tot_bytes = sum(x[1] for x in exact)
    print(f"100.0% EXACT matches: {len(exact)} functions ({tot_bytes:,} bytes)")
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk leaf-ctor2 sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
        for row, tsz, decls, code in exact:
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
