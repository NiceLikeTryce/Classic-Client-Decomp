#!/usr/bin/env python3
"""Bulk pattern sweeper for zero-branch Protobuf default & copy constructors calling 0x140211370."""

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

PREF_COPY = b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x20"
PREF_DEF = b"\x40\x53\x48\x83\xec\x20"


def parse_disp(op: str, reg: str) -> tuple[str, int] | None:
    m = re.fullmatch(rf"(qword|dword|word|byte|xmmword) ptr \[{reg}(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
    if not m:
        return None
    return m.group(1), (int(m.group(2), 0) if m.group(2) else 0)


def synth_pb_ctor(name: str, ins: list, is_copy: bool) -> tuple[str, str] | None:
    if len(ins) < 10 or any(x.mnemonic.startswith("j") for x in ins) or ins[-1].mnemonic != "ret":
        return None
    if is_copy:
        if (
            ins[0].op_str != "qword ptr [rsp + 8], rbx"
            or ins[1].op_str != "rdi"
            or ins[2].op_str != "rsp, 0x20"
            or ins[-2].op_str != "rdi"
            or ins[-3].op_str != "rsp, 0x20"
        ):
            return None
        self_reg = "rdi"
        src_reg = "rbx"
        start_i = 3
        end_i = len(ins) - 3
    else:
        if (
            ins[0].op_str != "rbx"
            or ins[1].op_str != "rsp, 0x20"
            or ins[-2].op_str != "rbx"
            or ins[-3].op_str != "rsp, 0x20"
        ):
            return None
        self_reg = "rbx"
        src_reg = None
        start_i = 2
        end_i = len(ins) - 3

    # Trim trailing mov rax, self_reg and mov rbx, [rsp+0x30]
    saw_ret_self = False
    while end_i > start_i:
        x = ins[end_i - 1]
        if x.mnemonic == "mov" and x.op_str == f"rax, {self_reg}":
            saw_ret_self = True
            end_i -= 1
            continue
        if is_copy and x.mnemonic == "mov" and x.op_str == "rbx, qword ptr [rsp + 0x30]":
            end_i -= 1
            continue
        break
    if not saw_ret_self:
        return None

    body = ins[start_i:end_i]
    decls = [f"extern void* vt_{name};"]
    stmts = []
    call_i = 0
    sym_i = 0
    zero_regs = set()
    rip_regs: dict[str, str] = {}
    i = 0
    sz_ty = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}

    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str

        # Skip initial register saves
        if mn == "mov" and op in (f"{self_reg}, rcx", "rbx, rdx"):
            i += 1
            continue
        if is_copy and mn == "mov" and op == "rbx, qword ptr [rsp + 0x30]":
            i += 1
            continue

        # xor eax, eax / xorps xmm0, xmm0
        if mn == "xor" and op == "eax, eax":
            zero_regs.update({"rax", "eax", "ax", "al"})
            rip_regs.pop("rax", None)
            i += 1
            continue
        if mn in ("xorps", "pxor") and op == "xmm0, xmm0":
            zero_regs.add("xmm0")
            i += 1
            continue

        # lea reg, [rip + ...]
        if mn == "lea" and "[rip" in op:
            reg = op.split(",", 1)[0].strip()
            if sym_i == 0 and reg == "rax" and not stmts:
                rip_regs[reg] = f"&vt_{name}"
            else:
                sym_i += 1
                decls.append(f"extern void* g{sym_i}_{name};")
                rip_regs[reg] = f"&g{sym_i}_{name}"
            zero_regs.discard(reg)
            i += 1
            continue

        # add rcx, 8; call 0x140211370 (or lea rcx, [self+OFF]; call)
        if mn == "add" and op.startswith("rcx, ") and i + 1 < len(body) and body[i + 1].mnemonic == "call":
            off = int(op.split(", ", 1)[1], 0)
            call_i += 1
            decls.append(f"extern void c{call_i}_{name}(void*);")
            stmts.append(f"c{call_i}_{name}(self + 0x{off:x});")
            zero_regs.clear()
            rip_regs.clear()
            i += 2
            continue

        # Call sequence: mov/lea rcx/rdx ... call
        if mn in ("lea", "mov") and (op.startswith("rcx, ") or op.startswith("rdx, ")):
            # Look ahead up to 4 instructions for a call (with possible interleaved zero stores!)
            j = i
            rcx_expr = None
            rdx_expr = None
            interleaved = []
            found_call = False
            while j < min(i + 6, len(body)):
                y = body[j]
                ymn, yop = y.mnemonic, y.op_str
                if ymn == "call":
                    found_call = True
                    break
                if ymn == "mov" and yop == f"rcx, {self_reg}":
                    rcx_expr = "self"
                elif ymn == "lea" and yop.startswith("rcx, "):
                    m = re.fullmatch(rf"rcx, \[(?:{self_reg}|rcx)(?: \+ (0x[0-9a-f]+|\d+))?\]", yop)
                    if not m:
                        break
                    off = int(m.group(1), 0) if m.group(1) else 0
                    rcx_expr = f"self + 0x{off:x}" if off else "self"
                elif is_copy and ymn == "mov" and yop == f"rdx, {src_reg}":
                    rdx_expr = "src"
                elif ymn == "mov" and ", " in yop:
                    dst_s, src_s = yop.split(", ", 1)
                    pd = parse_disp(dst_s, self_reg) or parse_disp(dst_s, "rcx")
                    if pd and src_s in zero_regs:
                        sz, off = pd
                        interleaved.append(f"*reinterpret_cast<{sz_ty[sz]}*>(self + 0x{off:x}) = 0;")
                    elif pd and re.fullmatch(r"0x[0-9a-f]+|\d+", src_s):
                        sz, off = pd
                        interleaved.append(f"*reinterpret_cast<{sz_ty[sz]}*>(self + 0x{off:x}) = {src_s};")
                    elif pd and src_s in rip_regs:
                        sz, off = pd
                        interleaved.append(f"*reinterpret_cast<void**>(self + 0x{off:x}) = {rip_regs[src_s]};")
                    else:
                        break
                else:
                    break
                j += 1
            if found_call and rcx_expr is not None:
                stmts.extend(interleaved)
                call_i += 1
                if rdx_expr is not None:
                    decls.append(f"extern void c{call_i}_{name}(void*, void*);")
                    stmts.append(f"c{call_i}_{name}({rcx_expr}, {rdx_expr});")
                else:
                    decls.append(f"extern void c{call_i}_{name}(void*);")
                    stmts.append(f"c{call_i}_{name}({rcx_expr});")
                zero_regs.clear()
                rip_regs.clear()
                i = j + 1
                continue

        # Direct memory store to [self + OFF] or [rcx + OFF]
        if mn in ("mov", "movups", "movdqu") and ", " in op:
            dst_s, src_s = op.split(", ", 1)
            pd = parse_disp(dst_s, self_reg) or parse_disp(dst_s, "rcx")
            if pd:
                sz, off = pd
                if sz == "xmmword" and src_s in zero_regs:
                    stmts.append(f"*reinterpret_cast<u64*>(self + 0x{off:x}) = 0; *reinterpret_cast<u64*>(self + 0x{off + 8:x}) = 0;")
                    i += 1
                    continue
                if sz in sz_ty and src_s in zero_regs:
                    stmts.append(f"*reinterpret_cast<{sz_ty[sz]}*>(self + 0x{off:x}) = 0;")
                    i += 1
                    continue
                if sz in sz_ty and src_s in rip_regs:
                    stmts.append(f"*reinterpret_cast<void**>(self + 0x{off:x}) = {rip_regs[src_s]};")
                    i += 1
                    continue
                if sz in sz_ty and re.fullmatch(r"0x[0-9a-f]+|\d+", src_s):
                    stmts.append(f"*reinterpret_cast<{sz_ty[sz]}*>(self + 0x{off:x}) = {src_s};")
                    i += 1
                    continue

        return None

    if call_i < 1:
        return None
    sig = f"u8* {name}(u8* self, void* src)" if is_copy else f"u8* {name}(u8* self)"
    code = f"{sig} {{ {' '.join(stmts)} return self; }}"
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
        if off < 16 or off + 420 >= len(data):
            continue
        head = data[off : off + 16]
        is_copy = head.startswith(PREF_COPY)
        is_def = head.startswith(PREF_DEF)
        if not (is_copy or is_def):
            continue
        ins = list(cs.disasm(data[off : off + 400], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        if any(x.mnemonic.startswith("j") for x in fn_ins):
            continue
        if not any(x.mnemonic == "call" and x.op_str == "0x140211370" for x in fn_ins):
            continue
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_pb_ctor(row["name"], fn_ins, is_copy)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} zero-branch Protobuf ctor candidates.")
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
            src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "pb_ctor_batch.cpp"
            obj = Path(td) / "pb_ctor_batch.obj"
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
        add_lines = [f"\n// --- Bulk Protobuf ctor sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
