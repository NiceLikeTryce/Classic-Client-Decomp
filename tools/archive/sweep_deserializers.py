#!/usr/bin/env python3
"""Bulk pattern sweeper for WoW zero-branch CDataStore::Get* deserializers and Put* serializers."""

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

PREF_GET_RSI = b"\x48\x89\x5c\x24\x10\x48\x89\x74\x24\x18\x57\x48\x83\xec\x20"
PREF_GET_1R = b"\x48\x89\x5c\x24\x10\x57\x48\x83\xec\x20"
PREF_GET_RBP = b"\x48\x89\x5c\x24\x10\x48\x89\x7c\x24\x18\x55\x48\x8b\xec\x48\x83\xec\x20"
PREF_PUT_1R = b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20"


def parse_disp(op: str, reg: str) -> int | None:
    m = re.fullmatch(rf"(?:qword|dword|word|byte) ptr \[{reg}(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    return int(m.group(1), 0) if m.group(1) else 0


def synth_deser_2arg(name: str, ins: list) -> tuple[str, str] | None:
    """Synthesize 2-arg zero-branch CDataStore::Get* deserializer (with or without rsi)."""
    if len(ins) < 12 or any(x.mnemonic.startswith("j") for x in ins) or ins[-1].mnemonic != "ret":
        return None

    # Check prologue variants
    has_rsi = False
    is_rbp = False
    slot_str = "[rsp + 0x30]"
    if (
        ins[0].op_str == "qword ptr [rsp + 0x10], rbx"
        and ins[1].op_str == "qword ptr [rsp + 0x18], rsi"
        and ins[2].op_str == "rdi"
        and ins[3].op_str == "rsp, 0x20"
    ):
        has_rsi = True
        idx = 4
    elif (
        ins[0].op_str == "qword ptr [rsp + 0x10], rbx"
        and ins[1].op_str == "rdi"
        and ins[2].op_str == "rsp, 0x20"
    ):
        has_rsi = False
        idx = 3
    elif (
        ins[0].op_str == "qword ptr [rsp + 0x10], rbx"
        and ins[1].op_str == "qword ptr [rsp + 0x18], rdi"
        and ins[2].op_str == "rbp"
        and ins[3].op_str == "rbp, rsp"
        and ins[4].op_str == "rsp, 0x20"
    ):
        is_rbp = True
        slot_str = "[rbp + 0x10]"
        idx = 5
    else:
        return None

    # Identify which reg holds self (rcx) and which holds ds (rdx)
    self_reg = ds_reg = None
    # Scan initial movs (and optional xor esi, esi / mov [rsp+0x30], 0 interleaved!)
    pre_zero_ty = None
    while idx < min(len(ins), 10):
        x = ins[idx]
        if x.mnemonic == "mov" and x.op_str == "rbx, rdx":
            ds_reg = "rbx"
        elif x.mnemonic == "mov" and x.op_str == "rdi, rdx":
            ds_reg = "rdi"
        elif x.mnemonic == "mov" and x.op_str == "rdi, rcx":
            self_reg = "rdi"
        elif x.mnemonic == "mov" and x.op_str == "rbx, rcx":
            self_reg = "rbx"
        elif has_rsi and x.mnemonic == "xor" and x.op_str == "esi, esi":
            pass
        elif not has_rsi and x.mnemonic == "mov" and x.op_str in (
            f"dword ptr {slot_str}, 0",
            f"qword ptr {slot_str}, 0",
            f"word ptr {slot_str}, 0",
            f"byte ptr {slot_str}, 0",
        ):
            pre_zero_ty = x.op_str.split(" ", 1)[0]
        else:
            break
        idx += 1
    if not self_reg or not ds_reg:
        return None

    pop_reg = "rbp" if is_rbp else "rdi"
    if ins[-2].op_str != pop_reg or ins[-3].op_str != "rsp, 0x20":
        return None
    end_i = len(ins) - 3
    ret_bool = False
    ret_isvalid = False
    while end_i > idx:
        x = ins[end_i - 1]
        if x.mnemonic == "mov" and x.op_str in ("rbx, qword ptr [rsp + 0x38]", "rsi, qword ptr [rsp + 0x40]", "rdi, qword ptr [rsp + 0x40]"):
            end_i -= 1
            continue
        if x.mnemonic == "mov" and x.op_str == "al, 1":
            ret_bool = True
            end_i -= 1
            continue
        if x.mnemonic == "setbe" and x.op_str == "al":
            ret_isvalid = True
            end_i -= 1
            continue
        break

    body = ins[idx:end_i]
    decls = []
    stmts = []
    used_tys = set()
    call_i = 0
    pending_get_ty = None
    pending_shr7 = False
    i = 0
    sz_to_ty = {"dword": "u32", "qword": "u64", "word": "u16", "byte": "u8"}
    ty_to_fld = {"u32": "u", "u64": "q", "u16": "w", "u8": "b", "float": "f"}

    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str

        if mn == "mov" and op in ("rbx, qword ptr [rsp + 0x38]", "rsi, qword ptr [rsp + 0x40]", "rdi, qword ptr [rsp + 0x40]"):
            i += 1
            continue
        if mn == "mov" and op == "al, 1":
            ret_bool = True
            i += 1
            continue
        if ret_isvalid and (
            (mn == "mov" and op == f"eax, dword ptr [{ds_reg} + 0x18]")
            or (mn == "cmp" and op == f"dword ptr [{ds_reg} + 0x1c], eax")
        ):
            i += 1
            continue

        if pending_get_ty == "u8" and mn == "shr" and op == "al, 7":
            pending_shr7 = True
            i += 1
            continue

        if pending_get_ty is not None:
            if mn in ("mov", "movss"):
                parts = op.split(", ", 1)
                if len(parts) == 2:
                    off = parse_disp(parts[0], self_reg)
                    if off is not None:
                        if pending_get_ty == "u32" and parts[1] == "eax":
                            stmts.append(f"*reinterpret_cast<u32*>(self + 0x{off:x}) = tmp.u;")
                            pending_get_ty = None
                            i += 1
                            continue
                        if pending_get_ty == "float" and parts[1] == "xmm0":
                            stmts.append(f"*reinterpret_cast<float*>(self + 0x{off:x}) = tmp.f;")
                            pending_get_ty = None
                            i += 1
                            continue
                        if pending_get_ty == "u64" and parts[1] == "rax":
                            stmts.append(f"*reinterpret_cast<u64*>(self + 0x{off:x}) = tmp.q;")
                            pending_get_ty = None
                            i += 1
                            continue
                        if pending_get_ty == "u16" and parts[1] == "ax":
                            stmts.append(f"*reinterpret_cast<u16*>(self + 0x{off:x}) = tmp.w;")
                            pending_get_ty = None
                            i += 1
                            continue
                        if pending_get_ty == "u8" and parts[1] == "al":
                            expr = "static_cast<u8>(tmp.b >> 7)" if pending_shr7 else "tmp.b"
                            stmts.append(f"*reinterpret_cast<u8*>(self + 0x{off:x}) = {expr};")
                            pending_get_ty = None
                            pending_shr7 = False
                            i += 1
                            continue

        if mn == "mov" and op == f"eax, dword ptr {slot_str}":
            pending_get_ty = "u32"
            i += 1
            continue
        if mn == "movss" and op == f"xmm0, dword ptr {slot_str}":
            pending_get_ty = "float"
            if decls and stmts and stmts[-1].endswith("&tmp.u);"):
                decls[-1] = decls[-1].replace("u32*)", "float*)")
                stmts[-1] = stmts[-1].replace("tmp.u = 0;", "tmp.f = 0;").replace("&tmp.u);", "&tmp.f);")
                used_tys.discard("u32")
                used_tys.add("float")
            i += 1
            continue
        if mn == "mov" and op == f"rax, qword ptr {slot_str}":
            pending_get_ty = "u64"
            i += 1
            continue
        if mn == "movzx" and op == f"eax, word ptr {slot_str}":
            pending_get_ty = "u16"
            i += 1
            continue
        if mn == "movzx" and op == f"eax, byte ptr {slot_str}":
            pending_get_ty = "u8"
            pending_shr7 = False
            i += 1
            continue

        # Pattern: lea rdx, [rsp+0x30] / [rbp+0x10]; ... call get_*
        if mn == "lea" and op == f"rdx, {slot_str}":
            j = i + 1
            zero_ty = sz_to_ty[pre_zero_ty] if pre_zero_ty else None
            pre_zero_ty = None
            saw_rcx = False
            saw_store = None
            while j < min(i + 6, len(body)):
                y = body[j]
                if y.mnemonic == "mov" and y.op_str == f"rcx, {ds_reg}":
                    saw_rcx = True
                elif y.mnemonic == "mov" and y.op_str in (f"dword ptr {slot_str}, esi", f"dword ptr {slot_str}, 0"):
                    zero_ty = "u32"
                elif y.mnemonic == "mov" and y.op_str in (f"qword ptr {slot_str}, rsi", f"qword ptr {slot_str}, 0"):
                    zero_ty = "u64"
                elif y.mnemonic == "mov" and y.op_str in (f"word ptr {slot_str}, si", f"word ptr {slot_str}, 0"):
                    zero_ty = "u16"
                elif y.mnemonic == "mov" and y.op_str in (f"byte ptr {slot_str}, sil", f"byte ptr {slot_str}, 0"):
                    zero_ty = "u8"
                elif pending_get_ty is not None and y.mnemonic in ("mov", "movss"):
                    dst_s, src_s = y.op_str.split(", ", 1)
                    off = parse_disp(dst_s, self_reg)
                    if off is not None and src_s in ("eax", "rax", "ax", "al", "xmm0"):
                        saw_store = (pending_get_ty, off)
                        pending_get_ty = None
                    else:
                        return None
                elif y.mnemonic == "call":
                    break
                else:
                    return None
                j += 1
            if j >= len(body) or body[j].mnemonic != "call" or not saw_rcx or zero_ty is None:
                return None
            if saw_store:
                ty_s, off_s = saw_store
                stmts.append(f"*reinterpret_cast<{ty_s}*>(self + 0x{off_s:x}) = tmp.{ty_to_fld[ty_s]};")
            call_i += 1
            fld = ty_to_fld[zero_ty]
            used_tys.add(zero_ty)
            decls.append(f"extern void g{call_i}_{name}(void*, {zero_ty}*);")
            stmts.append(f"tmp.{fld} = 0; g{call_i}_{name}(ds, &tmp.{fld});")
            i = j + 1
            continue

        # Direct call: mov rdx, rcx / lea rdx, [self+OFF]; mov rcx, ds; call
        if i + 2 < len(body) and body[i + 2].mnemonic == "call":
            a, b = body[i], body[i + 1]
            if (a.op_str == f"rcx, {ds_reg}" and b.op_str in (f"rdx, {self_reg}", "rdx, rcx")) or (
                b.op_str == f"rcx, {ds_reg}" and a.op_str in (f"rdx, {self_reg}", "rdx, rcx")
            ):
                call_i += 1
                decls.append(f"extern void g{call_i}_{name}(void*, void*);")
                stmts.append(f"g{call_i}_{name}(ds, self);")
                i += 3
                continue
            # lea rdx, [self + OFF]; mov rcx, ds; call
            for p1, p2 in ((a, b), (b, a)):
                if p2.mnemonic == "mov" and p2.op_str == f"rcx, {ds_reg}" and p1.mnemonic == "lea":
                    m_off = re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", p1.op_str)
                    if m_off:
                        off = int(m_off.group(1), 0) if m_off.group(1) else 0
                        call_i += 1
                        decls.append(f"extern void g{call_i}_{name}(void*, void*);")
                        stmts.append(f"g{call_i}_{name}(ds, self + 0x{off:x});")
                        i += 3
                        break
                if p2.mnemonic == "mov" and p2.op_str == f"rdx, {ds_reg}" and p1.mnemonic == "lea":
                    m_off = re.fullmatch(rf"rcx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", p1.op_str)
                    if m_off:
                        off = int(m_off.group(1), 0) if m_off.group(1) else 0
                        call_i += 1
                        decls.append(f"extern void g{call_i}_{name}(void*, void*);")
                        stmts.append(f"g{call_i}_{name}(self + 0x{off:x}, ds);")
                        i += 3
                        break
            else:
                return None
            continue

        return None

    if pending_get_ty is not None or call_i < 2:
        return None
    if used_tys == {"float"}:
        decl_tmp = "float tmp;"
        stmts = [s.replace("tmp.f", "tmp") for s in stmts]
    else:
        decl_tmp = "union { u32 u; u64 q; u16 w; u8 b; float f; } tmp;"
    ret_ty = "bool" if (ret_bool or ret_isvalid) else "void"
    if ret_isvalid:
        ret_stmt = " return *reinterpret_cast<u32*>(reinterpret_cast<u8*>(ds) + 0x1c) <= *reinterpret_cast<u32*>(reinterpret_cast<u8*>(ds) + 0x18);"
    elif ret_bool:
        ret_stmt = " return true;"
    else:
        ret_stmt = ""
    code = f"{ret_ty} {name}(u8* self, void* ds) {{ {decl_tmp} {' '.join(stmts)}{ret_stmt} }}"
    return " ".join(decls), code


def synth_put_straight(name: str, ins: list) -> tuple[str, str] | None:
    """Synthesize straight-line 2-arg CDataStore::Put* serializer (mov [rsp+8], rbx; push rdi; sub rsp, 0x20)."""
    if len(ins) < 12 or any(x.mnemonic.startswith("j") for x in ins) or ins[-1].mnemonic != "ret":
        return None
    if (
        ins[0].op_str != "qword ptr [rsp + 8], rbx"
        or ins[1].op_str != "rdi"
        or ins[2].op_str != "rsp, 0x20"
    ):
        return None
    # Identify self/buf regs
    if ins[3].op_str == "rdi, rdx" and ins[4].op_str == "rbx, rcx":
        self_reg, buf_reg = "rbx", "rdi"
    elif ins[3].op_str == "rbx, rdx" and ins[4].op_str == "rdi, rcx":
        self_reg, buf_reg = "rdi", "rbx"
    else:
        return None
    if ins[-2].op_str != "rdi" or ins[-3].op_str != "rsp, 0x20":
        return None
    end_i = len(ins) - 3
    ret_bool = False
    while end_i > 5:
        x = ins[end_i - 1]
        if x.mnemonic == "mov" and x.op_str == "rbx, qword ptr [rsp + 0x30]":
            end_i -= 1
            continue
        if x.mnemonic == "mov" and x.op_str == "al, 1":
            ret_bool = True
            end_i -= 1
            continue
        break

    body = ins[5:end_i]
    decls = []
    stmts = []
    call_i = 0
    i = 0
    while i < len(body):
        # Pattern A (4 insns): indirect load via pointer field!
        #   mov rax/rdx, qword ptr [self+OFF1]; mov rcx, buf; mov/movzx rdx/edx, ptr [rax/rdx+OFF2]; call
        if i + 3 < len(body) and body[i + 3].mnemonic == "call":
            i0, i1, i2 = body[i], body[i + 1], body[i + 2]
            m_ptr = re.fullmatch(rf"(rax|rdx), qword ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", i0.op_str)
            if i0.mnemonic == "mov" and m_ptr and i1.mnemonic == "mov" and i1.op_str == f"rcx, {buf_reg}":
                preg = m_ptr.group(1)
                off1 = int(m_ptr.group(2), 0) if m_ptr.group(2) else 0
                aop = i2.op_str
                ty = off2 = None
                m2 = re.fullmatch(rf"rdx, qword ptr \[{preg}(?: \+ (0x[0-9a-f]+|\d+))?\]", aop)
                if i2.mnemonic == "mov" and m2:
                    ty, off2 = "u64", (int(m2.group(1), 0) if m2.group(1) else 0)
                m2 = re.fullmatch(rf"edx, dword ptr \[{preg}(?: \+ (0x[0-9a-f]+|\d+))?\]", aop)
                if not ty and i2.mnemonic == "mov" and m2:
                    ty, off2 = "u32", (int(m2.group(1), 0) if m2.group(1) else 0)
                m2 = re.fullmatch(rf"edx, word ptr \[{preg}(?: \+ (0x[0-9a-f]+|\d+))?\]", aop)
                if not ty and i2.mnemonic == "movzx" and m2:
                    ty, off2 = "u16", (int(m2.group(1), 0) if m2.group(1) else 0)
                m2 = re.fullmatch(rf"edx, byte ptr \[{preg}(?: \+ (0x[0-9a-f]+|\d+))?\]", aop)
                if not ty and i2.mnemonic == "movzx" and m2:
                    ty, off2 = "u8", (int(m2.group(1), 0) if m2.group(1) else 0)
                m2 = re.fullmatch(rf"xmm1, dword ptr \[{preg}(?: \+ (0x[0-9a-f]+|\d+))?\]", aop)
                if not ty and i2.mnemonic == "movss" and m2:
                    ty, off2 = "float", (int(m2.group(1), 0) if m2.group(1) else 0)
                if ty:
                    call_i += 1
                    decls.append(f"extern void p{call_i}_{name}(void*, {ty});")
                    stmts.append(f"p{call_i}_{name}(buf, *reinterpret_cast<{ty}*>(*reinterpret_cast<u8**>(self + 0x{off1:x}) + 0x{off2:x}));")
                    i += 4
                    continue

        # Pattern B (3 insns): direct field / immediate / lea call
        if i + 2 < len(body) and body[i + 2].mnemonic == "call":
            a, b = body[i], body[i + 1]
            rcx_ins = arg_ins = None
            if a.mnemonic == "mov" and a.op_str == f"rcx, {buf_reg}":
                rcx_ins, arg_ins = a, b
            elif b.mnemonic == "mov" and b.op_str == f"rcx, {buf_reg}":
                rcx_ins, arg_ins = b, a
            if rcx_ins and arg_ins:
                aop = arg_ins.op_str
                m_imm = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", aop)
                if arg_ins.mnemonic == "mov" and m_imm:
                    imm = int(m_imm.group(1), 0)
                    ty = "u16" if imm <= 0xFFFF else "u32"
                    call_i += 1
                    decls.append(f"extern void p{call_i}_{name}(void*, {ty});")
                    stmts.append(f"p{call_i}_{name}(buf, 0x{imm:x});")
                    i += 3
                    continue
                for mn_e, rx, ty in (
                    ("mov", rf"rdx, qword ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", "u64"),
                    ("mov", rf"edx, dword ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", "u32"),
                    ("movzx", rf"edx, word ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", "u16"),
                    ("movzx", rf"edx, byte ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", "u8"),
                    ("movss", rf"xmm1, dword ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", "float"),
                ):
                    m = re.fullmatch(rx, aop)
                    if arg_ins.mnemonic == mn_e and m:
                        off = int(m.group(1), 0) if m.group(1) else 0
                        call_i += 1
                        decls.append(f"extern void p{call_i}_{name}(void*, {ty});")
                        stmts.append(f"p{call_i}_{name}(buf, *reinterpret_cast<{ty}*>(self + 0x{off:x}));")
                        i += 3
                        break
                else:
                    m_lea = re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", aop)
                    if arg_ins.mnemonic == "lea" and m_lea:
                        off = int(m_lea.group(1), 0) if m_lea.group(1) else 0
                        call_i += 1
                        decls.append(f"extern void p{call_i}_{name}(void*, void*);")
                        stmts.append(f"p{call_i}_{name}(buf, self + 0x{off:x});")
                        i += 3
                        continue
                    return None
                continue
        return None

    if call_i < 2:
        return None
    ret_ty = "bool" if ret_bool else "void"
    ret_stmt = " return true;" if ret_bool else ""
    code = f"{ret_ty} {name}(u8* self, void* buf) {{ {' '.join(stmts)}{ret_stmt} }}"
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
        if off < 16 or off + 500 >= len(data):
            continue
        head = data[off : off + 20]
        is_get = head.startswith(PREF_GET_RSI) or head.startswith(PREF_GET_1R) or head.startswith(PREF_GET_RBP)
        is_put = head.startswith(PREF_PUT_1R)
        if not (is_get or is_put):
            continue
        ins = list(cs.disasm(data[off : off + 480], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        if any(x.mnemonic.startswith("j") for x in fn_ins):
            continue
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = None
        if is_get:
            res = synth_deser_2arg(row["name"], fn_ins)
        if not res and is_put:
            res = synth_put_straight(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} zero-branch CDataStore Get/Put candidates.")
    if not cands:
        return 0

    exact = []
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [
            "#include <cstdint>",
            "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i32 = std::int32_t;",
        ]
        for _row, _tsz, _tb, decls, code in chunk:
            src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "deser_batch.cpp"
            obj = Path(td) / "deser_batch.obj"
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
        add_lines = [f"\n// --- Bulk CDataStore Get/Put sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
