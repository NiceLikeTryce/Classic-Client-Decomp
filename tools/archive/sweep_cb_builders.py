#!/usr/bin/env python3
"""Bulk pattern sweeper for ctx + builder(&buf, args...) + cb(HASH, rax) event dispatchers."""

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

REG_ARG_IDX = {
    "rcx": (0, "u64"), "ecx": (0, "u32"), "cx": (0, "u16"), "cl": (0, "u8"), "xmm0": (0, "float"),
    "rdx": (1, "u64"), "edx": (1, "u32"), "dx": (1, "u16"), "dl": (1, "u8"), "xmm1": (1, "float"),
    "r8": (2, "u64"), "r8d": (2, "u32"), "r8w": (2, "u16"), "r8b": (2, "u8"), "xmm2": (2, "float"),
    "r9": (3, "u64"), "r9d": (3, "u32"), "r9w": (3, "u16"), "r9b": (3, "u8"), "xmm3": (3, "float"),
}

BASE_REG = {
    "rax": "rax", "eax": "rax", "ax": "rax", "al": "rax",
    "rbx": "rbx", "ebx": "rbx", "bx": "rbx", "bl": "rbx",
    "rcx": "rcx", "ecx": "rcx", "cx": "rcx", "cl": "rcx",
    "rdx": "rdx", "edx": "rdx", "dx": "rdx", "dl": "rdx",
    "rsi": "rsi", "esi": "rsi", "si": "rsi", "sil": "rsi",
    "rdi": "rdi", "edi": "rdi", "di": "rdi", "dil": "rdi",
    "rbp": "rbp", "ebp": "rbp", "bp": "rbp", "bpl": "rbp",
    "r8": "r8", "r8d": "r8", "r8w": "r8", "r8b": "r8",
    "r9": "r9", "r9d": "r9", "r9w": "r9", "r9b": "r9",
    "r10": "r10", "r10d": "r10", "r10w": "r10", "r10b": "r10",
    "r11": "r11", "r11d": "r11", "r11w": "r11", "r11b": "r11",
    "r12": "r12", "r12d": "r12", "r12w": "r12", "r12b": "r12",
    "r13": "r13", "r13d": "r13", "r13w": "r13", "r13b": "r13",
    "r14": "r14", "r14d": "r14", "r14w": "r14", "r14b": "r14",
    "r15": "r15", "r15d": "r15", "r15w": "r15", "r15b": "r15",
}


def synth_cb_builder(name: str, ins: list) -> tuple[str, str] | None:
    if len(ins) < 12 or ins[-1].mnemonic != "ret":
        return None
    jccs = [i for i, x in enumerate(ins) if x.mnemonic.startswith("j")]
    if len(jccs) not in (1, 2) or ins[jccs[0]].mnemonic != "je":
        return None
    je_i = jccs[0]
    has_free6 = len(jccs) == 2

    # Find call 0x1414bc240 (get_ctx)
    ctx_i = next((i for i, x in enumerate(ins[:je_i]) if x.mnemonic == "call" and x.op_str == "0x1414bc240"), None)
    if ctx_i is None or ctx_i + 2 >= je_i:
        return None

    # mov rbx, qword ptr [rax + OFF]; test rbx, rbx; je END
    m_off = re.fullmatch(r"rbx, qword ptr \[rax(?: \+ (0x[0-9a-f]+|\d+))?\]", ins[ctx_i + 1].op_str)
    if ins[ctx_i + 1].mnemonic != "mov" or not m_off:
        return None
    if ins[ctx_i + 2].mnemonic != "test" or ins[ctx_i + 2].op_str != "rbx, rbx":
        return None
    cb_off = int(m_off.group(1), 0) if m_off.group(1) else 0

    # Find stack frame size & push count in prologue
    pushes = 0
    sub_rsp = 0
    for x in ins[:ctx_i]:
        if x.mnemonic == "push":
            pushes += 1
        elif x.mnemonic == "sub" and x.op_str.startswith("rsp, "):
            sub_rsp = int(x.op_str.split(", ", 1)[1], 0)
    if sub_rsp == 0:
        return None

    # Stack frame offset to arg5 (first stack param after return addr + 0x20 home)
    # At entry rsp+0 is retaddr, rsp+0x28 is arg5 (index 4).
    # After pushes + sub_rsp, stack_base = pushes*8 + sub_rsp; arg5 is at stack_base + 0x28.
    arg5_rsp = pushes * 8 + sub_rsp + 0x28

    # Track saved reg args before call get_ctx
    saved_reg: dict[str, tuple[int, str]] = {}  # base_reg -> (param_idx, type)
    param_types: dict[int, str] = {}
    for x in ins[:ctx_i]:
        mn, op = x.mnemonic, x.op_str
        if mn in ("mov", "movzx", "movaps", "movss", "movsd") and ", " in op:
            dst, src = op.split(", ", 1)
            if src in REG_ARG_IDX and not dst.startswith(("qword", "dword", "word", "byte", "xmmword")):
                idx, ty = REG_ARG_IDX[src]
                if mn == "movsd":
                    ty = "double"
                elif mn == "movss":
                    ty = "float"
                elif mn == "movzx" and src.endswith("b") or src in ("cl", "dl"):
                    ty = "u8"
                breg = BASE_REG.get(dst, dst)
                saved_reg[breg] = (idx, ty)
                param_types[idx] = ty

    # Find builder call and movabs rcx, HASH; call rbx between je_i and epilogue
    calls_in_body = [i for i in range(je_i + 1, len(ins)) if ins[i].mnemonic == "call"]
    if has_free6:
        if len(calls_in_body) != 3:
            return None
        bcall_i, cbcall_i, fcall_i = calls_in_body
        if ins[fcall_i].op_str != "0x14020bd90":
            return None
    else:
        if len(calls_in_body) != 2:
            return None
        bcall_i, cbcall_i = calls_in_body
    if ins[cbcall_i].op_str != "rbx":
        return None
    # Expect mov rdx, rax and movabs rcx, HASH between bcall_i and cbcall_i
    hash_val = None
    saw_rdx_rax = False
    for x in ins[bcall_i + 1 : cbcall_i]:
        if x.mnemonic == "mov" and x.op_str == "rdx, rax":
            saw_rdx_rax = True
        elif x.mnemonic == "movabs" and x.op_str.startswith("rcx, "):
            hash_val = int(x.op_str.split(", ", 1)[1], 0)
        else:
            return None
    if hash_val is None or not saw_rdx_rax:
        return None

    # Parse arguments passed to builder call in ins[je_i+1 : bcall_i]
    buf_off = None
    b_args: dict[int, tuple[int, str]] = {}  # builder_arg_idx (1-based after &buf) -> (param_idx, type)
    tmp_loaded: dict[str, tuple[int, str]] = {}  # temp reg (rax/eax/xmm0) -> (param_idx, type)
    for x in ins[je_i + 1 : bcall_i]:
        mn, op = x.mnemonic, x.op_str
        if mn == "lea" and op.startswith("rcx, [rsp + "):
            m = re.fullmatch(r"rcx, \[rsp \+ (0x[0-9a-f]+|\d+)\]", op)
            if not m:
                return None
            buf_off = int(m.group(1), 0)
            continue

        # Load from stack param into temp reg: mov rax/eax/movzx eax/movss xmm0/movsd xmm0, [rsp + S]
        m_sp = re.fullmatch(r"(rax|eax|xmm0|r10|r11), (qword|dword|word|byte) ptr \[rsp \+ (0x[0-9a-f]+|\d+)\]", op)
        if mn in ("mov", "movzx", "movss", "movsd") and m_sp:
            treg, sz, s_str = m_sp.group(1), m_sp.group(2), m_sp.group(3)
            s_off = int(s_str, 0)
            if s_off >= arg5_rsp and (s_off - arg5_rsp) % 8 == 0:
                pidx = 4 + (s_off - arg5_rsp) // 8
                if mn == "movsd":
                    ty = "double"
                elif mn == "movss":
                    ty = "float"
                elif sz == "qword":
                    ty = "u64"
                elif sz == "dword":
                    ty = "u32"
                elif sz == "word":
                    ty = "u16"
                else:
                    ty = "u8"
                tmp_loaded[BASE_REG.get(treg, treg)] = (pidx, ty)
                param_types[pidx] = ty
                continue
            return None

        # Store temp reg or saved_reg to outgoing stack arg [rsp + 0x20 + k*8]
        m_out = re.fullmatch(r"(qword|dword|word|byte) ptr \[rsp \+ (0x[0-9a-f]+|\d+)\], ([a-z0-9]+)", op)
        if mn in ("mov", "movss", "movsd") and m_out:
            sz, o_str, sreg = m_out.group(1), m_out.group(2), m_out.group(3)
            o_off = int(o_str, 0)
            if o_off >= 0x20 and (o_off - 0x20) % 8 == 0:
                ba_idx = 4 + (o_off - 0x20) // 8
                bs = BASE_REG.get(sreg, sreg)
                if bs in tmp_loaded:
                    b_args[ba_idx] = tmp_loaded[bs]
                    continue
                if bs in saved_reg:
                    b_args[ba_idx] = saved_reg[bs]
                    continue
            return None

        # Move saved_reg into builder reg arg (rdx=1, r8=2, r9=3, xmm1=1, xmm2=2, xmm3=3)
        if mn in ("mov", "movzx", "movaps", "movss", "movsd") and ", " in op:
            dst, src = op.split(", ", 1)
            if dst in REG_ARG_IDX:
                ba_idx, dst_ty = REG_ARG_IDX[dst]
                if ba_idx == 0:
                    return None
                bs = BASE_REG.get(src, src)
                if bs in saved_reg:
                    pidx, pty = saved_reg[bs]
                    b_args[ba_idx] = (pidx, pty)
                    continue
                if bs in tmp_loaded:
                    b_args[ba_idx] = tmp_loaded[bs]
                    continue
            return None

        return None

    if buf_off is None:
        return None

    # Verify builder args are contiguous 1..N and map 1-to-1 to params 0..N-1
    n_args = len(b_args)
    for k in range(1, n_args + 1):
        if k not in b_args:
            return None
    n_params = max(param_types.keys()) + 1 if param_types else 0
    if n_params != n_args:
        return None
    for p in range(n_params):
        if p not in param_types:
            return None

    # Determine buf size from sub_rsp & buf_off
    # When buf_off >= sub_rsp (in home space), buf is u64 (8B)
    # Otherwise, buf lives at [rsp + buf_off .. rsp + sub_rsp] -> size = sub_rsp - buf_off
    if buf_off >= sub_rsp:
        buf_sz = 8
    else:
        buf_sz = sub_rsp - buf_off
        if buf_sz < 8 or buf_sz > 0x100:
            return None

    p_sig = ", ".join(f"{param_types[i]} a{i}" for i in range(n_params))
    b_sig = ", ".join(["void*"] + [b_args[k][1] for k in range(1, n_args + 1)])
    b_call_args = ", ".join(["&buf"] + [f"a{b_args[k][0]}" for k in range(1, n_args + 1)])

    decls = [
        f"extern u8* ctx_{name}();",
        f"extern void* bld_{name}({b_sig});",
    ]
    cleanup = ""
    if has_free6:
        # Find cap_off and ptr_off relative to buf_off from cmp qword ptr [rsp + CAP], 0 and mov rcx, qword ptr [rsp + PTR]
        cap_off = ptr_off = None
        for x in ins[cbcall_i + 1 : fcall_i]:
            mc = re.fullmatch(r"qword ptr \[rsp \+ (0x[0-9a-f]+|\d+)\], 0", x.op_str)
            if x.mnemonic == "cmp" and mc:
                cap_off = int(mc.group(1), 0) - buf_off
            mp = re.fullmatch(r"rcx, qword ptr \[rsp \+ (0x[0-9a-f]+|\d+)\]", x.op_str)
            if x.mnemonic == "mov" and mp:
                ptr_off = int(mp.group(1), 0) - buf_off
        if cap_off is None or ptr_off is None or cap_off < 0 or ptr_off < 0 or cap_off + 8 > buf_sz:
            return None
        decls.append(f"extern const char fstr_{name}[];")
        decls.append(f"extern void free6_{name}(void*, const char*, int, u32);")
        cleanup = (
            f" if (*reinterpret_cast<long long*>(buf.d + 0x{cap_off:x}) >= 0) "
            f"free6_{name}(*reinterpret_cast<void**>(buf.d + 0x{ptr_off:x}), fstr_{name}, -6, 0);"
        )
    if buf_sz == 8 and not has_free6:
        buf_decl = "u64 buf;"
    else:
        buf_decl = f"struct {{ u8 d[0x{buf_sz:x}]; }} buf;"
    code = (
        f"void {name}({p_sig}) {{ "
        f"auto cb = *reinterpret_cast<void (**)(u64, void*)>(ctx_{name}() + 0x{cb_off:x}); "
        f"if (cb) {{ {buf_decl} cb(0x{hash_val:x}ULL, bld_{name}({b_call_args}));{cleanup} }} }}"
    )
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
        if off < 16 or off + 320 >= len(data):
            continue
        chunk = data[off : off + 300]
        if b"\x48\xb9" not in chunk or b"\xff\xd3" not in chunk:
            continue
        ins = list(cs.disasm(chunk, va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_cb_builder(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} ctx+builder+hash callback candidates.")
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
            cpp = Path(td) / "cb_bld_batch.cpp"
            obj = Path(td) / "cb_bld_batch.obj"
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
        add_lines = [f"\n// --- Bulk ctx+builder callback sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
