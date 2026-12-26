#!/usr/bin/env python3
"""MEGA Engine #1: Auto-Synthesizer for Blizzard Battle.net Protobuf 2.6.1
`MergePartialFromCodedStream` (`271` clean unmatched funcs = 560KB!).

Exact 100.00% (445/445) compiler recipe unlocked on 0x141efa3b0:
  - `if (raw_t - 1 < 127) goto dispatch; goto handle_unusual;` (dec eax; cmp eax, 0x7f; jae; mov ecx, edx)
  - `fnv_exact`: `uint32_t h = 0x811c9dc5u; const char* p = s; for (;;) { uint32_t c = (uint8_t)*p++; if (!c) break; h = (c ^ h) * 0x1000193u; }`
  - `BlzStr` ctor: `size = 0; data = sso; cap = 0x800000000000000fULL; *data = 0;`
  - `verify_utf8`: load `const char* d = f->data; int sz = (int)f->size;`
  - `ConsumedEntireMessage`: `if (buf == end && (after_limit != 0 || total == limit))`
  - `kProtoFile` literal starting with `'D'` (`0x44`) so MSVC peels byte 0 into `mov eax, 0x44`!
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

# Known Battle.net Protobuf 2.6.1 helper addresses
FN_READ_TAG_FB   = 0x1403D0700
FN_READ_V32_FB   = 0x1403D0940
FN_READ_V64_FB   = 0x1403D0A70
FN_READ_STR      = 0x1403D1BA0
FN_READ_BYTES    = 0x1403D1A20
FN_SKIP_FIELD    = 0x14221DEB0
FN_VERIFY_UTF8   = 0x14221E430
FN_BNET_ALLOC    = 0x14020ACE0
FN_READ_LE32_FB  = 0x1403D01E0
FN_PUSH_LIMIT    = 0x1403D0130
FN_POP_LIMIT     = 0x1403D0070

CPP_HEADER = r"""// Auto-verified 100.00% exact Battle.net Protobuf 2.6.1 MergePartialFromCodedStream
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
extern "C" bool read_message(CodedInputStream* in, void* msg);
extern "C" bool read_message_b(CodedInputStream* in, void* msg);
extern "C" bool read_message_c(CodedInputStream* in, void* msg);
extern "C" bool read_string(CodedInputStream* in, BlzStr* out);
extern "C" bool read_bytes(CodedInputStream* in, BlzStr* out);
extern "C" bool read_varint32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool read_varint64_fb(CodedInputStream* in, uint64_t* out);
extern "C" bool read_le32_fb(CodedInputStream* in, uint32_t* out);
extern "C" bool verify_utf8(const char* s, int len);
extern "C" void* bnet_alloc(size_t sz, int align, const char* file, uint32_t hash, int line);
extern "C" void* mut_sub_a(void* self);
extern "C" void* mut_sub_b(void* self);
extern "C" void* mut_sub_c(void* self);
extern BlzStr* const kEmptyString;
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
"""


def parse_simple_merge(insns, va_start):
    """Extract clean field specs from a non-repeated MergePartialFromCodedStream.
    Returns dict with keys: fields=[dict(num, tag, kind, off, bit, line, has_utf8, mut_fn, rm_fn)],
    has_bits_off, unk_off, end_va, OR None if too complex.
    """
    # Must match the classic non-repeated prologue shape:
    # calls FN_READ_TAG_FB once, ends with `ret`
    ret_idx = None
    for i, ins in enumerate(insns):
        if ins.mnemonic == "ret":
            ret_idx = i
            break
    if ret_idx is None:
        return None
    insns = insns[:ret_idx + 1]
    end_va = insns[-1].address + len(insns[-1].bytes)

    # Check single call to read_tag_fallback and skip_field
    rt_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_READ_TAG_FB)]
    sk_calls = [i for i, x in enumerate(insns) if x.mnemonic == "call" and x.op_str == hex(FN_SKIP_FIELD)]
    if len(rt_calls) != 1 or len(sk_calls) != 1:
        return None

    # Find unknown field offset (`lea r8, [rdi + X]` or `[r14 + X]` right before skip_field)
    sk_i = sk_calls[0]
    unk_off = 8
    self_reg = None
    for j in range(max(0, sk_i - 4), sk_i):
        x = insns[j]
        if x.mnemonic == "lea" and x.op_str.startswith("r8, ["):
            m = re.search(r"\[(r\w+)(?:\s*\+\s*(0x[0-9a-f]+|\d+))?\]", x.op_str)
            if m:
                self_reg = m.group(1)
                unk_off = int(m.group(2), 0) if m.group(2) else 0
    if not self_reg:
        return None

    # Find field dispatch targets from `cmp edx, TAG` + `je TARGET` (before skip_field)
    # Build va -> index map
    va2i = {x.address: i for i, x in enumerate(insns)}
    tag_targets = []
    # Scan from rt_calls[0] to sk_i for `cmp edx, 0x...` + `je` or `jne`
    for j in range(rt_calls[0], sk_i + 15):
        if j + 1 >= len(insns):
            break
        x = insns[j]
        nx = insns[j + 1]
        if x.mnemonic == "cmp" and x.op_str.startswith(("edx, ", "eax, ", "r")):
            m = re.match(r"(edx|eax),\s*(0x[0-9a-f]+|\d+)$", x.op_str)
            if m and nx.mnemonic == "je" and nx.op_str.startswith("0x"):
                tag = int(m.group(2), 0)
                tva = int(nx.op_str, 16)
                if 1 <= tag <= 127 and tva in va2i:
                    tag_targets.append((tag, va2i[tva]))
            elif m and nx.mnemonic == "jne" and nx.op_str.startswith("0x"):
                tag = int(m.group(2), 0)
                if 1 <= tag <= 127 and j + 2 < len(insns):
                    tag_targets.append((tag, j + 2))
    # Sort by field start index (exact code order!)
    seen_tags = {}
    for tag, idx in tag_targets:
        if tag not in seen_tags:
            seen_tags[tag] = idx
    ordered = sorted(seen_tags.items(), key=lambda kv: kv[1])
    if not ordered or len(ordered) > 6:
        return None

    # Verify consecutive field numbers (classic `switch (tag >> 3)` contiguous range)
    fnums = [t >> 3 for t, _ in ordered]
    if fnums != list(range(fnums[0], fnums[0] + len(fnums))):
        return None

    # Parse each field's body slice [start_idx .. next_start_idx or end)
    has_bits_off = None
    fields = []
    mut_cnt = 0
    rm_cnt = 0
    for fi, (tag, sidx) in enumerate(ordered):
        eidx = ordered[fi + 1][1] if fi + 1 < len(ordered) else len(insns)
        # Find where this field stops (either ExpectTag of next field, or ExpectAtEnd, or ret)
        seg = insns[sidx:eidx]
        # Classify field kind by calls inside seg
        calls = []
        for x in seg:
            if x.mnemonic == "call" and x.op_str.startswith("0x"):
                calls.append(int(x.op_str, 16))
        # Also detect `or dword ptr [self_reg + HOFF], BIT`
        bit = None
        for x in seg:
            if x.mnemonic == "or" and x.op_str.startswith(f"dword ptr [{self_reg} + "):
                m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\],\s*(0x[0-9a-f]+|\d+)", x.op_str)
                if m:
                    hoff = int(m.group(1), 0)
                    bval = int(m.group(2), 0)
                    if has_bits_off is None:
                        has_bits_off = hoff
                    elif has_bits_off != hoff:
                        return None
                    bit = bval
                    break

        wire = tag & 7
        if wire == 2 and (FN_READ_STR in calls or FN_READ_BYTES in calls):
            is_str = (FN_READ_STR in calls)
            has_utf8 = (FN_VERIFY_UTF8 in calls)
            # Find `bnet_alloc` line number (`mov dword ptr [rsp + 0x20], LINE`) and field offset
            line_no = None
            off = None
            for k, x in enumerate(seg):
                if x.mnemonic == "mov" and x.op_str.startswith("dword ptr [rsp + 0x20], "):
                    line_no = int(x.op_str.split(", ")[1], 0)
                if x.mnemonic == "mov" and f"[{self_reg} + " in x.op_str and x.op_str.startswith("rdx, qword ptr"):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m:
                        off = int(m.group(1), 0)
            if line_no is None or off is None or bit is None or FN_BNET_ALLOC not in calls:
                return None
            # Reject if also calls read_message or varint (likely merged)
            if FN_READ_V32_FB in calls or FN_READ_V64_FB in calls:
                return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "str" if is_str else "bytes",
                "off": off, "bit": bit, "line": line_no, "has_utf8": has_utf8,
            })
        elif wire == 2 and len(calls) >= 2 and calls[0] not in (FN_READ_STR, FN_READ_BYTES, FN_BNET_ALLOC, FN_READ_V32_FB, FN_READ_V64_FB):
            # Sub-message: `mutable_field()` then `ReadMessageNoVirtual(input, msg)`
            # Reject if `FN_PUSH_LIMIT` or `FN_BNET_ALLOC` inside
            if FN_BNET_ALLOC in calls or FN_READ_STR in calls or FN_READ_V32_FB in calls:
                return None
            mut_cnt += 1
            rm_cnt += 1
            if mut_cnt > 3 or rm_cnt > 3:
                return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "msg",
                "mut_idx": mut_cnt - 1,
                "rm_idx": rm_cnt - 1,
            })
        elif wire == 0 and (FN_READ_V32_FB in calls or FN_READ_V64_FB in calls):
            is_64 = (FN_READ_V64_FB in calls)
            if FN_BNET_ALLOC in calls or FN_READ_STR in calls:
                return None
            # Find `lea rdx, [self_reg + OFF]`
            off = None
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m:
                        off = int(m.group(1), 0)
                        break
            if off is None or bit is None:
                return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "v64" if is_64 else "v32",
                "off": off, "bit": bit,
            })
        elif wire == 5 and FN_READ_LE32_FB in calls:
            off = None
            for x in seg:
                if x.mnemonic == "lea" and x.op_str.startswith(f"rdx, [{self_reg} + "):
                    m = re.search(r"\+\s*(0x[0-9a-f]+|\d+)\]", x.op_str)
                    if m:
                        off = int(m.group(1), 0)
                        break
            if off is None or bit is None:
                return None
            fields.append({
                "num": tag >> 3, "tag": tag,
                "kind": "le32",
                "off": off, "bit": bit,
            })
        else:
            return None

    if has_bits_off is None:
        has_bits_off = 0x10
    return {
        "fields": fields,
        "has_bits_off": has_bits_off,
        "unk_off": unk_off,
        "end_va": end_va,
        "size": end_va - va_start,
    }


def emit_func(fn_name, spec, bit_first=True, extra_dummy=False):
    """Emit exact C++ matching our 445/445 proven MergePartialFromCodedStream template."""
    fields = spec["fields"]
    hb_off = spec["has_bits_off"]
    unk_off = spec["unk_off"]

    mut_names = ["mut_sub_a", "mut_sub_b", "mut_sub_c"]
    rm_names = ["read_message", "read_message_b", "read_message_c"]

    lines = []
    if extra_dummy:
        # EXACT m_445<4> (`$03` = 445/445 = 100.00%!) — `int fn = static_cast<int>(tag >> 3);`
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
        lines.append("        switch (fn) {")
    else:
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
        lines.append("        switch (static_cast<int>(tag >> 3)) {")

    for i, f in enumerate(fields):
        is_last = (i == len(fields) - 1)
        nxt = fields[i + 1] if not is_last else None
        lines.append(f"        case {f['num']}:")
        if extra_dummy and i > 0:
            lines.append(f"            if (tag == 0x{f['tag']:x}) goto parse_f{f['num']};")
            lines.append("            goto handle_unusual;")
        else:
            lines.append(f"            if (tag != 0x{f['tag']:x}) goto handle_unusual;")
        if i > 0:
            lines.append(f"        parse_f{f['num']}:")
        kind = f["kind"]
        if kind == "msg":
            mn = mut_names[f["mut_idx"]]
            rn = rm_names[f["rm_idx"]]
            lines.append(f"            if (!{rn}(input, {mn}(self))) return false;")
        elif kind in ("str", "bytes"):
            off = f["off"]
            bit = f["bit"]
            ln = f["line"]
            rd_fn = "read_string" if kind == "str" else "read_bytes"
            if bit_first:
                lines.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
            lines.append(f"            if (*reinterpret_cast<BlzStr**>(self + 0x{off:x}) == kEmptyString) {{")
            lines.append(f"                void* p = bnet_alloc(sizeof(BlzStr), 0xb, kProtoFile, fnv_exact(kProtoFile), 0x{ln:x});")
            lines.append(f"                *reinterpret_cast<BlzStr**>(self + 0x{off:x}) = p ? new (p) BlzStr() : nullptr;")
            lines.append("            }")
            lines.append(f"            if (!{rd_fn}(input, *reinterpret_cast<BlzStr**>(self + 0x{off:x}))) return false;")
            if f["has_utf8"]:
                lines.append("            {")
                lines.append(f"                BlzStr* s = *reinterpret_cast<BlzStr**>(self + 0x{off:x});")
                lines.append("                const char* d = s->data;")
                lines.append("                int sz = static_cast<int>(s->size);")
                lines.append("                if (!verify_utf8(d, sz)) return false;")
                lines.append("            }")
            if not bit_first:
                lines.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "v32":
            off = f["off"]
            bit = f["bit"]
            lines.append("            {")
            lines.append(f"                uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x{off:x});")
            lines.append("                if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {")
            lines.append("                    *dst = *input->buffer++;")
            lines.append("                } else if (!read_varint32_fb(input, dst)) {")
            lines.append("                    return false;")
            lines.append("                }")
            lines.append("            }")
            lines.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "v64":
            off = f["off"]
            bit = f["bit"]
            lines.append("            {")
            lines.append(f"                uint64_t* dst = reinterpret_cast<uint64_t*>(self + 0x{off:x});")
            lines.append("                if (input->buffer < input->buffer_end && static_cast<uint8_t>(*input->buffer) < 0x80) {")
            lines.append("                    *dst = *input->buffer++;")
            lines.append("                } else if (!read_varint64_fb(input, dst)) {")
            lines.append("                    return false;")
            lines.append("                }")
            lines.append("            }")
            lines.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")
        elif kind == "le32":
            off = f["off"]
            bit = f["bit"]
            lines.append("            {")
            lines.append(f"                uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0x{off:x});")
            lines.append("                if (!read_le32_fb(input, dst)) return false;")
            lines.append("            }")
            lines.append(f"            *reinterpret_cast<uint32_t*>(self + 0x{hb_off:x}) |= 0x{bit:x}u;")

        if nxt is not None:
            lines.append(f"            if (input->buffer < input->buffer_end && *input->buffer == 0x{nxt['tag']:x}) {{ ++input->buffer; goto parse_f{nxt['num']}; }}")
        else:
            lines.append("            if (consumed_end(input)) return true;")
        lines.append("            continue;")

    lines.append("        default:")
    lines.append("        handle_unusual:")
    lines.append("            if (tag == 0 || (tag & 7) == 4) return true;")
    lines.append(f"            if (!skip_field(input, tag, self + 0x{unk_off:x})) return false;")
    lines.append("            continue;")
    lines.append("        }")
    if extra_dummy:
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

    # Find ALL clean unmatched callers of ReadTagFallback (0x1403D0700)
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
            while s > 1 and i - s < 256:
                if raw[s-1] == 0xcc and raw[s-2] == 0xcc:
                    break
                s -= 1
            while s < i and raw[s] in (0xcc, 0x90):
                s += 1
            starts.add(s)

    print(f"Found {len(starts)} clean unmatched ReadTagFallback callers!")
    parsed = []
    for s in sorted(starts):
        va = tbase + s
        insns = list(md.disasm(raw[s:s+2500], va))
        spec = parse_simple_merge(insns, va)
        if spec is not None:
            parsed.append((va, spec))
    print(f"Auto-parsed {len(parsed)} clean simple MergePartial functions!")

    # Compile all parsed candidates across 8 cores (exact goto + if/else goto!)
    work = []
    for va, spec in parsed:
        fn_a = f"bnet_mp_{va-0x140000000:x}_a"
        work.append((va, fn_a, spec, emit_func(fn_a, spec, True, False)))
        fn_b = f"bnet_mp_{va-0x140000000:x}_b"
        work.append((va, fn_b, spec, emit_func(fn_b, spec, True, True)))

    chunks = [work[i::8] for i in range(8)]
    def comp(ci, items):
        td = pathlib.Path(tempfile.mkdtemp(prefix=f"bnetmp_{ci}_"))
        src = td / "w.cpp"; obj = td / "w.obj"
        src.write_text(CPP_HEADER + "\n" + "\n\n".join(x[3] for x in items) + "\n", encoding="utf-8")
        r = subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(src)],
                           env=env, capture_output=True, text=True)
        if r.returncode != 0:
            return [], r.stderr[:300]
        lookup = {x[1]: (x[0], x[2], x[3]) for x in items}
        hits = []
        near = []
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bnet_mp_[0-9a-f]+_[ab])", fn)
            if not m: continue
            key = m.group(1)
            va, spec, src_txt = lookup[key]
            L = len(code)
            orig = raw[va - tbase:va - tbase + L]
            mb, tot = match.compare_bytes(code, rels, orig)
            if mb == tot:
                hits.append((va, L, key, src_txt))
            elif mb >= tot * 0.90:
                near.append((mb / tot, va, mb, tot, L, key))
        return (hits, near), ""

    exact = {}
    all_near = []
    with ThreadPoolExecutor(8) as ex:
        for res, err in [f.result() for f in [ex.submit(comp, i, c) for i, c in enumerate(chunks) if c]]:
            if err: print("ERR:", err); continue
            hits, near = res
            for va, L, key, src_txt in hits:
                if va not in exact and not is_m(va, va + L):
                    exact[va] = (L, key, src_txt)
                    print(f"  EXACT 0x{va:x} ({L}B) <- {key}", flush=True)
            all_near.extend(near)

    all_near.sort(reverse=True)
    print(f"\nSTRICT 100.00% EXACT BNET MERGE: {len(exact)} funcs (+{sum(v[0] for v in exact.values()):,}B) in {time.time()-t0:.2f}s!")
    seen = set()
    for r, va, mb, tot, L, key in all_near:
        if va in seen or va in exact: continue
        seen.add(va)
        print(f"  NEAR 0x{va:x}: {mb}/{tot} ({r*100:.2f}%) len={L} <- {key}")
        if len(seen) >= 15: break

    if args.apply and exact:
        out_cpp = ROOT / "src" / "game" / "bnet_merge_wave2_mega.cpp"
        body = "\n\n".join(src_txt for _, (_, _, src_txt) in sorted(exact.items()))
        out_cpp.write_text(CPP_HEADER + "\n" + body + "\n", encoding="utf-8")
        td = pathlib.Path(tempfile.mkdtemp(prefix="bnetmp_v_"))
        obj = td / "v.obj"
        subprocess.run([cl, "/nologo", "/c", "/O2", "/Oi", "/Gy", "/GS-", "/std:c++17", f"/Fo{obj}", str(out_cpp)], env=env, check=True)
        verified = {}
        for fn, code, rels in match.extract_coff_functions(obj):
            m = re.search(r"(bnet_mp_[0-9a-f]+_[ab])", fn)
            if not m: continue
            key = m.group(1)
            va = 0x140000000 + int(key.split("_")[2], 16)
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
                    "unit": "src/game/bnet_merge_wave2_mega.cpp",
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
            print(f"APPLIED {len(verified)} exact bnet MergePartial (+{sum(v[0] for v in verified.values()):,}B), cleaned {removed} sub-rows!")

if __name__ == "__main__":
    main()
