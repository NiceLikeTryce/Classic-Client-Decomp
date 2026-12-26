#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `protobuf_AddDesc_*` Sweeper v2!
Handles:
  - `if (g_already) return; g_already = true;`
  - Two ternary `LogMessage` version checks (0x1403ce150, 0x1403ce140)
  - `VerifyVersion(a, b, src)` + up to 20 dep calls + `InternalAddGeneratedFile(bytes, len)` + `RegisterGeneratedFile(name, &AssignDesc)`
  - `M` `new Message()` default instances (called ctor / zero-init / inline vtbl + optional ExtensionSet_Ctor + optional UnknownFieldSet_Ctor + exact field stores + optional init helper)
  - Exact tail wiring: `g_defs[i]->off = InitCall()`, self-file `if (!g_defs[j]) AddDesc_Self(); g_defs[i]->off = g_defs[j]`, and inline `ExtensionSet` / `string` default init
  - Strict 100.00% masked byte verification + optional `--upgrade-strict`
"""
from __future__ import annotations

import argparse
import csv
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
import time

from capstone import CS_ARCH_X86, CS_MODE_64, Cs

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

FN_CHK_A = 0x1403CE150
FN_CHK_B = 0x1403CE140
FN_LOG_CTOR = 0x1403CD540
FN_LOG_SHL = 0x1403CDD70
FN_LOG_FIN = 0x1403CD730
FN_LOG_DTOR = 0x1403CD670
FN_VERIFY = 0x1403CE550
FN_ADD_FILE = 0x142201770
FN_REG_FILE = 0x14220F550
FN_STORM_ALLOC = 0x14020ACE0
FN_EXT_CTOR = 0x14165CC00
FN_UFS_CTOR = 0x140211370
FN_SHUTDOWN = 0x1403CE170

ANTI_RANGES = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]

HDR = r"""#include <cstdint>
#include <cstddef>
#include <cstring>

struct LogMessage { char pad[0x40]; LogMessage(int level, const char* file, int line); ~LogMessage(); LogMessage& operator<<(const char* s); };
struct LogFinisher { void operator=(LogMessage& m); };
extern bool CheckVerA();
extern bool CheckVerB();
extern void VerifyVersion(int a, int b, const char* file);
extern void DepFn0(); extern void DepFn1(); extern void DepFn2(); extern void DepFn3();
extern void DepFn4(); extern void DepFn5(); extern void DepFn6(); extern void DepFn7();
extern void DepFn8(); extern void DepFn9(); extern void DepFn10(); extern void DepFn11();
extern void DepFn12(); extern void DepFn13(); extern void DepFn14(); extern void DepFn15();
extern void DepFn16(); extern void DepFn17(); extern void DepFn18(); extern void DepFn19();
extern void InternalAddGeneratedFile(const void* data, int size);
extern void RegisterGeneratedFile(const char* name, void (*fn)());
extern void AssignDesc_X();
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void ExtensionSet_Ctor(void* ext);
extern void UnknownFieldSet_Ctor(void* ufs);
extern void* MsgCtor0(void* p); extern void* MsgCtor1(void* p); extern void* MsgCtor2(void* p);
extern void* MsgCtor3(void* p); extern void* MsgCtor4(void* p); extern void* MsgCtor5(void* p);
extern void* MsgCtor6(void* p); extern void* MsgCtor7(void* p); extern void* MsgCtor8(void* p);
extern void* MsgCtor9(void* p); extern void* MsgCtor10(void* p); extern void* MsgCtor11(void* p);
extern void* InitCall0(); extern void* InitCall1(); extern void* InitCall2(); extern void* InitCall3();
extern void* InitCall4(); extern void* InitCall5(); extern void* InitCall6(); extern void* InitCall7();
extern void OnShutdown(void (*fn)());
extern void ShutdownFile();

extern const char kMsgA[];
extern const char kMsgB[];
extern const char kDescBytes[];
extern const char kProtoFile[];
extern const void* kVtbls[64];
extern const void* kGlobalPtrs[16];
extern bool g_already;
extern uint8_t* g_defs[256];
"""


def is_anti(va: int) -> bool:
    return any(lo <= va < hi for lo, hi in ANTI_RANGES)


def parse_imm(s: str):
    s = s.strip()
    if s.startswith("0x") or s.startswith("-0x") or s.isdigit() or (s.startswith("-") and s[1:].isdigit()):
        return int(s, 0)
    return None


def rip_target(ins) -> int | None:
    m = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", ins.op_str)
    if not m:
        return None
    d = int(m.group(2), 0)
    return ins.address + len(ins.bytes) + (d if m.group(1) == "+" else -d)


def extract_reg_imm(seg, reg: str, default=None):
    for x in reversed(seg):
        if x.mnemonic == "mov" and x.op_str.startswith(f"{reg}, "):
            v = parse_imm(x.op_str.split(", ", 1)[1])
            if v is not None:
                return v
        if x.mnemonic == "lea" and x.op_str.startswith(f"{reg}, ["):
            m = re.search(r"([+-]) (0x[0-9a-f]+|\d+)\]$", x.op_str)
            if m:
                d = int(m.group(2), 0)
                return d if m.group(1) == "+" else -d
    return default


def find_adddesc_bounds(raw: bytes, tbase: int):
    cvas = []
    i = raw.find(b"\xe8")
    while i != -1 and i + 5 <= len(raw):
        d = struct.unpack_from("<i", raw, i + 1)[0]
        if tbase + i + 5 + d == FN_REG_FILE:
            cvas.append(tbase + i)
        i = raw.find(b"\xe8", i + 1)

    out = []
    seen = set()
    for cva in cvas:
        if is_anti(cva):
            continue
        o = cva - tbase
        s = None
        for back in range(0x20, 0x220):
            p = o - back
            if p < 1:
                break
            va = tbase + p
            if va & 0xF:
                continue
            if raw[p:p + 2] in (b"\x40\x53", b"\x40\x55", b"\x40\x56", b"\x40\x57", b"\x48\x8b", b"\x48\x89", b"\x48\x83"):
                chk = raw[p:o]
                hit = False
                j = chk.find(b"\xe8")
                while j != -1 and j + 5 <= len(chk):
                    d = struct.unpack_from("<i", chk, j + 1)[0]
                    if va + j + 5 + d == FN_CHK_A:
                        hit = True
                        break
                    j = chk.find(b"\xe8", j + 1)
                if hit:
                    s = va
                    break
        if not s or s in seen:
            continue
        e = None
        for fwd in range(o - (s - tbase), 32000):
            q = (s - tbase) + fwd
            if q + 5 > len(raw):
                break
            if raw[q] in (0xE9, 0xE8):
                d = struct.unpack_from("<i", raw, q + 1)[0]
                if tbase + q + 5 + d == FN_SHUTDOWN:
                    for rr in range(q + 5, q + 22):
                        if rr < len(raw) and raw[rr] == 0xC3:
                            e = tbase + rr + 1
                            break
                    break
        if s and e:
            seen.add(s)
            out.append((s, e))
    return sorted(out)


def parse_adddesc(start: int, end: int, raw: bytes, tbase: int, md: Cs):
    insns = list(md.disasm(raw[start - tbase:end - tbase], start))
    if not insns:
        return None
    idx_chka = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_CHK_A)), None)
    idx_chkb = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_CHK_B)), None)
    idx_ver = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_VERIFY)), None)
    idx_add = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_ADD_FILE)), None)
    idx_reg = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_REG_FILE)), None)
    idx_sd = next((i for i, x in enumerate(insns) if x.mnemonic in ("jmp", "call") and x.op_str == hex(FN_SHUTDOWN)), None)
    if None in (idx_chka, idx_chkb, idx_ver, idx_add, idx_reg, idx_sd):
        return None

    log_a = next((i for i in range(idx_chka, idx_chkb) if insns[i].mnemonic == "call" and insns[i].op_str == hex(FN_LOG_CTOR)), None)
    log_b = next((i for i in range(idx_chkb, idx_ver) if insns[i].mnemonic == "call" and insns[i].op_str == hex(FN_LOG_CTOR)), None)
    if log_a is None or log_b is None:
        return None
    line_a = extract_reg_imm(insns[idx_chka:log_a], "r9d")
    line_b = extract_reg_imm(insns[idx_chkb:log_b], "r9d")
    if line_a is None or line_b is None:
        return None

    ver_b = extract_reg_imm(insns[idx_chkb:idx_ver], "edx", 0x1E9BF0)
    ver_a = ver_b + 1
    dep_cnt = sum(1 for x in insns[idx_ver + 1:idx_add] if x.mnemonic == "call" and x.op_str.startswith("0x"))
    if dep_cnt > 20:
        return None
    desc_len = extract_reg_imm(insns[idx_add - 6:idx_add], "edx")
    if desc_len is None:
        return None

    sa_idxs = [i for i in range(idx_reg + 1, idx_sd) if insns[i].mnemonic == "call" and insns[i].op_str == hex(FN_STORM_ALLOC)]

    # Map global address -> msg index
    g_to_idx = {}
    msgs = []
    for k, si in enumerate(sa_idxs):
        pre = insns[max(idx_reg + 1, si - 30):si]
        line = alloc_sz = None
        alloc_ty = 0x0B
        first_ch = ord("D")
        fnv_style = "w"
        for pk in range(len(pre) - 3):
            if pre[pk].mnemonic == "xor" and pre[pk + 1].mnemonic == "lea" and pre[pk + 2].mnemonic == "imul" and pre[pk + 3].mnemonic == "movzx":
                fnv_style = "b"
                break
        for x in pre:
            if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                line = parse_imm(x.op_str.split(", ", 1)[1])
            elif x.mnemonic == "lea" and x.op_str.startswith("ecx, [rdx + "):
                m = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
                if m:
                    alloc_sz = alloc_ty + int(m.group(1), 0)
            elif x.mnemonic == "lea" and x.op_str.startswith("ecx, ["):
                m = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
                if m:
                    alloc_sz = int(m.group(1), 0)
            elif x.mnemonic == "mov" and x.op_str.startswith("ecx, "):
                v = parse_imm(x.op_str.split(", ", 1)[1])
                if v is not None and v >= 0x10:
                    alloc_sz = v
            elif x.mnemonic == "mov" and x.op_str.startswith("eax, "):
                v = parse_imm(x.op_str.split(", ", 1)[1])
                if v is not None and 0x20 <= v <= 0x7E:
                    first_ch = v
            elif x.mnemonic == "mov" and x.op_str.startswith("ebx, "):
                v = parse_imm(x.op_str.split(", ", 1)[1])
                if v is not None and 0x20 <= v <= 0x7E:
                    first_ch = v
            elif x.mnemonic == "mov" and x.op_str.startswith("edx, "):
                v = parse_imm(x.op_str.split(", ", 1)[1])
                if v is not None:
                    alloc_ty = v
        if line is None or alloc_sz is None:
            return None
        nxt_limit = sa_idxs[k + 1] if k + 1 < len(sa_idxs) else idx_sd
        store_i = None
        store_va = None
        for j in range(si + 1, nxt_limit):
            x = insns[j]
            if x.mnemonic == "mov" and re.match(r"qword ptr \[rip [+-] 0x[0-9a-f]+\], (r\w+)$", x.op_str) and not x.op_str.endswith(", 0"):
                store_i = j
                store_va = rip_target(x)
                break
        if store_i is None or store_va is None:
            return None
        g_to_idx[store_va] = k
        body = insns[si + 1:store_i]
        c_tgts = [int(x.op_str, 16) for x in body if x.mnemonic == "call" and x.op_str.startswith("0x")]
        has_xmm = any(x.mnemonic in ("xorps", "movups", "movdqu") for x in body)
        has_lea_rip = any(x.mnemonic == "lea" and "[rip " in x.op_str for x in body)
        has_ext = FN_EXT_CTOR in c_tgts
        has_ufs = FN_UFS_CTOR in c_tgts
        non_std = [c for c in c_tgts if c not in (FN_EXT_CTOR, FN_UFS_CTOR)]
        # Detect if `non_std` call was only the `call self` inside `ext_reg`!
        is_ext_self = (len(non_std) == 1 and non_std[0] == start and not has_lea_rip and not has_ufs and not has_ext and not has_xmm)
        if len(non_std) == 1 and not is_ext_self and not has_lea_rip and not has_ufs and not has_ext and not has_xmm:
            kind = "call"
            fields = []
            call_order = "only"
        elif has_xmm and not c_tgts and not has_lea_rip:
            kind = "zero"
            fields = []
            call_order = ""
        elif has_lea_rip and len(non_std) <= 1:
            kind = "inline"
            fields = []
            call_order = "after"
            # Determine if non_std call comes BEFORE or AFTER field stores
            helper_pos = next((bi for bi, x in enumerate(body) if x.mnemonic == "call" and x.op_str.startswith("0x") and int(x.op_str, 16) not in (FN_EXT_CTOR, FN_UFS_CTOR)), None)
            first_store = None
            for bi, x in enumerate(body):
                m = re.match(r"(qword|dword|word|byte) ptr \[r\w+(?: \+ (0x[0-9a-f]+|\d+))?\], (.*)$", x.op_str)
                if x.mnemonic == "mov" and m:
                    w = m.group(1)
                    off = int(m.group(2), 0) if m.group(2) else 0
                    rhs = m.group(3)
                    if off == 0 and rhs == "rax":
                        continue
                    if first_store is None:
                        first_store = bi
                    if rhs in ("0", "eax", "rbp", "rbx", "rsi", "rdi", "r12", "r13", "r14", "r15", "ebp", "ebx", "esi", "edi", "bpl", "bl", "sil", "dil", "bp", "bx", "si", "di"):
                        fields.append((w, off, "0"))
                    else:
                        v = parse_imm(rhs)
                        if v is not None:
                            fields.append((w, off, str(v)))
                        else:
                            # e.g. mov [rbx+off], rax from previous lea rip — skip only if string sentinel
                            return None
            if helper_pos is not None and first_store is not None and helper_pos < first_store:
                call_order = "before"
        else:
            if all(c == start for c in non_std) and not has_lea_rip and not has_ufs and not has_ext and not has_xmm:
                # Check if it's an inline GeneratedExtension init: `mov dword [r], EXT_ID; mov qword [r+8], self_def;`
                ext_id = None
                ext_src = None
                for bi, x in enumerate(body):
                    if x.mnemonic == "mov" and re.match(r"dword ptr \[r\w+\], (0x[0-9a-f]+|\d+)$", x.op_str):
                        ext_id = parse_imm(x.op_str.split(", ", 1)[1])
                    elif x.mnemonic == "mov" and re.match(r"rax, qword ptr \[rip ", x.op_str):
                        tva = rip_target(x)
                        if tva in g_to_idx:
                            ext_src = g_to_idx[tva]
                if ext_id is not None and ext_src is not None:
                    kind = "ext_reg"
                    fields = [("ext", ext_id, str(ext_src))]
                    call_order = ""
                else:
                    return None
            else:
                return None
        msgs.append({
            "sz": alloc_sz,
            "ty": alloc_ty,
            "line": line,
            "first_ch": first_ch,
            "fnv_style": fnv_style,
            "kind": kind,
            "has_ext": has_ext,
            "has_ufs": has_ufs,
            "has_helper": len(non_std) == 1,
            "call_order": call_order,
            "fields": fields,
            "store_i": store_i,
            "store_va": store_va,
        })

    # Parse tail wiring ops between last msg's store_i+1 and idx_sd
    tail_ins = insns[msgs[-1]["store_i"] + 1:idx_sd] if msgs else insns[idx_reg + 1:idx_sd]
    tail_ops = []
    cur_dst = len(msgs) - 1
    ti = 0
    while ti < len(tail_ins):
        x = tail_ins[ti]
        if x.mnemonic in ("nop", "add", "pop") or (x.mnemonic == "lea" and x.op_str.startswith("rcx, [rip ")):
            ti += 1
            continue
        if x.mnemonic == "mov" and re.match(r"r\w+, qword ptr \[rip ", x.op_str):
            reg = x.op_str.split(",", 1)[0]
            tva = rip_target(x)
            if tva in g_to_idx and reg in ("rbx", "rcx", "rsi", "rdi"):
                if reg == "rbx":
                    cur_dst = g_to_idx[tva]
                ti += 1
                continue
            if tva in g_to_idx and reg == "rax":
                src_idx = g_to_idx[tva]
                j = ti + 1
                dst_idx = cur_dst
                if j < len(tail_ins) and tail_ins[j].mnemonic == "mov" and tail_ins[j].op_str.startswith("rbx, qword ptr [rip "):
                    dtva = rip_target(tail_ins[j])
                    if dtva in g_to_idx:
                        dst_idx = g_to_idx[dtva]
                        cur_dst = dst_idx
                        j += 1
                if j + 3 < len(tail_ins) and tail_ins[j].mnemonic == "test" and tail_ins[j + 1].mnemonic == "jne" and tail_ins[j + 2].mnemonic == "call" and tail_ins[j + 2].op_str == hex(start):
                    k2 = j + 3
                    if k2 < len(tail_ins) and tail_ins[k2].mnemonic == "mov" and tail_ins[k2].op_str.startswith("rax, qword ptr [rip "):
                        k2 += 1
                    if k2 < len(tail_ins) and tail_ins[k2].mnemonic == "lea" and tail_ins[k2].op_str.startswith("rcx, [rip "):
                        k2 += 1
                    if k2 < len(tail_ins):
                        m = re.match(r"qword ptr \[r\w+(?: \+ (0x[0-9a-f]+|\d+))?\], rax$", tail_ins[k2].op_str)
                        if m:
                            off_v = int(m.group(1), 0) if m.group(1) else 0
                            tail_ops.append(("self_def", dst_idx, off_v, src_idx))
                            ti = k2 + 1
                            continue
                return None
            return None
        if x.mnemonic == "call" and x.op_str.startswith("0x"):
            if ti + 1 < len(tail_ins):
                m = re.match(r"qword ptr \[r\w+(?: \+ (0x[0-9a-f]+|\d+))?\], rax$", tail_ins[ti + 1].op_str)
                if m:
                    off_v = int(m.group(1), 0) if m.group(1) else 0
                    tail_ops.append(("call_store", cur_dst, off_v, 0))
                    ti += 2
                    continue
            if ti + 2 < len(tail_ins) and tail_ins[ti + 1].mnemonic == "lea":
                m = re.match(r"qword ptr \[r\w+(?: \+ (0x[0-9a-f]+|\d+))?\], rax$", tail_ins[ti + 2].op_str)
                if m:
                    off_v = int(m.group(1), 0) if m.group(1) else 0
                    tail_ops.append(("call_store", cur_dst, off_v, 0))
                    ti += 3
                    continue
            if ti + 2 < len(tail_ins) and tail_ins[ti + 1].mnemonic == "mov" and tail_ins[ti + 1].op_str.startswith("rcx, qword ptr [rip "):
                tva = rip_target(tail_ins[ti + 1])
                m = re.match(r"qword ptr \[rcx(?: \+ (0x[0-9a-f]+|\d+))?\], rax$", tail_ins[ti + 2].op_str)
                if tva in g_to_idx and m:
                    off_v = int(m.group(1), 0) if m.group(1) else 0
                    tail_ops.append(("call_store", g_to_idx[tva], off_v, 0))
                    ti += 3
                    continue
            return None
        return None

    return {
        "start": start,
        "end": end,
        "size": end - start,
        "line_a": line_a,
        "line_b": line_b,
        "ver_a": ver_a,
        "ver_b": ver_b,
        "dep_cnt": dep_cnt,
        "desc_len": desc_len,
        "msgs": msgs,
        "tail_ops": tail_ops,
    }


def emit_func(spec: dict, variant: str = "auto_tern") -> str:
    va = spec["start"]
    ch0 = chr(spec["msgs"][0]["first_ch"]) if spec["msgs"] else "D"
    src = f'"{ch0}:\\\\test\\\\sample.pb.cc"'
    lines = [
        f'extern "C" void AddDesc_{va:x}() {{',
        "    if (g_already) return;",
        "    g_already = true;",
        f'    CheckVerA() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, {spec["line_a"]}) << kMsgA));',
        f'    !CheckVerB() ? (void)0 : (LogFinisher() = (LogMessage(3, {src}, {spec["line_b"]}) << kMsgB));',
        f'    VerifyVersion({spec["ver_a"]}, {spec["ver_b"]}, {src});',
    ]
    for d in range(spec["dep_cnt"]):
        lines.append(f"    DepFn{d}();")
    lines.append(f'    InternalAddGeneratedFile(kDescBytes, {spec["desc_len"]});')
    lines.append("    RegisterGeneratedFile(kProtoFile, &AssignDesc_X);")

    use_tern = "tern" in variant
    use_b = "allb" in variant
    for i, m in enumerate(spec["msgs"]):
        ch = chr(m["first_ch"])
        msrc = f'"{ch}:\\\\test\\\\sample.pb.cc"'
        is_b = use_b or ("auto" in variant and m["fnv_style"] == "b")
        if is_b:
            lines.extend([
                f"    uint32_t h_{i} = 0x811c9dc5u;",
                f"    const char* s_{i} = {msrc};",
                f"    uint32_t c_{i} = static_cast<uint8_t>(*s_{i}++);",
                f"    while (c_{i}) {{ h_{i} = (c_{i} ^ h_{i}) * 0x01000193u; c_{i} = static_cast<uint8_t>(*s_{i}++); }}",
            ])
        else:
            lines.extend([
                f"    uint32_t h_{i} = 0x811c9dc5u;",
                f"    const char* s_{i} = {msrc};",
                f"    uint32_t c_{i};",
                f"    while ((c_{i} = static_cast<uint8_t>(*s_{i}++)) != 0)",
                f"        h_{i} = (h_{i} ^ c_{i}) * 0x01000193u;",
            ])
        lines.append(f"    void* mem_{i} = StormAlloc({m['sz']}, {m['ty']}, {msrc}, h_{i}, {m['line']});")
        if m["kind"] == "call":
            if use_tern:
                lines.append(f"    g_defs[{i}] = mem_{i} ? static_cast<uint8_t*>(MsgCtor{i % 12}(mem_{i})) : nullptr;")
            else:
                lines.append(f"    g_defs[{i}] = nullptr; if (mem_{i}) g_defs[{i}] = static_cast<uint8_t*>(MsgCtor{i % 12}(mem_{i}));")
        elif m["kind"] == "zero":
            lines.extend([
                f"    if (mem_{i}) {{",
                f"        memset(mem_{i}, 0, {m['sz']});",
                f"        g_defs[{i}] = static_cast<uint8_t*>(mem_{i});",
                "    } else {",
                f"        g_defs[{i}] = nullptr;",
                "    }",
            ])
        elif m["kind"] == "ext_reg":
            _, ext_id, ext_src_s = m["fields"][0]
            ext_src = int(ext_src_s)
            lines.extend([
                f"    uint8_t* m_{i};",
                f"    if (mem_{i}) {{",
                f"        m_{i} = static_cast<uint8_t*>(mem_{i});",
                f"        if (!g_defs[{ext_src}]) AddDesc_{va:x}();",
                f"        *reinterpret_cast<uint32_t*>(m_{i}) = {ext_id};",
                f"        *reinterpret_cast<void**>(m_{i} + 8) = g_defs[{ext_src}];",
                "    } else {",
                f"        m_{i} = nullptr;",
                "    }",
                f"    g_defs[{i}] = m_{i};",
            ])
        else:
            lines.extend([
                f"    uint8_t* m_{i};",
                f"    if (mem_{i}) {{",
                f"        m_{i} = static_cast<uint8_t*>(mem_{i});",
                f"        *reinterpret_cast<const void***>(m_{i}) = &kVtbls[{i % 64}];",
            ])
            if m["has_ext"]:
                lines.append(f"        ExtensionSet_Ctor(m_{i} + 8);")
                if m["has_ufs"]:
                    lines.append(f"        UnknownFieldSet_Ctor(m_{i} + 0x30);")
            elif m["has_ufs"]:
                lines.append(f"        UnknownFieldSet_Ctor(m_{i} + 8);")
            if m["has_helper"] and m["call_order"] == "before":
                lines.append(f"        MsgCtor{i % 12}(m_{i});")
            for w, off, val in m["fields"]:
                ct = {"qword": "uint64_t", "dword": "uint32_t", "word": "uint16_t", "byte": "uint8_t"}[w]
                lines.append(f"        *reinterpret_cast<{ct}*>(m_{i} + {off}) = {val};")
            if m["has_helper"] and m["call_order"] != "before":
                lines.append(f"        MsgCtor{i % 12}(m_{i});")
            lines.extend([
                "    } else {",
                f"        m_{i} = nullptr;",
                "    }",
                f"    g_defs[{i}] = m_{i};",
            ])

    ci = 0
    if "grp" in variant:
        # Group consecutive tail ops targeting the same dst_i via `uint8_t* d_k = g_defs[dst_i];`
        tidx = 0
        grp_k = 0
        while tidx < len(spec["tail_ops"]):
            dst_i = spec["tail_ops"][tidx][1]
            dst_expr = f"m_{dst_i}" if ("loc" in variant and spec["msgs"][dst_i]["kind"] == "inline" and len(spec["msgs"]) <= 2) else f"g_defs[{dst_i}]"
            lines.append(f"    {{ uint8_t* d_{grp_k} = {dst_expr};")
            while tidx < len(spec["tail_ops"]) and spec["tail_ops"][tidx][1] == dst_i:
                op, _, off, src_i = spec["tail_ops"][tidx]
                if op == "call_store":
                    lines.append(f"      *reinterpret_cast<void**>(d_{grp_k} + {off}) = InitCall{ci % 8}();")
                    ci += 1
                elif op == "self_def":
                    lines.append(f"      if (!g_defs[{src_i}]) AddDesc_{va:x}();")
                    lines.append(f"      *reinterpret_cast<void**>(d_{grp_k} + {off}) = g_defs[{src_i}];")
                tidx += 1
            lines.append("    }")
            grp_k += 1
    else:
        for op, dst_i, off, src_i in spec["tail_ops"]:
            dst_expr = (f"m_{dst_i}" if ("loc" in variant and spec["msgs"][dst_i]["kind"] == "inline") else f"g_defs[{dst_i}]")
            if op == "call_store":
                lines.append(f"    *reinterpret_cast<void**>({dst_expr} + {off}) = InitCall{ci % 8}();")
                ci += 1
            elif op == "self_def":
                lines.append(f"    if (!g_defs[{src_i}]) AddDesc_{va:x}();")
                lines.append(f"    *reinterpret_cast<void**>({dst_expr} + {off}) = g_defs[{src_i}];")

    lines.append("    OnShutdown(&ShutdownFile);")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--upgrade-strict", action="store_true")
    ap.add_argument("--out", default="src/game/bnet_adddesc_mega.cpp")
    args = ap.parse_args()

    t0 = time.perf_counter()
    exe = match.find_unpacked_exe()
    pe = pefile.PE(exe, fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    matched_rows = []
    with open(ROOT / "config" / "functions.csv", encoding="utf-8", errors="ignore") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                matched_rows.append((a, a + int(r["size"]), r["name"]))
    matched_rows.sort()

    def get_ovs(a, b):
        return [(x, y, nm) for x, y, nm in matched_rows if not (y <= a or x >= b)]

    fns = find_adddesc_bounds(raw, tbase)
    specs = []
    ov_skip = parse_fail = 0
    for s, e in fns:
        ovs = get_ovs(s, e)
        if ovs:
            if not args.upgrade_strict:
                ov_skip += 1
                continue
            if any(nm.startswith("protobuf_AddDesc_") for _, _, nm in ovs):
                ov_skip += 1
                continue
            if not all(s <= x and y <= e and (y - x) < (e - s) for x, y, _ in ovs):
                ov_skip += 1
                continue
        elif args.upgrade_strict:
            continue
        sp = parse_adddesc(s, e, raw, tbase, md)
        if not sp:
            parse_fail += 1
            continue
        specs.append(sp)

    print(f"Found {len(fns)} AddDesc funcs -> {len(specs)} parsed ({sum(x['size'] for x in specs):,}B), ov_skip={ov_skip}, parse_fail={parse_fail}")
    cl, env = msvc_env.get_msvc_env("14.28")
    wins = []
    near = []
    for variant in ("w1_tern_grp", "w1_tern_loc_grp", "auto_tern_grp", "w1_tern_loc", "w1_tern", "auto_tern", "allb_tern_grp"):
        todo = [sp for sp in specs if sp["start"] not in {w["start"] for w in wins}]
        if not todo:
            break
        code = HDR + "\n\n" + "\n\n".join(emit_func(sp, variant) for sp in todo) + "\n"
        with tempfile.TemporaryDirectory() as td:
            src = pathlib.Path(td) / "t.cpp"
            obj = pathlib.Path(td) / "t.obj"
            src.write_text(code, encoding="utf-8")
            r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(src), f"/Fo{obj}"], env=env, capture_output=True, text=True)
            if r.returncode != 0:
                print(f"Compile err ({variant}):", r.stdout[:300])
                continue
            by_nm = {nm: (cb, rel) for nm, cb, rel in match.extract_coff_functions(obj)}
            for sp in todo:
                nm = f"AddDesc_{sp['start']:x}"
                if nm not in by_nm:
                    continue
                cb, rel = by_nm[nm]
                orig = raw[sp["start"] - tbase:sp["end"] - tbase]
                mb, tot = match.compare_bytes(cb, rel, orig)
                if len(cb) == len(orig) and mb == tot:
                    wins.append({**sp, "variant": variant})
                elif variant == "auto_tern":
                    near.append((sp["start"], len(cb), len(orig), mb, tot, len(sp["msgs"])))

    tot_b = sum(w["size"] for w in wins)
    print(f"\nSTRICT 100.00% EXACT AddDesc: {len(wins)}/{len(specs)} funcs (+{tot_b:,}B) in {time.perf_counter()-t0:.2f}s!")
    for w in wins[:20]:
        print(f"  0x{w['start']:x}  {w['size']:5d}B  msgs={len(w['msgs']):2d}  ({w['variant']})")
    if near:
        left = [x for x in near if x[0] not in {w["start"] for w in wins}]
        if left:
            print(f"\nNear-misses ({len(left)}):")
            for va, lc, lo, mb, tot, nm in sorted(left, key=lambda x: -x[3]/max(1,x[4]))[:12]:
                print(f"  0x{va:x}  msgs={nm:2d}  len={lc:4d}/{lo:4d}  {mb}/{tot} ({100*mb/tot:5.2f}%)")

    if args.apply and wins:
        out_path = ROOT / args.out
        cpp = HDR + "\n\n" + "\n\n".join(emit_func(w, w["variant"]) for w in wins) + "\n"
        out_path.write_text(cpp, encoding="utf-8")
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td) / "verify.obj"
            subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(out_path), f"/Fo{obj}"], env=env, check=True)
            by_nm = {nm: (cb, rel) for nm, cb, rel in match.extract_coff_functions(obj)}
            for w in wins:
                cb, rel = by_nm[f"AddDesc_{w['start']:x}"]
                orig = raw[w["start"] - tbase:w["end"] - tbase]
                mb, tot = match.compare_bytes(cb, rel, orig)
                assert len(cb) == len(orig) and mb == tot, f"Verify failed 0x{w['start']:x}"
        csv_path = ROOT / "config" / "functions.csv"
        with open(csv_path, encoding="utf-8", errors="ignore", newline="") as f:
            reader = csv.DictReader(f)
            fnames = reader.fieldnames
            old_rows = list(reader)
        win_ranges = [(w["start"], w["end"]) for w in wins]
        cleaned = []
        removed = removed_m_cnt = removed_m_bytes = 0
        for r in old_rows:
            a = int(r["address"], 16)
            sz = int(r["size"])
            b = a + sz
            if any(not (e <= a or s >= b) for s, e in win_ranges):
                if r["status"] != "matched":
                    removed += 1
                    continue
                if args.upgrade_strict:
                    assert any(s <= a and b <= e for s, e in win_ranges), f"Non-contained overlap 0x{a:x}"
                    removed_m_cnt += 1
                    removed_m_bytes += sz
                    continue
                raise AssertionError(f"Overlap 0x{a:x}")
            cleaned.append(r)
        assert len(cleaned) >= 240000
        for w in wins:
            cleaned.append({
                "address": f"0x{w['start']:016x}",
                "rva": f"0x{w['start'] - 0x140000000:08X}",
                "size": str(w["size"]),
                "name": f"protobuf_AddDesc_{w['start']:x}",
                "status": "matched",
                "unit": args.out.replace("\\", "/"),
                "unwind_rva": "",
            })
        tmp_csv = csv_path.with_suffix(".csv.tmp")
        with open(tmp_csv, "w", encoding="utf-8", newline="") as f:
            wr = csv.DictWriter(f, fieldnames=fnames)
            wr.writeheader()
            wr.writerows(cleaned)
        tmp_csv.replace(csv_path)
        print(f"APPLIED {len(wins)} exact AddDesc (gross +{tot_b:,}B, replaced {removed_m_cnt} fake sub-rows = -{removed_m_bytes:,}B, NET +{tot_b-removed_m_bytes:,}B), cleaned {removed} non-matched sub-rows -> {args.out}")


if __name__ == "__main__":
    main()
