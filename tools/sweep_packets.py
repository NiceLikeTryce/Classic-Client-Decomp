#!/usr/bin/env python3
"""Bulk pattern sweeper for WoW JamCli* client packet serializers."""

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

PROLOGUE = b"\x48\x89\x5c\x24\x08\x57\x48\x83\xec\x30"


def synth_packet(name: str, ins: list) -> tuple[str, str] | None:
    """Synthesize exact C++ for a JamCli packet serializer ending in BitW flush + return true."""
    if len(ins) < 18:
        return None
    if ins[0].op_str != "qword ptr [rsp + 8], rbx" or ins[1].op_str != "rdi" or ins[2].op_str != "rsp, 0x30":
        return None
    if ins[3].op_str != "rbx, rdx" or ins[4].op_str != "rdi, rcx":
        return None
    # Epilogue check: mov rbx, [rsp+0x40]; mov al, 1; add rsp, 0x30; pop rdi; ret
    if (
        ins[-1].mnemonic != "ret"
        or ins[-2].op_str != "rdi"
        or ins[-3].op_str != "rsp, 0x30"
        or ins[-4].op_str != "al, 1"
        or ins[-5].op_str != "rbx, qword ptr [rsp + 0x40]"
    ):
        return None

    # Find BitW block: mov qword ptr [rsp + 0x20], rbx ... lea rcx, [rsp + 0x20]; call flush
    bw_idx = next((i for i, x in enumerate(ins) if x.mnemonic == "mov" and x.op_str == "qword ptr [rsp + 0x20], rbx"), None)
    if bw_idx is None or bw_idx < 6:
        return None
    tail_start = bw_idx
    bit_off = None
    reg_v = None
    if bw_idx >= 2 and ins[bw_idx - 2].mnemonic == "movzx" and ins[bw_idx - 1].mnemonic == "mov":
        m_bo = re.fullmatch(r"(ecx|r8d|edx), byte ptr \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", ins[bw_idx - 2].op_str)
        if m_bo and ins[bw_idx - 1].op_str == f"eax, {m_bo.group(1)}":
            reg_v = m_bo.group(1)
            bit_off = int(m_bo.group(2), 0)
            tail_start = bw_idx - 2
    if bit_off is None:
        return None

    flush_idx = next((i for i in range(bw_idx + 1, len(ins) - 5) if ins[i].mnemonic == "call"), None)
    if flush_idx is None:
        return None
    tail = ins[tail_start : flush_idx + 1]
    reg_v8 = {"ecx": "cl", "r8d": "r8b", "edx": "dl"}[reg_v]
    if len(tail) != 11:
        return None
    if (
        tail[3].op_str != "eax, 1"
        or tail[4].op_str != "word ptr [rsp + 0x28], 0"
        or tail[5].op_str != f"{reg_v}, eax"
        or tail[6].mnemonic != "jne"
        or tail[7].op_str != f"byte ptr [rsp + 0x28], {reg_v8}"
        or tail[8].op_str != "byte ptr [rsp + 0x29], 1"
        or tail[9].op_str != "rcx, [rsp + 0x20]"
        or tail[10].mnemonic != "call"
    ):
        return None

    decls = [f"struct BitW_{name} {{ void* buf; u8 bits; u8 cnt; }};", f"extern void fl_{name}(BitW_{name}*);"]
    call_i = 0

    def parse_calls(seq: list) -> list[str] | None:
        nonlocal call_i
        stmts = []
        i = 0
        while i < len(seq):
            if i + 2 < len(seq) and seq[i + 2].mnemonic == "call":
                a, b = seq[i], seq[i + 1]
                rcx_ins = arg_ins = None
                if a.mnemonic == "mov" and a.op_str == "rcx, rbx":
                    rcx_ins, arg_ins = a, b
                elif b.mnemonic == "mov" and b.op_str == "rcx, rbx":
                    rcx_ins, arg_ins = b, a
                if rcx_ins and arg_ins:
                    call_i += 1
                    aop = arg_ins.op_str
                    m_imm = re.fullmatch(r"edx, (0x[0-9a-f]+|\d+)", aop)
                    if arg_ins.mnemonic == "mov" and m_imm:
                        imm = int(m_imm.group(1), 0)
                        ty = "u16" if imm <= 0xFFFF else "u32"
                        decls.append(f"extern void c{call_i}_{name}(void*, {ty});")
                        stmts.append(f"c{call_i}_{name}(buf, 0x{imm:x});")
                        i += 3
                        continue
                    m_d = re.fullmatch(r"edx, dword ptr \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", aop)
                    if arg_ins.mnemonic == "mov" and m_d:
                        off = int(m_d.group(1), 0)
                        decls.append(f"extern void c{call_i}_{name}(void*, u32);")
                        stmts.append(f"c{call_i}_{name}(buf, *reinterpret_cast<u32*>(self + 0x{off:x}));")
                        i += 3
                        continue
                    m_q = re.fullmatch(r"rdx, qword ptr \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", aop)
                    if arg_ins.mnemonic == "mov" and m_q:
                        off = int(m_q.group(1), 0)
                        decls.append(f"extern void c{call_i}_{name}(void*, u64);")
                        stmts.append(f"c{call_i}_{name}(buf, *reinterpret_cast<u64*>(self + 0x{off:x}));")
                        i += 3
                        continue
                    m_w = re.fullmatch(r"edx, word ptr \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", aop)
                    if arg_ins.mnemonic == "movzx" and m_w:
                        off = int(m_w.group(1), 0)
                        decls.append(f"extern void c{call_i}_{name}(void*, u16);")
                        stmts.append(f"c{call_i}_{name}(buf, *reinterpret_cast<u16*>(self + 0x{off:x}));")
                        i += 3
                        continue
                    m_b = re.fullmatch(r"edx, byte ptr \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", aop)
                    if arg_ins.mnemonic == "movzx" and m_b:
                        off = int(m_b.group(1), 0)
                        decls.append(f"extern void c{call_i}_{name}(void*, u8);")
                        stmts.append(f"c{call_i}_{name}(buf, *reinterpret_cast<u8*>(self + 0x{off:x}));")
                        i += 3
                        continue
                    m_f = re.fullmatch(r"xmm1, dword ptr \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", aop)
                    if arg_ins.mnemonic == "movss" and m_f:
                        off = int(m_f.group(1), 0)
                        decls.append(f"extern void c{call_i}_{name}(void*, float);")
                        stmts.append(f"c{call_i}_{name}(buf, *reinterpret_cast<float*>(self + 0x{off:x}));")
                        i += 3
                        continue
                    m_lea = re.fullmatch(r"rdx, \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", aop)
                    if arg_ins.mnemonic == "lea" and m_lea:
                        off = int(m_lea.group(1), 0)
                        decls.append(f"extern void c{call_i}_{name}(void*, void*);")
                        stmts.append(f"c{call_i}_{name}(buf, self + 0x{off:x});")
                        i += 3
                        continue
                rdx_ins = lea_ins = None
                if a.mnemonic == "mov" and a.op_str == "rdx, rbx" and b.mnemonic == "lea":
                    rdx_ins, lea_ins = a, b
                elif b.mnemonic == "mov" and b.op_str == "rdx, rbx" and a.mnemonic == "lea":
                    rdx_ins, lea_ins = b, a
                if rdx_ins and lea_ins:
                    m_lea = re.fullmatch(r"rcx, \[(?:rdi|rcx) \+ (0x[0-9a-f]+|\d+)\]", lea_ins.op_str)
                    if m_lea:
                        off = int(m_lea.group(1), 0)
                        call_i += 1
                        decls.append(f"extern void c{call_i}_{name}(void*, void*);")
                        stmts.append(f"c{call_i}_{name}(self + 0x{off:x}, buf);")
                        i += 3
                        continue
            return None
        return stmts

    pre_stmts = parse_calls(ins[5:tail_start])
    if pre_stmts is None:
        return None
    post_stmts = parse_calls(ins[flush_idx + 1 : len(ins) - 5])
    if post_stmts is None:
        return None

    body_pre = " ".join(pre_stmts)
    body_post = " ".join(post_stmts)
    code = (
        f"bool {name}(u8* self, void* buf) {{ "
        f"{body_pre} "
        f"BitW_{name} bw; bw.buf = buf; bw.bits = 0; bw.cnt = 0; "
        f"u32 v = *reinterpret_cast<u8*>(self + 0x{bit_off:x}); "
        f"if (v == (v & 1)) {{ bw.bits = static_cast<u8>(v); bw.cnt = 1; }} "
        f"fl_{name}(&bw); {body_post} return true; }}"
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
        if off < 16 or off + 400 >= len(data):
            continue
        if data[off : off + 10] != PROLOGUE:
            continue
        buf = data[off : off + 260]
        if b"\x66\xc7\x44\x24\x28\x00\x00" not in buf or b"\xb0\x01" not in buf:
            continue
        ins = list(cs.disasm(buf, va))
        ret_i = next((i for i, x in enumerate(ins) if x.mnemonic == "ret"), None)
        if ret_i is None:
            continue
        fn_ins = ins[: ret_i + 1]
        true_sz = (fn_ins[-1].address + fn_ins[-1].size) - va
        res = synth_packet(row["name"], fn_ins)
        if res:
            cands.append((row, true_sz, data[off : off + true_sz], res[0], res[1]))

    print(f"Synthesized {len(cands)} JamCli packet serializer candidates.")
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
        cpp = Path(td) / "pkt_batch.cpp"
        obj = Path(td) / "pkt_batch.obj"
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
    for row, tsz, _, _ in exact[:25]:
        print(f"  {row['name']}  csv={row['size']}B  true={tsz}B")

    if apply_changes and exact:
        gx = GX_PATH.read_text(encoding="utf-8")
        add_lines = [f"\n// --- Bulk JamCli packet serializer sweep ({len(exact)} functions, {tot_bytes:,} bytes, 100.0%) ---", "namespace wow {"]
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
