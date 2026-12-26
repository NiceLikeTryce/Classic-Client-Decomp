#!/usr/bin/env python3
"""MEGA Engine #1: Battle.net Protobuf 2.6.1 `MergePartialFromCodedStream` WAVE 7!
Adds the final 3 core protoc 2.6.1 field types across BOTH Jump-Table AND Classic-Switch decoders:
  1. `bool` (`wire == 0` + `read_varint64_fb` -> `mov byte ptr [self+off], al` with `tmp != 0`)!
  2. `enum` (`wire == 0` + `read_varint32_fb` + `is_valid_enum(tmp)` + `unk_add_varint(self+unk_off, fnum, (int64_t)(int32_t)tmp)`)!
  3. `le64` (`0x1403d0250` -> `read_le64_fb`) + `expect_tag_pt`!
  4. Also checks `enum_a..enum_d` and `mode 0..7` (snaps `0x141df4490` 938B and dozens of 1KB-2.8KB whales)!
"""
from __future__ import annotations

import argparse
import bisect
import copy
import csv
import pathlib
import re
import struct
import subprocess
import sys
import tempfile
import time
from collections import Counter
from concurrent.futures import ThreadPoolExecutor

from capstone import Cs, CS_ARCH_X86, CS_MODE_64

ROOT = pathlib.Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import match  # noqa: E402
import msvc_env  # noqa: E402
import pefile  # noqa: E402
import sweep_bnet_merge_wave5 as w5  # noqa: E402

FN_UNK_ADD_VARINT = 0x142210AE0
FN_READ_LE64_FB   = 0x1403D0250

EXTRA_HDR = r"""
extern "C" void unk_add_varint(void* unk, int field_number, uint64_t value);
extern "C" bool is_valid_enum_a(int v);
extern "C" bool is_valid_enum_b(int v);
extern "C" bool is_valid_enum_c(int v);
extern "C" bool is_valid_enum_d(int v);
extern "C" bool read_le64_fb2(CodedInputStream* in, uint64_t* out);

static __forceinline bool expect_tag_pt(CodedInputStream* in, uint8_t tag) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == tag) { in->buffer += 1; return true; }
    return false;
}

static __forceinline bool read_bool_a(CodedInputStream* in, bool* out) noexcept {
    uint64_t v;
    if (in->buffer < in->buffer_end && static_cast<uint8_t>(*in->buffer) < 0x80) {
        v = *in->buffer++;
    } else if (!read_varint64_fb(in, &v)) {
        return false;
    }
    *out = (v != 0);
    return true;
}
"""


def parse_seg_field(tag, seg, insns, self_reg, has_bits_off_box, counters):
    """Parse a single field body segment supporting str, bytes, msg, msg_inl, msg_inl_alloc, v32, v64, bool, enum, le32, le64."""
    calls = [int(x.op_str, 16) for x in seg if x.mnemonic == "call" and x.op_str.startswith("0x")]
    bit = None
    for x in seg:
        if x.mnemonic == "or" and x.op_str.startswith(f"dword ptr [{self_reg} + "):
            m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\],\s*(0x[0-9a-f]+|\d+|ecx|eax|edx)", x.op_str)
            if m:
                hoff = int(m.group(1), 0)
                btok = m.group(2)
                bval = 1 if btok in ("ecx", "eax", "edx") else int(btok, 0)
                if has_bits_off_box[0] is None: has_bits_off_box[0] = hoff
                elif has_bits_off_box[0] != hoff: return None
                bit = bval
                break

    wire = tag & 7
    if wire == 2 and (w5.FN_READ_STR in calls or w5.FN_READ_BYTES in calls) and w5.FN_BNET_ALLOC in calls:
        is_str = (w5.FN_READ_STR in calls)
        has_utf8 = (w5.FN_VERIFY_UTF8 in calls)
        line_no = off = None
        for x in seg:
            if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                line_no = int(x.op_str.split(", ")[1], 0)
            if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and x.op_str.startswith("rdx, qword ptr"):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                if m: off = int(m.group(1), 0)
        if line_no is None or off is None or bit is None: return None
        if w5.FN_PUSH_LIMIT in calls or w5.FN_READ_V32_FB in calls or w5.FN_READ_V64_FB in calls: return None
        return {"num": tag >> 3, "tag": tag, "kind": "str" if is_str else "bytes",
                "off": off, "bit": bit, "line": line_no, "has_utf8": has_utf8, "rep_loop": False}
    elif wire == 2 and w5.FN_PUSH_LIMIT in calls and w5.FN_POP_LIMIT in calls:
        pl_pos = calls.index(w5.FN_PUSH_LIMIT)
        if pl_pos + 1 >= len(calls) or calls[pl_pos + 1] == w5.FN_POP_LIMIT: return None
        if w5.FN_BNET_ALLOC in calls and w5.FN_UNK_CTOR in calls:
            if bit is None: return None
            alloc_sz = line_no = ptr_off = None
            for x in seg:
                if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                    line_no = int(x.op_str.split(", ")[1], 0)
                if x.mnemonic == "lea" and x.op_str.startswith("ecx, [rax + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: alloc_sz = int(m.group(1), 0)
                if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and ptr_off is None:
                    m = re.search(r"^\w+,\s*qword ptr \[" + re.escape(self_reg) + r"\s*\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: ptr_off = int(m.group(1), 0)
            if alloc_sz is None or line_no is None or ptr_off is None: return None
            uk_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(w5.FN_UNK_CTOR)), None)
            if uk_i is None: return None
            zero_offs = []; init_call = False
            for x in seg[uk_i+1:uk_i+14]:
                if x.mnemonic == "jmp": break
                if x.mnemonic == "call": init_call = True; break
                if x.mnemonic == "mov" and ("qword ptr [" in x.op_str or "dword ptr [" in x.op_str):
                    m = re.search(r"(qword|dword) ptr \[r\w+(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\],\s*(r\d+d?|0)", x.op_str)
                    if m: zero_offs.append((m.group(1), int(m.group(2), 0) if m.group(2) else 0))
            counters["sm"] += 1; counters["vt"] += 1
            if init_call: counters["si"] += 1
            if counters["sm"] > 6 or counters["vt"] > 3 or counters["si"] > 2: return None
            return {"num": tag >> 3, "tag": tag, "kind": "msg_inl_alloc",
                    "off": ptr_off, "bit": bit, "line": line_no, "alloc_sz": alloc_sz,
                    "zero_offs": zero_offs, "init_call": init_call,
                    "si_idx": counters["si"] - 1 if init_call else -1,
                    "sm_idx": counters["sm"] - 1, "vt_idx": counters["vt"] - 1, "rep_loop": False}
        elif w5.FN_BNET_ALLOC not in calls:
            pre = [c for c in calls[:pl_pos] if c != w5.FN_READ_V32_FB]
            if len(pre) != 1: return None
            mut_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(pre[0])), None)
            mut_off = None
            if mut_i is not None:
                for k in range(max(0, mut_i - 3), mut_i):
                    x = seg[k]
                    if x.mnemonic == "lea" and x.op_str.startswith(f"rcx, [{self_reg} + "):
                        m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: mut_off = int(m.group(1), 0)
            counters["sm"] += 1; counters["mut"] += 1
            if counters["sm"] > 6 or counters["mut"] > 6: return None
            return {"num": tag >> 3, "tag": tag, "kind": "msg_inl",
                    "sm_idx": counters["sm"] - 1, "mut_idx": counters["mut"] - 1,
                    "mut_off": mut_off, "bit": bit, "rep_loop": False}
        return None
    elif wire == 2 and len(calls) >= 2 and calls[0] not in (w5.FN_READ_STR, w5.FN_READ_BYTES, w5.FN_BNET_ALLOC, w5.FN_READ_V32_FB, w5.FN_READ_V64_FB, w5.FN_PUSH_LIMIT):
        if w5.FN_BNET_ALLOC in calls or w5.FN_READ_STR in calls or w5.FN_READ_V32_FB in calls: return None
        mut_off = None
        mc_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str == hex(calls[0])), None)
        if mc_i is not None:
            for k in range(max(0, mc_i - 3), mc_i):
                x = seg[k]
                if x.mnemonic == "lea" and x.op_str.startswith(f"rcx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m: mut_off = int(m.group(1), 0)
        counters["mut"] += 1; counters["rm"] += 1
        if counters["mut"] > 6 or counters["rm"] > 6: return None
        return {"num": tag >> 3, "tag": tag, "kind": "msg",
                "mut_idx": counters["mut"] - 1, "rm_idx": counters["rm"] - 1, "mut_off": mut_off, "rep_loop": False}
    elif wire == 0 and w5.FN_READ_V32_FB in calls and FN_UNK_ADD_VARINT in calls:
        # `enum` field with validation + UnknownFieldSet::AddVarint!
        off = None
        for x in seg:
            if x.mnemonic == "mov" and x.op_str.startswith(f"dword ptr [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                if m: off = int(m.group(1), 0); break
        if off is None or bit is None: return None
        counters["en"] += 1
        if counters["en"] > 4: return None
        return {"num": tag >> 3, "tag": tag, "kind": "enum",
                "off": off, "bit": bit, "en_idx": counters["en"] - 1, "rep_loop": False}
    elif wire == 0 and w5.FN_READ_V64_FB in calls and any(x.mnemonic == "mov" and x.op_str.startswith(f"byte ptr [{self_reg} + ") for x in seg):
        # `bool` field!
        off = None
        for x in seg:
            if x.mnemonic == "mov" and x.op_str.startswith(f"byte ptr [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                if m: off = int(m.group(1), 0); break
        if off is None or bit is None: return None
        return {"num": tag >> 3, "tag": tag, "kind": "bool",
                "off": off, "bit": bit, "rep_loop": False}
    elif wire == 0 and (w5.FN_READ_V32_FB in calls or w5.FN_READ_V64_FB in calls):
        if w5.FN_BNET_ALLOC in calls or w5.FN_READ_STR in calls or w5.FN_PUSH_LIMIT in calls: return None
        is_64 = (w5.FN_READ_V64_FB in calls)
        off = None; use_tmp = False
        for x in seg:
            if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                if m: off = int(m.group(1), 0); break
        if off is None:
            v_i = next((k for k, x in enumerate(seg) if x.mnemonic == "call" and x.op_str in (hex(w5.FN_READ_V32_FB), hex(w5.FN_READ_V64_FB))), None)
            if v_i is not None:
                for x in seg[v_i+1:v_i+8]:
                    if x.mnemonic == "mov" and x.op_str.startswith(f"{'qword' if is_64 else 'dword'} ptr [{self_reg} + "):
                        m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                        if m: off = int(m.group(1), 0); use_tmp = True; break
        if off is None or bit is None: return None
        return {"num": tag >> 3, "tag": tag, "kind": "v64" if is_64 else "v32",
                "off": off, "bit": bit, "use_tmp": use_tmp, "rep_loop": False}
    elif wire == 5 and w5.FN_READ_LE32_FB in calls:
        off = None
        for x in seg:
            if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                if m: off = int(m.group(1), 0); break
        if off is None or bit is None: return None
        return {"num": tag >> 3, "tag": tag, "kind": "le32", "off": off, "bit": bit, "rep_loop": False}
    elif wire == 1 and (w5.FN_READ_LE64_FB in calls or FN_READ_LE64_FB in calls):
        off = None
        for x in seg:
            if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                if m: off = int(m.group(1), 0); break
        if off is None or bit is None: return None
        return {"num": tag >> 3, "tag": tag, "kind": "le64", "off": off, "bit": bit, "rep_loop": False}
    return None


def parse_any(insns, raw, tbase, va_start):
    rt_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(w5.FN_READ_TAG_FB)]
    sk_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(w5.FN_SKIP_FIELD)]
    if len(rt_calls) != 1 or len(sk_calls) != 1:
        return None
    sk_i, rt_i = sk_calls[0], rt_calls[0]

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

    # 1. Try jump-table switch
    tag_targets = []
    is_1field = False
    rbase_val = 0x140000000
    base_fnum = 1
    jt_found = False
    for j in range(shr_i + 1, min(len(insns), shr_i + 8)):
        x = insns[j]
        if x.mnemonic == "dec": base_fnum = 1
        elif x.mnemonic == "sub":
            m = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m: base_fnum = int(m.group(1), 0)
        if x.mnemonic == "cmp" and j + 4 < len(insns):
            m = re.search(r",\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m and insns[j + 1].mnemonic == "ja":
                max_idx = int(m.group(1), 0)
                for k in range(j + 2, min(len(insns), j + 6)):
                    mk = re.search(r"dword ptr \[(r\w+) \+ r\w+\*4 \+ (0x[0-9a-f]+|\d+)\]", insns[k].op_str)
                    if mk:
                        breg = mk.group(1); tbl_disp = int(mk.group(2), 0)
                        for p in insns[:j]:
                            if p.mnemonic == "lea" and p.op_str.startswith(f"{breg}, [rip "):
                                mp = re.search(r"\[rip ([+-]) (0x[0-9a-f]+|\d+)\]", p.op_str)
                                if mp:
                                    d = int(mp.group(2), 0)
                                    rbase_val = p.address + len(p.bytes) + (d if mp.group(1) == "+" else -d)
                        tbl_off = (rbase_val + tbl_disp) - tbase
                        if 0 <= tbl_off and tbl_off + (max_idx + 1) * 4 <= len(raw):
                            for idx in range(max_idx + 1):
                                rva = struct.unpack_from("<I", raw, tbl_off + idx * 4)[0]
                                tva = rbase_val + rva
                                if tva not in va2i: continue
                                ti = va2i[tva]
                                if sk_i - 12 <= ti <= sk_i: continue
                                if ti + 1 < len(insns) and insns[ti].mnemonic == "cmp":
                                    mt = re.match(r"(edx|eax),\s*(0x[0-9a-f]+|\d+)$", insns[ti].op_str)
                                    if mt:
                                        tag = int(mt.group(2), 0)
                                        if 1 <= tag <= 127 and (tag >> 3) == base_fnum + idx:
                                            nx = insns[ti + 1]
                                            if nx.mnemonic == "jne":
                                                tag_targets.append((tag, ti + 2))
                                            elif nx.mnemonic == "je" and nx.op_str.startswith("0x"):
                                                tgt = int(nx.op_str, 16)
                                                if tgt in va2i: tag_targets.append((tag, va2i[tgt]))
                            jt_found = True
                            break
            if jt_found: break

    # 2. Classic switch
    if not jt_found:
        if shr_i + 4 < len(insns):
            x1, x2, x3, x4 = insns[shr_i+1], insns[shr_i+2], insns[shr_i+3], insns[shr_i+4]
            if x1.mnemonic == "cmp" and x2.mnemonic == "jne" and x3.mnemonic == "cmp" and x4.mnemonic == "jne":
                m3 = re.match(r"(edx|eax|ecx),\s*(0x[0-9a-f]+|\d+)$", x3.op_str)
                if m3 and 1 <= int(m3.group(2), 0) <= 127:
                    tag_targets.append((int(m3.group(2), 0), shr_i + 5))
                    is_1field = True
        if not is_1field:
            scan_end = min(len(insns) - 1, rt_i + 95)
            for j in range(shr_i + 1, scan_end):
                if j + 1 >= len(insns): break
                x, nx = insns[j], insns[j + 1]
                if x.mnemonic == "or": break
                if x.mnemonic == "ret" and j > sk_i + 20: break
                if x.mnemonic == "cmp" and x.op_str == "al, 4": continue
                m = re.match(r"(edx|eax),\s*(0x[0-9a-f]+|\d+)$", x.op_str) if x.mnemonic == "cmp" else None
                if m and nx.mnemonic == "je" and nx.op_str.startswith("0x"):
                    tag = int(m.group(2), 0); tva = int(nx.op_str, 16)
                    if 1 <= tag <= 127 and tva in va2i: tag_targets.append((tag, va2i[tva]))
                elif m and nx.mnemonic == "jne" and nx.op_str.startswith("0x"):
                    tag = int(m.group(2), 0)
                    if 1 <= tag <= 127 and j + 2 < len(insns): tag_targets.append((tag, j + 2))

    seen = {}
    for tag, idx in tag_targets:
        if tag not in seen: seen[tag] = idx
    ordered = sorted(seen.items(), key=lambda kv: kv[1])
    if not ordered or len(ordered) > 20:
        return None
    fnums = [t >> 3 for t, _ in ordered]
    if len(fnums) != len(set(fnums)):
        return None

    has_bits_off_box = [None]
    counters = {"mut": 0, "rm": 0, "sm": 0, "vt": 0, "si": 0, "en": 0}
    fields = []
    for fi, (tag, sidx) in enumerate(ordered):
        eidx = ordered[fi + 1][1] if fi + 1 < len(ordered) else len(insns)
        for k in range(sidx, eidx):
            if insns[k].mnemonic == "ret":
                eidx = k + 1; break
        if sidx < sk_i < eidx:
            hu_s = sk_i
            for k in range(sk_i - 1, max(sidx, sk_i - 12), -1):
                if insns[k].mnemonic == "test" and insns[k].op_str == "edx, edx":
                    hu_s = k; break
            eidx = hu_s
        f = parse_seg_field(tag, insns[sidx:eidx], insns, self_reg, has_bits_off_box, counters)
        if f is None:
            return None
        fields.append(f)

    return {
        "fields": fields,
        "has_bits_off": has_bits_off_box[0] if has_bits_off_box[0] is not None else 0x10,
        "unk_off": unk_off,
        "is_1field": is_1field,
        "unusual_early": False,
    }


def emit_func_w7(fn_name, spec, mode=0):
    fields = spec["fields"]
    hb_off = spec["has_bits_off"]
    unk_off = spec["unk_off"]
    mut_names = ["mut_sub_a", "mut_sub_b", "mut_sub_c", "mut_sub_d", "mut_sub_e", "mut_sub_f"]
    rm_names = ["read_message_a", "read_message_b", "read_message_c", "read_message_d", "read_message_e", "read_message_f"]
    sm_names = ["sub_merge_a", "sub_merge_b", "sub_merge_c", "sub_merge_d", "sub_merge_e", "sub_merge_f"]
    vt_names = ["kSubVtblA", "kSubVtblB", "kSubVtblC"]
    si_names = ["sub_init_a", "sub_init_b"]
    en_names = ["is_valid_enum_a", "is_valid_enum_b", "is_valid_enum_c", "is_valid_enum_d"]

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
            vt, sm = vt_names[f["vt_idx"]], sm_names[f["sm_idx"]]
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
        elif kind == "bool":
            off, bit = f["off"], f["bit"]
            if tmp_before_bit:
                out.append(f"            {{ bool tmp; if (!read_bool_a(input, &tmp)) return false; *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u; *reinterpret_cast<bool*>(self + 0x{off:x}) = tmp; }}")
            else:
                out.append(f"            {{ uint64_t tmp; if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ tmp = *input->buffer++; }} else if (!read_varint64_fb(input, &tmp)) return false; *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u; *reinterpret_cast<bool*>(self + 0x{off:x}) = (tmp != 0); }}")
        elif kind == "enum":
            off, bit, fn_num = f["off"], f["bit"], f["num"]
            efn = en_names[f["en_idx"]]
            out.append(f"            {{ uint32_t tmp; if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ tmp = *input->buffer++; }} else if (!read_varint32_fb(input, &tmp)) return false; if ({efn}(static_cast<int>(tmp))) {{ *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u; *reinterpret_cast<uint32_t*>(self + 0x{off:x}) = tmp; }} else {{ unk_add_varint(self + 0x{unk_off:x}, {fn_num}, static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(tmp)))); }} }}")
        elif kind in ("v32", "v64"):
            t = "uint64_t" if kind == "v64" else "uint32_t"
            rf = "read_varint64_fb" if kind == "v64" else "read_varint32_fb"
            off, bit = f["off"], f["bit"]
            if f.get("use_tmp"):
                if tmp_before_bit:
                    out.append(f"            {{ {t}* fp = reinterpret_cast<{t}*>(self + 0x{off:x}); {t} tmp; if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ tmp = *input->buffer++; }} else if (!{rf}(input, &tmp)) return false; *fp = tmp; }} *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
                else:
                    out.append(f"            {{ {t} tmp; if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ tmp = *input->buffer++; }} else if (!{rf}(input, &tmp)) return false; *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u; *reinterpret_cast<{t}*>(self + 0x{off:x}) = tmp; }}")
            elif store_first:
                out.append(f"            {{ {t}* dst = reinterpret_cast<{t}*>(self + 0x{off:x}); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ {t} v = *input->buffer; *dst = v; input->buffer++; }} else if (!{rf}(input, dst)) return false; }}")
                out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
            else:
                out.append(f"            {{ {t}* dst = reinterpret_cast<{t}*>(self + 0x{off:x}); if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {{ *dst = *input->buffer++; }} else if (!{rf}(input, dst)) return false; }}")
                out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "le32":
            off, bit = f["off"], f["bit"]
            out.append(f"            {{ uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x{off:x}); if (!read_le32_fb(input, dst)) return false; }}")
            out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "le64":
            off, bit = f["off"], f["bit"]
            out.append(f"            {{ uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x{off:x}); if (!read_le64_fb2(input, dst)) return false; }}")
            out.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")

        if is_last and f.get("rep_loop"):
            out.append(f"            if (expect_tag_pt(input, 0x{f['tag']:x})) goto parse_f{f['num']}; if (consumed_end(input)) return true;")
        elif nxt is not None:
            if f.get("rep_loop"):
                out.append(f"            if (expect_tag_pt(input, 0x{f['tag']:x})) goto parse_f{f['num']}; if (expect_tag_pt(input, 0x{nxt['tag']:x})) goto parse_f{nxt['num']};")
            else:
                out.append(f"            if (expect_tag_pt(input, 0x{nxt['tag']:x})) goto parse_f{nxt['num']};")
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
        if tbase + i + 5 + rel == w5.FN_READ_TAG_FB:
            va = tbase + i
            if w5.is_anti(va) or is_m(va): continue
            s = i
            while s > 1 and i - s < 2048:
                if raw[s-1] == 0xcc and raw[s-2] == 0xcc: break
                s -= 1
            while s < i and raw[s] in (0xcc, 0x90): s += 1
            if not is_m(tbase + s):
                starts.add(s)

    parsed = []
    for s in sorted(starts):
        va = tbase + s
        insns = w5.find_func_insns(md, raw, s, tbase)
        sp = parse_any(insns, raw, tbase, va)
        if sp is not None:
            cmps = Counter(int(re.search(r"0x([0-9a-f]+)$", x.op_str).group(1), 16)
                           for x in insns if x.mnemonic == "cmp" and "byte ptr" in x.op_str and re.search(r"0x[0-9a-f]+$", x.op_str))
            sp_rep = copy.deepcopy(sp)
            for fi, f in enumerate(sp_rep["fields"]):
                if f.get("mut_off") is not None or (fi == 0 and cmps[f["tag"]] >= 1) or (fi > 0 and cmps[f["tag"]] >= 2):
                    f["rep_loop"] = True
            parsed.append((va, sp, sp_rep))
    print(f"Found {len(starts)} unmatched callers -> Auto-parsed {len(parsed)} (bool+enum+le64+JT+classic)!")

    work = []
    for va, sp, sp_rep in parsed:
        for vi, sx in ((0, sp_rep), (1, sp)):
            if vi == 1 and sp_rep == sp: continue
            for mode in range(8):
                if sx["is_1field"] and mode not in (0, 5, 7): continue
                fn = f"bw7c_{va-0x140000000:x}_v{vi}_m{mode}"
                work.append((va, fn, emit_func_w7(fn, sx, mode)))

    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"bw7_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(w5.CPP_HEADER + EXTRA_HDR + "\n" + "\n\n".join(x[2] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return ([], []), r.stderr[:400]
        lookup = {x[1]: (x[0], x[2]) for x in items}
        hits, near = [], []
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw7c_[0-9a-f]+_v\d_m\d)", fn)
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
    all_near = []
    with ThreadPoolExecutor(8) as ex:
        for res, err in [f.result() for f in [ex.submit(comp, i, c) for i, c in enumerate(chunks) if c]]:
            if err: print("ERR:", err)
            hits, near = res
            for va, L, key, src_txt in hits:
                if va not in exact and not is_m(va, va + L):
                    exact[va] = (L, key, src_txt)
                    print(f"  EXACT 0x{va:x} ({L}B) <- {key}", flush=True)
            all_near.extend(near)

    all_near.sort(reverse=True)
    print(f"\nSTRICT 100.00% EXACT BNET WAVE 7: {len(exact)} funcs (+{sum(v[0] for v in exact.values()):,}B) in {time.time()-t0:.2f}s!")
    seen = set()
    for r, va, mb, tot, L, key in all_near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR 0x{va:x}: {mb}/{tot} ({r*100:.2f}%) len={L} <- {key}")
        if len(seen) >= 15: break

    if args.apply and exact:
        out_cpp = ROOT / "src" / "game" / "bnet_merge_wave7c_mega.cpp"
        body = "\n\n".join(src_txt for _, (_, _, src_txt) in sorted(exact.items()))
        out_cpp.write_text(w5.CPP_HEADER + EXTRA_HDR + "\n" + body + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="bw7_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bw7c_[0-9a-f]+_v\d_m\d)", fn)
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
                    "unit": "src/game/bnet_merge_wave7c_mega.cpp",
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
            print(f"APPLIED {len(verified)} exact bnet W7 (+{sum(v[0] for v in verified.values()):,}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
