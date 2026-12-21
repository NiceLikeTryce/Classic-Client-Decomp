#!/usr/bin/env python3
"""Bulk pattern sweeper for Blizzard FNV-1a tracked-allocator New() / factory functions."""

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


def find_true_end(data: bytes, base: int, va: int, csv_sz: int, cs: capstone.Cs) -> tuple[list, int] | None:
    """Disassemble from va until the matching ret after the FNV-1a alloc."""
    off = va - base
    if off < 16 or off + 512 >= len(data):
        return None
    buf = data[off : off + 400]
    ins = list(cs.disasm(buf, va))
    if len(ins) < 16:
        return None
    # Must start with push rbx; sub rsp, 0x30 (or 0x20/0x40)
    if ins[0].mnemonic != "push" or ins[0].op_str != "rbx":
        return None
    if ins[1].mnemonic != "sub" or not ins[1].op_str.startswith("rsp, "):
        return None
    # Find ret after je (the null-check return)
    max_jmp = va
    out = []
    for x in ins:
        if x.mnemonic == "int3":
            break
        out.append(x)
        if x.mnemonic.startswith("j") and x.op_str.startswith("0x"):
            t = int(x.op_str, 16)
            if va <= t < va + 400 and x.mnemonic != "jmp":
                if t > max_jmp:
                    max_jmp = t
        end_cur = x.address + x.size
        if end_cur > max_jmp and x.mnemonic == "ret":
            return out, end_cur - va
    return None


def synth_fnv_new(name: str, ins: list) -> tuple[str, str] | None:
    """Synthesize exact C++ for FNV-1a New() allocator variants."""
    # Check FNV-1a loop header:
    # 0: push rbx
    # 1: sub rsp, 0x30
    # 2: mov r9d, 0x811c9dc5
    # 3: lea rcx, [rip + ...]
    # 4: mov eax, 0x44 (first char)
    if len(ins) < 20:
        return None
    if ins[1].op_str != "rsp, 0x30":
        return None
    if ins[2].mnemonic != "mov" or ins[2].op_str != "r9d, 0x811c9dc5":
        return None
    if ins[3].mnemonic != "lea" or not ins[3].op_str.startswith("rcx, [rip"):
        return None
    m_ch = re.fullmatch(r"eax, (0x[0-9a-f]+|\d+)", ins[4].op_str)
    if ins[4].mnemonic != "mov" or not m_ch:
        return None
    c0 = int(m_ch.group(1), 0)
    if not (0x20 <= c0 <= 0x7E):
        return None

    # Find call to alloc_fn after jne
    jne_idx = next((i for i in range(5, min(16, len(ins))) if ins[i].mnemonic == "jne"), None)
    if jne_idx is None:
        return None
    call_idx = next((i for i in range(jne_idx + 1, min(jne_idx + 10, len(ins))) if ins[i].mnemonic == "call"), None)
    if call_idx is None:
        return None

    alloc_sz = alloc_tag = line_no = None
    for x in ins[jne_idx + 1 : call_idx]:
        op = x.op_str
        if x.mnemonic == "mov" and op.startswith("dword ptr [rsp + 0x20], "):
            line_no = int(op.split(", ", 1)[1], 0)
        elif x.mnemonic == "lea" and op.startswith("edx, [rax + "):
            alloc_tag = int(op.split("+ ", 1)[1].rstrip("]"), 0)
        elif x.mnemonic == "mov" and op.startswith("edx, "):
            alloc_tag = int(op.split(", ", 1)[1], 0)
        elif x.mnemonic == "lea" and op.startswith("ecx, [rax + "):
            alloc_sz = int(op.split("+ ", 1)[1].rstrip("]"), 0)
        elif x.mnemonic == "mov" and op.startswith("ecx, "):
            alloc_sz = int(op.split(", ", 1)[1], 0)
    if alloc_sz is None or alloc_tag is None or line_no is None:
        return None

    # After alloc call: expect mov rbx, rax; test rax, rax; je ...
    if call_idx + 4 >= len(ins):
        return None
    if ins[call_idx + 1].op_str != "rbx, rax" or ins[call_idx + 2].op_str != "rax, rax" or ins[call_idx + 3].mnemonic != "je":
        return None

    body_ins = ins[call_idx + 4 :]
    # Trim epilogue (add rsp, 0x30; pop rbx; ret; add rsp, 0x30; pop rbx; ret)
    # Find first ret
    ret1 = next((i for i, x in enumerate(body_ins) if x.mnemonic == "ret"), None)
    if ret1 is None or ret1 < 4:
        return None
    # Strip add rsp, 0x30; pop rbx; ret (mov rax, rbx may be interleaved with final store!)
    if body_ins[ret1 - 1].op_str != "rbx" or body_ins[ret1 - 2].op_str != "rsp, 0x30":
        return None
    core = body_ins[: ret1 - 2]

    decls = [
        f"extern void* al_{name}(u64, u32, const char*, u32, u32);",
    ]
    stmts = []
    call_num = 0
    has_vtbl = False
    pending_self_call = False
    i = 0
    while i < len(core):
        x = core[i]
        mn, op = x.mnemonic, x.op_str
        if mn == "mov" and op == "rax, rbx":
            i += 1
            continue
        if mn == "mov" and op == "rcx, rbx":
            pending_self_call = True
            i += 1
            continue
        if mn == "call" and pending_self_call:
            pending_self_call = False
            call_num += 1
            decls.append(f"extern void f{call_num}_{name}(void*);")
            stmts.append(f"f{call_num}_{name}(p);")
            i += 1
            continue
        # vtbl store (may interleave lea rcx, [rbx + 8] between lea rax, [rip] and mov [rbx], rax!)
        if mn == "lea" and op.startswith("rax, [rip"):
            if i + 1 < len(core) and core[i + 1].mnemonic == "mov" and core[i + 1].op_str == "qword ptr [rbx], rax":
                has_vtbl = True
                stmts.append(f"*reinterpret_cast<void**>(p) = gv_{name};")
                i += 2
                continue
            if (
                i + 2 < len(core)
                and core[i + 1].mnemonic == "lea"
                and core[i + 1].op_str.startswith("rcx, [rbx + ")
                and core[i + 2].mnemonic == "mov"
                and core[i + 2].op_str == "qword ptr [rbx], rax"
            ):
                off = int(core[i + 1].op_str.split("+ ", 1)[1].rstrip("]"), 0)
                if i + 3 < len(core) and core[i + 3].mnemonic == "call":
                    has_vtbl = True
                    call_num += 1
                    decls.append(f"extern void f{call_num}_{name}(void*);")
                    stmts.append(f"*reinterpret_cast<void**>(p) = gv_{name};")
                    stmts.append(f"f{call_num}_{name}(p + 0x{off:x});")
                    i += 4
                    continue
            return None
        if mn == "lea" and op.startswith("rcx, [rbx + ") and i + 1 < len(core) and core[i + 1].mnemonic == "call":
            off = int(op.split("+ ", 1)[1].rstrip("]"), 0)
            call_num += 1
            decls.append(f"extern void f{call_num}_{name}(void*);")
            stmts.append(f"f{call_num}_{name}(p + 0x{off:x});")
            i += 2
            continue
        if mn == "xor" and op in ("eax, eax", "ecx, ecx", "edx, edx"):
            i += 1
            continue
        m_st = re.fullmatch(r"(qword|dword|word|byte) ptr \[rbx \+ (0x[0-9a-f]+|\d+)\], (rax|eax|ax|al|rcx|ecx|rdx|edx|0x[0-9a-f]+|\d+)", op)
        if mn == "mov" and m_st:
            sz_k, off_s, val_s = m_st.group(1), m_st.group(2), m_st.group(3)
            off = int(off_s, 0)
            ty = {"qword": "u64", "dword": "u32", "word": "u16", "byte": "u8"}[sz_k]
            val = "0" if val_s in ("rax", "eax", "ax", "al", "rcx", "ecx", "rdx", "edx") else val_s
            stmts.append(f"*reinterpret_cast<{ty}*>(p + 0x{off:x}) = {val};")
            i += 1
            continue
        return None
    if pending_self_call:
        return None

    if not stmts:
        return None
    if has_vtbl:
        decls.insert(0, f"extern u8 gv_{name}[];")

    ch_lit = chr(c0)
    if ch_lit in ("\\", '"'):
        return None
    body_str = " ".join(stmts)
    code = (
        f'void* {name}() {{ '
        f'const char* file = "{ch_lit}:/dummy"; '
        f'u32 h = 0x811c9dc5u; const char* s = file + 1; u32 c = \'{ch_lit}\'; '
        f'do {{ h = (c ^ h) * 0x1000193u; c = static_cast<u8>(*s++); }} while (c != 0); '
        f'u8* p = static_cast<u8*>(al_{name}(0x{alloc_sz:x}, 0x{alloc_tag:x}, file, h, 0x{line_no:x})); '
        f'if (p) {{ {body_str} return p; }} return nullptr; }}'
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
        csv_sz = int(row["size"])
        off = va - base
        if off < 16 or off + 512 >= len(data):
            continue
        # Fast prefilter: push rbx (40 53) + sub rsp, 0x30 (48 83 ec 30) + mov r9d, 0x811c9dc5 (41 b9 c5 9d 1c 81)
        if data[off : off + 12] != b"\x40\x53\x48\x83\xec\x30\x41\xb9\xc5\x9d\x1c\x81":
            continue
        found = find_true_end(data, base, va, csv_sz, cs)
        if not found:
            continue
        fn_ins, true_sz = found
        res = synth_fnv_new(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} FNV-1a New() candidates.")
    if not cands:
        return 0

    # Compile in chunks of 150
    exact = []
    for start in range(0, len(cands), 150):
        chunk = cands[start : start + 150]
        src_lines = [
            "#include <cstdint>",
            "using u8 = std::uint8_t; using u16 = std::uint16_t; using u32 = std::uint32_t; using u64 = std::uint64_t; using i32 = std::int32_t;",
        ]
        for _row, _tsz, _tb, decls, code in chunk:
            src_lines.append(decls)
            src_lines.append(code)
        with tempfile.TemporaryDirectory() as td:
            cpp = Path(td) / "fnv_batch.cpp"
            obj = Path(td) / "fnv_batch.obj"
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
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk FNV-1a New() sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
