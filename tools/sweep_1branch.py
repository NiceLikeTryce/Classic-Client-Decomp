#!/usr/bin/env python3
"""Fast wide-sweep matcher for 1-branch (single-if) <=48B functions."""

from __future__ import annotations

import csv
import json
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

REG64 = {"rax", "rcx", "rdx", "r8", "r9", "r10", "r11"}
REG32 = {"eax": "rax", "ecx": "rcx", "edx": "rdx", "r8d": "r8", "r9d": "r9", "r10d": "r10", "r11d": "r11"}
REG8 = {"al": "rax", "cl": "rcx", "dl": "rdx", "r8b": "r8", "r9b": "r9"}
JCC_OPS = {"je": "==", "jz": "==", "jne": "!=", "jnz": "!=", "jl": "<", "jle": "<=", "jg": ">", "jge": ">=",
           "jb": "<", "jbe": "<=", "ja": ">", "jae": ">="}


def lift_1branch(name: str, ins_list: list) -> tuple[str, str] | None:
    jccs = [i for i, x in enumerate(ins_list) if x.mnemonic in JCC_OPS]
    if len(jccs) != 1:
        return None
    ji = jccs[0]
    j_ins = ins_list[ji]
    if not j_ins.op_str.strip().startswith("0x"):
        return None
    tgt = int(j_ins.op_str.strip(), 16)
    tgt_idx = next((i for i, x in enumerate(ins_list) if x.address == tgt), None)
    if tgt_idx is None or tgt_idx <= ji:
        return None

    decls: list[str] = []
    env = {"rcx": "a1", "rdx": "a2", "r8": "a3", "r9": "a4", "rax": "0"}
    used_args: set[str] = set()
    used_ret = False
    g_idx = 0
    c_idx = 0
    has_frame = False

    def expr(op: str) -> str | None:
        op = op.strip()
        if op in REG64:
            if op in ("rcx", "rdx", "r8", "r9"):
                used_args.add(op)
            return env.get(op)
        if op in REG32:
            r64 = REG32[op]
            if r64 in ("rcx", "rdx", "r8", "r9"):
                used_args.add(r64)
            return f"(u32)({env.get(r64)})"
        if op in REG8:
            r64 = REG8[op]
            if r64 in ("rcx", "rdx", "r8", "r9"):
                used_args.add(r64)
            return f"(u8)({env.get(r64)})"
        if re.fullmatch(r"-?(0x[0-9a-f]+|\d+)", op):
            return op
        return None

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

    def run_seq(seq: list, cur_env: dict[str, str], stmts: list[str]) -> bool:
        nonlocal used_ret, g_idx, c_idx, has_frame
        last_cmp: tuple[str, str] | None = None
        for idx_s, ins in enumerate(seq):
            mn, op_str = ins.mnemonic, ins.op_str.strip()
            parts = [p.strip() for p in op_str.split(",")] if op_str else []
            if mn == "nop":
                continue
            if mn == "sub" and op_str == "rsp, 0x28":
                has_frame = True
                continue
            if mn == "add" and op_str == "rsp, 0x28":
                if not has_frame:
                    return False
                continue
            if mn == "ret":
                if used_ret:
                    stmts.append(f"return {cur_env['rax']};")
                else:
                    stmts.append("return;")
                return True
            if mn == "xor" and len(parts) == 2 and parts[0] == parts[1]:
                r64 = REG32.get(parts[0], REG8.get(parts[0], parts[0]))
                if r64 not in cur_env:
                    return False
                if r64 == "rax":
                    used_ret = True
                cur_env[r64] = "0"
            elif mn in ("mov", "movzx", "movsxd"):
                if len(parts) != 2:
                    return False
                dst, src = parts
                if "[rip" in src:
                    g_idx += 1
                    gn = f"g{g_idx}_{name}"
                    ty = "u64" if dst in REG64 else ("u32" if dst in REG32 else "u8")
                    decls.append(f"extern {ty} {gn};")
                    r64 = REG32.get(dst, REG8.get(dst, dst))
                    if r64 not in cur_env:
                        return False
                    if r64 == "rax":
                        used_ret = True
                    cur_env[r64] = gn
                elif "[" in src:
                    pm = parse_mem(src)
                    if not pm:
                        return False
                    r64 = REG32.get(dst, REG8.get(dst, dst))
                    if r64 not in cur_env:
                        return False
                    if r64 == "rax":
                        used_ret = True
                    cur_env[r64] = f"*reinterpret_cast<u{pm[2]}*>((u8*)({pm[0]}){pm[1]})"
                elif "[" in dst:
                    pm = parse_mem(dst)
                    sv = expr(src)
                    if not pm or not sv:
                        return False
                    stmts.append(f"*reinterpret_cast<u{pm[2]}*>((u8*)({pm[0]}){pm[1]}) = (u{pm[2]})({sv});")
                else:
                    sv = expr(src)
                    r64 = REG32.get(dst, REG8.get(dst, dst))
                    if not sv or r64 not in cur_env:
                        return False
                    if r64 == "rax":
                        used_ret = True
                    cur_env[r64] = sv
            elif mn == "lea" and len(parts) == 2:
                dst, src = parts
                r64 = REG32.get(dst, REG8.get(dst, dst))
                if r64 not in cur_env:
                    return False
                if "[rip" in src:
                    g_idx += 1
                    gn = f"g{g_idx}_{name}"
                    decls.append(f"extern u8 {gn};")
                    if r64 == "rax":
                        used_ret = True
                    cur_env[r64] = f"(u64)&{gn}"
                else:
                    m = re.fullmatch(r"\[(\w+) ([+-]) (0x[0-9a-f]+|\d+)\]", src)
                    if not m or m.group(1) not in cur_env:
                        return False
                    if m.group(1) in ("rcx", "rdx", "r8", "r9"):
                        used_args.add(m.group(1))
                    if r64 == "rax":
                        used_ret = True
                    cur_env[r64] = f"(u64)((u8*)({cur_env[m.group(1)]}) {m.group(2)} {m.group(3)})"
            elif mn == "cmp" and len(parts) == 2:
                if "[" in parts[0]:
                    pm = parse_mem(parts[0])
                    b = expr(parts[1])
                    if not pm or not b:
                        return False
                    last_cmp = (f"*reinterpret_cast<u{pm[2]}*>((u8*)({pm[0]}){pm[1]})", b)
                else:
                    a, b = expr(parts[0]), expr(parts[1])
                    if not a or not b:
                        return False
                    last_cmp = (a, b)
            elif mn == "test" and len(parts) == 2:
                a, b = expr(parts[0]), expr(parts[1])
                if not a or not b:
                    return False
                last_cmp = (f"({a} & {b})", "0")
            elif mn == "jmp" and op_str.startswith("0x"):
                c_idx += 1
                fn = f"T{c_idx}_{name}"
                max_a = max((i for i, r in enumerate(("rcx", "rdx", "r8", "r9"), 1) if r in used_args or cur_env[r] != f"a{i}"), default=0)
                pa = [cur_env[r] for r in ("rcx", "rdx", "r8", "r9")[:max_a]]
                decls.append(f"extern u64 {fn}({', '.join('u64' for _ in pa)});")
                stmts.append(f"return {fn}({', '.join(pa)});")
                used_ret = True
                return True
            else:
                return False
        return True

    pre_stmts: list[str] = []
    # Run prefix up to jcc
    last_cmp_pre: tuple[str, str] | None = None
    if not run_seq(ins_list[:ji], env, pre_stmts):
        return None
    # Re-extract condition from ji - 1
    c_ins = ins_list[ji - 1] if ji > 0 else None
    if not c_ins or c_ins.mnemonic not in ("cmp", "test"):
        return None
    c_parts = [p.strip() for p in c_ins.op_str.split(",")]
    if c_ins.mnemonic == "test":
        ca, cb = expr(c_parts[0]), expr(c_parts[1])
        if not ca or not cb:
            return None
        cond_a, cond_b = f"({ca} & {cb})", "0"
    else:
        if "[" in c_parts[0]:
            pm = parse_mem(c_parts[0])
            cb = expr(c_parts[1])
            if not pm or not cb:
                return None
            cond_a, cond_b = f"*reinterpret_cast<u{pm[2]}*>((u8*)({pm[0]}){pm[1]})", cb
        else:
            ca, cb = expr(c_parts[0]), expr(c_parts[1])
            if not ca or not cb:
                return None
            cond_a, cond_b = ca, cb

    signed = j_ins.mnemonic in ("jl", "jle", "jg", "jge")
    cast = "(std::int64_t)" if signed else "(u64)"
    cond = f"{cast}({cond_a}) {JCC_OPS[j_ins.mnemonic]} {cast}({cond_b})"

    then_stmts: list[str] = []
    else_stmts: list[str] = []
    if not run_seq(ins_list[tgt_idx:], dict(env), then_stmts):
        return None
    if not run_seq(ins_list[ji + 1 : tgt_idx], dict(env), else_stmts):
        return None

    full_body = f"{' '.join(pre_stmts)} if ({cond}) {{ {' '.join(then_stmts)} }} {' '.join(else_stmts)}".strip()
    max_arg = max((i for i, r in enumerate(("rcx", "rdx", "r8", "r9"), 1) if r in used_args or re.search(rf"\ba{i}\b", full_body)), default=0)
    params = ", ".join(f"u64 a{k}" for k in range(1, max_arg + 1))
    ret_ty = "u64" if used_ret else "void"
    if not used_ret:
        full_body = full_body.replace("return 0;", "return;")
    return "\n".join(decls), f"{ret_ty} {name}({params}) {{ {full_body} }}"


def main() -> int:
    exe = match_mod.find_unpacked_exe()
    vcvars = match_mod.find_vcvars()
    pe = pefile.PE(str(exe), fast_load=True)
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)

    with CSV_PATH.open("r", newline="", encoding="utf-8") as f:
        reader = csv.DictReader(f)
        fields = list(reader.fieldnames or [])
        rows = list(reader)

    cands = []
    for row in rows:
        if row["status"] == "matched":
            continue
        sz, rva = int(row["size"]), int(row["rva"], 16)
        if not 8 <= sz <= 48 or (rva % 16 != 0 and pe.get_data(rva - 1, 1) != b"\xcc"):
            continue
        b = pe.get_data(rva, sz)
        if b"\xcc" in b:
            continue
        ins = list(md.disasm(b, int(row["address"], 16)))
        if not ins or sum(x.size for x in ins) != sz:
            continue
        res = lift_1branch(row["name"], ins)
        if res:
            cands.append((row, b, res[0], res[1]))

    print(f"Lifted {len(cands)} 1-branch candidates...")
    matched_names: dict[str, tuple[str, str]] = {}

    def run_chunk(chunk: list, tag: str) -> None:
        if not chunk:
            return
        cpp = tmp_p / f"b1_{tag}.cpp"
        obj = tmp_p / f"b1_{tag}.obj"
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
                run_chunk(chunk[:mid], f"{tag}a")
                run_chunk(chunk[mid:], f"{tag}b")
            return
        compiled = {}
        for sym, raw, relocs in match_mod.extract_coff_functions(obj):
            sub = match_mod.extract_sub_name(sym)
            if sub:
                compiled[sub] = (raw, relocs)
        for row, target, d, c in chunk:
            hit = compiled.get(row["name"].lower())
            if hit:
                mb, tb = match_mod.compare_bytes(hit[0], hit[1], target)
                if tb > 0 and mb == tb:
                    matched_names[row["name"]] = (d, c)

    with tempfile.TemporaryDirectory() as tmp:
        tmp_p = Path(tmp)
        for i in range(0, len(cands), 300):
            run_chunk(cands[i : i + 300], str(i))

    print(f"100% byte-matched in 1-branch sweep: {len(matched_names)}")
    if not matched_names:
        return 0

    out_cpp = ROOT / "src" / "game" / "sweep_1branch_01.cpp"
    lines = ['#include "wow/types.h"', "", "namespace wow {", ""]
    for _, (d, c) in matched_names.items():
        if d:
            lines.append(d)
        lines.append(c)
    lines += ["", "} // namespace wow", ""]
    out_cpp.write_text("\n".join(lines), encoding="utf-8")

    for row in rows:
        if row["name"] in matched_names:
            row["status"] = "matched"
            row["unit"] = "src/game/sweep_1branch_01.cpp"

    with CSV_PATH.open("w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=fields)
        w.writeheader()
        w.writerows(rows)

    owners_p = ROOT / "config" / "owners.json"
    owners = json.loads(owners_p.read_text(encoding="utf-8"))
    owners["src/game/sweep_1branch_01.cpp"] = {"claimed_at": "2026-12-13", "owner": "NiceLikeTryce"}
    owners_p.write_text(json.dumps(owners, indent=2) + "\n", encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
