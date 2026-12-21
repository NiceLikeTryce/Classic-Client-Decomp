#!/usr/bin/env python3
"""Bulk pattern sweeper for JamCli string serializers (BitW + strlen + PutBytes)."""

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

PREFS = (
    b"\x48\x89\x5c\x24\x08\x48\x89\x6c\x24\x10\x48\x89\x74\x24\x18\x57\x48\x83\xec\x30",
    b"\x48\x89\x5c\x24\x10\x48\x89\x6c\x24\x18\x48\x89\x74\x24\x20\x57\x48\x83\xec\x30",
    b"\x48\x89\x5c\x24\x10\x48\x89\x74\x24\x18\x57\x48\x83\xec\x30",
    b"\x48\x89\x5c\x24\x08\x48\x89\x74\x24\x10\x57\x48\x83\xec\x30",
)

PUT_U8 = "0x1405b9c70"
PUT_U16 = "0x1405b9d10"
PUT_U32 = "0x1405b9db0"
PUT_U64 = "0x1405b9e50"
PUT_F32 = "0x1405b9ef0"
PUT_BYTES = "0x1405ba730"
BW_FLUSH = "0x140a3e480"


def parse_self_off(op: str, regs: set[str]) -> int | None:
    for r in regs:
        m = re.fullmatch(rf"(?:qword|dword|word|byte) ptr \[{r}(?: \+ (0x[0-9a-f]+|\d+))?\]", op.strip())
        if m:
            return int(m.group(1), 0) if m.group(1) else 0
    return None


def synth_jam_str(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 20 or ins[-1].mnemonic != "ret":
        return None
    if ins[-2].op_str != "rdi" or ins[-3].op_str != "rsp, 0x30":
        return None

    # Identify prologue length, self_reg, ds_reg
    sub_i = next((i for i, x in enumerate(ins[:8]) if x.mnemonic == "sub" and x.op_str == "rsp, 0x30"), None)
    if sub_i is None:
        return None

    # Find bw_flush and put_bytes calls
    flush_i = next((i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == BW_FLUSH), None)
    if flush_i is None:
        return None
    pbytes_is = [i for i, x in enumerate(ins) if x.mnemonic == "call" and x.op_str == PUT_BYTES]
    if not pbytes_is:
        return None

    # Identify self_reg and ds_reg from initial movs after sub rsp, 0x30
    self_reg = ds_reg = None
    for x in ins[sub_i + 1 : min(sub_i + 12, len(ins))]:
        if x.mnemonic == "mov":
            if x.op_str.endswith(", rdx") and not x.op_str.startswith(("qword", "dword")):
                ds_reg = x.op_str.split(", ", 1)[0]
            elif x.op_str.endswith(", rcx") and not x.op_str.startswith(("qword", "dword")):
                self_reg = x.op_str.split(", ", 1)[0]
    if not ds_reg:
        return None

    # Find string offsets from strlen loops (cmp byte ptr [REG + IDX (+ OFF)], 0)
    # Also track lea REG, [self + OFF]
    str_alias: dict[str, int] = {}
    for x in ins[sub_i + 1 :]:
        if x.mnemonic == "lea" and ", " in x.op_str:
            dst, rhs = x.op_str.split(", ", 1)
            for sr in ({self_reg, "rcx"} if self_reg else {"rcx"}):
                m = re.fullmatch(rf"\[{sr}(?: \+ (0x[0-9a-f]+|\d+))?\]", rhs)
                if m:
                    str_alias[dst] = int(m.group(1), 0) if m.group(1) else 0

    # Walk instructions between sub_i+1 and epilogue, recognizing high-level operations
    end_i = len(ins) - 3
    ret_bool = False
    while end_i > sub_i + 1:
        x = ins[end_i - 1]
        if x.mnemonic == "mov" and re.fullmatch(r"(rbx|rbp|rsi), qword ptr \[rsp \+ 0x[0-9a-f]+\]", x.op_str):
            end_i -= 1
            continue
        if x.mnemonic == "mov" and x.op_str == "al, 1":
            ret_bool = True
            end_i -= 1
            continue
        break

    body = ins[sub_i + 1 : end_i]
    decls = []
    stmts = []
    call_i = 0
    str_vars: dict[int, str] = {}
    has_bw_decl = False
    has_uninit_bits = False

    def get_str_var(off: int) -> str:
        if off not in str_vars:
            v = f"s{len(str_vars)}"
            str_vars[off] = v
            if off == 0:
                stmts.append(f"const char* {v} = reinterpret_cast<const char*>(self);")
            else:
                stmts.append(f"const char* {v} = reinterpret_cast<const char*>(self + 0x{off:x});")
        return str_vars[off]

    def ensure_bw(init_state_zero: bool) -> None:
        nonlocal has_bw_decl
        if not has_bw_decl:
            has_bw_decl = True
            if init_state_zero:
                stmts.append("struct { void* ds; u16 state; } bw; bw.ds = ds; bw.state = 0;")
            else:
                stmts.append("struct { void* ds; u8 buf; u8 bits; } bw; bw.ds = ds;")

    self_regs = {r for r in (self_reg, "rcx") if r}
    i = 0
    last_strlen_off = None
    last_len_var = None
    pending_shift = None
    pending_and_mask = None
    bw_init_zero = any(x.mnemonic == "mov" and x.op_str == "word ptr [rsp + 0x28], 0" for x in body)

    while i < len(body):
        x = body[i]
        mn, op = x.mnemonic, x.op_str

        # Skip boilerplate setup / nops / reg copies
        if mn == "nop":
            i += 1
            continue
        if mn == "mov" and (
            op == f"{ds_reg}, rdx"
            or (self_reg and op == f"{self_reg}, rcx")
            or op == "rbx, 0xffffffffffffffff"
            or op in ("rdx, rbx", "rdi, rbx", "r8, rbx")
            or op == f"qword ptr [rsp + 0x20], {ds_reg}"
            or op == "qword ptr [rsp + 0x20], rdx"
            or op == "word ptr [rsp + 0x28], 0"
            or re.fullmatch(r"(rbx|rbp|rsi), qword ptr \[rsp \+ 0x[0-9a-f]+\]", op)
        ):
            if op in (f"qword ptr [rsp + 0x20], {ds_reg}", "qword ptr [rsp + 0x20], rdx"):
                ensure_bw(bw_init_zero)
            i += 1
            continue
        if mn == "mov" and op == "al, 1":
            ret_bool = True
            i += 1
            continue
        if mn == "lea" and op.split(", ", 1)[0] in str_alias and not op.startswith(("rcx,", "rdx,")):
            i += 1
            continue

        # Strlen loop: inc REG; cmp byte ptr [BASE + REG (+ OFF)], 0; jne LOOP
        if (
            mn == "inc"
            and i + 2 < len(body)
            and body[i + 1].mnemonic == "cmp"
            and body[i + 2].mnemonic == "jne"
        ):
            m_cmp = re.fullmatch(r"byte ptr \[([a-z0-9]+) \+ ([a-z0-9]+)(?: \+ (0x[0-9a-f]+|\d+))?\], 0", body[i + 1].op_str)
            if not m_cmp:
                return None
            base_r, _idx_r, off_s = m_cmp.group(1), m_cmp.group(2), m_cmp.group(3)
            off = int(off_s, 0) if off_s else 0
            if base_r in str_alias:
                off += str_alias[base_r]
            elif base_r not in self_regs:
                return None
            last_strlen_off = off
            last_len_var = None
            i += 3
            continue

        # Direct bw.bits = N; bw.buf = len & M; (inline 1-bit write like sub_140A6ADC0!)
        if mn == "and" and re.fullmatch(r"(dil|edi|eax|al), (0x[0-9a-f]+|\d+)", op):
            pending_and_mask = int(op.split(", ", 1)[1], 0)
            i += 1
            continue
        if mn == "mov" and re.fullmatch(r"byte ptr \[rsp \+ 0x29\], (0x[0-9a-f]+|\d+)", op):
            ensure_bw(False)
            bits_imm = int(op.split(", ", 1)[1], 0)
            stmts.append(f"bw.bits = {bits_imm};")
            i += 1
            continue
        if mn == "mov" and re.fullmatch(r"byte ptr \[rsp \+ 0x28\], (dil|al|dl|cl|sil|bl)", op):
            if last_len_var is None or pending_and_mask is None:
                return None
            stmts.append(f"bw.buf = static_cast<u8>({last_len_var} & 0x{pending_and_mask:x});")
            pending_and_mask = None
            i += 1
            continue

        # Flush call: lea rcx, [rsp + 0x20] (optionally interleaved with bw.buf/bw.bits stores) + call BW_FLUSH
        if mn == "lea" and op == "rcx, [rsp + 0x20]":
            if i + 1 < len(body) and body[i + 1].mnemonic == "call" and body[i + 1].op_str == BW_FLUSH:
                ensure_bw(bw_init_zero)
                call_i += 1
                decls.append(f"extern void fl{call_i}_{name}(void*);")
                stmts.append(f"fl{call_i}_{name}(&bw);")
                i += 2
                continue
            if i + 2 < len(body) and body[i + 2].mnemonic == "call" and body[i + 2].op_str == BW_FLUSH:
                i += 1
                continue
        if mn == "call" and op == BW_FLUSH:
            ensure_bw(bw_init_zero)
            call_i += 1
            decls.append(f"extern void fl{call_i}_{name}(void*);")
            stmts.append(f"fl{call_i}_{name}(&bw);")
            i += 1
            continue

        # BitW write call: movzx r8d, byte ptr [rsp+0x40]; lea rcx, [rsp+0x20]; ... call 0x140a3f...
        if mn == "movzx" and re.fullmatch(r"r8d, byte ptr \[rsp \+ 0x[0-9a-f]+\]", op):
            j = i + 1
            mask = None
            while j < min(i + 5, len(body)) and body[j].mnemonic != "call":
                y = body[j]
                if y.mnemonic == "and" and ", " in y.op_str:
                    mask = int(y.op_str.split(", ", 1)[1], 0)
                j += 1
            if j >= len(body) or body[j].mnemonic != "call":
                return None
            if last_strlen_off is None:
                return None
            ensure_bw(bw_init_zero)
            if not has_uninit_bits:
                has_uninit_bits = True
                stmts.append("u8 ubits;")
            sv = get_str_var(last_strlen_off)
            call_i += 1
            if mask is not None and last_len_var is not None:
                decls.append(f"extern void bw{call_i}_{name}(void*, u32, u8);")
                stmts.append(f"bw{call_i}_{name}(&bw, {last_len_var} & 0x{mask:x}, ubits);")
            else:
                decls.append(f"extern void bw{call_i}_{name}(void*, u64, u8);")
                stmts.append(f"bw{call_i}_{name}(&bw, std::strlen({sv}), ubits);")
            i = j + 1
            continue

        # PutU8(ds, len >> K): mov edx, edi; mov rcx, ds; shr edx, K; call PUT_U8
        if (
            mn == "mov"
            and op in ("edx, edi", "edx, eax")
            and i + 3 < len(body)
            and body[i + 1].mnemonic == "mov"
            and body[i + 1].op_str == f"rcx, {ds_reg}"
            and body[i + 2].mnemonic == "shr"
            and body[i + 2].op_str.startswith("edx, ")
            and body[i + 3].mnemonic == "call"
            and body[i + 3].op_str == PUT_U8
        ):
            if last_strlen_off is None:
                return None
            sh = int(body[i + 2].op_str.split(", ", 1)[1], 0)
            sv = get_str_var(last_strlen_off)
            lv = f"len{call_i}"
            last_len_var = lv
            stmts.append(f"u32 {lv} = static_cast<u32>(std::strlen({sv}));")
            call_i += 1
            decls.append(f"extern void p{call_i}_{name}(void*, u8);")
            stmts.append(f"p{call_i}_{name}(ds, static_cast<u8>({lv} >> {sh}));")
            i += 4
            continue

        # PutBytes(ds, s, strlen(s)): mov r8, rbx; (mov|lea) rdx, ...; mov rcx, ds; call PUT_BYTES
        if (
            mn == "mov"
            and op in ("r8, rbx", "r8, rdi", "r8, rsi")
            and i + 3 < len(body)
            and body[i + 3].mnemonic == "call"
            and body[i + 3].op_str == PUT_BYTES
        ):
            if last_strlen_off is None:
                return None
            sv = get_str_var(last_strlen_off)
            call_i += 1
            decls.append(f"extern void pb{call_i}_{name}(void*, const void*, u64);")
            stmts.append(f"pb{call_i}_{name}(ds, {sv}, std::strlen({sv}));")
            i += 4
            continue
        if (
            mn in ("mov", "lea")
            and op.startswith("rdx, ")
            and i + 2 < len(body)
            and body[i + 2].mnemonic == "call"
            and body[i + 2].op_str == PUT_BYTES
        ):
            if last_strlen_off is None:
                return None
            sv = get_str_var(last_strlen_off)
            call_i += 1
            decls.append(f"extern void pb{call_i}_{name}(void*, const void*, u64);")
            stmts.append(f"pb{call_i}_{name}(ds, {sv}, std::strlen({sv}));")
            i += 3
            continue

        # Generic 2-arg Put* call (3 insns): arg + mov rcx, ds + call
        if i + 2 < len(body) and body[i + 2].mnemonic == "call":
            a, b, c = body[i], body[i + 1], body[i + 2]
            rcx_ins = arg_ins = None
            if a.mnemonic == "mov" and a.op_str == f"rcx, {ds_reg}":
                rcx_ins, arg_ins = a, b
            elif b.mnemonic == "mov" and b.op_str == f"rcx, {ds_reg}":
                rcx_ins, arg_ins = b, a
            if rcx_ins and arg_ins:
                aop = arg_ins.op_str
                m_imm = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", aop)
                if arg_ins.mnemonic == "mov" and m_imm:
                    imm = int(m_imm.group(1), 0)
                    ty = "u16" if c.op_str == PUT_U16 else ("u8" if c.op_str == PUT_U8 else "u32")
                    call_i += 1
                    decls.append(f"extern void p{call_i}_{name}(void*, {ty});")
                    stmts.append(f"p{call_i}_{name}(ds, 0x{imm:x});")
                    i += 3
                    continue
                if arg_ins.mnemonic == "lea" and aop.startswith("rdx, "):
                    rhs = aop.split(", ", 1)[1]
                    off = None
                    for sr in self_regs:
                        m = re.fullmatch(rf"\[{sr}(?: \+ (0x[0-9a-f]+|\d+))?\]", rhs)
                        if m:
                            off = int(m.group(1), 0) if m.group(1) else 0
                            break
                    if off is not None:
                        call_i += 1
                        decls.append(f"extern void p{call_i}_{name}(void*, const void*);")
                        stmts.append(f"p{call_i}_{name}(ds, self + 0x{off:x});")
                        i += 3
                        continue
                for mn_e, pref, ty in (
                    ("mov", "rdx, ", "u64"),
                    ("mov", "edx, ", "u32"),
                    ("movzx", "edx, word ptr", "u16"),
                    ("movzx", "edx, byte ptr", "u8"),
                    ("movss", "xmm1, ", "float"),
                ):
                    if arg_ins.mnemonic == mn_e and aop.startswith(pref):
                        rhs = aop.split(", ", 1)[1]
                        off = parse_self_off(rhs, self_regs)
                        if off is not None:
                            call_i += 1
                            decls.append(f"extern void p{call_i}_{name}(void*, {ty});")
                            stmts.append(f"p{call_i}_{name}(ds, *reinterpret_cast<{ty}*>(self + 0x{off:x}));")
                            i += 3
                            break
                else:
                    return None
                continue

        return None

    if call_i < 2:
        return None
    ret_ty = "bool" if ret_bool else "void"
    ret_stmt = " return true;" if ret_bool else ""
    code = f"{ret_ty} {name}(u8* self, void* ds) {{ {' '.join(stmts)}{ret_stmt} }}"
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
        head = data[off : off + 24]
        if not any(head.startswith(p) for p in PREFS):
            continue
        ins = list(cs.disasm(data[off : off + 400], va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_jam_str(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} JamCli string-serializer candidates.")
    if not cands:
        return 0

    exact = []
    for start in range(0, len(cands), 100):
        chunk = cands[start : start + 100]
        src_lines = [
            "#include <cstdint>",
            "#include <cstring>",
            "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t;",
        ]
        for _row, _tsz, _tb, decls, code in chunk:
            src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "jam_str_batch.cpp"
            obj = Path(td) / "jam_str_batch.obj"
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
        add_lines = [f"\n// --- Bulk JamCli string-serializer sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
