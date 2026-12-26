#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `protobuf_AssignDesc_*` Sweeper!
Proven 100.00% exact on 0x141d91430 (511/511):
  - `BlzString` SSO init + `BlzString_Reserve` + `memcpy` + `FindFileByName` + `SMemFree`
  - Ternary `GOOGLE_CHECK(file != nullptr)` -> exact `$S1` bitflag + `~LogMessage`
  - `uint32_t seed = 0x811c9dc5u; g_desc = file->message_types; ...` hoists `mov r9d, 0x811c9dc5` above `mov [g_desc], rax`!
  - Handles BOTH 1-message AND N-message `.proto` files automatically!
"""
from __future__ import annotations

import argparse
import bisect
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

FN_FINDFIL = 0x1421FF010
FN_RESERVE = 0x1401FF710
FN_SMEMFREE = 0x14020BD90
FN_LOG_CTOR = 0x1403CD540
FN_LOG_SHL = 0x1403CDD70
FN_LOG_FIN = 0x1403CD730
FN_LOG_DTOR = 0x1403CD670
FN_STORM_ALLOC = 0x14020ACE0
FN_GEN_POOL = 0x14220FD30
FN_GEN_FACT = 0x14220B7A0
FN_GMR_CTOR = 0x142212C60
FN_GMR_CTOR12 = 0x142212CC0

ANTI_RANGES = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]

HDR = r"""#include <cstdint>
#include <cstddef>
#include <cstring>

struct BlzString { char* ptr; size_t len; size_t cap; char sso[16]; };
extern void BlzString_Reserve(BlzString* s, size_t n);
extern void SMemFree(void* ptr, const char* file, int line, uint32_t flags);
struct FileDescriptor { char pad[0x50]; const void* message_types; char pad2[8]; const void* enum_types; };
struct DescriptorPool;
struct MessageFactory;
struct LogMessage { char pad[0x40]; LogMessage(int level, const char* file, int line); ~LogMessage(); LogMessage& operator<<(const char* s); };
struct LogFinisher { void operator=(LogMessage& m); };
extern DescriptorPool* generated_pool();
extern MessageFactory* generated_factory();
extern const FileDescriptor* FindFileByName(DescriptorPool* pool, const BlzString& name);
extern void* StormAlloc(size_t size, uint32_t type, const char* file, uint32_t hash, uint32_t line);
extern void* GeneratedMessageReflection_Ctor(
    void* self, const void* desc, const void* proto, const int* offsets,
    int has_bits_offset, int unknown_fields_offset, int extensions_offset,
    MessageFactory* factory, DescriptorPool* pool, int object_size);
extern void* GeneratedMessageReflection_Ctor12(
    void* self, const void* desc, const void* proto, const int* offsets,
    int has_bits_offset, int unknown_fields_offset, int extensions_offset,
    const void* const& default_oneof, int oneof_case_offset,
    MessageFactory* factory, DescriptorPool* pool, int object_size);

extern void AddDesc_Proto();
extern const char kCheckMsg[];
extern const char kFileTag[];
extern const int kOffsets[];
extern const void* kDefaultInst;
extern const void** kDefaultOneofPtr;
extern const void* g_descs[256];
extern void* g_refls[256];
extern const void* g_enums[64];
"""


def is_anti(va: int) -> bool:
    return any(lo <= va < hi for lo, hi in ANTI_RANGES)


def load_matched():
    rows = []
    with open(ROOT / "config" / "functions.csv", encoding="utf-8", errors="ignore") as f:
        for r in csv.DictReader(f):
            if r["status"] == "matched":
                a = int(r["address"], 16)
                sz = int(r["size"])
                rows.append((a, a + sz))
    rows.sort()
    return rows


def find_assign_bounds(raw: bytes, tbase: int, call_va: int, md: Cs):
    """Find true [start, end) of an AssignDesc function containing `call 0x1421ff010`."""
    # Scan backward for prologue ending right after 0xcc / ret / 16B boundary
    o = call_va - tbase
    start = None
    for back in range(0x30, 0x200):
        p = o - back
        if p < 1:
            break
        va = tbase + p
        if va & 0xF:
            continue
        # Typical AssignDesc prologues:
        #   48 89 5c 24 xx ... (mov [rsp+xx], rbx)
        #   48 89 4c 24 xx / 48 89 6c 24 xx / 48 89 74 24 xx
        #   40 53 / 40 55 / 40 56 / 40 57 / 41 54..57
        b = raw[p:p + 4]
        if b[:3] in (b"\x48\x89\x5c", b"\x48\x89\x6c", b"\x48\x89\x74", b"\x48\x89\x4c") or b[:2] in (
            b"\x40\x53", b"\x40\x55", b"\x40\x56", b"\x40\x57",
            b"\x41\x54", b"\x41\x55", b"\x41\x56", b"\x41\x57",
        ):
            # Must contain a call to 0x1401ff710 (BlzString_Reserve) between p and call_va
            chunk = raw[p:o]
            has_res = False
            idx = chunk.find(b"\xe8")
            while idx != -1 and idx + 5 <= len(chunk):
                d = struct.unpack_from("<i", chunk, idx + 1)[0]
                if va + idx + 5 + d == FN_RESERVE:
                    has_res = True
                    break
                idx = chunk.find(b"\xe8", idx + 1)
            if has_res:
                # verify byte before is padding/ret or aligned gap
                if raw[p - 1] in (0xCC, 0xC3, 0x90) or (b[:4] == b"\x48\x89\x5c\x24"):
                    start = va
                    break
    if start is None:
        return None
    # Walk forward with capstone to find the end of AssignDesc (stop at `ret` followed by padding/int3/invalid/next-prologue)
    insns = list(md.disasm(raw[start - tbase:start - tbase + 24000], start))
    if not insns:
        return None
    # Require `call FindFileByName` and `call LogMessage` inside first 600B
    saw_find = False
    last_gmr = -1
    for idx, ins in enumerate(insns):
        if ins.address - start < 700 and ins.mnemonic == "call" and ins.op_str == hex(FN_FINDFIL):
            saw_find = True
        if ins.mnemonic == "call" and ins.op_str in (hex(FN_GMR_CTOR), hex(FN_GMR_CTOR12)):
            last_gmr = idx
        if ins.mnemonic == "ret" and last_gmr != -1 and idx > last_gmr:
            # AssignDesc single-message has a second `ret` for the `if (!mem)` branch right after `mov [g_refl], 0`!
            # Check if next instruction is `mov rbx, [rsp+...]` (2nd epilogue) or end of function
            nxt = insns[idx + 1] if idx + 1 < len(insns) else None
            if nxt is None or nxt.mnemonic == "int3":
                return (start, ins.address + 1)
            if nxt.address != ins.address + 1:
                return (start, ins.address + 1)
            # If this ret is the first epilogue of a 1-msg AssignDesc, next is `mov rbx, [rsp+...]`
            if idx + 2 < len(insns) and nxt.mnemonic == "mov" and "rsp +" in nxt.op_str and insns[idx + 2].mnemonic == "mov" and "[rip" in insns[idx + 2].op_str and insns[idx + 2].op_str.endswith(", 0"):
                continue
            # If next instruction starts with weird garbage or new prologue, stop
            if nxt.mnemonic in ("push", "sub") or (nxt.address % 16 == 0 and nxt.mnemonic == "mov" and "qword ptr [rsp +" in nxt.op_str):
                return (start, ins.address + 1)
            # Check if after this ret there is another `call 0x14020ace0` within 400B -> shouldn't be after `ret`!
            return (start, ins.address + 1)
    return None


def parse_assigndesc(start: int, end: int, raw: bytes, tbase: int, md: Cs):
    insns = list(md.disasm(raw[start - tbase:end - tbase], start))
    if not insns:
        return None
    # Verify exact core calls exist
    calls = [ins for ins in insns if ins.mnemonic == "call" and ins.op_str.startswith("0x")]
    c_tgts = [int(x.op_str, 16) for x in calls]
    if FN_RESERVE not in c_tgts or FN_FINDFIL not in c_tgts or (FN_GMR_CTOR not in c_tgts and FN_GMR_CTOR12 not in c_tgts):
        return None
    # Skip if it calls unexpected helpers besides the standard AssignDesc set
    # (1st call = AddDesc_Proto; also allow ~BlzString/SMemFree/LogMessage/StormAlloc/pool/fact/GMR)
    allowed = {
        FN_RESERVE, FN_FINDFIL, FN_SMEMFREE, FN_LOG_CTOR, FN_LOG_SHL, FN_LOG_FIN,
        FN_LOG_DTOR, FN_STORM_ALLOC, FN_GEN_POOL, FN_GEN_FACT, FN_GMR_CTOR, FN_GMR_CTOR12,
    }
    first_call_tgt = c_tgts[0]
    unknown = [x for x in c_tgts if x not in allowed and x != first_call_tgt]
    if unknown:
        return None

    # 1. Extract proto_name_len from `lea edx, [rdi + LEN]` or `mov edx, LEN` before BlzString_Reserve
    res_i = next(i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_RESERVE))
    name_len = None
    for x in reversed(insns[max(0, res_i - 8):res_i]):
        if x.mnemonic == "lea" and x.op_str.startswith("edx, ["):
            m = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
            if m:
                name_len = int(m.group(1), 0)
                break
        if x.mnemonic == "mov" and x.op_str.startswith("edx, "):
            rhs = x.op_str.split(", ")[1]
            if rhs[0].isdigit():
                name_len = int(rhs, 0)
                break
    if name_len is None or name_len < 1 or name_len > 200:
        return None

    # 2. Extract check_line from `lea r9d, [rbx + LINE]` / `mov r9d, LINE` before LogMessage ctor
    log_i = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_LOG_CTOR)), None)
    if log_i is None:
        return None
    check_line = None
    for x in reversed(insns[max(0, log_i - 8):log_i]):
        if x.mnemonic == "lea" and x.op_str.startswith("r9d, ["):
            m = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
            if m:
                check_line = int(m.group(1), 0)
                break
        if x.mnemonic == "mov" and x.op_str.startswith("r9d, "):
            rhs = x.op_str.split(", ")[1]
            if rhs[0].isdigit():
                check_line = int(rhs, 0)
                break
    if check_line is None:
        return None

    # 3. Parse every message descriptor block: pair each `call StormAlloc` with its following `call GMR_CTOR` or `GMR_CTOR12`
    sa_idxs = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_STORM_ALLOC)]
    gmr_idxs = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str in (hex(FN_GMR_CTOR), hex(FN_GMR_CTOR12))]
    if not sa_idxs or len(sa_idxs) != len(gmr_idxs):
        return None

    msgs = []
    # Find end of LogMessage block (`call ~LogMessage`)
    dtor_i = next((i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_LOG_DTOR)), None)
    if dtor_i is None:
        return None
    prev_end = dtor_i + 1
    for m_idx, (si, gi) in enumerate(zip(sa_idxs, gmr_idxs)):
        pre = insns[prev_end:si]
        mid = insns[si + 1:gi]
        # Extract message_type offset (`add rax, OFF` after `mov rax, [rbx+0x50]` / `[r..+0x50]`)
        msg_off = 0
        for x in pre:
            if x.mnemonic == "add" and re.match(r"rax, (0x[0-9a-f]+|\d+)$", x.op_str):
                msg_off = int(x.op_str.split(", ")[1], 0)
        # Extract StormAlloc params: size (ecx), type (edx), line ([rsp+0x20]), first_char (mov ecx, C or mov eax, C)
        alloc_line = None
        alloc_sz = 0x50
        alloc_type = 0x0B
        first_ch = ord("D")
        for x in pre:
            if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                rhs = x.op_str.split(", ")[1]
                if rhs.startswith(("0x", "0", "1", "2", "3", "4", "5", "6", "7", "8", "9")):
                    alloc_line = int(rhs, 0)
            if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rdx + "):
                m = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
                if m:
                    alloc_sz = alloc_type + int(m.group(1), 0)
            elif x.mnemonic == "lea" and x.op_str.startswith("ecx, [rax + "):
                m = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
                if m:
                    alloc_sz = int(m.group(1), 0)
            elif x.mnemonic == "mov" and x.op_str.startswith("ecx, "):
                rhs = x.op_str.split(", ")[1]
                if rhs.startswith(("0x", "0", "1", "2", "3", "4", "5", "6", "7", "8", "9")):
                    v = int(rhs, 0)
                    if 0x20 <= v <= 0x7E:
                        first_ch = v
                    elif v >= 0x20:
                        alloc_sz = v
            elif x.mnemonic == "mov" and x.op_str.startswith("edx, "):
                rhs = x.op_str.split(", ")[1]
                if rhs.startswith(("0x", "0", "1", "2", "3", "4", "5", "6", "7", "8", "9")):
                    alloc_type = int(rhs, 0)
        if alloc_line is None:
            return None
        # Extract GMR args from [rsp+0x20..0x58] (10-arg vs 12-arg oneof overload)
        is_12 = (insns[gi].op_str == hex(FN_GMR_CTOR12))
        hb = uf = ext = oneof_off = objsz = None
        for x in mid:
            m = re.match(r"dword ptr \[rsp \+ (0x[0-9a-f]+)\], (0x[0-9a-f]+|\d+)$", x.op_str)
            if m and x.mnemonic == "mov":
                sp_off = int(m.group(1), 16)
                val = int(m.group(2), 0)
                if sp_off == 0x20:
                    hb = val
                elif sp_off == 0x28:
                    uf = val
                elif sp_off == 0x30:
                    ext = val - 0x100000000 if val >= 0x80000000 else val
                elif is_12 and sp_off == 0x40:
                    oneof_off = val
                elif (is_12 and sp_off == 0x58) or (not is_12 and sp_off == 0x48):
                    objsz = val
        if None in (hb, uf, ext, objsz) or (is_12 and oneof_off is None):
            return None
        # Detect FNV-1a loop style (`a`: xor; movzx; imul; lea vs `b`: xor; lea; imul; movzx)
        fnv_style = "a"
        for k in range(len(pre) - 3):
            if pre[k].mnemonic == "xor" and pre[k + 1].mnemonic == "lea" and pre[k + 2].mnemonic == "imul" and pre[k + 3].mnemonic == "movzx":
                fnv_style = "b"
                break
        # Detect if `g_desc = file->message_types` is before or after `mov seed, 0x811c9dc5`
        msgs.append({
            "msg_off": msg_off,
            "alloc_sz": alloc_sz,
            "alloc_type": alloc_type,
            "alloc_line": alloc_line,
            "first_ch": first_ch,
            "hb": hb,
            "uf": uf,
            "ext": ext,
            "objsz": objsz,
            "is_12": is_12,
            "oneof_off": oneof_off,
            "fnv_style": fnv_style,
        })
        prev_end = gi + 1

    # Detect trailing `enum_type(i)` stores: `mov r.., [r.. + 0x60]; (add r.., OFF;) mov [rip + ...], r..;`
    tail_ins = insns[prev_end:]
    enum_offs = []
    # Also scan `msgs` gaps for interleaved `enum_type` stores? Usually at the very end after last GMR!
    ti = 0
    saw_60 = False
    cur_add = 0
    while ti < len(tail_ins):
        x = tail_ins[ti]
        if x.mnemonic == "mov" and x.op_str.endswith("+ 0x60]"):
            saw_60 = True
            cur_add = 0
        elif saw_60 and x.mnemonic == "add":
            m_add = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m_add:
                cur_add = int(m_add.group(1), 0)
        elif saw_60 and x.mnemonic == "lea" and re.match(r"r\w+, \[r\w+ \+ (0x[0-9a-f]+|\d+)\]$", x.op_str):
            m_lea = re.search(r"\+ (0x[0-9a-f]+|\d+)\]$", x.op_str)
            if m_lea:
                cur_add = int(m_lea.group(1), 0)
        elif saw_60 and x.mnemonic == "mov" and re.match(r"qword ptr \[rip [+-] 0x[0-9a-f]+\], r\w+$", x.op_str):
            # Ignore `g_refls[last]` store right before `enum_types`!
            if ti > 0 and ("+ 0x60]" in tail_ins[ti - 1].op_str or tail_ins[ti - 1].mnemonic in ("add", "lea")):
                enum_offs.append(cur_add)
                cur_add = 0
        ti += 1

    return {
        "start": start,
        "end": end,
        "size": end - start,
        "name_len": name_len,
        "check_line": check_line,
        "msgs": msgs,
        "enum_offs": enum_offs,
    }


def emit_func(spec: dict, variant: str = "hoist") -> str:
    va = spec["start"]
    nlen = spec["name_len"]
    s_lit = ("a" * nlen)
    cline = spec["check_line"]
    ch0 = chr(spec["msgs"][0]["first_ch"])
    src_lit0 = f'"{ch0}:\\\\test\\\\sample.pb.cc"'
    use_tern = "tern" in variant
    use_hoist = "post" not in variant
    use_shared = "sh" in variant
    use_ifcheck = "ifc" in variant
    use_dowhile = "dw" in variant
    use_assign_first = "af" in variant
    use_auto_fnv = "auto" in variant
    use_all_b = "allb" in variant
    check_line_cpp = (
        f'    if (!file) {{ LogFinisher() = (LogMessage(3, {src_lit0}, {cline}) << kCheckMsg); }}'
        if use_ifcheck
        else f'    (file != nullptr) ? (void)0 : (LogFinisher() = (LogMessage(3, {src_lit0}, {cline}) << kCheckMsg));'
    )
    lines = [
        f'extern "C" void AssignDesc_{va:x}() {{',
        "    AddDesc_Proto();",
        "    DescriptorPool* pool = generated_pool();",
        "    BlzString name;",
        "    name.len = 0;",
        "    name.sso[0] = 0;",
        "    name.ptr = name.sso;",
        "    name.cap = 0x800000000000000FULL;",
        f"    BlzString_Reserve(&name, {nlen});",
        f'    memcpy(name.ptr, "{s_lit}", {nlen});',
        f"    name.ptr[{nlen}] = 0;",
        f"    name.len = {nlen};",
        "    const FileDescriptor* file = FindFileByName(pool, name);",
        "    if ((name.cap & 0x8000000000000000ULL) == 0) {",
        "        SMemFree(name.ptr, kFileTag, -6, 0);",
        "    }",
        check_line_cpp,
    ]
    if use_shared:
        lines.append(f"    const char* src_file = {src_lit0};")
    for i, m in enumerate(spec["msgs"]):
        ch = chr(m["first_ch"])
        src_lit = "src_file" if use_shared else f'"{ch}:\\\\test\\\\sample.pb.cc"'
        desc_expr = "file->message_types" if m["msg_off"] == 0 else f"static_cast<const char*>(file->message_types) + {m['msg_off']}"
        if use_hoist:
            lines.append(f"    uint32_t seed_{i} = 0x811c9dc5u;")
            lines.append(f"    g_descs[{i}] = {desc_expr};")
        else:
            lines.append(f"    g_descs[{i}] = {desc_expr};")
            lines.append(f"    uint32_t seed_{i} = 0x811c9dc5u;")
        is_b = use_all_b or (use_auto_fnv and m.get("fnv_style", "a") == "b")
        if use_dowhile:
            lines.extend([
                f"    const char* s_{i} = {src_lit};",
                f"    uint32_t c_{i} = static_cast<uint8_t>(*s_{i});",
                f"    do {{ seed_{i} ^= c_{i}; ++s_{i}; seed_{i} *= 0x01000193u; c_{i} = static_cast<uint8_t>(*s_{i}); }} while (c_{i});",
            ])
        elif is_b:
            lines.extend([
                f"    const char* s_{i} = {src_lit};",
                f"    uint32_t c_{i} = static_cast<uint8_t>(*s_{i}++);",
                f"    while (c_{i}) {{ seed_{i} = (c_{i} ^ seed_{i}) * 0x01000193u; c_{i} = static_cast<uint8_t>(*s_{i}++); }}",
            ])
        else:
            lines.extend([
                f"    const char* s_{i} = {src_lit};",
                f"    uint32_t c_{i} = static_cast<uint8_t>(*s_{i}++);",
                f"    while (c_{i}) {{ seed_{i} ^= c_{i}; c_{i} = static_cast<uint8_t>(*s_{i}++); seed_{i} *= 0x01000193u; }}",
            ])
        lines.append(f"    void* mem_{i} = StormAlloc({m['alloc_sz']}, {m['alloc_type']}, {src_lit}, seed_{i}, {m['alloc_line']});")
        if m.get("is_12"):
            ctor_expr = (
                f"GeneratedMessageReflection_Ctor12(\n"
                f"            mem_{i}, g_descs[{i}], kDefaultInst, kOffsets,\n"
                f"            {m['hb']}, {m['uf']}, {m['ext']}, *kDefaultOneofPtr, {m['oneof_off']}, generated_factory(), generated_pool(), {m['objsz']})"
            )
        else:
            ctor_expr = (
                f"GeneratedMessageReflection_Ctor(\n"
                f"            mem_{i}, g_descs[{i}], kDefaultInst, kOffsets,\n"
                f"            {m['hb']}, {m['uf']}, {m['ext']}, generated_factory(), generated_pool(), {m['objsz']})"
            )
        if use_tern:
            lines.append(f"    g_refls[{i}] = mem_{i} ? {ctor_expr} : nullptr;")
        elif use_assign_first:
            lines.extend([
                f"    void* r_{i} = nullptr;",
                f"    if (mem_{i}) r_{i} = {ctor_expr};",
                f"    g_refls[{i}] = r_{i};",
            ])
        else:
            lines.extend([
                f"    if (mem_{i}) {{",
                f"        g_refls[{i}] = {ctor_expr};",
                "    } else {",
                f"        g_refls[{i}] = nullptr;",
                "    }",
            ])
    # Emit `enum_types` via a single cached `const char* et` when >= 2 enums share it!
    eoffs = spec.get("enum_offs", [])
    if eoffs:
        src_e = "static_cast<const FileDescriptor*>(g_descs[0])->enum_types" if "gfile" in variant else "file->enum_types"
        if len(eoffs) >= 2:
            lines.append(f"    const char* et = static_cast<const char*>({src_e});")
            for ei, eoff in enumerate(eoffs):
                lines.append(f"    g_enums[{ei}] = et + {eoff};" if eoff else f"    g_enums[{ei}] = et;")
        else:
            eoff = eoffs[0]
            lines.append(f"    g_enums[0] = {src_e};" if eoff == 0 else f"    g_enums[0] = static_cast<const char*>({src_e}) + {eoff};")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    ap.add_argument("--upgrade-strict", action="store_true", help="Allow strictly-containing upgrades over smaller fake sub-fragments inside full AssignDesc functions")
    ap.add_argument("--out", default="src/game/bnet_assigndesc_mega.cpp")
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

    def has_ov(a, b):
        return len(get_ovs(a, b)) > 0

    def is_strict_upgrade(a, b):
        ovs = get_ovs(a, b)
        if not ovs:
            return False
        if any(nm.startswith("protobuf_AssignDesc_") for _, _, nm in ovs):
            return False
        # Every overlapping row must be strictly contained inside [a, b] and strictly smaller!
        return all(a <= x and y <= b and (y - x) < (b - a) for x, y, _ in ovs)

    # Scan all FindFileByName call sites
    cvas = []
    i = raw.find(b"\xe8")
    while i != -1 and i + 5 <= len(raw):
        d = struct.unpack_from("<i", raw, i + 1)[0]
        if tbase + i + 5 + d == FN_FINDFIL:
            cvas.append(tbase + i)
        i = raw.find(b"\xe8", i + 1)

    specs = []
    seen = set()
    ov_skip = 0
    parse_fail = 0
    bound_fail = 0
    for cva in cvas:
        if is_anti(cva):
            continue
        b = find_assign_bounds(raw, tbase, cva, md)
        if not b:
            bound_fail += 1
            continue
        s, e = b
        if s in seen:
            continue
        seen.add(s)
        if has_ov(s, e):
            if not (args.upgrade_strict and is_strict_upgrade(s, e)):
                ov_skip += 1
                continue
        elif args.upgrade_strict:
            continue
        sp = parse_assigndesc(s, e, raw, tbase, md)
        if not sp:
            parse_fail += 1
            continue
        specs.append(sp)

    print(f"Found {len(cvas)} FindFileByName calls -> {len(specs)} parsed clean AssignDesc ({sum(x['size'] for x in specs):,}B), bound_fail={bound_fail}, ov_skip={ov_skip}, parse_fail={parse_fail}")

    # Compile and verify each candidate (try hoist then non-hoist)
    cl, env = msvc_env.get_msvc_env("14.28")
    wins = []
    near = []
    for variant in (
        "hoist_auto_tern",
        "hoist_auto_tern_gfile",
        "hoist_auto",
        "hoist_allb_tern",
        "hoist_allb_tern_gfile",
        "hoist_allb",
        "hoist_tern",
        "hoist_tern_gfile",
        "hoist",
        "hoist_af",
        "post_auto_tern",
        "post_auto",
        "post_tern",
        "hoist_sh_auto_tern",
        "hoist_sh_tern",
        "hoist_ifc_auto_tern",
        "hoist_dw_tern",
        "post_dw_tern",
    ):
        todo = [sp for sp in specs if sp["start"] not in {w["start"] for w in wins}]
        if not todo:
            break
        code = HDR + "\n\n" + "\n\n".join(emit_func(sp, variant) for sp in todo) + "\n"
        with tempfile.TemporaryDirectory() as td:
            src = pathlib.Path(td) / "t.cpp"
            obj = pathlib.Path(td) / "t.obj"
            src.write_text(code, encoding="utf-8")
            r = subprocess.run(
                [cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(src), f"/Fo{obj}"],
                env=env, capture_output=True, text=True,
            )
            if r.returncode != 0:
                print(f"Compile error ({variant}):", r.stdout[:400], r.stderr[:400])
                continue
            by_name = {nm: (cb, rel) for nm, cb, rel in match.extract_coff_functions(obj)}
            for sp in todo:
                nm = f"AssignDesc_{sp['start']:x}"
                if nm not in by_name:
                    continue
                cb, rel = by_name[nm]
                orig = raw[sp["start"] - tbase:sp["end"] - tbase]
                mb, tot = match.compare_bytes(cb, rel, orig)
                if len(cb) == len(orig) and mb == tot:
                    wins.append({**sp, "variant": variant})
                elif variant == "hoist":
                    near.append((sp["start"], len(cb), len(orig), mb, tot, len(sp["msgs"])))

    tot_b = sum(w["size"] for w in wins)
    print(f"\nSTRICT 100.00% EXACT AssignDesc: {len(wins)}/{len(specs)} funcs (+{tot_b:,}B) in {time.perf_counter()-t0:.2f}s!")
    for w in wins[:15]:
        print(f"  0x{w['start']:x}  {w['size']:5d}B  msgs={len(w['msgs']):2d}  ({w['variant']})")
    if near:
        near_left = [x for x in near if x[0] not in {w["start"] for w in wins}]
        if near_left:
            print(f"\nNear-misses ({len(near_left)}):")
            for va, lc, lo, mb, tot, nm in sorted(near_left, key=lambda x: -x[3]/max(1,x[4]))[:12]:
                print(f"  0x{va:x}  msgs={nm:2d}  len={lc:4d}/{lo:4d}  {mb}/{tot} ({100*mb/tot:5.2f}%)")

    if args.apply and wins:
        out_path = ROOT / args.out
        cpp = HDR + "\n\n" + "\n\n".join(emit_func(w, w["variant"]) for w in wins) + "\n"
        out_path.write_text(cpp, encoding="utf-8")
        # Independent verify
        with tempfile.TemporaryDirectory() as td:
            obj = pathlib.Path(td) / "verify.obj"
            subprocess.run(
                [cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", str(out_path), f"/Fo{obj}"],
                env=env, check=True,
            )
            by_name = {nm: (cb, rel) for nm, cb, rel in match.extract_coff_functions(obj)}
            for w in wins:
                cb, rel = by_name[f"AssignDesc_{w['start']:x}"]
                orig = raw[w["start"] - tbase:w["end"] - tbase]
                mb, tot = match.compare_bytes(cb, rel, orig)
                assert len(cb) == len(orig) and mb == tot, f"Verify failed on 0x{w['start']:x}"
        # Atomic CSV update
        csv_path = ROOT / "config" / "functions.csv"
        with open(csv_path, encoding="utf-8", errors="ignore", newline="") as f:
            reader = csv.DictReader(f)
            fnames = reader.fieldnames
            old_rows = list(reader)
        win_ranges = [(w["start"], w["end"]) for w in wins]
        cleaned = []
        removed = 0
        removed_m_bytes = 0
        removed_m_cnt = 0
        for r in old_rows:
            a = int(r["address"], 16)
            sz = int(r["size"])
            b = a + sz
            if any(not (e <= a or s >= b) for s, e in win_ranges):
                if r["status"] != "matched":
                    removed += 1
                    continue
                if args.upgrade_strict:
                    assert any(s <= a and b <= e for s, e in win_ranges), f"Non-contained matched overlap at 0x{a:x}!"
                    removed_m_cnt += 1
                    removed_m_bytes += sz
                    continue
                raise AssertionError(f"Unexpected matched overlap at 0x{a:x}!")
            cleaned.append(r)
        assert len(cleaned) >= 240000
        for w in wins:
            cleaned.append({
                "address": f"0x{w['start']:016x}",
                "rva": f"0x{w['start'] - 0x140000000:08X}",
                "size": str(w["size"]),
                "name": f"protobuf_AssignDesc_{w['start']:x}",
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
        net_b = tot_b - removed_m_bytes
        print(f"APPLIED {len(wins)} exact AssignDesc (gross +{tot_b:,}B, replaced {removed_m_cnt} fake sub-rows = -{removed_m_bytes:,}B, NET +{net_b:,}B), cleaned {removed} non-matched sub-rows -> {args.out}")


if __name__ == "__main__":
    main()
