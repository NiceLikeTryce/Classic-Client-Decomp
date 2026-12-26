#!/usr/bin/env python3
"""Generalized bulk sweeper for ALL remaining typed/multi-arg Lua Event Dispatchers
calling EvLuaGuard (0x1409690a0) -> ev_push_hdr (0x14096a3e0) -> ev_pcall_wrap (0x140969700).

Auto-decodes each function's exact argument tuple & push primitives, emits clean C++
into src/game/lua_ev_args.cpp, compiles on MSVC 14.28.29910, and verifies 100.0%
strict masked byte-for-byte exact match before applying to config/functions.csv.
"""
from __future__ import annotations

import argparse
import bisect
import csv
import re
import subprocess
import sys
import tempfile
from collections import Counter, defaultdict
from pathlib import Path

import capstone
import pefile

sys.path.insert(0, str(Path(__file__).resolve().parent))
import match as match_mod
import msvc_env
import sweep_sv_op_assign_mc as sw

ROOT = Path(__file__).resolve().parent.parent
CSV_PATH = ROOT / "config" / "functions.csv"
OUT_CPP = ROOT / "src" / "game" / "lua_ev_args.cpp"

GUARD_CTOR = 0x1409690A0
GUARD_DTOR = 0x1409691C0
EV_PUSH_HDR = 0x14096A3E0
EV_PCALL_WRAP = 0x140969700

LUA_CHECKSTACK = 0x14058F490
LUA_ERROR_STR = 0x140592120
LUA_PUSHSTR = 0x140590810
LUA_PUSHLSTR = 0x140590750
LUA_PUSHBOOL = 0x140590540
LUA_PUSHINT = 0x140590700
LUA_PUSHNUM = 0x1405907F0
LUA_PUSHNIL = 0x1405907D0

PROLOGUES = (
    b"\x41\x54\x41\x55\x41\x56\x41\x57",
    b"\x40\x55\x41\x54\x41\x55",
    b"\x48\x89\x4c\x24\x08",
    b"\x48\x89\x54\x24\x10",
    b"\x4c\x89\x44\x24\x18",
    b"\x4c\x89\x4c\x24\x20",
    b"\x88\x54\x24\x10",
    b"\x40\x53",
    b"\x40\x55",
    b"\x40\x56",
    b"\x40\x57",
)

DISP_RE = re.compile(r"\[([a-z0-9]+)(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]")


def parse_mem_off(op: str) -> tuple[str | None, int]:
    m = DISP_RE.search(op)
    if not m:
        return None, 0
    reg = m.group(1)
    off = int(m.group(2), 0) if m.group(2) else 0
    return reg, off


def decode_mid(insns: list[capstone.CsInsn]) -> list[tuple] | None:
    """Decode instructions between ev_push_hdr and ev_pcall_wrap into a list of push ops.
    Each op is a tuple:
      ('prim', kind, off, extra)  -- kind in str/lstr/bool/int/uint/int_p1/u8_int/i32_int/float/double/u8_ret/u64_ret/i64/u64
      ('opt', kind, val_off, has_off, extra)
      ('ext', off, target_addr)
    Returns None if any unrecognized pattern is encountered.
    """
    ops: list[tuple] = []
    i = 0
    n = len(insns)
    while i < n:
        ins = insns[i]
        # Skip bookkeeping / setup instructions
        if ins.mnemonic in ("mov", "xor", "add", "lea", "nop") and (
            ins.op_str.startswith("r8d,")
            or ins.op_str.startswith("rcx,")
            or ins.op_str.startswith("edx, 1")
            or ins.op_str.startswith("edx, eax")
            or ins.op_str.startswith("edx, [")
            or ins.op_str.startswith("ebp, eax")
            or ins.op_str.startswith("esi, eax")
            or ins.op_str.startswith("edi, eax")
            or ins.op_str.startswith("r14d, eax")
            or ins.op_str.startswith("r15d, eax")
            or ins.op_str.startswith("r12d, eax")
            or ins.op_str.startswith("r13d, eax")
            or ins.op_str.startswith("ebp, 1")
            or ins.op_str.startswith("esi, 1")
            or ins.op_str.startswith("edi, 1")
            or ins.op_str.startswith("eax, 1")
            or ins.op_str.startswith("edx, [")
            or ins.op_str.startswith("add ebp")
            or ins.op_str.startswith("add esi")
            or ins.op_str.startswith("add edi")
        ):
            i += 1
            continue
        if ins.mnemonic == "add" and ins.op_str in ("ebp, eax", "esi, eax", "edi, eax", "r12d, eax", "r13d, eax", "r14d, eax"):
            i += 1
            continue

        # Pattern A: optional! `cmp byte ptr [reg + has_off], 0` ... `je nil_branch`
        if ins.mnemonic == "cmp" and "byte ptr [" in ins.op_str and ins.op_str.endswith(", 0"):
            _, has_off = parse_mem_off(ins.op_str)
            # Find the value push call before LUA_PUSHNIL
            val_call_idx = None
            nil_call_idx = None
            for k in range(i + 1, min(n, i + 32)):
                if insns[k].mnemonic == "call":
                    tgt = int(insns[k].op_str, 16)
                    if tgt == LUA_PUSHNIL:
                        nil_call_idx = k
                        break
                    if tgt not in (LUA_CHECKSTACK, LUA_ERROR_STR):
                        val_call_idx = k
            if val_call_idx is None or nil_call_idx is None:
                return None
            tgt = int(insns[val_call_idx].op_str, 16)
            # Inspect 1-3 insns before val_call_idx
            prev = insns[max(i, val_call_idx - 3) : val_call_idx]
            kind, val_off, extra = classify_prim_call(tgt, prev)
            if kind is None:
                return None
            ops.append(("opt", kind, val_off, has_off, extra))
            # Advance past nil_call_idx + `mov reg, 1`
            i = nil_call_idx + 1
            while i < n and insns[i].mnemonic in ("mov", "add", "jmp") and (
                insns[i].op_str.endswith(", 1") or insns[i].op_str.endswith(", eax") or insns[i].mnemonic == "jmp"
            ):
                i += 1
            continue

        # Pattern B: inline checkstack push (`call LUA_CHECKSTACK`)
        if ins.mnemonic == "call" and int(ins.op_str, 16) == LUA_CHECKSTACK:
            # Find the non-error call within next 16 insns
            push_idx = None
            for k in range(i + 1, min(n, i + 16)):
                if insns[k].mnemonic == "call":
                    tgt = int(insns[k].op_str, 16)
                    if tgt == LUA_ERROR_STR:
                        continue
                    push_idx = k
                    break
            if push_idx is None:
                return None
            tgt = int(insns[push_idx].op_str, 16)
            prev = insns[max(i + 1, push_idx - 4) : push_idx]
            kind, val_off, extra = classify_prim_call(tgt, prev)
            if kind is None:
                return None
            ops.append(("prim", kind, val_off, extra))
            i = push_idx + 1
            continue

        # Pattern C: ext_struct call (`mov rdx, reg` or `lea rdx, [reg + off]`, `lea rcx, [rsp + ...]`, `call target`)
        if (ins.mnemonic == "mov" and ins.op_str.startswith("rdx, ")) or (
            ins.mnemonic == "lea" and ins.op_str.startswith("rdx, [")
        ):
            val_off = 0
            if ins.mnemonic == "lea":
                _, val_off = parse_mem_off(ins.op_str)
            # Find call within next 4 insns
            call_idx = None
            has_rsp_rcx = False
            for k in range(i + 1, min(n, i + 5)):
                if insns[k].mnemonic == "lea" and insns[k].op_str.startswith("rcx, [rsp +"):
                    has_rsp_rcx = True
                if insns[k].mnemonic == "call":
                    call_idx = k
                    break
            if call_idx is not None and has_rsp_rcx:
                tgt = int(insns[call_idx].op_str, 16)
                ops.append(("ext", val_off, tgt))
                i = call_idx + 1
                continue

        i += 1

    return ops if ops else None


def classify_prim_call(tgt: int, prev: list[capstone.CsInsn]) -> tuple[str | None, int, int]:
    """Return (kind, val_off, extra) for a primitive lua_push* call."""
    # Filter to instructions after the last `jmp`
    for idx in range(len(prev) - 1, -1, -1):
        if prev[idx].mnemonic == "jmp":
            prev = prev[idx + 1 :]
            break
    if not prev:
        return None, 0, 0

    if tgt == LUA_PUSHSTR:
        for p in prev:
            if p.mnemonic == "mov" and "qword ptr [" in p.op_str:
                _, off = parse_mem_off(p.op_str)
                return "str", off, 0
        return None, 0, 0

    if tgt == LUA_PUSHLSTR:
        ptr_off = None
        len_off = None
        for p in prev:
            if p.mnemonic == "mov" and p.op_str.startswith("rdx, qword ptr ["):
                _, ptr_off = parse_mem_off(p.op_str)
            elif p.mnemonic == "mov" and p.op_str.startswith("r8, qword ptr ["):
                _, len_off = parse_mem_off(p.op_str)
        if ptr_off is not None and len_off is not None:
            return "lstr", ptr_off, len_off
        return None, 0, 0

    if tgt == LUA_PUSHBOOL:
        for p in prev:
            if p.mnemonic == "movzx" and "byte ptr [" in p.op_str:
                _, off = parse_mem_off(p.op_str)
                return "bool", off, 0
        return None, 0, 0

    if tgt == LUA_PUSHINT:
        has_inc = any(p.mnemonic == "inc" for p in prev)
        for p in prev:
            if p.mnemonic == "mov" and "dword ptr [" in p.op_str:
                _, off = parse_mem_off(p.op_str)
                return ("int_p1" if has_inc else "i32_int"), off, 0
            if p.mnemonic == "movzx" and "byte ptr [" in p.op_str:
                _, off = parse_mem_off(p.op_str)
                return ("u8_int_p1" if has_inc else "u8_int"), off, 0
            if p.mnemonic == "movsx" and "byte ptr [" in p.op_str:
                _, off = parse_mem_off(p.op_str)
                return "i8_int", off, 0
            if p.mnemonic == "movzx" and "word ptr [" in p.op_str:
                _, off = parse_mem_off(p.op_str)
                return "u16_int", off, 0
        return None, 0, 0

    if tgt == LUA_PUSHNUM:
        mns = [p.mnemonic for p in prev]
        if "cvtdq2pd" in mns:
            for p in prev:
                if p.mnemonic == "movd" and "dword ptr [" in p.op_str:
                    _, off = parse_mem_off(p.op_str)
                    return "int", off, 0
        if "cvtsi2sd" in mns:
            for p in prev:
                if p.mnemonic == "mov" and "dword ptr [" in p.op_str:
                    _, off = parse_mem_off(p.op_str)
                    return "uint", off, 0
                if p.mnemonic == "mov" and "qword ptr [" in p.op_str:
                    _, off = parse_mem_off(p.op_str)
                    return "i64", off, 0
        if "cvtss2sd" in mns:
            for p in prev:
                if p.mnemonic in ("cvtss2sd", "movss") and "dword ptr [" in p.op_str:
                    _, off = parse_mem_off(p.op_str)
                    return "float", off, 0
        if "movsd" in mns:
            for p in prev:
                if p.mnemonic == "movsd" and "qword ptr [" in p.op_str:
                    _, off = parse_mem_off(p.op_str)
                    return "double", off, 0
        return None, 0, 0

    # Custom ret-int push helper (e.g. 0x14103f970 taking u8, 0x14103fb00 taking u64)
    for p in prev:
        if p.mnemonic == "movzx" and "byte ptr [" in p.op_str:
            _, off = parse_mem_off(p.op_str)
            return "u8_ret", off, tgt
        if p.mnemonic == "mov" and "qword ptr [" in p.op_str:
            _, off = parse_mem_off(p.op_str)
            return "u64_ret", off, tgt
        if p.mnemonic == "mov" and "dword ptr [" in p.op_str:
            _, off = parse_mem_off(p.op_str)
            return "u32_ret", off, tgt
    return None, 0, 0


def emit_prim_expr(kind: str, off: int, extra: int) -> tuple[str, str]:
    """Return (push_stmt, ret_expr) using `arg` (const unsigned char* arg)."""
    def ptr(ty: str, o: int) -> str:
        return f"*reinterpret_cast<const {ty}*>(arg + {o})"

    if kind == "str":
        return f"lua_pushstr(L, {ptr('cstr', off)});", "1"
    if kind == "lstr":
        return f"lua_pushlstr(L, {ptr('cstr', off)}, {ptr('unsigned long long', extra)});", "1"
    if kind == "bool":
        return f"lua_pushbool(L, {ptr('unsigned char', off)});", "1"
    if kind == "int":
        return f"lua_pushnum(L, static_cast<double>({ptr('int', off)}));", "1"
    if kind == "uint":
        return f"lua_pushnum(L, static_cast<double>({ptr('unsigned int', off)}));", "1"
    if kind == "i64":
        return f"lua_pushnum(L, static_cast<double>({ptr('long long', off)}));", "1"
    if kind == "float":
        return f"lua_pushnum(L, static_cast<double>({ptr('float', off)}));", "1"
    if kind == "double":
        return f"lua_pushnum(L, {ptr('double', off)});", "1"
    if kind == "int_p1":
        return f"lua_pushint(L, {ptr('int', off)} + 1);", "1"
    if kind == "i32_int":
        return f"lua_pushint(L, {ptr('int', off)});", "1"
    if kind == "u8_int":
        return f"lua_pushint(L, {ptr('unsigned char', off)});", "1"
    if kind == "u8_int_p1":
        return f"lua_pushint(L, {ptr('unsigned char', off)} + 1);", "1"
    if kind == "i8_int":
        return f"lua_pushint(L, {ptr('signed char', off)});", "1"
    if kind == "u16_int":
        return f"lua_pushint(L, {ptr('unsigned short', off)});", "1"
    if kind == "u8_ret":
        return f"int __v = lua_push_u8_ret(L, {ptr('unsigned char', off)});", "__v"
    if kind == "u32_ret":
        return f"int __v = lua_push_u32_ret(L, {ptr('unsigned int', off)});", "__v"
    if kind == "u64_ret":
        return f"int __v = lua_push_u64_ret(L, {ptr('unsigned long long', off)});", "__v"
    raise ValueError(kind)


def emit_func(fn_name: str, hash_hex: str, ops: list[tuple], variant: int) -> str:
    """Emit C++ method body for EvVec::fn_name.
    variant:
      0 = direct saved + for(ListenerIt) + (t + r)
      1 = EvFrameScope + for(ListenerIt) + (t + r)
      2 = direct saved + if(li!=le) { pL = L; do { ... } while; } + (r += t)
      3 = EvFrameScope + if(li!=le) { pL = L; do { ... } while; } + (r += t)
      4 = direct saved + for(ListenerIt) + (r += t)
      5 = EvFrameScope + for(ListenerIt) + (r += t)
      6 = direct saved + for(ListenerIt) + separate vars (v0 + v1 + ...)
      7 = direct saved + if(li!=le) { pL = L; do { ... } while; } + separate vars (v0 + v1 + ...)
    """
    has_ext = any(op[0] == "ext" for op in ops)
    use_fs = variant in (1, 3, 5)
    use_do = variant in (2, 3, 7, 8)
    use_addeq = variant in (2, 3, 4, 5)
    use_sep = variant in (6, 7)
    use_inline_last = variant == 8 and ops[-1][0] == "ext"

    lines = [f"void EvVec::{fn_name}(const unsigned char* arg) {{"]
    lines.append("    EvLuaGuard guard(this);")
    lines.append("    EvNode* end = data + count;")
    lines.append("    for (EvNode* it = data; it != end; ++it) {")
    lines.append("        if (ev_should_fire2(this, it)) {")
    lines.append("            lua_State* L = ev_get_lua_state();")
    lines.append("            EvListener items[3];")
    lines.append("            ev_get_listeners(it->id, items, 0x1a);")
    lines.append(f"            EvScope ev({hash_hex}ull, it->id);")
    if use_do:
        lines.append("            ListenerIt li(items, items + 3), le(items + 3, items + 3);")
        lines.append("            if (li != le) {")
        if has_ext:
            lines.append("                lua_State* pL = L;")
        lines.append("                do {")
        lines.append("                    {")
        ind = "                        "
    else:
        if has_ext:
            lines.append("            lua_State* pL = L;")
        lines.append("            for (ListenerIt li(items, items + 3), le(items + 3, items + 3); li != le; ++li) {")
        ind = "                "

    if use_fs:
        lines.append(f"{ind}EvFrameScope fs(L, li.cur->frame);")
    else:
        lines.append(f"{ind}void* saved = ev_ctx.cur_frame;")
        lines.append(f"{ind}if (++ev_ctx.depth && !ev_ctx.locked) {{")
        lines.append(f"{ind}    ev_set_frame(L, li.cur->frame);")
        lines.append(f"{ind}    void* f = li.cur->frame;")
        lines.append(f"{ind}    ev_ctx.cur_frame = f;")
        lines.append(f"{ind}    if (f && !ev_ctx.top_frame) {{ ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }}")
        lines.append(f"{ind}}}")

    lines.append(f"{ind}int n = ev_push_hdr(L, {hash_hex}ull, li.cur->flag, it->id);")

    # Emit push ops
    if len(ops) == 1:
        op = ops[0]
        if op[0] == "prim":
            stmt, ret = emit_prim_expr(op[1], op[2], op[3])
            lines.append(f"{ind}int nargs;")
            lines.append(f"{ind}if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); nargs = 0; }}")
            lines.append(f"{ind}else {{ {stmt} nargs = {ret}; }}")
            lines.append(f"{ind}ev_pcall_wrap(L, nargs, n);")
        elif op[0] == "opt":
            stmt, ret = emit_prim_expr(op[1], op[2], op[4])
            lines.append(f"{ind}int nargs;")
            lines.append(f"{ind}if (arg[{op[3]}]) {{")
            lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); nargs = 0; }}")
            lines.append(f"{ind}    else {{ {stmt} nargs = {ret}; }}")
            lines.append(f"{ind}}} else {{")
            lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); nargs = 0; }}")
            lines.append(f"{ind}    else {{ lua_pushnil(L); nargs = 1; }}")
            lines.append(f"{ind}}}")
            lines.append(f"{ind}ev_pcall_wrap(L, nargs, n);")
        elif op[0] == "ext":
            lines.append(f"{ind}int nargs = lua_push_struct(&pL, arg + {op[1]});")
            lines.append(f"{ind}ev_pcall_wrap(L, nargs, n);")
    else:
        if use_inline_last:
            lines.append(f"{ind}int r, t;")
            for idx_op, op in enumerate(ops[:-1]):
                v = "r" if idx_op == 0 else "t"
                if op[0] == "prim":
                    stmt, ret = emit_prim_expr(op[1], op[2], op[3])
                    lines.append(f"{ind}if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}else {{ {stmt} {v} = {ret}; }}")
                elif op[0] == "opt":
                    stmt, ret = emit_prim_expr(op[1], op[2], op[4])
                    lines.append(f"{ind}if (arg[{op[3]}]) {{")
                    lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}    else {{ {stmt} {v} = {ret}; }}")
                    lines.append(f"{ind}}} else {{")
                    lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}    else {{ lua_pushnil(L); {v} = 1; }}")
                    lines.append(f"{ind}}}")
                elif op[0] == "ext":
                    lines.append(f"{ind}{v} = lua_push_struct(&pL, arg + {op[1]});")
                if idx_op > 0:
                    lines.append(f"{ind}r += t;")
            last_op = ops[-1]
            lines.append(f"{ind}ev_pcall_wrap(L, r + lua_push_struct(&pL, arg + {last_op[1]}), n);")
        elif use_sep:
            vnames = [f"a{k}" for k in range(len(ops))]
            lines.append(f"{ind}int " + ", ".join(vnames) + ";")
            for idx_op, op in enumerate(ops):
                v = vnames[idx_op]
                if op[0] == "prim":
                    stmt, ret = emit_prim_expr(op[1], op[2], op[3])
                    lines.append(f"{ind}if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}else {{ {stmt} {v} = {ret}; }}")
                elif op[0] == "opt":
                    stmt, ret = emit_prim_expr(op[1], op[2], op[4])
                    lines.append(f"{ind}if (arg[{op[3]}]) {{")
                    lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}    else {{ {stmt} {v} = {ret}; }}")
                    lines.append(f"{ind}}} else {{")
                    lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}    else {{ lua_pushnil(L); {v} = 1; }}")
                    lines.append(f"{ind}}}")
                elif op[0] == "ext":
                    lines.append(f"{ind}{v} = lua_push_struct(&pL, arg + {op[1]});")
            lines.append(f"{ind}ev_pcall_wrap(L, " + " + ".join(vnames) + ", n);")
        else:
            lines.append(f"{ind}int r, t;")
            for idx_op, op in enumerate(ops):
                v = "r" if idx_op == 0 else "t"
                if op[0] == "prim":
                    stmt, ret = emit_prim_expr(op[1], op[2], op[3])
                    lines.append(f"{ind}if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}else {{ {stmt} {v} = {ret}; }}")
                elif op[0] == "opt":
                    stmt, ret = emit_prim_expr(op[1], op[2], op[4])
                    lines.append(f"{ind}if (arg[{op[3]}]) {{")
                    lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}    else {{ {stmt} {v} = {ret}; }}")
                    lines.append(f"{ind}}} else {{")
                    lines.append(f"{ind}    if (!lua_checkstack(L, 1)) {{ lua_error_str(L, g_oom_msg); {v} = 0; }}")
                    lines.append(f"{ind}    else {{ lua_pushnil(L); {v} = 1; }}")
                    lines.append(f"{ind}}}")
                elif op[0] == "ext":
                    lines.append(f"{ind}{v} = lua_push_struct(&pL, arg + {op[1]});")
                if idx_op > 0 and (use_addeq or idx_op < len(ops) - 1):
                    lines.append(f"{ind}r += t;")
            sum_expr = "r" if use_addeq else "t + r"
            lines.append(f"{ind}ev_pcall_wrap(L, {sum_expr}, n);")

    if not use_fs:
        lines.append(f"{ind}if (ev_ctx.depth && !ev_ctx.locked) {{")
        lines.append(f"{ind}    ev_set_frame(L, saved);")
        lines.append(f"{ind}    ev_ctx.cur_frame = saved;")
        lines.append(f"{ind}    if (saved && !ev_ctx.top_frame) {{ ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }}")
        lines.append(f"{ind}}}")
        lines.append(f"{ind}if (--ev_ctx.depth <= 0) {{ ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }}")

    if use_do:
        lines.append("                    }")
        lines.append("                    ++li;")
        lines.append("                } while (li != le);")
        lines.append("            }")
    else:
        lines.append("            }")
    lines.append("        }")
    lines.append("    }")
    lines.append("}")
    return "\n".join(lines)


CPP_HEADER = r"""// Auto-verified 100.0% exact typed & multi-arg Lua event dispatch handlers (MSVC 14.28.29910).
namespace wow {

struct lua_State;
using cstr = const char*;
struct EvNode { unsigned long long id; unsigned long long pad; };
struct EvListener { unsigned int pad0; unsigned int flag; void* frame; };
struct EvLuaGuard { unsigned char buf[0x188]; EvLuaGuard(void* v); ~EvLuaGuard(); };
struct EvScope { unsigned char buf[0x20]; EvScope(unsigned long long hash, unsigned long long id); ~EvScope(); };

extern bool ev_should_fire2(void* vec, EvNode* it);
extern lua_State* ev_get_lua_state();
extern void ev_get_listeners(unsigned long long id, EvListener* out, int tag);
extern int ev_push_hdr(lua_State* L, unsigned long long hash, unsigned int flag, unsigned long long id);
extern int lua_checkstack(lua_State* L, int extra);
extern void lua_error_str(lua_State* L, const char* msg);
extern const char g_oom_msg[];
extern void lua_pushstr(lua_State* L, const char* s);
extern void lua_pushlstr(lua_State* L, const char* s, unsigned long long len);
extern void lua_pushbool(lua_State* L, int b);
extern void lua_pushint(lua_State* L, int v);
extern void lua_pushnum(lua_State* L, double v);
extern void lua_pushnil(lua_State* L);
extern int lua_push_u8_ret(lua_State* L, unsigned char v);
extern int lua_push_u32_ret(lua_State* L, unsigned int v);
extern int lua_push_u64_ret(lua_State* L, unsigned long long v);
extern int lua_push_struct(lua_State** pL, const void* arg);
extern void ev_pcall_wrap(lua_State* L, int nargs, int nret);
extern void ev_set_frame(lua_State* L, void* frame);
extern void ev_lua_hook(lua_State* L);

struct EvLuaCtx {
    void* cur_frame;
    int depth;
    int locked;
    unsigned char pad[0x18];
    void* top_frame;
    int hook;
};
extern EvLuaCtx ev_ctx;

struct ListenerIt {
    EvListener* cur;
    EvListener* end;
    inline ListenerIt(EvListener* c, EvListener* e) : cur(c), end(e) {
        if (cur != end) { while (!cur->flag && ++cur != end) {} }
    }
    inline ListenerIt& operator++() {
        ++cur;
        while (cur != end && !cur->flag) ++cur;
        return *this;
    }
    inline bool operator!=(const ListenerIt& o) const { return cur != o.cur; }
};

struct EvFrameScope {
    void* saved;
    lua_State* L;
    __forceinline EvFrameScope(lua_State* l, void* const& frame) : saved(ev_ctx.cur_frame), L(l) {
        if (++ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, frame);
            void* f = frame;
            ev_ctx.cur_frame = f;
            if (f && !ev_ctx.top_frame) { ev_ctx.top_frame = f; if (ev_ctx.hook) ev_lua_hook(L); }
        }
    }
    __forceinline ~EvFrameScope() {
        if (ev_ctx.depth && !ev_ctx.locked) {
            ev_set_frame(L, saved);
            ev_ctx.cur_frame = saved;
            if (saved && !ev_ctx.top_frame) { ev_ctx.top_frame = saved; if (ev_ctx.hook) ev_lua_hook(L); }
        }
        if (--ev_ctx.depth <= 0) { ev_ctx.depth = 0; ev_ctx.top_frame = nullptr; }
    }
};
"""


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()

    pe = pefile.PE(str(match_mod.find_unpacked_exe()), fast_load=True)
    ts = next(s for s in pe.sections if s.Name.startswith(b".text"))
    blob = bytes(ts.get_data())
    base = 0x140000000 + ts.VirtualAddress
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
    cl1428, env1428 = msvc_env.get_msvc_env("14.28")

    # Load matched intervals
    matched_ranges = []
    with open(CSV_PATH, "r", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_ranges.append((a, a + int(r["size"])))
    matched_ranges.sort()
    ms = [x[0] for x in matched_ranges]

    def is_matched(va: int, sz: int) -> bool:
        i = bisect.bisect_right(ms, va) - 1
        if i >= 0 and matched_ranges[i][1] > va:
            return True
        if i + 1 < len(matched_ranges) and matched_ranges[i + 1][0] < va + sz:
            return True
        return False

    # Scan all unmatched EvLuaGuard callers
    cands = []
    pos = 0
    while True:
        idx = blob.find(b"\xe8", pos)
        if idx < 0 or idx + 5 > len(blob):
            break
        pos = idx + 1
        rel = int.from_bytes(blob[idx + 1 : idx + 5], "little", signed=True)
        if base + idx + 5 + rel != GUARD_CTOR:
            continue
        if is_matched(base + idx, 5):
            continue
        start = None
        for s in range(idx - 16, max(0, idx - 0x48), -1):
            if (base + s) % 16 != 0:
                continue
            c = blob[s : s + 8]
            if any(c.startswith(p) for p in PROLOGUES):
                start = s
                break
        if start is None:
            start = ((idx - 0x1D) // 16) * 16
        end = None
        for j in range(idx + 5, min(len(blob) - 5, start + 0x900)):
            if blob[j] == 0xE8:
                r2 = int.from_bytes(blob[j + 1 : j + 5], "little", signed=True)
                if base + j + 5 + r2 == GUARD_DTOR:
                    for k in range(j + 5, min(len(blob), j + 0x30)):
                        if blob[k] == 0xC3:
                            end = k + 1
                            break
                    break
        if end is None:
            continue
        # Check for cold block after ret (e.g. `48 bf <imm64> e9 <rel32>` = 15B movabs + jmp)
        if end + 15 <= len(blob) and blob[end] in (0x48, 0x49) and 0xB8 <= blob[end + 1] <= 0xBF and blob[end + 10] == 0xE9:
            end += 15
        elif end + 12 <= len(blob) and blob[end] in (0x48, 0x49) and 0xB8 <= blob[end + 1] <= 0xBF and blob[end + 10] == 0xEB:
            end += 12
        va = base + start
        sz = end - start
        if is_matched(va, sz):
            continue
        insns = list(md.disasm(blob[start:end], va))
        i_hdr = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(EV_PUSH_HDR)), None)
        i_pc = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(EV_PCALL_WRAP)), None)
        hashes = [x.op_str.split(", ")[1] for x in insns if x.mnemonic == "movabs"]
        if i_hdr is None or i_pc is None or i_pc <= i_hdr or not hashes:
            continue
        ops = decode_mid(insns[i_hdr + 1 : i_pc])
        if ops is None:
            continue
        cands.append((va, sz, hashes[0], ops))

    print(f"Decoded {len(cands)} candidate Lua Event Dispatchers ({sum(x[1] for x in cands):,}B)")

    # Deduplicate by (ops_shape) -> test 4 variants per unique ops_shape FIRST (super fast single compile!)
    # Normalize hash to 0x1122334455667788 for probing, then emit exact hashes for verified hits!
    by_ops: dict[tuple, list[tuple[int, int, str, list[tuple]]]] = defaultdict(list)
    for item in cands:
        key = tuple((op[0], op[1], op[2], op[3] if len(op) > 3 else 0) for op in item[3])
        by_ops[key].append(item)

    print(f"Unique argument shapes: {len(by_ops)}")

    probe_decls = []
    probe_defs = []
    shape_list = list(by_ops.items())
    for s_idx, (key, items) in enumerate(shape_list):
        ops = items[0][3]
        for v in range(9):
            fn = f"p_{s_idx}_v{v}"
            probe_decls.append(f"    void {fn}(const unsigned char* arg);")
            probe_defs.append(emit_func(fn, "0x1122334455667788", ops, v))

    probe_src = (
        CPP_HEADER
        + "\nstruct EvVec {\n    EvNode* data;\n    unsigned long long count;\n"
        + "\n".join(probe_decls)
        + "\n};\n"
        + "\n".join(probe_defs)
        + "\n}\n"
    )

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "probe.cpp"
        obj = Path(td) / "probe.obj"
        cpp.write_text(probe_src, encoding="utf-8")
        r_cl = subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=env1428,
            capture_output=True,
            text=True,
        )
        if r_cl.returncode != 0:
            print(r_cl.stdout[:2000], r_cl.stderr[:2000])
            return 1
        comp = sw.extract_funcs(obj)

    HASH_BYTES = (0x1122334455667788).to_bytes(8, "little")

    def mask_with_hash(cb: bytes, rels: list[tuple[int, int]]) -> list[bool]:
        m_arr = [True] * len(cb)
        for rva, ln in rels:
            for k in range(ln):
                if rva + k < len(m_arr):
                    m_arr[rva + k] = False
        p = 0
        while True:
            j = cb.find(HASH_BYTES, p)
            if j < 0:
                break
            for k in range(8):
                m_arr[j + k] = False
            p = j + 1
        return m_arr

    verified_items: list[tuple[int, int, str, list[tuple], int]] = []
    missed_shapes = []
    for s_idx, (key, items) in enumerate(shape_list):
        # Gather compiled variants for this shape
        v_map = {}
        for v in range(9):
            sym_key = f"?p_{s_idx}_v{v}@"
            cb, rels = next(val for k, val in comp.items() if sym_key in k)
            v_map[v] = (cb, mask_with_hash(cb, rels))
        for va, sz, hval, ops in items:
            orig = blob[va - base : va - base + sz]
            hit_v = None
            for v in range(9):
                cb, mk = v_map[v]
                if len(cb) == sz and all((not m_) or a == c for a, c, m_ in zip(cb, orig, mk)):
                    hit_v = v
                    break
            if hit_v is not None:
                verified_items.append((va, sz, hval, ops, hit_v))
            else:
                missed_shapes.append((va, sz, len(v_map[0][0]), len(v_map[1][0]), key))

    verified_items.sort(key=lambda x: x[0])
    tot_b = sum(x[1] for x in verified_items)
    print(f"PROBE EXACT MATCHES: {len(verified_items)}/{len(cands)} funcs = {tot_b:,} BYTES!")
    if missed_shapes:
        print(f"Missed {len(missed_shapes)} funcs ({sum(x[1] for x in missed_shapes):,}B); top missed:")
        by_m = Counter((x[1], x[2], x[3], x[4]) for x in missed_shapes)
        for (sz, l0, l1, k), cnt in by_m.most_common(12):
            print(f"  {cnt:2d}x {sz:4d}B (v0={l0}, v1={l1}) ops={k}")

    # Now emit REAL src/game/lua_ev_args.cpp with exact hashes and verify 100.0% with strict sw.is_exact!
    decls = []
    defs = []
    for va, sz, hval, ops, hit_v in verified_items:
        fn = f"lua_ev_arg_{va:x}"
        decls.append(f"    void {fn}(const unsigned char* arg);")
        defs.append(emit_func(fn, hval, ops, hit_v))

    final_cpp = (
        CPP_HEADER
        + "\nstruct EvVec {\n    EvNode* data;\n    unsigned long long count;\n"
        + "\n".join(decls)
        + "\n};\n\n"
        + "\n\n".join(defs)
        + "\n} // namespace wow\n"
    )

    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "lua_ev_args.cpp"
        obj = Path(td) / "lua_ev_args.obj"
        cpp.write_text(final_cpp, encoding="utf-8")
        r_cl = subprocess.run(
            [cl1428, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(cpp)],
            env=env1428,
            capture_output=True,
            text=True,
        )
        if r_cl.returncode != 0:
            print(r_cl.stdout[:2000], r_cl.stderr[:2000])
            return 1
        comp2 = sw.extract_funcs(obj)

    strict_ok = []
    strict_fail = 0
    for va, sz, hval, ops, hit_v in verified_items:
        sym_key = f"?lua_ev_arg_{va:x}@"
        cb, rels = next(val for k, val in comp2.items() if sym_key in k)
        orig = blob[va - base : va - base + sz]
        if sw.is_exact(cb, rels, orig):
            strict_ok.append((va, sz, f"lua_ev_arg_{va:x}"))
        else:
            strict_fail += 1
            print(f"  STRICT FAIL 0x{va:x} ({sz}B)")

    print(f"STRICT FINAL VERIFY: {len(strict_ok)}/{len(verified_items)} funcs = {sum(x[1] for x in strict_ok):,} BYTES (fail={strict_fail})")
    if strict_fail != 0:
        return 1

    if not args.apply:
        return 0

    OUT_CPP.write_text(final_cpp, encoding="utf-8")
    with open(CSV_PATH, "r", newline="", encoding="utf-8") as f:
        rd = csv.DictReader(f)
        fieldnames = list(rd.fieldnames or [])
        rows = list(rd)

    new_ranges = [(va, va + sz) for va, sz, _ in strict_ok]

    def overlaps_new(a: int, b_: int) -> bool:
        return any(a < e and s < b_ for s, e in new_ranges)

    kept = []
    for r in rows:
        va = int(r["address"], 16)
        sz = int(r["size"])
        if r["status"] != "matched" and overlaps_new(va, va + sz):
            continue
        kept.append(r)

    existing_matched = {int(r["address"], 16) for r in kept if r["status"] == "matched"}
    added = 0
    added_bytes = 0
    for va, sz, name in strict_ok:
        if va in existing_matched:
            continue
        kept.append({
            "address": f"0x{va:016X}",
            "rva": f"0x{va - 0x140000000:08X}",
            "size": str(sz),
            "name": name,
            "status": "matched",
            "unit": "src/game/lua_ev_args.cpp",
            "unwind_rva": "",
        })
        added += 1
        added_bytes += sz

    kept.sort(key=lambda r: int(r["address"], 16))
    with open(CSV_PATH, "w", newline="", encoding="utf-8") as f:
        wr = csv.DictWriter(f, fieldnames=fieldnames)
        wr.writeheader()
        wr.writerows(kept)

    print(f"Applied {added} functions ({added_bytes:,}B) to {CSV_PATH} and wrote {OUT_CPP}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
