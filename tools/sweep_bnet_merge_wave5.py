#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `MergePartialFromCodedStream` WAVE 5!
Breakthroughs unlocked over Wave 4:
  1. Exact function end detection via control-flow target closure (stops cleanly at `ret` when no jump targets past it!).
     Unlocks the 50+ functions previously mashed together with neighbors (`rt=2_sk=2`, `rt=3_sk=3`, etc.)!
  2. `v32_tmp` / `v64_tmp` (`uint32_t tmp; ...; *dst = tmp;`) matching real protoc `ReadPrimitive<uint32_t>`!
  3. `msg_inl_rep` (`lea rcx, [self+off]; call rep_add` + `read_msg_inl` + self-loop `if (buf<end) { if (*buf==tag) goto parse_f; } else if (consumed_end) return true;`)!
  4. `msg_inl` without inline `has_bits` (both `mov rcx, self; call mut_sub` and `lea rcx, [self+off]; call mut_sub_at`).
  5. Verified 100.00% masked byte-exact + 0 overlaps + independent recompile verification!
"""
from __future__ import annotations

import argparse
import bisect
import csv
import pathlib
import re
import subprocess
import sys
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor

from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402

ANTI = [
    (0x140180000, 0x1401D0000),
    (0x140C80000, 0x140FA0000),
    (0x140575000, 0x140590000),
    (0x14234F000, 0x142370000),
]
def is_anti(va: int) -> bool:
    return any(a <= va < b for a, b in ANTI)

FN_READ_TAG_FB   = 0x1403D0700
FN_READ_V32_FB   = 0x1403D0940
FN_READ_V64_FB   = 0x1403D0A70
FN_READ_STR      = 0x1403D1BA0
FN_READ_BYTES    = 0x1403D1A20
FN_SKIP_FIELD    = 0x14221DEB0
FN_VERIFY_UTF8   = 0x14221E430
FN_BNET_ALLOC    = 0x14020ACE0
FN_READ_LE32_FB  = 0x1403D01E0
FN_READ_LE64_FB  = 0x1403D02A0
FN_PUSH_LIMIT    = 0x1403D0130
FN_POP_LIMIT     = 0x1403D0070
FN_UNK_CTOR      = 0x140211370

CPP_HEADER = r"""// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream (Wave 5)
// MSVC 14.28 /O2 /Oi /Gy /GS- /std:c++17 (TRUE EH-OFF)
#include <cstdint>
#include <cstddef>

inline void* operator new(size_t, void* p) noexcept { return p; }

struct CodedInputStream {
    uint8_t pad0[8];
    const uint8_t* buffer;           // +0x08
    const uint8_t* buffer_end;       // +0x10
    uint32_t total_bytes_read;       // +0x18
    uint32_t pad1c;
    uint32_t last_tag;               // +0x20
    bool legitimate_message_end;     // +0x24
    uint8_t pad25[3];
    int32_t current_limit;           // +0x28
    int32_t buffer_size_after_limit; // +0x2c
    int32_t total_bytes_limit;       // +0x30
    int32_t pad34;
    int32_t recursion_depth;         // +0x38
    int32_t recursion_limit;         // +0x3c
};

struct BlzStr {
    char* data;
    size_t size;
    uint64_t cap;
    char sso[16];
    BlzStr() noexcept {
        size = 0;
        data = sso;
        cap = 0x800000000000000fULL;
        *data = 0;
    }
};

extern "C" uint32_t read_tag_fallback(CodedInputStream* in);
extern "C" bool skip_field(CodedInputStream* in, uint32_t tag, void* unknown);
extern "C" bool read_message_a(CodedInputStream* in, void* msg);
extern "C" bool read_message_b(CodedInputStream* in, void* msg);
extern "C" bool read_message_c(CodedInputStream* in, void* msg);
extern "C" bool read_message_d(CodedInputStream* in, void* msg);
extern "C" bool read_message_e(CodedInputStream* in, void* msg);
extern "C" bool read_message_f(CodedInputStream* in, void* msg);
extern "C" bool sub_merge_a(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_b(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_c(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_d(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_e(void* msg, CodedInputStream* in);
extern "C" bool sub_merge_f(void* msg, CodedInputStream* in);
extern "C" void sub_init_a(void* msg);
extern "C" void sub_init_b(void* msg);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_bytes(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_le64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" int32_t push_limit(CodedInputStream* in, int32_t byte_limit);
extern "C" void pop_limit(CodedInputStream* in, int32_t limit);
extern "C" void unk_ctor(void* u);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern "C" void* mut_sub_d(void* self);
extern "C" void* mut_sub_e(void* self);
extern "C" void* mut_sub_f(void* self);
extern BlzStr* const kEmptyString;
extern void* const kSubVtblA[];
extern void* const kSubVtblB[];
extern void* const kSubVtblC[];
extern const char kProtoFile[] = "D:\\BuildServer\\WoW\\1\\work\\Build\\Source\\External\\Battle.net\\generated\\bgs.pb.cc";

static __forceinline uint32_t fnv_exact(const char* s) noexcept {
    uint32_t h = 0x811c9dc5u;
    const char* p = s;
    for (;;) {
        uint32_t c = static_cast<uint8_t>(*p++);
        if (!c) break;
        h = (c ^ h) * 0x1000193u;
    }
    return h;
}

static __forceinline bool consumed_end(CodedInputStream* input) noexcept {
    if (input->buffer == input->buffer_end &&
        (input->buffer_size_after_limit != 0 || input->total_bytes_read == static_cast<uint32_t>(input->current_limit))) {
        input->last_tag = 0;
        input->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool read_msg_inl(CodedInputStream* input, void* msg, bool (*merge_fn)(void*, CodedInputStream*)) noexcept {
    uint32_t length;
    if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
        length = *input->buffer++;
    } else if (!read_varint32_fb(input, &length)) {
        return false;
    }
    if (++input->recursion_depth > input->recursion_limit) return false;
    int32_t limit = push_limit(input, static_cast<int32_t>(length));
    if (!merge_fn(msg, input)) return false;
    if (!input->legitimate_message_end) return false;
    pop_limit(input, limit);
    if (input->recursion_depth > 0) --input->recursion_depth;
    return true;
}

static __forceinline bool read_msg_inl_v2(CodedInputStream* input, void* msg, bool (*merge_fn)(void*, CodedInputStream*)) noexcept {
    uint32_t length;
    if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {
        uint32_t v = *input->buffer;
        length = v;
        input->buffer++;
    } else if (!read_varint32_fb(input, &length)) {
        return false;
    }
    if (++input->recursion_depth > input->recursion_limit) return false;
    int32_t limit = push_limit(input, static_cast<int32_t>(length));
    if (!merge_fn(msg, input)) return false;
    if (!input->legitimate_message_end) return false;
    pop_limit(input, limit);
    if (input->recursion_depth > 0) --input->recursion_depth;
    return true;
}
"""


def find_func_insns(md, raw, s, tbase):
    """Exact CFG-based function boundary: follow all local branch targets from s!"""
    va_start = tbase + s
    max_end = min(len(raw), s + 3500)
    insns = list(md.disasm(raw[s:max_end], va_start))
    if not insns:
        return []
    max_va = va_start
    # Scan linearly, extending max_va whenever an internal branch jumps forward
    result = []
    for x in insns:
        result.append(x)
        if x.mnemonic.startswith("j") and x.op_str.startswith("0x"):
            t = int(x.op_str, 16)
            if va_start <= t < tbase + max_end and t > max_va:
                max_va = t
        if x.mnemonic == "ret" and x.address >= max_va:
            break
        if x.mnemonic == "int3":
            result.pop()
            break
        if x.address > max_va + 4 and len(result) > 4 and x.mnemonic == "ret":
            break
    return result


def parse_func(insns, va_start):
    rt_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_READ_TAG_FB)]
    sk_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_SKIP_FIELD)]
    if len(rt_calls) != 1 or len(sk_calls) != 1:
        return None
    sk_i = sk_calls[0]
    rt_i = rt_calls[0]

    unk_off = 8
    self_reg = None
    for j in range(max(0, sk_i - 6), sk_i):
        x = insns[j]
        if x.mnemonic == "lea" and x.op_str.startswith("r8, ["):
            m = re.search(r"\[(r\w+)(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m:
                self_reg = m.group(1)
                unk_off = int(m.group(2), 0) if m.group(2) else 0
    if not self_reg:
        return None

    va2i = {x.address: i for i, x in enumerate(insns)}
    shr_i = next((j for j in range(rt_i, min(len(insns), rt_i + 15))
                  if insns[j].mnemonic == "shr" and insns[j].op_str.endswith(", 3")), None)
    if shr_i is None:
        return None

    unusual_early = (shr_i < sk_i < shr_i + 70)

    tag_targets = []
    is_1field = False
    if shr_i + 4 < len(insns):
        x1, x2, x3, x4 = insns[shr_i+1], insns[shr_i+2], insns[shr_i+3], insns[shr_i+4]
        if x1.mnemonic == "cmp" and x2.mnemonic == "jne" and x3.mnemonic == "cmp" and x4.mnemonic == "jne":
            m3 = re.match(r"(edx|eax|ecx),\s*(0x[0-9a-f]+|\d+)$", x3.op_str)
            if m3:
                tag = int(m3.group(2), 0)
                if 1 <= tag <= 127:
                    tag_targets.append((tag, shr_i + 5))
                    is_1field = True

    if not is_1field:
        scan_end = min(len(insns) - 1, rt_i + 95)
        for j in range(shr_i + 1, scan_end):
            if j + 1 >= len(insns): break
            x, nx = insns[j], insns[j + 1]
            if x.mnemonic == "or":
                break
            if x.mnemonic == "ret" and j > sk_i + 20:
                break
            if x.mnemonic == "cmp" and x.op_str == "al, 4":
                continue
            m = re.match(r"(edx|eax),\s*(0x[0-9a-f]+|\d+)$", x.op_str) if x.mnemonic == "cmp" else None
            if m and nx.mnemonic == "je" and nx.op_str.startswith("0x"):
                tag = int(m.group(2), 0)
                tva = int(nx.op_str, 16)
                if 1 <= tag <= 127 and tva in va2i:
                    tag_targets.append((tag, va2i[tva]))
            elif m and nx.mnemonic == "jne" and nx.op_str.startswith("0x"):
                tag = int(m.group(2), 0)
                if 1 <= tag <= 127 and j + 2 < len(insns):
                    tag_targets.append((tag, j + 2))

    seen = {}
    for tag, idx in tag_targets:
        if tag not in seen:
            seen[tag] = idx
    ordered = sorted(seen.items(), key=lambda kv: kv[1])
    if not ordered or len(ordered) > 12:
        return None
    fnums = [t >> 3 for t, _ in ordered]
    if len(fnums) != len(set(fnums)):
        return None

    first_ret = next((k for k, x in enumerate(insns) if x.mnemonic == "ret"), len(insns))
    body_end = len(insns) if any(idx >= first_ret for _, idx in ordered) else first_ret

    has_bits_off = None
    fields = []
    mut_cnt = rm_cnt = sm_cnt = vt_cnt = si_cnt = 0
    for fi, (tag, sidx) in enumerate(ordered):
        if sidx >= body_end:
            return None
        eidx = ordered[fi + 1][1] if fi + 1 < len(ordered) else body_end
        if eidx > body_end:
            eidx = body_end
        for k in range(sidx, eidx):
            if insns[k].mnemonic == "ret":
                eidx = k + 1
                break
        if sidx < sk_i < eidx:
            hu_s = sk_i
            for k in range(sk_i - 1, max(sidx, sk_i - 12), -1):
                if insns[k].mnemonic == "test" and insns[k].op_str == "edx, edx":
                    hu_s = k; break
            eidx = hu_s

        seg = insns[sidx:eidx]
        calls = [int(x.op_str, 16) for x in seg if x.mnemonic == "call" and x.op_str.startswith("0x")]

        # Detect repeated self-loop: `cmp byte ptr [r..], 0xTAG` anywhere in function jumping back to seg OR inside seg!
        is_rep_loop = False
        for k, x in enumerate(insns):
            if x.mnemonic == "cmp" and x.op_str.endswith(f", 0x{tag:x}") and "byte ptr" in x.op_str:
                if k + 1 < len(insns) and insns[k + 1].mnemonic in ("je", "jne"):
                    nx = insns[k + 1]
                    if nx.op_str.startswith("0x"):
                        tva = int(nx.op_str, 16)
                        if any(insns[sidx].address <= tva <= insns[min(eidx, len(insns)-1)].address for _ in (0,)):
                            # Ignore next-field check from previous field (only count if cmp is after sidx + 3)
                            if k >= sidx + 3 or k < sidx:
                                # Confirm jump target is near start of seg (self-loop!)
                                if tva <= insns[sidx].address + 0x20:
                                    is_rep_loop = True
                                    break

        bit = None
        for x in seg:
            if x.mnemonic == "or" and x.op_str.startswith(f"dword ptr [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\],\s*(0x[0-9a-f]+|\d+|ecx|eax|edx)", x.op_str)
                if m:
                    hoff = int(m.group(1), 0)
                    btok = m.group(2)
                    bval = 1 if btok in ("ecx", "eax", "edx") else int(btok, 0)
                    if has_bits_off is None: has_bits_off = hoff
                    elif has_bits_off != hoff: return None
                    bit = bval
                    break

        wire = tag & 7
        if wire == 2 and (FN_READ_STR in calls or FN_READ_BYTES in calls) and FN_BNET_ALLOC in calls:
            is_str = (FN_READ_STR in calls)
            has_utf8 = (FN_VERIFY_UTF8 in calls)
            line_no = None
            off = None
            for x in seg:
                if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                    line_no = int(x.op_str.split(", ")[1], 0)
                if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and x.op_str.startswith("rdx, qword ptr"):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0)
            if line_no is None or off is None or bit is None:
                return None
            if FN_PUSH_LIMIT in calls or FN_READ_V32_FB in calls or FN_READ_V64_FB in calls:
                return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "str" if is_str else "bytes",
                "off": off, "bit": bit, "line": line_no, "has_utf8": has_utf8,
                "rep_loop": is_rep_loop,
            })
        elif wire == 2 and FN_PUSH_LIMIT in calls and FN_POP_LIMIT in calls:
            pl_pos = calls.index(FN_PUSH_LIMIT)
            if pl_pos + 1 >= len(calls): return None
            sub_fn = calls[pl_pos + 1]
            if sub_fn == FN_POP_LIMIT: return None
            if FN_BNET_ALLOC in calls and FN_UNK_CTOR in calls:
                if bit is None: return None
                alloc_sz = None; line_no = None; ptr_off = None
                for k, x in enumerate(seg):
                    if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                        line_no = int(x.op_str.split(", ")[1], 0)
                    if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rax + "):
                        m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: alloc_sz = int(m.group(1), 0)
                    if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and ptr_off is None:
                        m = re.search(r"^\w+,\s*qword ptr \[" + re.escape(self_reg) + r"\s*\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: ptr_off = int(m.group(1), 0)
                if alloc_sz is None or line_no is None or ptr_off is None or alloc_sz < 0x18 or alloc_sz > 0x100:
                    return None
                uk_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(FN_UNK_CTOR)), None)
                if uk_i is None: return None
                zero_offs = []
                init_call = False
                for x in seg[uk_i+1:uk_i+14]:
                    if x.mnemonic == "jmp": break
                    if x.mnemonic == "call":
                        init_call = True; break
                    if x.mnemonic == "mov" and ("qword ptr [" in x.op_str or "dword ptr [" in x.op_str):
                        m = re.search(r"(qword|dword) ptr \[r\w+(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\],\s*(r\d+d?|0)", x.op_str)
                        if m:
                            zero_offs.append((m.group(1), int(m.group(2), 0) if m.group(2) else 0))
                sm_cnt += 1; vt_cnt += 1
                if init_call: si_cnt += 1
                if sm_cnt > 6 or vt_cnt > 3 or si_cnt > 2: return None
                fields.append({
                    "num": tag >> 3, "tag": tag,
                    "kind": "msg_inl_alloc",
                    "off": ptr_off, "bit": bit, "line": line_no,
                    "alloc_sz": alloc_sz, "zero_offs": zero_offs,
                    "init_call": init_call, "si_idx": si_cnt - 1 if init_call else -1,
                    "sm_idx": sm_cnt - 1, "vt_idx": vt_cnt - 1,
                    "rep_loop": False,
                })
            elif FN_BNET_ALLOC not in calls:
                pre = [c for c in calls[:pl_pos] if c != FN_READ_V32_FB]
                if len(pre) != 1: return None
                # Check if `lea rcx, [self + off]` or `mov rcx, self` before the mut_sub call!
                mut_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(pre[0])), None)
                mut_off = None
                if mut_i is not None:
                    for k in range(max(0, mut_i - 3), mut_i):
                        x = seg[k]
                        if x.mnemonic == "lea" and x.op_str.startswith(f"rcx, [{self_reg} + "):
                            m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                            if m: mut_off = int(m.group(1), 0)
                sm_cnt += 1; mut_cnt += 1
                if sm_cnt > 6 or mut_cnt > 6: return None
                fields.append({
                    "num": tag >> 3, "tag": tag,
                    "kind": "msg_inl",
                    "sm_idx": sm_cnt - 1, "mut_idx": mut_cnt - 1,
                    "mut_off": mut_off, "bit": bit,
                    "rep_loop": is_rep_loop,
                })
            else:
                return None
        elif wire == 2 and len(calls) >= 2 and calls[0] not in (FN_READ_STR, FN_READ_BYTES, FN_BNET_ALLOC, FN_READ_V32_FB, FN_READ_V64_FB, FN_PUSH_LIMIT):
            if FN_BNET_ALLOC in calls or FN_READ_STR in calls or FN_READ_V32_FB in calls:
                return None
            # Detect optional `lea rcx, [self + mut_off]`
            mut_off = None
            mc_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(calls[0])), None)
            if mc_i is not None:
                for k in range(max(0, mc_i - 3), mc_i):
                    x = seg[k]
                    if x.mnemonic == "lea" and x.op_str.startswith(f"rcx, [{self_reg} + "):
                        m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: mut_off = int(m.group(1), 0)
            mut_cnt += 1; rm_cnt += 1
            if mut_cnt > 6 or rm_cnt > 6: return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "msg",
                "mut_idx": mut_cnt - 1, "rm_idx": rm_cnt - 1,
                "mut_off": mut_off,
                "rep_loop": is_rep_loop,
            })
        elif wire == 0 and (FN_READ_V32_FB in calls or FN_READ_V64_FB in calls):
            if FN_BNET_ALLOC in calls or FN_READ_STR in calls or FN_PUSH_LIMIT in calls:
                return None
            is_64 = (FN_READ_V64_FB in calls)
            off = None
            use_tmp = False
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0); break
            if off is None:
                # Try tmp var pattern: `lea rdx, [rsp + ...]` then `mov [self_reg + off], reg`
                v_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str in (hex(FN_READ_V32_FB), hex(FN_READ_V64_FB))), None)
                if v_i is not None:
                    for x in seg[v_i+1:v_i+8]:
                        if x.mnemonic == "mov" and x.op_str.startswith(f"{'qword' if is_64 else 'dword'} ptr [{self_reg} + "):
                            m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                            if m: off = int(m.group(1), 0); use_tmp = True; break
            if off is None or bit is None: return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "v64" if is_64 else "v32",
                "off": off, "bit": bit, "use_tmp": use_tmp,
                "rep_loop": False,
            })
        elif wire == 5 and FN_READ_LE32_FB in calls:
            off = None
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0); break
            if off is None or bit is None: return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "le32", "off": off, "bit": bit,
                "rep_loop": False,
            })
        elif wire == 1 and FN_READ_LE64_FB in calls:
            off = None
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: off = int(m.group(1), 0); break
            if off is None or bit is None: return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "le64", "off": off, "bit": bit,
                "rep_loop": False,
            })
        else:
            return None

    if has_bits_off is None:
        has_bits_off = 0x10
    return {
        "fields": fields,
        "has_bits_off": has_bits_off,
        "unk_off": unk_off,
        "is_1field": is_1field,
        "unusual_early": unusual_early,
    }


def emit_func(fn_name, spec, mode=0):
    fields = spec["fields"]
    hb_off = spec["has_bits_off"]
    unk_off = spec["unk_off"]
    mut_names = ["mut_sub_a", "mut_sub_b", "mut_sub_c", "mut_sub_d", "mut_sub_e", "mut_sub_f"]
    rm_names = ["read_message_a", "read_message_b", "read_message_c", "read_message_d", "read_message_e", "read_message_f"]
    sm_names = ["sub_merge_a", "sub_merge_b", "sub_merge_c", "sub_merge_d", "sub_merge_e", "sub_merge_f"]
    vt_names = ["kSubVtblA", "kSubVtblB", "kSubVtblC"]
    si_names = ["sub_init_a", "sub_init_b"]

    # mode 0: early_hu (break), v1
    # mode 1: early_hu (break), v2 (store_first)
    # mode 2: inline_c1, v1
    # mode 3: inline_c1, v2 (store_first)
    # mode 4: protoc_hu (goto hu except last break), v2
    # mode 5: late_hu, v1
    # mode 6: protoc_hu, v2, tmp_store_before_bit (flips `or has_bits` after `mov [dst], ecx`!)
    # mode 7: early_hu, v2, tmp_store_before_bit
    early_hu = (mode in (0, 1, 4, 6, 7))
    store_first = (mode in (1, 3, 4, 6, 7))
    protoc_hu = (mode in (4, 6))
    inline_c1 = (mode in (2, 3))
    tmp_before_bit = (mode in (6, 7))
    rm_inl_fn = "read_msg_inl_v2" if store_first else "read_msg_inl"

    def mut_arg(f):
        mo = f.get("mut_off")
        return f"self + 0x{mo:x}" if mo is not None else "self"

    def emit_body(i, f, is_last, nxt):
        out = []
        kind = f["kind"]
        if kind == "msg":
            out.append(f"            if (!{rm_names[f['rm_idx']]}(input, {mut_names[f['mut_idx']]}({mut_arg(f)}))) return false;")
        elif kind == "msg_inl":
            out.append(f"            if (!{rm_inl_fn}(input, {mut_names[f['mut_idx']]}({mut_arg(f)}), {sm_names[f['sm_idx']]})) return false;")
        elif kind == "msg_inl_alloc":
            off, bit, ln, asz = f["off"], f["bit"], f["line"], f["alloc_sz"]
            vt = vt_names[f["vt_idx"]]
            sm = sm_names[f["sm_idx"]]
            out.append("            {")
            out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
            out.append(f"            uint8_t* sub_{i} = *reinterpret_cast<uint8_t**>(self + 0x{off:x});")
            out.append(f"            if (!sub_{i}) {{")
            out.append(f"                void* p = bnet_alloc(0x{asz:x}, 0xb, kProtoFile, fnv_exact(kProtoFile), 0x{ln:x});")
            out.append("                if (p) {")
            out.append(f"                    sub_{i} = static_cast<uint8_t*>(p);")
            out.append(f"                    *reinterpret_cast<const void**>(sub_{i}) = {vt};")
            out.append(f"                    unk_ctor(sub_{i} + 8);")
            if f.get("init_call"):
                out.append(f"                    {si_names[f['si_idx']]}(sub_{i});")
            for sz_t, zoff in f["zero_offs"]:
                ctype = "uint64_t" if sz_t == "qword" else "uint32_t"
                out.append(f"                    *reinterpret_cast<{ctype}*>(sub_{i} + 0x{zoff:x}) = 0;")
            out.append(f"                }} else {{ sub_{i} = nullptr; }}")
            out.append(f"                *reinterpret_cast<uint8_t**>(self + 0x{off:x}) = sub_{i};")
            out.append("            }")
            out.append(f"            if (!{rm_inl_fn}(input, sub_{i}, {sm})) return false;")
            out.append("            }")
        elif kind in ("str", "bytes"):
            off, bit, ln = f["off"], f["bit"], f["line"]
            rd_fn = "read_string" if kind == "str" else "read_bytes"
            out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
            out.append(f"            if (*reinterpret_cast<BlzStr**>(self + 0x{off:x}) == kEmptyString) {{")
            out.append(f"                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x{ln:x});")
            out.append(f"                *reinterpret_cast<BlzStr**>(self + 0x{off:x}) = p ? new (p) BlzStr() : nullptr;")
            out.append("            }")
            out.append(f"            if (!{rd_fn}(input, *reinterpret_cast<BlzStr**>(self + 0x{off:x}))) return false;")
            if f["has_utf8"]:
                out.append("            {")
                out.append(f"                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x{off:x});")
                out.append("                const char* d = s->data; int sz = static_cast<int>(s->size);")
                out.append("                if (!verify_utf8(d, sz)) return false;")
                out.append("            }")
        elif kind in ("v32", "v64"):
            t = "uint64_t" if kind == "v64" else "uint32_t"
            rf = "read_varint64_fb" if kind == "v64" else "read_varint32_fb"
            off, bit = f["off"], f["bit"]
            if f.get("use_tmp"):
                if tmp_before_bit:
                    out.append(f"            {{ {t}* f = reinterpret_cast<{t}*>(self + 0x{off:x}); {t} tmp; if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ tmp = *input->buffer++; }} else if (!{rf}(input, &tmp)) return false; *f = tmp; }} *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
                else:
                    out.append(f"            {{ {t} tmp; if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ tmp = *input->buffer++; }} else if (!{rf}(input, &tmp)) return false; *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u; *reinterpret_cast<{t}*>(self + 0x{off:x}) = tmp; }}")
                tmp_did_bit = True
            elif store_first:
                out.append(f"            {{ {t}* dst = reinterpret_cast<{t}*>(self + 0x{off:x}); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ {t} v = *input->buffer; *dst = v; input->buffer++; }} else if (!{rf}(input, dst)) return false; }}")
                tmp_did_bit = False
            else:
                out.append(f"            {{ {t}* dst = reinterpret_cast<{t}*>(self + 0x{off:x}); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ *dst = *input->buffer++; }} else if (!{rf}(input, dst)) return false; }}")
                tmp_did_bit = False
            if not tmp_did_bit:
                out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "le32":
            off, bit = f["off"], f["bit"]
            out.append(f"            {{ uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x{off:x}); if (!read_le32_fb(input, dst)) return false; }}")
            out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "le64":
            off, bit = f["off"], f["bit"]
            out.append(f"            {{ uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x{off:x}); if (!read_le64_fb(input, dst)) return false; }}")
            out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")

        if is_last and f.get("rep_loop"):
            out.append(f"            if (input->buffer < input->buffer_end) {{ if (*input->buffer == 0x{f['tag']:x}) {{ ++input->buffer; goto parse_f{f['num']}; }} }} else if (consumed_end(input)) return true;")
        elif nxt is not None:
            if f.get("rep_loop"):
                out.append(f"            if (input->buffer < input->buffer_end) {{ if (*input->buffer == 0x{f['tag']:x}) {{ ++input->buffer; goto parse_f{f['num']}; }} if (*input->buffer == 0x{nxt['tag']:x}) {{ ++input->buffer; goto parse_f{nxt['num']}; }} }}")
            else:
                out.append(f"            if (input->buffer < input->buffer_end && *input->buffer == 0x{nxt['tag']:x}) {{ ++input->buffer; goto parse_f{nxt['num']}; }}")
        else:
            out.append("            if (consumed_end(input)) return true;")
        out.append("            continue;")
        return out

    lines = []
    lines.append(f"bool {fn_name}(uint8_t* self, CodedInputStream* input) noexcept {{")
    lines.append("    uint32_t tag;")
    lines.append("    for (;;) {")
    lines.append("        if (input->buffer < input->buffer_end && static_cast<int8_t>(*input->buffer) > 0) {")
    lines.append("            uint32_t v = *input->buffer++;")
    lines.append("            input->last_tag = v;")
    lines.append("            tag = v;")
    lines.append("            goto dispatch;")
    lines.append("        }")
    lines.append("        {")
    lines.append("            uint32_t raw_t = read_tag_fallback(input);")
    lines.append("            input->last_tag = raw_t;")
    lines.append("            tag = raw_t;")
    lines.append("            if (raw_t - 1 >= 127) goto handle_unusual;")
    lines.append("        }")
    lines.append("    dispatch:")
    lines.append("        {")
    lines.append("        int fn = static_cast<int>(tag >> 3);")

    if inline_c1 and not spec["is_1field"]:
        lines.append("        switch (fn) {")
        for i, f in enumerate(fields):
            lines.append(f"        case {f['num']}:")
            if i == 0:
                lines.append(f"            if (tag != 0x{f['tag']:x}) goto handle_unusual;")
                if f.get("rep_loop"): lines.append(f"        parse_f{f['num']}:")
                lines.extend(emit_body(0, f, len(fields) == 1, fields[1] if len(fields) > 1 else None))
            elif i < len(fields) - 1:
                lines.append(f"            if (tag == 0x{f['tag']:x}) goto parse_f{f['num']};")
                lines.append("            goto handle_unusual;")
            else:
                lines.append(f"            if (tag == 0x{f['tag']:x}) goto parse_f{f['num']};")
                lines.append("            break;")
        lines.append("        default:")
        lines.append("            break;")
        lines.append("        }")
        lines.append("        handle_unusual:")
        lines.append("            if (tag == 0 || (tag & 7) == 4) return true;")
        lines.append(f"            if (!skip_field(input, tag, self + 0x{unk_off:x})) return false;")
        lines.append("            continue;")
        for i in range(1, len(fields)):
            f = fields[i]
            is_last = (i == len(fields) - 1)
            nxt = fields[i + 1] if not is_last else None
            lines.append(f"        parse_f{f['num']}:")
            lines.extend(emit_body(i, f, is_last, nxt))
        lines.append("        }")
    elif early_hu and not spec["is_1field"]:
        lines.append("        switch (fn) {")
        for i, f in enumerate(fields):
            lines.append(f"        case {f['num']}:")
            lines.append(f"            if (tag == 0x{f['tag']:x}) goto parse_f{f['num']};")
            lines.append("            goto handle_unusual;" if (protoc_hu and i < len(fields) - 1) else "            break;")
        lines.append("        default:")
        lines.append("            break;")
        lines.append("        }")
        lines.append("        handle_unusual:")
        lines.append("            if (tag == 0 || (tag & 7) == 4) return true;")
        lines.append(f"            if (!skip_field(input, tag, self + 0x{unk_off:x})) return false;")
        lines.append("            continue;")
        for i, f in enumerate(fields):
            is_last = (i == len(fields) - 1)
            nxt = fields[i + 1] if not is_last else None
            lines.append(f"        parse_f{f['num']}:")
            lines.extend(emit_body(i, f, is_last, nxt))
        lines.append("        }")
    else:
        lines.append("        switch (fn) {")
        for i, f in enumerate(fields):
            is_last = (i == len(fields) - 1)
            nxt = fields[i + 1] if not is_last else None
            lines.append(f"        case {f['num']}:")
            lines.append(f"            if (tag != 0x{f['tag']:x}) goto handle_unusual;")
            if i > 0 or f.get("rep_loop"): lines.append(f"        parse_f{f['num']}:")
            lines.extend(emit_body(i, f, is_last, nxt))
        lines.append("        default:")
        lines.append("        handle_unusual:")
        lines.append("            if (tag == 0 || (tag & 7) == 4) return true;")
        lines.append(f"            if (!skip_field(input, tag, self + 0x{unk_off:x})) return false;")
        lines.append("            continue;")
        lines.append("        }")
        lines.append("        }")
    lines.append("    }")
    lines.append("}")
    return "\n".join(lines)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--apply", action="store_true")
    args = ap.parse_args()
    t0 = time.time()

    pe = pefile.PE(match.find_unpacked_exe(), fast_load=True)
    raw = pe.sections[0].get_data()
    tbase = 0x140000000 + pe.sections[0].VirtualAddress
    cl, env = msvc_env.get_msvc_env("14.28")
    md = Cs(CS_ARCH_X86, CS_MODE_64)

    csv_path = ROOT / "config" / "functions.csv"
    rows = list(csv.DictReader(csv_path.open("r", encoding="utf-8", newline="")))
    assert len(rows) >= 240000
    fieldnames = list(rows[0].keys())
    matched = sorted((int(r["address"], 16), int(r["address"], 16) + int(r["size"])) for r in rows if r["status"] == "matched")
    ms = [x[0] for x in matched]
    def is_m(a, b=None):
        if b is None: b = a + 1
        idx = bisect.bisect_right(ms, b)
        for j in range(max(0, idx - 6), min(len(matched), idx + 2)):
            if matched[j][0] < b and a < matched[j][1]: return True
        return False

    starts = set()
    pos = 0
    while True:
        i = raw.find(b"\xe8", pos)
        if i < 0: break
        pos = i + 1
        if i + 5 > len(raw): break
        rel = int.from_bytes(raw[i+1:i+5], "little", signed=True)
        if tbase + i + 5 + rel == FN_READ_TAG_FB:
            va = tbase + i
            if is_anti(va) or is_m(va): continue
            s = i
            while s > 1 and i - s < 2048:
                if raw[s-1] == 0xcc and raw[s-2] == 0xcc: break
                s -= 1
            while s < i and raw[s] in (0xcc, 0x90): s += 1
            starts.add(s)

    parsed = []
    for s in sorted(starts):
        va = tbase + s
        insns = find_func_insns(md, raw, s, tbase)
        spec = parse_func(insns, va)
        if spec is not None:
            parsed.append((va, spec))
    print(f"Found {len(starts)} remaining unmatched callers -> Auto-parsed {len(parsed)} functions (CFG-bounded)!")

    work = []
    for va, spec in parsed:
        fn_base = f"bw5d_{va-0x140000000:x}"
        # Test original + all `rep_loop` combinations on `msg`/`msg_inl` with `mut_off`!
        variants = [spec]
        rep_idxs = [idx for idx, f in enumerate(spec["fields"]) if f["kind"] in ("msg", "msg_inl") and f.get("mut_off") is not None]
        if rep_idxs:
            import copy
            sp2 = copy.deepcopy(spec)
            for idx in rep_idxs: sp2["fields"][idx]["rep_loop"] = True
            variants.append(sp2)
        for vi, sp in enumerate(variants):
            for mode in range(8):
                if sp["is_1field"] and mode not in (0, 5, 7): continue
                if vi == 1 and mode not in (0, 1, 2, 4, 6): continue
                fn = f"{fn_base}_v{vi}_m{mode}"
                work.append((va, fn, emit_func(fn, sp, mode)))

    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"bw5_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(CPP_HEADER + "\n" + "\n\n".join(x[2] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], []), r.stderr[:400]
        lookup = {x[1]: (x[0], x[2]) for x in items}
        hits, near = [], []
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw5d_[0-9a-f]+_v\d_m\d)", fn)
            if not m or m.group(1) not in lookup: continue
            key = m.group(1)
            va, src_txt = lookup[key]
            L = len(code)
            mb, tot = match.compare_bytes(code, rels, raw[va - tbase:va - tbase + L])
            if mb == tot:
                hits.append((va, L, key, src_txt))
            elif mb >= tot * 0.85:
                near.append((mb / tot, va, mb, tot, L, key))
        return (hits, near), ""

    exact = {}
    blocked = {}
    all_near = []
    with ThreadPoolExecutor(8) as ex:
        for res, err in [f.result() for f in [ex.submit(comp, i, c) for i, c in enumerate(chunks) if c]]:
            if err: print("ERR:", err)
            hits, near = res
            for va, L, key, src_txt in hits:
                if va not in exact:
                    if not is_m(va, va + L):
                        exact[va] = (L, key, src_txt)
                        print(f"  EXACT 0x{va:x} ({L}B) <- {key}", flush=True)
                    else:
                        blocked[va] = (L, key)
            all_near.extend(near)

    all_near.sort(reverse=True)
    print(f"\nSTRICT 100.00% EXACT BNET MERGE WAVE 5: {len(exact)} funcs (+{sum(v[0] for v in exact.values()):,}B) in {time.time()-t0:.2f}s!")
    if blocked:
        print(f"BLOCKED ({len(blocked)}):")
        for va, (L, key) in sorted(blocked.items()):
            print(f"  BLOCKED 0x{va:x} ({L}B) <- {key}")
    seen = set()
    for r, va, mb, tot, L, key in all_near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR 0x{va:x}: {mb}/{tot} ({r*100:.2f}%) len={L} <- {key}")
        if len(seen) >= 12: break

    if args.apply and exact:
        out_cpp = ROOT / "src" / "game" / "bnet_merge_wave5d_mega.cpp"
        body = "\n\n".join(src_txt for _, (_, _, src_txt) in sorted(exact.items()))
        out_cpp.write_text(CPP_HEADER + "\n" + body + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="bw5_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw5d_[0-9a-f]+_v\d_m\d)", fn)
            if not m: continue
            key = m.group(1)
            va = 0x140000000 + int(key.split("_")[1], 16)
            L = len(code)
            if va in exact and exact[va][0] == L and not is_m(va, va + L):
                mb, tot = match.compare_bytes(code, rels, raw[va - tbase:va - tbase + L])
                if mb == tot:
                    verified[va] = (L, key)
        print(f"INDEPENDENTLY RE-VERIFIED: {len(verified)}/{len(exact)} (+{sum(v[0] for v in verified.values()):,}B)!")
        if verified:
            new_rows = []
            removed = 0
            for r in rows:
                a = int(r["address"], 16); sz = int(r["size"])
                if any(a < va + L and va < a + sz and r["status"] != "matched" for va, (L, _) in verified.items()):
                    removed += 1; continue
                new_rows.append(r)
            for va, (L, key) in sorted(verified.items()):
                new_rows.append({
                    "address": f"0x{va:016X}",
                    "rva": f"0x{va-0x140000000:08X}",
                    "size": str(L),
                    "name": key,
                    "status": "matched",
                    "unit": "src/game/bnet_merge_wave5d_mega.cpp",
                    "unwind_rva": "",
                })
            new_rows.sort(key=lambda r: int(r["address"], 16))
            assert len(new_rows) >= 240000
            tmp = csv_path.with_suffix(".csv.tmp")
            with tmp.open("w", encoding="utf-8", newline="") as f:
                w = csv.DictWriter(f, fieldnames=fieldnames)
                w.writeheader()
                w.writerows(new_rows)
            tmp.replace(csv_path)
            print(f"APPLIED {len(verified)} exact bnet MergePartial W5 (+{sum(v[0] for v in verified.values()):,}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
