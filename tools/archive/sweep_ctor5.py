#!/usr/bin/env python3
"""Bulk pattern sweeper for 5-arg zero-branch WoW packet constructor+deserializers."""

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


def parse_disp(op: str, reg: str) -> int | None:
    m = re.fullmatch(rf"(?:qword|dword|word|byte) ptr \[(?:{reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    return int(m.group(1), 0) if m.group(1) else 0


def synth_ctor5(name: str, ins: list) -> tuple[str, str] | None:
    """Synthesize 5-arg zero-branch packet ctor+deserializer (u8* self, u64 a2, u64 a3, void* ds, u32 a5)."""
    if len(ins) < 16 or any(x.mnemonic.startswith("j") for x in ins) or ins[-1].mnemonic != "ret":
        return None
    # Must have sub rsp, 0x20 and mov eax, [rsp+0x50]
    sub_i = next((i for i in range(min(6, len(ins))) if ins[i].mnemonic == "sub" and ins[i].op_str == "rsp, 0x20"), None)
    if sub_i is None:
        return None
    if sub_i + 1 >= len(ins) or ins[sub_i + 1].op_str != "eax, dword ptr [rsp + 0x50]":
        return None

    # Check push rbx; sub rsp, 0x20 single-call packet ctor (like sub_140ACA4F0 98B)
    if (
        sub_i == 1
        and ins[0].op_str == "rbx"
        and ins[2].op_str == "eax, dword ptr [rsp + 0x50]"
    ):
        # Single-call variant: self->f18=a5; self->vtbl=gv; self->f8=a2; self->f10=a3; zeros; call(self, ds, 1); return self;
        pass

    # Identify self_reg and ds_reg from header setup (between sub_i+1 and first call)
    first_call = next((i for i in range(sub_i + 2, len(ins)) if ins[i].mnemonic == "call"), None)
    if first_call is None:
        return None

    self_reg = ds_reg = zero_reg = None
    saw_vtbl = False
    for x in ins[sub_i + 2 : first_call]:
        if x.mnemonic == "mov":
            if x.op_str in ("rdi, rcx", "rsi, rcx", "rbx, rcx"):
                self_reg = x.op_str.split(",")[0]
            elif x.op_str in ("rbx, r9", "rdi, r9", "rsi, r9", "rdx, r9"):
                ds_reg = x.op_str.split(",")[0]
            elif x.op_str == "qword ptr [rcx], rax":
                saw_vtbl = True
        elif x.mnemonic == "xor" and x.op_str in ("ebx, ebx", "ebp, ebp", "esi, esi"):
            zero_reg = x.op_str.split(",")[0]
    if not self_reg or not ds_reg or not saw_vtbl:
        return None

    # Find end before epilogue (add rsp, 0x20; pop rdi; ret)
    if ins[-2].mnemonic != "pop" or ins[-3].op_str != "rsp, 0x20":
        return None
    end_i = len(ins) - 3
    while end_i > sub_i + 2:
        x = ins[end_i - 1]
        if x.mnemonic == "mov" and (
            x.op_str == f"rax, {self_reg}"
            or re.fullmatch(r"(rbx|rsi|rbp), qword ptr \[rsp \+ 0x[0-9a-f]+\]", x.op_str)
        ):
            end_i -= 1
            continue
        break

    # Walk from sub_i + 2 to end_i, skipping the 4 standard header stores
    decls = [f"extern u8 gv_{name}[];"]
    stmts = [
        "*reinterpret_cast<u32*>(self + 0x18) = a5;",
        "*reinterpret_cast<u64*>(self + 0x08) = a2;",
        f"*reinterpret_cast<void**>(self) = gv_{name};",
        "*reinterpret_cast<u64*>(self + 0x10) = a3;",
    ]
    used_q = False
    call_i = 0
    pending_ty = None
    pending_slot = None  # "a5" or "q"
    pending_shr7 = False
    pending_r8b = None
    i = sub_i + 2
    body = ins[:end_i]

    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str

        # Skip standard header setup instructions
        if mn == "mov" and op in (
            f"{self_reg}, rcx",
            f"{ds_reg}, r9",
            "dword ptr [rcx + 0x18], eax",
            "qword ptr [rcx + 8], rdx",
            "qword ptr [rcx], rax",
            "qword ptr [rcx + 0x10], r8",
            f"rax, {self_reg}",
        ):
            i += 1
            continue
        if mn == "lea" and op.startswith("rax, [rip"):
            i += 1
            continue
        if mn == "xor" and op in ("ebx, ebx", "ebp, ebp", "esi, esi", "eax, eax"):
            i += 1
            continue
        if mn == "mov" and re.fullmatch(r"(rbx|rsi|rbp), qword ptr \[rsp \+ 0x[0-9a-f]+\]", op):
            i += 1
            continue

        # Check shr al, 7
        if pending_ty == "u8" and mn == "shr" and op == "al, 7":
            pending_shr7 = True
            i += 1
            continue

        if mn == "xorps" and op == "xmm0, xmm0":
            i += 1
            continue

        # Store from pending get
        if pending_ty is not None and mn in ("mov", "movss"):
            parts = op.split(", ", 1)
            if len(parts) == 2:
                off = parse_disp(parts[0], self_reg)
                if off is not None and parts[1] in ("eax", "rax", "ax", "al", "xmm0"):
                    src_expr = "q" if pending_slot == "q" else {
                        "u32": "a5",
                        "float": "*reinterpret_cast<float*>(&a5)",
                        "u16": "*reinterpret_cast<u16*>(&a5)",
                        "u8": "static_cast<u8>((*reinterpret_cast<u8*>(&a5)) >> 7)" if pending_shr7 else "*reinterpret_cast<u8*>(&a5)",
                    }[pending_ty]
                    stmts.append(f"*reinterpret_cast<{pending_ty}*>(self + 0x{off:x}) = {src_expr};")
                    pending_ty = pending_slot = None
                    pending_shr7 = False
                    i += 1
                    continue

        # Field zero-init: mov qword/dword/byte ptr [self+OFF], 0 / zero_reg
        if mn == "mov":
            m_z = re.fullmatch(rf"(qword|dword|word|byte) ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\], (0|ebx|rbx|bl|ebp|rbp|bpl|esi|rsi|sil|eax|rax|al)", op)
            if m_z:
                ty = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}[m_z.group(1)]
                off = int(m_z.group(2), 0) if m_z.group(2) else 0
                stmts.append(f"*reinterpret_cast<{ty}*>(self + 0x{off:x}) = 0;")
                i += 1
                continue

        # Load after get call
        if mn == "mov" and op == "eax, dword ptr [rsp + 0x50]":
            pending_ty, pending_slot = "u32", "a5"
            i += 1
            continue
        if mn == "movss" and op == "xmm0, dword ptr [rsp + 0x50]":
            pending_ty, pending_slot = "float", "a5"
            i += 1
            continue
        if mn == "mov" and op == "rax, qword ptr [rsp + 0x30]":
            pending_ty, pending_slot = "u64", "q"
            i += 1
            continue
        if mn == "movzx" and op == "eax, word ptr [rsp + 0x50]":
            pending_ty, pending_slot = "u16", "a5"
            i += 1
            continue
        if mn == "movzx" and op == "eax, byte ptr [rsp + 0x50]":
            pending_ty, pending_slot = "u8", "a5"
            pending_shr7 = False
            i += 1
            continue

        # 1-arg init call: add rcx, OFF; call  OR  lea rcx, [self+OFF]; call
        if mn == "add" and op.startswith("rcx, ") and i + 1 < len(body) and body[i + 1].mnemonic == "call":
            off = int(op.split(", ", 1)[1], 0)
            call_i += 1
            decls.append(f"extern void f{call_i}_{name}(void*);")
            stmts.append(f"f{call_i}_{name}(self + 0x{off:x});")
            i += 2
            continue

        # Get call via [rsp+0x50] or [rsp+0x30]
        if mn == "lea" and op in ("rdx, [rsp + 0x50]", "rdx, [rsp + 0x30]"):
            slot = "a5" if "0x50" in op else "q"
            j = i + 1
            zero_ty = None
            saw_rcx = False
            saw_store = None
            extra_zeros = []
            while j < min(i + 10, len(body)):
                y = body[j]
                if y.mnemonic == "mov" and y.op_str in (f"rcx, {ds_reg}", "rcx, r9"):
                    saw_rcx = True
                elif y.mnemonic == "mov" and y.op_str in ("qword ptr [rcx + 0x10], r8", f"{ds_reg}, r9", f"{self_reg}, rcx"):
                    pass
                elif y.mnemonic == "mov" and re.fullmatch(r"dword ptr \[rsp \+ 0x50\], (0|ebx|ebp|esi)", y.op_str):
                    zero_ty = "u32"
                elif y.mnemonic == "movss" and y.op_str == "dword ptr [rsp + 0x50], xmm0":
                    zero_ty = "float"
                elif y.mnemonic == "mov" and re.fullmatch(r"qword ptr \[rsp \+ 0x30\], (0|rbx|rbp|rsi)", y.op_str):
                    zero_ty = "u64"
                    used_q = True
                elif y.mnemonic == "mov" and re.fullmatch(r"word ptr \[rsp \+ 0x50\], (0|bx|bp|si)", y.op_str):
                    zero_ty = "u16"
                elif y.mnemonic == "mov" and re.fullmatch(r"byte ptr \[rsp \+ 0x50\], (0|bl|bpl|sil)", y.op_str):
                    zero_ty = "u8"
                elif pending_ty is not None and y.mnemonic in ("mov", "movss"):
                    dst_s, src_s = y.op_str.split(", ", 1)
                    off = parse_disp(dst_s, self_reg)
                    if off is not None and src_s in ("eax", "rax", "ax", "al", "xmm0"):
                        saw_store = (pending_ty, pending_slot, off)
                        pending_ty = pending_slot = None
                    else:
                        return None
                elif y.mnemonic == "mov" and re.fullmatch(rf"(qword|dword|word|byte) ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\], (0|ebx|rbx|bl|ebp|rbp|bpl|esi|rsi|sil)", y.op_str):
                    m_z = re.fullmatch(rf"(qword|dword|word|byte) ptr \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\], (0|ebx|rbx|bl|ebp|rbp|bpl|esi|rsi|sil)", y.op_str)
                    ty = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}[m_z.group(1)]
                    off = int(m_z.group(2), 0) if m_z.group(2) else 0
                    extra_zeros.append(f"*reinterpret_cast<{ty}*>(self + 0x{off:x}) = 0;")
                elif y.mnemonic == "call":
                    break
                else:
                    return None
                j += 1
            if j >= len(body) or body[j].mnemonic != "call" or not saw_rcx or zero_ty is None:
                return None
            if saw_store:
                ty_s, sl_s, off_s = saw_store
                src_e = "q" if sl_s == "q" else ("a5" if ty_s == "u32" else f"*reinterpret_cast<{ty_s}*>(&a5)")
                stmts.append(f"*reinterpret_cast<{ty_s}*>(self + 0x{off_s:x}) = {src_e};")
            stmts.extend(extra_zeros)
            call_i += 1
            decls.append(f"extern void f{call_i}_{name}(void*, {zero_ty}*);")
            if slot == "q":
                stmts.append(f"q = 0; f{call_i}_{name}(ds, &q);")
            elif zero_ty == "u32":
                stmts.append(f"a5 = 0; f{call_i}_{name}(ds, &a5);")
            elif zero_ty == "float":
                stmts.append(f"*reinterpret_cast<float*>(&a5) = 0.0f; f{call_i}_{name}(ds, reinterpret_cast<float*>(&a5));")
            else:
                stmts.append(f"*reinterpret_cast<{zero_ty}*>(&a5) = 0; f{call_i}_{name}(ds, reinterpret_cast<{zero_ty}*>(&a5));")
            i = j + 1
            continue

        # Direct call with ds + self + OFF (may interleave mov [rcx+0x10], r8!)
        if mn == "lea" and re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", op):
            m_off = re.fullmatch(rf"rdx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", op)
            off = int(m_off.group(1), 0) if m_off.group(1) else 0
            j = i + 1
            saw_rcx = False
            while j < min(i + 5, len(body)):
                y = body[j]
                if y.mnemonic == "mov" and y.op_str in (f"rcx, {ds_reg}", "rcx, r9"):
                    saw_rcx = True
                elif y.mnemonic == "mov" and y.op_str in ("qword ptr [rcx + 0x10], r8", "qword ptr [rcx + 8], rdx", "qword ptr [rcx], rax"):
                    pass
                elif y.mnemonic == "call":
                    break
                else:
                    return None
                j += 1
            if j < len(body) and body[j].mnemonic == "call" and saw_rcx:
                call_i += 1
                decls.append(f"extern void f{call_i}_{name}(void*, void*);")
                stmts.append(f"f{call_i}_{name}(ds, self + 0x{off:x});")
                i = j + 1
                continue

        # Direct call: lea rcx, [self+OFF]; ... mov rdx, ds; [mov r8b, IMM]; call (any order!)
        if mn == "lea" and re.fullmatch(rf"rcx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", op):
            m_off = re.fullmatch(rf"rcx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", op)
            off = int(m_off.group(1), 0) if m_off.group(1) else 0
            j = i + 1
            saw_rdx = False
            r8_val = pending_r8b
            saw_store = None
            while j < min(i + 6, len(body)):
                y = body[j]
                if y.mnemonic == "mov" and y.op_str == f"rdx, {ds_reg}":
                    saw_rdx = True
                elif y.mnemonic == "mov" and re.fullmatch(r"r8b, (0x[0-9a-f]+|\d+)", y.op_str):
                    r8_val = int(y.op_str.split(", ", 1)[1], 0)
                elif pending_ty is not None and y.mnemonic in ("mov", "movss"):
                    dst_s, src_s = y.op_str.split(", ", 1)
                    off_s = parse_disp(dst_s, self_reg)
                    if off_s is not None and src_s in ("eax", "rax", "ax", "al", "xmm0"):
                        saw_store = (pending_ty, pending_slot, off_s)
                        pending_ty = pending_slot = None
                    else:
                        return None
                elif y.mnemonic == "call":
                    break
                else:
                    return None
                j += 1
            if j < len(body) and body[j].mnemonic == "call":
                if saw_store:
                    ty_s, sl_s, off_s = saw_store
                    src_e = "q" if sl_s == "q" else ("a5" if ty_s == "u32" else f"*reinterpret_cast<{ty_s}*>(&a5)")
                    stmts.append(f"*reinterpret_cast<{ty_s}*>(self + 0x{off_s:x}) = {src_e};")
                call_i += 1
                if saw_rdx and r8_val is not None:
                    decls.append(f"extern void f{call_i}_{name}(void*, void*, u8);")
                    stmts.append(f"f{call_i}_{name}(self + 0x{off:x}, ds, {r8_val});")
                    pending_r8b = None
                elif saw_rdx:
                    decls.append(f"extern void f{call_i}_{name}(void*, void*);")
                    stmts.append(f"f{call_i}_{name}(self + 0x{off:x}, ds);")
                else:
                    decls.append(f"extern void f{call_i}_{name}(void*);")
                    stmts.append(f"f{call_i}_{name}(self + 0x{off:x});")
                i = j + 1
                continue

        if mn == "call" and ds_reg == "rdx" and pending_r8b is not None:
            call_i += 1
            decls.append(f"extern void f{call_i}_{name}(void*, void*, u8);")
            stmts.append(f"f{call_i}_{name}(self, ds, {pending_r8b});")
            pending_r8b = None
            i += 1
            continue

        if mn == "mov" and re.fullmatch(r"r8b, (0x[0-9a-f]+|\d+)", op):
            pending_r8b = int(op.split(", ", 1)[1], 0)
            i += 1
            continue
        if mn == "mov" and op == f"rdx, {ds_reg}" and i + 2 < len(body) and body[i + 1].mnemonic == "lea" and body[i + 2].mnemonic == "call":
            m_off = re.fullmatch(rf"rcx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", body[i + 1].op_str)
            if m_off:
                off = int(m_off.group(1), 0) if m_off.group(1) else 0
                call_i += 1
                if pending_r8b is not None:
                    decls.append(f"extern void f{call_i}_{name}(void*, void*, u8);")
                    stmts.append(f"f{call_i}_{name}(self + 0x{off:x}, ds, {pending_r8b});")
                    pending_r8b = None
                else:
                    decls.append(f"extern void f{call_i}_{name}(void*, void*);")
                    stmts.append(f"f{call_i}_{name}(self + 0x{off:x}, ds);")
                i += 3
                continue

        return None

    if pending_ty is not None or call_i < 1:
        return None
    q_decl = "u64 q = 0; " if used_q else ""
    code = f"u8* {name}(u8* self, u64 a2, u64 a3, void* ds, u32 a5) {{ {q_decl}{' '.join(stmts)} return self; }}"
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
        if off < 16 or off + 450 >= len(data):
            continue
        if b"\x8b\x44\x24\x50" not in data[off : off + 32] or b"\x48\x89\x51\x08" not in data[off : off + 48]:
            continue
        ins = list(cs.disasm(data[off : off + 420], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        if any(x.mnemonic.startswith("j") for x in fn_ins):
            continue
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_ctor5(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} 5-arg packet ctor+deserializer candidates.")
    if not cands:
        return 0

    src_lines = [
        "#include <cstdint>",
        "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i32 = std::int32_t;",
    ]
    for _row, _tsz, _tb, decls, code in cands:
        src_lines.append(decls)
        src_lines.append(code)
    with tempfile.TemporaryDirectory() as td:
        cpp = Path(td) / "ctor5_batch.cpp"
        obj = Path(td) / "ctor5_batch.obj"
        cpp.write_text("\n".join(src_lines) + "\n", encoding="utf-8")
        match_mod.compile_obj(cpp, obj, vcvars)
        compiled = {}
        for nm, code_b, rels in match_mod.extract_coff_functions(obj):
            m = re.search(r"(sub_14[0-9A-Fa-f]{7})", nm)
            if m:
                compiled[m.group(1).upper()] = (code_b, rels)

    exact = []
    for row, true_sz, target_bytes, decls, code in cands:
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
    for row, tsz, _, _ in exact:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk 5-arg packet ctor+deserializer sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
