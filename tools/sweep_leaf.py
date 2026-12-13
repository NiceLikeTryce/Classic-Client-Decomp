#!/usr/bin/env python3
"""Wide-sweep symbolic C++ lifter + batch MSVC byte-matcher."""

from __future__ import annotations

import csv
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"

REG64 = {"rax", "rcx", "rdx", "rbx", "rbp", "rsi", "rdi", "rsp", "r8", "r9", "r10", "r11", "r12", "r13", "r14", "r15"}
REG32 = {"eax": "rax", "ecx": "rcx", "edx": "rdx", "ebx": "rbx", "ebp": "rbp", "esi": "rsi", "edi": "rdi", "esp": "rsp",
         "r8d": "r8", "r9d": "r9", "r10d": "r10", "r11d": "r11", "r12d": "r12", "r13d": "r13", "r14d": "r14", "r15d": "r15"}
REG8 = {"al": "rax", "cl": "rcx", "dl": "rdx", "bl": "rbx", "r8b": "r8", "r9b": "r9"}
JCC_OPS = {"je": "==", "jz": "==", "jne": "!=", "jnz": "!=", "jl": "<", "jle": "<=", "jg": ">", "jge": ">=",
           "jb": "<", "jbe": "<=", "ja": ">", "jae": ">="}


def lift_simple(name: str, ins_list: list) -> tuple[str, str] | None:
    """Lifts simple leaf / tail-call / single-call / branched x64 functions to idiomatic C++."""
    if not ins_list or ins_list[-1].mnemonic not in ("ret", "jmp"):
        return None
    for ins in ins_list:
        if ins.mnemonic in ("insb", "std", "cld", "hlt", "lahf", "out", "in", "loop", "jrcxz", "retf", "enter"):
            return None

    fn_start = ins_list[0].address
    fn_end = ins_list[-1].address + ins_list[-1].size
    labels: set[int] = set()
    for ins in ins_list:
        if (ins.mnemonic in JCC_OPS or ins.mnemonic == "jmp") and ins.op_str.strip().startswith("0x"):
            tgt = int(ins.op_str.strip(), 16)
            if fn_start <= tgt < fn_end:
                labels.add(tgt)

    decls: list[str] = []
    body: list[str] = []
    env = {"rcx": "a1", "rdx": "a2", "r8": "a3", "r9": "a4", "rax": "0",
           "rbx": "v_rbx", "rdi": "v_rdi", "rsi": "v_rsi", "xmm0": "0.0f", "xmm1": "0.0f"}
    used_args = set()
    used_locals = set()
    used_ret = False
    float_ret = False
    last_cmp_pair: tuple[str, str] | None = None
    g_idx = 0
    c_idx = 0
    has_frame = False

    def expr(op: str) -> str | None:
        op = op.strip()
        if op in REG64:
            if op in ("rcx", "rdx", "r8", "r9"):
                used_args.add(op)
            return env.get(op, op)
        if op in REG32:
            r64 = REG32[op]
            if r64 in ("rcx", "rdx", "r8", "r9"):
                used_args.add(r64)
            return f"(u32)({env.get(r64, r64)})"
        if op in REG8:
            r64 = REG8[op]
            if r64 in ("rcx", "rdx", "r8", "r9"):
                used_args.add(r64)
            return f"(u8)({env.get(r64, r64)})"
        if re.fullmatch(r"-?(0x[0-9a-f]+|\d+)", op):
            return op
        return None

    def set_reg(dst: str, val: str, bits: int = 64) -> bool:
        nonlocal used_ret
        r64 = REG32.get(dst, REG8.get(dst, dst))
        if r64 not in ("rax", "rcx", "rdx", "r8", "r9", "r10", "r11", "rbx", "rdi", "rsi"):
            return False
        if r64 == "rax":
            used_ret = True
        if r64 in ("rbx", "rdi", "rsi"):
            used_locals.add(r64)
            body.append(f"v_{r64} = (u64)({val});")
            env[r64] = f"v_{r64}"
            return True
        env[r64] = val
        return True

    def parse_mem(op: str) -> tuple[str, str, int] | None:
        m = re.fullmatch(r"(qword|dword|word|byte) ptr \[(\w+)(?: ([+-]) (0x[0-9a-f]+|\d+))?\]", op.strip())
        if not m:
            return None
        sz_map = {"qword": 64, "dword": 32, "word": 16, "byte": 8}
        base = m.group(2)
        if base in ("rcx", "rdx", "r8", "r9"):
            used_args.add(base)
        if base not in env:
            return None
        off = f" {m.group(3)} {m.group(4)}" if m.group(3) else ""
        return env[base], off, sz_map[m.group(1)]

    i = 0
    while i < len(ins_list):
        ins = ins_list[i]
        if ins.address in labels:
            body.append(f"L_{ins.address:x}:")
        mn, op_str = ins.mnemonic, ins.op_str.strip()
        parts = [p.strip() for p in op_str.split(",")] if op_str else []

        if mn == "nop":
            i += 1
            continue
        if mn in ("push", "pop") and op_str in ("rbx", "rdi", "rsi"):
            has_frame = True
            i += 1
            continue
        if mn == "sub" and parts[0] == "rsp":
            has_frame = True
            i += 1
            continue
        if mn == "add" and parts[0] == "rsp":
            i += 1
            continue
        if mn == "mov" and len(parts) == 2 and (
            (parts[0].startswith("qword ptr [rsp") and parts[1] in ("rbx", "rdi", "rsi"))
            or (parts[1].startswith("qword ptr [rsp") and parts[0] in ("rbx", "rdi", "rsi"))
        ):
            i += 1
            continue

        if mn == "ret":
            if float_ret:
                body.append(f"return {env['xmm0']};")
            elif used_ret:
                body.append(f"return {env['rax']};")
            break
        if mn == "xor" and len(parts) == 2 and parts[0] == parts[1]:
            if not set_reg(parts[0], "0"):
                return None
        elif mn in ("mov", "movzx", "movsxd", "movsx"):
            if len(parts) != 2:
                return None
            dst, src = parts
            if "[rip" in src:
                g_idx += 1
                gn = f"g{g_idx}_{name}"
                ty = "u64" if dst in REG64 else ("u32" if dst in REG32 else "u8")
                decls.append(f"extern {ty} {gn};")
                if not set_reg(dst, gn):
                    return None
            elif "[" in src:
                pm = parse_mem(src)
                if not pm:
                    return None
                base_e, off, bits = pm
                ty = f"u{bits}"
                if not set_reg(dst, f"*reinterpret_cast<{ty}*>((u8*)({base_e}){off})"):
                    return None
            elif "[" in dst:
                if "[rip" in dst:
                    sv = expr(src)
                    if not sv:
                        return None
                    g_idx += 1
                    gn = f"g{g_idx}_{name}"
                    ty = "u64" if src in REG64 else ("u32" if src in REG32 else "u8")
                    decls.append(f"extern {ty} {gn};")
                    body.append(f"{gn} = ({ty})({sv});")
                    i += 1
                    continue
                pm = parse_mem(dst)
                sv = expr(src)
                if not pm or not sv:
                    return None
                base_e, off, bits = pm
                ty = f"u{bits}"
                body.append(f"*reinterpret_cast<{ty}*>((u8*)({base_e}){off}) = ({ty})({sv});")
            else:
                sv = expr(src)
                if not sv or not set_reg(dst, sv):
                    return None
        elif mn == "movss" and len(parts) == 2:
            dst, src = parts
            if dst == "xmm0" and "[" in src:
                if "[rip" in src:
                    g_idx += 1
                    gn = f"gf{g_idx}_{name}"
                    decls.append(f"extern float {gn};")
                    env["xmm0"] = gn
                else:
                    pm = parse_mem(src)
                    if not pm:
                        return None
                    env["xmm0"] = f"*reinterpret_cast<float*>((u8*)({pm[0]}){pm[1]})"
                float_ret = True
            elif dst == "xmm0" and src == "xmm1":
                env["xmm0"] = env["xmm1"]
                float_ret = True
            elif src in ("xmm0", "xmm1", "xmm2", "xmm3") and "[" in dst:
                pm = parse_mem(dst)
                if not pm:
                    return None
                arg_i = {"xmm0": 1, "xmm1": 2, "xmm2": 3, "xmm3": 4}[src]
                body.append(f"*reinterpret_cast<float*>((u8*)({pm[0]}){pm[1]}) = *(float*)&a{arg_i};")
                used_args.add(("rcx", "rdx", "r8", "r9")[arg_i - 1])
            else:
                return None
        elif mn == "cmp" and len(parts) == 2:
            a, b = expr(parts[0]), expr(parts[1])
            if not a or not b:
                return None
            last_cmp = f"({a}) - ({b})"
            last_cmp_pair = (a, b)
        elif mn == "test" and len(parts) == 2:
            a, b = expr(parts[0]), expr(parts[1])
            if not a or not b:
                return None
            last_cmp_pair = (f"({a} & {b})", "0")
        elif mn in ("sete", "setne", "setl", "setle", "setg", "setge", "setb", "seta") and len(parts) == 1:
            if not last_cmp_pair:
                return None
            op_map = {"sete": "==", "setne": "!=", "setl": "<", "setle": "<=", "setg": ">", "setge": ">=", "setb": "<", "seta": ">"}
            if not set_reg(parts[0], f"(({last_cmp_pair[0]}) {op_map[mn]} ({last_cmp_pair[1]}) ? 1 : 0)"):
                return None
        elif mn == "lea" and len(parts) == 2:
            dst, src = parts
            if "[rip" in src:
                g_idx += 1
                gn = f"g{g_idx}_{name}"
                decls.append(f"extern u8 {gn};")
                if not set_reg(dst, f"(u64)&{gn}"):
                    return None
            else:
                m = re.fullmatch(r"\[(\w+) ([+-]) (0x[0-9a-f]+|\d+)\]", src)
                if not m:
                    return None
                base = m.group(1)
                if base in ("rcx", "rdx", "r8", "r9"):
                    used_args.add(base)
                if base not in env:
                    return None
                if not set_reg(dst, f"(u64)((u8*)({env[base]}) {m.group(2)} {m.group(3)})"):
                    return None
        elif mn == "add" and len(parts) == 2:
            sv = expr(parts[1])
            dv = expr(parts[0])
            if not sv or not dv or not set_reg(parts[0], f"({dv} + {sv})"):
                return None
        elif mn == "sub" and len(parts) == 2:
            sv = expr(parts[1])
            dv = expr(parts[0])
            if not sv or not dv or not set_reg(parts[0], f"({dv} - {sv})"):
                return None
        elif mn in ("shl", "shr", "sar", "and", "or") and len(parts) == 2:
            sv = expr(parts[1])
            dv = expr(parts[0])
            op_sym = {"shl": "<<", "shr": ">>", "sar": ">>", "and": "&", "or": "|"}[mn]
            if not sv or not dv:
                return None
            if mn == "sar":
                val = f"((i64)({dv}) >> {sv})"
            elif mn == "shr":
                val = f"((u64)({dv}) >> {sv})"
            else:
                val = f"({dv} {op_sym} {sv})"
            if not set_reg(parts[0], val):
                return None
        elif mn in ("inc", "dec", "neg", "not") and len(parts) == 1:
            dv = expr(parts[0])
            if not dv:
                return None
            val = {"inc": f"({dv} + 1)", "dec": f"({dv} - 1)", "neg": f"(-{dv})", "not": f"(~{dv})"}[mn]
            if not set_reg(parts[0], val):
                return None
        elif mn == "imul" and len(parts) in (2, 3):
            if len(parts) == 2:
                a, b = expr(parts[0]), expr(parts[1])
                if not a or not b or not set_reg(parts[0], f"({a} * {b})"):
                    return None
            else:
                b, c = expr(parts[1]), expr(parts[2])
                if not b or not c or not set_reg(parts[0], f"({b} * {c})"):
                    return None
        elif mn in JCC_OPS and op_str.startswith("0x"):
            if not last_cmp_pair:
                return None
            tgt = int(op_str, 16)
            if tgt not in labels:
                return None
            signed = mn in ("jl", "jle", "jg", "jge")
            cast = "(i64)" if signed else "(u64)"
            body.append(f"if ({cast}({last_cmp_pair[0]}) {JCC_OPS[mn]} {cast}({last_cmp_pair[1]})) goto L_{tgt:x};")
        elif mn == "jmp" and op_str.startswith("0x"):
            tgt = int(op_str, 16)
            if tgt in labels:
                body.append(f"goto L_{tgt:x};")
                i += 1
                continue
            if i != len(ins_list) - 1:
                return None
            c_idx += 1
            fn = f"T{c_idx}_{name}"
            max_arg = 0
            for idx_r, r in enumerate(("rcx", "rdx", "r8", "r9"), 1):
                if r in used_args or env[r] != f"a{idx_r}":
                    max_arg = idx_r
            pass_args = [env[r] for r in ("rcx", "rdx", "r8", "r9")[:max_arg]]
            sig_args = ", ".join("u64" for _ in pass_args)
            decls.append(f"extern u64 {fn}({sig_args});")
            body.append(f"return {fn}({', '.join(pass_args)});")
            used_ret = True
            break
        elif mn == "call" and op_str.startswith("0x") and has_frame:
            c_idx += 1
            fn = f"C{c_idx}_{name}"
            max_arg = 0
            for idx_r, r in enumerate(("rcx", "rdx", "r8", "r9"), 1):
                if r in used_args or env[r] != f"a{idx_r}":
                    max_arg = idx_r
            pass_args = [env[r] for r in ("rcx", "rdx", "r8", "r9")[:max_arg]]
            sig_args = ", ".join("u64" for _ in pass_args)
            decls.append(f"extern u64 {fn}({sig_args});")
            env["rax"] = f"{fn}({', '.join(pass_args)})"
            used_ret = True
            body.append(f"u64 rv{c_idx} = {env['rax']};")
            env["rax"] = f"rv{c_idx}"
        else:
            return None
        i += 1

    loc_decls = " ".join(f"u64 v_{r} = 0;" for r in sorted(used_locals))
    full_body = f"{loc_decls} {' '.join(body)}".strip()
    max_arg = 0
    for idx_r, r in enumerate(("rcx", "rdx", "r8", "r9"), 1):
        if r in used_args or re.search(rf"\ba{idx_r}\b", full_body):
            max_arg = idx_r
    params = ", ".join(f"u64 a{k}" for k in range(1, max_arg + 1))
    ret_ty = "float" if float_ret else ("u64" if used_ret else "void")
    fn_code = f"{ret_ty} {name}({params}) {{ {full_body} }}"
    return "\n".join(decls), fn_code


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    candidates = []
    for row in rows:
        if row["status"] == "matched":
            continue
        sz, rva = int(row["size"]), int(row["rva"], 16)
        if not 1 <= sz <= 128:
            continue
        b = pe.get_data(rva, sz)
        if b"\xcc" in b:
            continue
        ins = list(md.disasm(b, int(row["address"], 16)))
        if not ins or sum(x.size for x in ins) != sz:
            continue
        res = lift_simple(row["name"], ins)
        if res:
            candidates.append((row, b, res[0], res[1]))

    print(f"Lifted {len(candidates)} candidate functions; batch-compiling in chunks of 500...")
    matched_names: dict[str, tuple[str, str]] = {}
    def compile_and_match(chunk: list, tag: str) -> None:
        if not chunk:
            return
        cpp = tmp_p / f"sweep_{tag}.cpp"
        obj = tmp_p / f"sweep_{tag}.obj"
        lines = ['#include "wow/types.h"', "namespace wow {"]
        for _, _, d, c in chunk:
            if d:
                lines.append(d)
            lines.append(c)
        lines.append("} // namespace wow")
        cpp.write_text("\n".join(lines), encoding="utf-8")
        try:
            match_mod.compile_obj(cpp, obj, vcvars)
        except RuntimeError:
            if len(chunk) > 25:
                mid = len(chunk) // 2
                compile_and_match(chunk[:mid], f"{tag}a")
                compile_and_match(chunk[mid:], f"{tag}b")
            return
        compiled = {}
        for sym, raw, relocs in match_mod.extract_coff_functions(obj):
            sub = match_mod.extract_sub_name(sym)
            if sub:
                compiled[sub] = (raw, relocs)
        for row, target, d, c in chunk:
            hit = compiled.get(row["name"].lower())
            if not hit:
                continue
            m_bytes, tot_bytes = match_mod.compare_bytes(hit[0], hit[1], target)
            if tot_bytes > 0 and m_bytes == tot_bytes:
                matched_names[row["name"]] = (d, c)

    with tempfile.TemporaryDirectory() as tmp:
        tmp_p = Path(tmp)
        for chunk_i in range(0, len(candidates), 400):
            compile_and_match(candidates[chunk_i : chunk_i + 400], str(chunk_i))

    print(f"100% byte-matched in this sweep: {len(matched_names)}")
    if not matched_names:
        return 0

    out_cpp = ROOT / "src" / "game" / "sweep_matched_01.cpp"
    prev_text = out_cpp.read_text(encoding="utf-8") if out_cpp.is_file() else '#include "wow/types.h"\n\nnamespace wow {\n\n} // namespace wow\n'
    new_lines = []
    for name, (d, c) in matched_names.items():
        if d:
            new_lines.append(d)
        new_lines.append(c)
    out_cpp.write_text(prev_text.replace("\n} // namespace wow", "\n" + "\n".join(new_lines) + "\n\n} // namespace wow", 1), encoding="utf-8")

    for row in rows:
        if row["name"] in matched_names:
            row["status"] = "matched"
            row["unit"] = "src/game/sweep_matched_01.cpp"

    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(rows)

    owners_p = ROOT / "config" / "owners.json"
    owners = json.loads(owners_p.read_text(encoding="utf-8"))
    owners["src/game/sweep_matched_01.cpp"] = {"claimed_at": "2026-12-13", "owner": "NiceLikeTryce"}
    owners_p.write_text(json.dumps(owners, indent=2) + "\n", encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
