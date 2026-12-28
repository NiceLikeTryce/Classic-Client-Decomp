#!/usr/bin/env python3
"""Local bulk Battle.net protoc 2.6.1 C++ generator & 16-thread exact sweeper.

Reads ALL extracted .proto blueprints in extracted/protos/ (65 files, 478+ messages),
auto-generates Blizzard's exact protoc 2.6.1 ABI C++ methods (MergeFrom, Clear, and
MergePartialFromCodedStream with 0x28B BlzStr40 strings) into scratch/proto_bulk/,
compiles them in parallel across all CPU cores with cached MSVC 14.28, and scans
all 41.8MB of .text in ~200ms via native Rust `decomp-turbo.exe match`.

Usage:
  python tools/proto_bulk_sweep.py                           # Full sweep (all 65 .proto files!)
  python tools/proto_bulk_sweep.py --methods merge_from      # Only Message::MergeFrom
  python tools/proto_bulk_sweep.py --proto club              # Filter .proto path substring
  python tools/proto_bulk_sweep.py --profiles O2_cpp17,O2_cpp14
"""
from __future__ import annotations

import argparse
import concurrent.futures
import json
import os
import re
import subprocess
import sys
import time
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from bank_matches import PROFILES, compile_cpp, run_turbo_match  # noqa: E402

ROOT = Path(__file__).resolve().parent.parent
PROTO_DIR = ROOT / "extracted" / "protos"
OUT_DIR = ROOT / "scratch" / "proto_bulk"
REPORT_PATH = ROOT / "scratch" / "proto_bulk_report.json"

SCALAR_SIZES: dict[str, tuple[str, int, int]] = {
    # proto_type -> (c_type, byte_size, wire_type)
    "bool": ("u8", 1, 0),
    "int32": ("i32", 4, 0),
    "sint32": ("i32", 4, 0),
    "uint32": ("u32", 4, 0),
    "fixed32": ("u32", 4, 5),
    "sfixed32": ("i32", 4, 5),
    "float": ("float", 4, 5),
    "int64": ("i64", 8, 0),
    "sint64": ("i64", 8, 0),
    "uint64": ("u64", 8, 0),
    "fixed64": ("u64", 8, 1),
    "sfixed64": ("i64", 8, 1),
    "double": ("double", 8, 1),
}

FIELD_RE = re.compile(
    r"^\s*(optional|required|repeated)\s+([\w\.]+)\s+(\w+)\s*=\s*(\d+)\s*(\[[^\]]*\])?\s*;"
)


@dataclass
class ProtoField:
    label: str
    ftype: str
    name: str
    tag: int
    packed: bool = False
    is_enum: bool = False
    has_bit_index: int = -1
    offset: int = 0
    c_size: int = 8
    kind: str = "sub"  # scalar, string, sub, rep_scalar, rep_ptr


@dataclass
class ProtoMsg:
    proto_rel: str
    full_name: str
    safe_name: str
    fields: list[ProtoField] = field(default_factory=list)
    has_extensions: bool = False


def strip_comments(text: str) -> str:
    text = re.sub(r"/\*.*?\*/", "", text, flags=re.DOTALL)
    text = re.sub(r"//[^\n]*", "", text)
    return text


def collect_enums(protos: list[Path]) -> set[str]:
    enums: set[str] = set()
    for pf in protos:
        txt = strip_comments(pf.read_text(encoding="utf-8", errors="replace"))
        pkg_m = re.search(r"^\s*package\s+([\w\.]+)\s*;", txt, re.MULTILINE)
        pkg = pkg_m.group(1) if pkg_m else ""
        for m in re.finditer(r"\benum\s+(\w+)\s*\{", txt):
            en = m.group(1)
            enums.add(en)
            if pkg:
                enums.add(f"{pkg}.{en}")
    return enums


def parse_proto_file(pf: Path, known_enums: set[str]) -> list[ProtoMsg]:
    rel = str(pf.relative_to(PROTO_DIR)).replace("\\", "/")
    txt = strip_comments(pf.read_text(encoding="utf-8", errors="replace"))
    pkg_m = re.search(r"^\s*package\s+([\w\.]+)\s*;", txt, re.MULTILINE)
    pkg = pkg_m.group(1) if pkg_m else ""

    msgs: list[ProtoMsg] = []
    stack: list[tuple[str, ProtoMsg | None]] = []  # ("msg"|"other", ProtoMsg|None)
    msg_prefix: list[str] = []
    brace_depth = 0

    for raw_line in txt.splitlines():
        line = raw_line.strip()
        if not line:
            continue

        m_msg = re.match(r"^message\s+(\w+)\s*\{?", line)
        if m_msg:
            mname = m_msg.group(1)
            msg_prefix.append(mname)
            full = f"{pkg}.{'.'.join(msg_prefix)}" if pkg else ".".join(msg_prefix)
            safe = re.sub(r"[^A-Za-z0-9_]", "_", f"{Path(rel).stem}_{'_'.join(msg_prefix)}")
            pm = ProtoMsg(proto_rel=rel, full_name=full, safe_name=safe)
            msgs.append(pm)
            if "{" in line:
                stack.append(("msg", pm))
                brace_depth += line.count("{") - line.count("}")
                if "}" in line and line.count("}") >= line.count("{"):
                    stack.pop()
                    msg_prefix.pop()
            else:
                stack.append(("msg_pending", pm))
            continue

        if stack and stack[-1][0] == "msg_pending" and "{" in line:
            _, pm = stack.pop()
            stack.append(("msg", pm))
            brace_depth += line.count("{") - line.count("}")
            continue

        if re.match(r"^(enum|oneof|service|extend)\b", line) and "{" in line:
            stack.append(("other", None))
            brace_depth += line.count("{") - line.count("}")
            if "}" in line and line.count("}") >= line.count("{"):
                stack.pop()
            continue

        cur_msg = stack[-1][1] if (stack and stack[-1][0] == "msg") else None
        if cur_msg is not None:
            if line.startswith("extensions "):
                cur_msg.has_extensions = True
            fm = FIELD_RE.match(line)
            if fm:
                lbl, ftype, fname, ftag, opts = fm.groups()
                packed = bool(opts and "packed" in opts and "true" in opts)
                short_type = ftype.split(".")[-1]
                is_enum = ftype in known_enums or short_type in known_enums
                pf_obj = ProtoField(
                    label=lbl,
                    ftype=ftype,
                    name=fname,
                    tag=int(ftag),
                    packed=packed,
                    is_enum=is_enum,
                )
                cur_msg.fields.append(pf_obj)

        opens = line.count("{")
        closes = line.count("}")
        if opens > 0 and not m_msg:
            for _ in range(opens):
                stack.append(("other", None))
        for _ in range(closes):
            if stack:
                kind, _ = stack.pop()
                if kind == "msg" and msg_prefix:
                    msg_prefix.pop()

    return msgs


def assign_protoc261_layout(msg: ProtoMsg, sort_by_size: bool = False) -> tuple[int, int]:
    """Computes Blizzard protoc 2.6.1 struct layout (+0x00 vtbl, +0x08 ufs, +0x10 has_bits...)."""
    bit_idx = 0
    for f in msg.fields:
        if f.label == "repeated":
            if f.ftype in SCALAR_SIZES or f.is_enum:
                f.kind = "rep_scalar"
            else:
                f.kind = "rep_ptr"
            f.c_size = 24  # RepeatedField / RepeatedPtrField = 0x18B
        elif f.ftype in ("string", "bytes"):
            f.kind = "string"
            f.c_size = 8  # PmfBlzStr*
            f.has_bit_index = bit_idx
            bit_idx += 1
        elif f.ftype in SCALAR_SIZES:
            f.kind = "scalar"
            f.c_size = SCALAR_SIZES[f.ftype][1]
            f.has_bit_index = bit_idx
            bit_idx += 1
        elif f.is_enum:
            f.kind = "scalar"
            f.c_size = 4
            f.has_bit_index = bit_idx
            bit_idx += 1
        else:
            f.kind = "sub"
            f.c_size = 8  # SubMsg*
            f.has_bit_index = bit_idx
            bit_idx += 1

    has_words = max(1, (bit_idx + 31) // 32)
    off = 0x10 + has_words * 4
    # Align after has_bits + optional _cached_size_
    if msg.has_extensions:
        off = (off + 7) & ~7
        off += 0x10  # ExtensionSet

    ordered = list(msg.fields)
    if sort_by_size:
        # protoc 2.6.1 OptimizePadding places 8B/24B fields before 4B before 1B
        def _rank(fld: ProtoField) -> int:
            if fld.c_size >= 8:
                return 0
            if fld.c_size == 4:
                return 1
            return 2

        ordered.sort(key=_rank)

    for f in ordered:
        align = 8 if f.c_size >= 8 else f.c_size
        off = (off + align - 1) & ~(align - 1)
        f.offset = off
        off += f.c_size

    total_sz = ((off + 7) & ~7) + 8
    return has_words, total_sz


COMMON_HEADER = r"""// Auto-generated local bulk sweep chunk (protoc 2.6.1 Blizzard ABI)
#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <utility>

namespace wow_pb_bulk {
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;
using i32 = int32_t;
using i64 = int64_t;

static const char kBulkPbFile[] = "bgs/low/pb/client/generated.pb.h";
static const char kBulkPbCc[] = "bgs/low/pb/client/generated.pb.cc";

static __forceinline u32 bulk_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) h = (c ^ h) * 0x01000193u;
    return h;
}

struct BlzStr28 {
    char* ptr;
    u64 len;
    u64 cap_bits;
    char buf[16];
    __forceinline BlzStr28() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
    __forceinline void ClearEos() noexcept {
        *ptr = '\0';
        len = 0;
    }
};

struct BulkLogMessage {
    u8 opaque[0x40];
    BulkLogMessage(int level, const char* file, int line) noexcept;
    ~BulkLogMessage() noexcept;
    BulkLogMessage& operator<<(const char* text) noexcept;
};
struct BulkLogFinisher {
    void operator=(BulkLogMessage& msg) noexcept;
};

struct CodedIn {
    u64 pad00;
    const u8* buffer_;
    const u8* buffer_end_;
    i32 total_bytes_read_;
    i32 overflow_bytes_;
    u32 last_tag_;
    bool legitimate_message_end_;
    u8 pad25[3];
    i32 current_limit_;
    i32 buffer_size_after_limit_;
    i32 total_bytes_limit_;
    i32 total_bytes_limit_warn_;
    i32 recursion_depth_;
    i32 recursion_limit_;

    __declspec(noinline) u32 ReadTagFallback() noexcept;
    __declspec(noinline) bool ReadVarint64Fallback(u64* value) noexcept;
    __declspec(noinline) bool ReadVarint32Fallback(u32* value) noexcept;
    __declspec(noinline) bool ReadLittleEndian32Fallback(u32* value) noexcept;
    __declspec(noinline) bool ReadLittleEndian64Fallback(u64* value) noexcept;

    __forceinline std::pair<u32, bool> ReadTagWithCutoff(u32 cutoff) noexcept {
        if (buffer_ < buffer_end_ && static_cast<signed char>(*buffer_) > 0) {
            u32 v = *buffer_;
            last_tag_ = v;
            ++buffer_;
            return {v, true};
        }
        u32 v = ReadTagFallback();
        last_tag_ = v;
        if (v - 1 >= cutoff) return {v, false};
        return {v, true};
    }
    __forceinline bool ExpectTag(u32 tag) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ == static_cast<u8>(tag)) {
            ++buffer_;
            return true;
        }
        return false;
    }
    __forceinline bool ReadVarint64(u64* value) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            *value = *buffer_;
            ++buffer_;
            return true;
        }
        return ReadVarint64Fallback(value);
    }
    __forceinline bool ReadVarint32(u32* value) noexcept {
        if (buffer_ < buffer_end_ && *buffer_ < 0x80) {
            *value = *buffer_;
            ++buffer_;
            return true;
        }
        return ReadVarint32Fallback(value);
    }
    __forceinline bool ExpectAtEnd() noexcept {
        if (buffer_ == buffer_end_ &&
            ((buffer_size_after_limit_ != 0) || (total_bytes_read_ == current_limit_))) {
            last_tag_ = 0;
            legitimate_message_end_ = true;
            return true;
        }
        return false;
    }
    __forceinline bool ConsumedEntireMessage() const noexcept { return legitimate_message_end_; }
    __forceinline bool IncrementRecursionDepth() noexcept {
        ++recursion_depth_;
        return recursion_depth_ <= recursion_limit_;
    }
    __forceinline void DecrementRecursionDepth() noexcept {
        if (recursion_depth_ > 0) --recursion_depth_;
    }
    __declspec(noinline) i32 PushLimit(i32 byte_limit) noexcept;
    __declspec(noinline) void PopLimit(i32 limit) noexcept;
};

extern "C" {
    void* bulk_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;
    void bulk_str_assign(BlzStr28* dst, const char* src, size_t len) noexcept;
    void bulk_ufs_merge(void* dst, const void* src) noexcept;
    void bulk_ufs_clear(void* ufs) noexcept;
    void* bulk_mut_sub(void* self) noexcept;
    void bulk_sub_merge(void* dst, const void* src) noexcept;
    void bulk_sub_clear(void* sub) noexcept;
    void bulk_rep_merge(void* dst, const void* src) noexcept;
    void bulk_rf_reserve32(void* self, i32 new_size) noexcept;
    void bulk_rf_reserve64(void* self, i32 new_size) noexcept;
    void bulk_rep_clear(void* rep) noexcept;
    void* bulk_rep_add(void* rep) noexcept;
    void bulk_ext_merge(void* dst, const void* src) noexcept;
    bool bulk_skip_field(CodedIn* in, u32 tag, void* ufs) noexcept;
    bool bulk_read_f1(CodedIn* in, void* msg) noexcept;
    bool bulk_read_str(CodedIn* in, BlzStr28* str) noexcept;
    bool bulk_verify_utf8(const char* ptr, int len) noexcept;
    bool bulk_merge_sub(void* sub, CodedIn* in) noexcept;
    extern BlzStr28* g_bulk_empty_str;
    extern const u8* g_bulk_default_msg;
}

static __forceinline bool bulk_read_sub_inline(void* value, CodedIn* input) noexcept {
    u32 length;
    if (!input->ReadVarint32(&length)) return false;
    if (!input->IncrementRecursionDepth()) return false;
    i32 limit = input->PushLimit(static_cast<i32>(length));
    if (!bulk_merge_sub(value, input)) return false;
    if (!input->ConsumedEntireMessage()) return false;
    input->PopLimit(limit);
    input->DecrementRecursionDepth();
    return true;
}

static __forceinline void set_str_a(u32* hb, u32 mask, BlzStr28** dst, const BlzStr28* src, int line) noexcept {
    *hb |= mask;
    if (*dst == g_bulk_empty_str) {
        void* raw = bulk_smem_alloc(0x28, 0xB, kBulkPbFile, bulk_fnv1a(kBulkPbFile), line);
        *dst = raw ? new (raw) BlzStr28() : nullptr;
    }
    if (*dst != src) bulk_str_assign(*dst, src->ptr, static_cast<size_t>(src->len));
}

static __forceinline void set_str_b(u32* hb, u32 mask, BlzStr28** dst, const BlzStr28* src, int line) noexcept {
    BlzStr28* cur = *dst;
    *hb |= mask;
    if (cur == g_bulk_empty_str) {
        void* raw = bulk_smem_alloc(0x28, 0xB, kBulkPbFile, bulk_fnv1a(kBulkPbFile), line);
        cur = raw ? new (raw) BlzStr28() : nullptr;
        *dst = cur;
    }
    if (cur != src) bulk_str_assign(cur, src->ptr, static_cast<size_t>(src->len));
}

struct BulkRepU32 {
    u32* elements;
    i32 current_size;
    i32 total_size;
    __forceinline void MergeFrom(const BulkRepU32& other) noexcept {
        (&other != this) ? (void)0 : (BulkLogFinisher() = (BulkLogMessage(3, kBulkPbCc, 0x2DD) << "CHECK failed: (&other) != (this): "));
        if (other.current_size != 0) {
            bulk_rf_reserve32(this, current_size + other.current_size);
            std::memcpy(elements + current_size, other.elements, static_cast<size_t>(other.current_size) * sizeof(u32));
            current_size += other.current_size;
        }
    }
};

struct BulkRepU64 {
    u64* elements;
    i32 current_size;
    i32 total_size;
    __forceinline void MergeFrom(const BulkRepU64& other) noexcept {
        (&other != this) ? (void)0 : (BulkLogFinisher() = (BulkLogMessage(3, kBulkPbCc, 0x2DD) << "CHECK failed: (&other) != (this): "));
        if (other.current_size != 0) {
            bulk_rf_reserve64(this, current_size + other.current_size);
            std::memcpy(elements + current_size, other.elements, static_cast<size_t>(other.current_size) * sizeof(u64));
            current_size += other.current_size;
        }
    }
};

static __forceinline bool bulk_read_tag_127_bool(CodedIn* in, u32* out_tag) noexcept {
    if (in->buffer_ < in->buffer_end_ && static_cast<signed char>(*in->buffer_) > 0) {
        u8 v = *in->buffer_;
        *out_tag = v;
        ++in->buffer_;
        return true;
    }
    u32 v = in->ReadTagFallback();
    *out_tag = v;
    return (v - 1) < 127u;
}
static __forceinline bool bulk_read_tag_16383_r6(CodedIn* in, u32* out_tag) noexcept {
    if (in->buffer_ < in->buffer_end_) {
        u8 v = in->buffer_[0];
        if (v < 0x80) {
            in->last_tag_ = v;
            ++in->buffer_;
            *out_tag = v;
            return true;
        }
        if (in->buffer_ + 1 < in->buffer_end_) {
            u8 v2 = in->buffer_[1];
            if (v2 != 0 && v2 < 0x80) {
                u32 res = (u32(v) & 0x7Fu) | (u32(v2) << 7);
                in->last_tag_ = res;
                in->buffer_ += 2;
                *out_tag = res;
                return true;
            }
        }
    }
    u32 v = in->ReadTagFallback();
    in->last_tag_ = v;
    *out_tag = v;
    return (v - 1) < 16383u;
}
"""


def emit_merge_from(msg: ProtoMsg, variant_tag: str, str_helper: str, sort_by_size: bool, inline_rep: bool = False) -> str:
    has_words, total_sz = assign_protoc261_layout(msg, sort_by_size=sort_by_size)
    fn_name = f"pb_mf_{msg.safe_name}_{variant_tag}"
    lines = [
        f"struct Msg_{fn_name} {{ u8 raw[{max(32, total_sz)}]; }};",
        f'extern "C" __declspec(noinline) void {fn_name}(Msg_{fn_name}* self, const Msg_{fn_name}* from) noexcept {{',
        '    (from != self) ? (void)0 : (BulkLogFinisher() = (BulkLogMessage(3, kBulkPbCc, 0x100) << "CHECK failed: (&from) != (this): "));',
    ]
    for f in msg.fields:
        if f.kind in ("rep_scalar", "rep_ptr"):
            if inline_rep and f.kind == "rep_scalar":
                rep_cls = "BulkRepU64" if f.c_size == 8 else "BulkRepU32"
                lines.append(
                    f"    reinterpret_cast<{rep_cls}*>(self->raw + 0x{f.offset:X})->MergeFrom("
                    f"*reinterpret_cast<const {rep_cls}*>(from->raw + 0x{f.offset:X}));"
                )
            else:
                lines.append(f"    bulk_rep_merge(self->raw + 0x{f.offset:X}, from->raw + 0x{f.offset:X});")

    singular = [f for f in msg.fields if f.has_bit_index >= 0]
    for w in range(has_words):
        w_off = 0x10 + w * 4
        for byte_i in range(4):
            lo = w * 32 + byte_i * 8
            hi = lo + 8
            grp = [f for f in singular if lo <= f.has_bit_index < hi]
            if not grp:
                continue
            byte_mask = 0xFF << (byte_i * 8)
            lines.append(f"    if ((*reinterpret_cast<const u32*>(from->raw + 0x{w_off:X}) & 0x{byte_mask:X}u) != 0) {{")
            for f in grp:
                bmask = 1 << (f.has_bit_index % 32)
                lines.append(f"        if ((*reinterpret_cast<const u32*>(from->raw + 0x{w_off:X}) & 0x{bmask:X}u) != 0) {{")
                if f.kind == "scalar":
                    ctype = SCALAR_SIZES[f.ftype][0] if f.ftype in SCALAR_SIZES else "i32"
                    lines.append(
                        f"            {ctype} v = *reinterpret_cast<const {ctype}*>(from->raw + 0x{f.offset:X});"
                    )
                    lines.append(f"            *reinterpret_cast<u32*>(self->raw + 0x{w_off:X}) |= 0x{bmask:X}u;")
                    lines.append(f"            *reinterpret_cast<{ctype}*>(self->raw + 0x{f.offset:X}) = v;")
                elif f.kind == "string":
                    lines.append(
                        f"            {str_helper}(reinterpret_cast<u32*>(self->raw + 0x{w_off:X}), 0x{bmask:X}u, "
                        f"reinterpret_cast<BlzStr28**>(self->raw + 0x{f.offset:X}), "
                        f"*reinterpret_cast<BlzStr28* const*>(from->raw + 0x{f.offset:X}), 0x{0x100 + f.tag * 4:X});"
                    )
                else:
                    lines.append("            void* d = bulk_mut_sub(self);")
                    lines.append(f"            const void* sp = *reinterpret_cast<void* const*>(from->raw + 0x{f.offset:X});")
                    lines.append(
                        f"            bulk_sub_merge(d, sp ? sp : *reinterpret_cast<void* const*>(g_bulk_default_msg + 0x{f.offset:X}));"
                    )
                lines.append("        }")
            lines.append("    }")
    if msg.has_extensions:
        ext_off = (0x10 + has_words * 4 + 7) & ~7
        lines.append(f"    bulk_ext_merge(self->raw + 0x{ext_off:X}, from->raw + 0x{ext_off:X});")
    lines.append("    bulk_ufs_merge(self->raw + 0x8, from->raw + 0x8);")
    lines.append("}")
    return "\n".join(lines)


def emit_clear(msg: ProtoMsg, variant_tag: str, sort_by_size: bool) -> str:
    has_words, total_sz = assign_protoc261_layout(msg, sort_by_size=sort_by_size)
    fn_name = f"pb_clr_{msg.safe_name}_{variant_tag}"
    lines = [
        f"struct Msg_{fn_name} {{ u8 raw[{max(32, total_sz)}]; }};",
        f'extern "C" __declspec(noinline) void {fn_name}(Msg_{fn_name}* self) noexcept {{',
    ]
    singular = [f for f in msg.fields if f.has_bit_index >= 0]
    for w in range(has_words):
        w_off = 0x10 + w * 4
        for byte_i in range(4):
            lo = w * 32 + byte_i * 8
            hi = lo + 8
            grp = [f for f in singular if lo <= f.has_bit_index < hi]
            if not grp:
                continue
            byte_mask = 0xFF << (byte_i * 8)
            lines.append(f"    if ((*reinterpret_cast<const u32*>(self->raw + 0x{w_off:X}) & 0x{byte_mask:X}u) != 0) {{")
            for f in grp:
                bmask = 1 << (f.has_bit_index % 32)
                if f.kind == "scalar":
                    ctype = SCALAR_SIZES[f.ftype][0] if f.ftype in SCALAR_SIZES else "i32"
                    lines.append(f"        *reinterpret_cast<{ctype}*>(self->raw + 0x{f.offset:X}) = 0;")
                elif f.kind == "string":
                    lines.append(f"        if ((*reinterpret_cast<const u32*>(self->raw + 0x{w_off:X}) & 0x{bmask:X}u) != 0) {{")
                    lines.append(f"            BlzStr28* s = *reinterpret_cast<BlzStr28**>(self->raw + 0x{f.offset:X});")
                    lines.append("            if (s != g_bulk_empty_str) s->ClearEos();")
                    lines.append("        }")
                else:
                    lines.append(f"        if ((*reinterpret_cast<const u32*>(self->raw + 0x{w_off:X}) & 0x{bmask:X}u) != 0) {{")
                    lines.append(f"            void* sub = *reinterpret_cast<void**>(self->raw + 0x{f.offset:X});")
                    lines.append("            if (sub != nullptr) bulk_sub_clear(sub);")
                    lines.append("        }")
            lines.append("    }")
    for f in msg.fields:
        if f.kind in ("rep_scalar", "rep_ptr"):
            lines.append(f"    bulk_rep_clear(self->raw + 0x{f.offset:X});")
    lines.append(f"    std::memset(self->raw + 0x10, 0, {has_words * 4});")
    lines.append("    bulk_ufs_clear(self->raw + 0x8);")
    lines.append("}")
    return "\n".join(lines)


def emit_parser(
    msg: ProtoMsg,
    variant_tag: str,
    sort_by_size: bool,
    inline_sub: bool = True,
    tag_mode: str = "pair127",
) -> str | None:
    if not msg.fields or len(msg.fields) > 20:
        return None
    if tag_mode != "r6_16383" and any(f.tag > 15 for f in msg.fields):
        return None
    has_words, total_sz = assign_protoc261_layout(msg, sort_by_size=sort_by_size)
    fn_name = f"pb_prs_{msg.safe_name}_{variant_tag}"
    ordered = sorted(msg.fields, key=lambda x: x.tag)

    lines = [
        f"struct Msg_{fn_name} {{ u8 raw[{max(32, total_sz)}]; }};",
        f'extern "C" __declspec(noinline) bool {fn_name}(Msg_{fn_name}* self, CodedIn* input) noexcept {{',
        "    for (;;) {",
    ]
    if tag_mode == "pair127":
        lines.extend([
            "        std::pair<u32, bool> p = input->ReadTagWithCutoff(127);",
            "        u32 tag = p.first;",
            "        if (!p.second) goto handle_unusual;",
        ])
    elif tag_mode == "bool127":
        lines.extend([
            "        u32 tag;",
            "        bool ok = bulk_read_tag_127_bool(input, &tag);",
            "        input->last_tag_ = tag;",
            "        if (!ok) goto handle_unusual;",
        ])
    else:  # r6_16383
        lines.extend([
            "        u32 tag;",
            "        if (!bulk_read_tag_16383_r6(input, &tag)) goto handle_unusual;",
        ])
    lines.append("        switch (static_cast<i32>(tag >> 3)) {")
    for idx, f in enumerate(ordered):
        if f.kind == "scalar":
            wire = SCALAR_SIZES[f.ftype][2] if f.ftype in SCALAR_SIZES else 0
            ctype = SCALAR_SIZES[f.ftype][0] if f.ftype in SCALAR_SIZES else "i32"
        elif f.kind in ("string", "sub", "rep_ptr"):
            wire = 2
            ctype = ""
        else:
            wire = 2 if f.packed else (SCALAR_SIZES[f.ftype][2] if f.ftype in SCALAR_SIZES else 0)
            ctype = SCALAR_SIZES[f.ftype][0] if f.ftype in SCALAR_SIZES else "i32"
        full_tag = (f.tag << 3) | wire
        next_tag = None
        if idx + 1 < len(ordered):
            nf = ordered[idx + 1]
            nwire = (
                SCALAR_SIZES[nf.ftype][2]
                if (nf.kind == "scalar" and nf.ftype in SCALAR_SIZES)
                else (0 if nf.kind == "scalar" else 2)
            )
            next_tag = (nf.tag << 3) | nwire

        lines.append(f"            case {f.tag}:")
        lines.append(f"                if (tag == {full_tag}u) {{")
        if idx > 0:
            lines.append(f"                parse_f{f.tag}:")
        if f.kind == "scalar":
            w_off = 0x10 + (f.has_bit_index // 32) * 4
            bmask = 1 << (f.has_bit_index % 32)
            if wire == 0:
                if f.ftype == "bool":
                    lines.append(
                        f"                    {{ u64 tmp_b; if (!input->ReadVarint64(&tmp_b)) return false; "
                        f"*reinterpret_cast<u8*>(self->raw + 0x{f.offset:X}) = (tmp_b != 0) ? 1 : 0; }}"
                    )
                elif f.c_size == 8:
                    lines.append(
                        f"                    if (!input->ReadVarint64(reinterpret_cast<u64*>(self->raw + 0x{f.offset:X}))) return false;"
                    )
                else:
                    lines.append(
                        f"                    if (!input->ReadVarint32(reinterpret_cast<u32*>(self->raw + 0x{f.offset:X}))) return false;"
                    )
            elif wire == 5:
                lines.append(
                    f"                    if (!input->ReadLittleEndian32Fallback(reinterpret_cast<u32*>(self->raw + 0x{f.offset:X}))) return false;"
                )
            else:
                lines.append(
                    f"                    if (!input->ReadLittleEndian64Fallback(reinterpret_cast<u64*>(self->raw + 0x{f.offset:X}))) return false;"
                )
            lines.append(f"                    *reinterpret_cast<u32*>(self->raw + 0x{w_off:X}) |= 0x{bmask:X}u;")
        elif f.kind == "string":
            w_off = 0x10 + (f.has_bit_index // 32) * 4
            bmask = 1 << (f.has_bit_index % 32)
            lines.append(f"                    *reinterpret_cast<u32*>(self->raw + 0x{w_off:X}) |= 0x{bmask:X}u;")
            lines.append(f"                    BlzStr28** sp = reinterpret_cast<BlzStr28**>(self->raw + 0x{f.offset:X});")
            lines.append("                    if (*sp == g_bulk_empty_str) {")
            lines.append(f"                        void* raw = bulk_smem_alloc(0x28, 0xB, kBulkPbFile, bulk_fnv1a(kBulkPbFile), 0x{0x100 + f.tag:X});")
            lines.append("                        *sp = raw ? new (raw) BlzStr28() : nullptr;")
            lines.append("                    }")
            lines.append("                    if (!bulk_read_str(input, *sp)) return false;")
            if f.ftype == "string":
                lines.append("                    if (!bulk_verify_utf8((*sp)->ptr, static_cast<int>((*sp)->len))) return false;")
        elif f.kind == "sub":
            if inline_sub:
                lines.append("                    if (!bulk_read_sub_inline(bulk_mut_sub(self), input)) return false;")
            else:
                lines.append("                    if (!bulk_read_f1(input, bulk_mut_sub(self))) return false;")
        else:
            if inline_sub:
                lines.append(f"                    if (!bulk_read_sub_inline(bulk_rep_add(self->raw + 0x{f.offset:X}), input)) return false;")
            else:
                lines.append(f"                    if (!bulk_read_f1(input, bulk_rep_add(self->raw + 0x{f.offset:X}))) return false;")
        lines.append("                } else goto handle_unusual;")
        if next_tag is not None:
            lines.append(f"                if (input->ExpectTag({next_tag}u)) goto parse_f{ordered[idx + 1].tag};")
        else:
            lines.append("                if (input->ExpectAtEnd()) return true;")
        lines.append("                break;")

    lines.extend([
        "            default:",
        "            handle_unusual:",
        "                if (tag == 0 || (tag & 7u) == 4u) return true;",
        "                if (!bulk_skip_field(input, tag, self->raw + 0x8)) return false;",
        "                break;",
        "        }",
        "    }",
        "}",
    ])
    return "\n".join(lines)


def main() -> int:
    ap = argparse.ArgumentParser(description="Local bulk Battle.net protoc 2.6.1 C++ generator & 16-thread sweeper.")
    ap.add_argument("--methods", default="merge_from,clear,parser", help="Comma-separated: merge_from,clear,parser")
    ap.add_argument("--proto", default="", help="Optional substring filter on .proto relative path")
    ap.add_argument("--profiles", default="O2_cpp17,O2_cpp14", help="Comma-separated MSVC profiles")
    ap.add_argument("--msvc", default="14.28", help="MSVC version (default: 14.28)")
    ap.add_argument("--chunk-size", type=int, default=40, help="Functions per compiled chunk .cpp (default: 40)")
    args = ap.parse_args()

    if not PROTO_DIR.is_dir():
        raise SystemExit(f"Missing {PROTO_DIR}. Run tools/extract_protos.py first.")

    t0 = time.perf_counter()
    all_protos = sorted(PROTO_DIR.rglob("*.proto"))
    known_enums = collect_enums(all_protos)
    target_protos = [
        p for p in all_protos
        if not args.proto or args.proto.lower() in str(p.relative_to(PROTO_DIR)).lower()
    ]

    msgs: list[ProtoMsg] = []
    for pf in target_protos:
        msgs.extend(parse_proto_file(pf, known_enums))
    msgs = [m for m in msgs if m.fields]

    methods = {x.strip().lower() for x in args.methods.split(",") if x.strip()}
    prof_names = [x.strip() for x in args.profiles.split(",") if x.strip() in PROFILES]
    if not prof_names:
        prof_names = ["O2_cpp17"]

    # Generate functions and track symbol -> metadata
    snippets: list[tuple[str, str, dict]] = []
    seen_fn: set[str] = set()
    for m in msgs:
        if "merge_from" in methods:
            for vtag, sh, sbs in (
                ("a0", "set_str_a", False),
                ("a1", "set_str_a", True),
                ("b0", "set_str_b", False),
                ("b1", "set_str_b", True),
            ):
                fn = f"pb_mf_{m.safe_name}_{vtag}"
                if fn not in seen_fn:
                    seen_fn.add(fn)
                    snippets.append((fn, emit_merge_from(m, vtag, sh, sbs), {"proto": m.proto_rel, "msg": m.full_name, "method": f"MergeFrom({vtag})"}))
        if "merge_rep" in methods:
            if any(f.kind == "rep_scalar" for f in m.fields):
                for vtag, sh, sbs in (
                    ("r0", "set_str_a", False),
                    ("r1", "set_str_a", True),
                    ("r2", "set_str_b", True),
                ):
                    fn = f"pb_mf_{m.safe_name}_{vtag}"
                    if fn not in seen_fn:
                        seen_fn.add(fn)
                        snippets.append((fn, emit_merge_from(m, vtag, sh, sbs, inline_rep=True), {"proto": m.proto_rel, "msg": m.full_name, "method": f"MergeFrom({vtag})"}))
        if "parser_v2" in methods:
            for vtag, sbs, inl, tmode in (
                ("p3", True, True, "bool127"),
                ("p4", False, True, "bool127"),
                ("p5", True, True, "r6_16383"),
                ("p6", True, False, "r6_16383"),
            ):
                fn = f"pb_prs_{m.safe_name}_{vtag}"
                if fn not in seen_fn:
                    code = emit_parser(m, vtag, sbs, inline_sub=inl, tag_mode=tmode)
                    if code:
                        seen_fn.add(fn)
                        snippets.append((fn, code, {"proto": m.proto_rel, "msg": m.full_name, "method": f"MergePartial({vtag})"}))
        if "clear" in methods:
            for vtag, sbs in (("c0", False), ("c1", True)):
                fn = f"pb_clr_{m.safe_name}_{vtag}"
                if fn not in seen_fn:
                    seen_fn.add(fn)
                    snippets.append((fn, emit_clear(m, vtag, sbs), {"proto": m.proto_rel, "msg": m.full_name, "method": f"Clear({vtag})"}))
        if "parser" in methods:
            for vtag, sbs, inl in (("p0", False, True), ("p1", True, True), ("p2", True, False)):
                fn = f"pb_prs_{m.safe_name}_{vtag}"
                if fn not in seen_fn:
                    code = emit_parser(m, vtag, sbs, inline_sub=inl)
                    if code:
                        seen_fn.add(fn)
                        snippets.append((fn, code, {"proto": m.proto_rel, "msg": m.full_name, "method": f"MergePartial({vtag})"}))

    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("chunk_*"):
        try:
            old.unlink()
        except OSError:
            pass

    meta_by_fn = {fn: meta for fn, _code, meta in snippets}
    chunk_files: list[Path] = []
    csz = max(10, args.chunk_size)
    for i in range(0, len(snippets), csz):
        batch = snippets[i : i + csz]
        cp = OUT_DIR / f"chunk_{i // csz:03d}.cpp"
        body = COMMON_HEADER + "\n" + "\n\n".join(code for _fn, code, _meta in batch) + "\n} // namespace wow_pb_bulk\n"
        cp.write_text(body, encoding="utf-8")
        chunk_files.append(cp)

    print(
        f"proto_bulk_sweep: parsed {len(target_protos)} .proto files -> {len(msgs)} messages -> "
        f"{len(snippets)} generated funcs across {len(chunk_files)} chunks..."
    )

    jobs: list[tuple[Path, Path, str]] = []
    for cp in chunk_files:
        for pn in prof_names:
            obj = cp.with_name(f"{cp.stem}_{pn}.obj")
            jobs.append((cp, obj, pn))

    compiled_objs: list[Path] = []
    compile_errs = 0
    with concurrent.futures.ThreadPoolExecutor(max_workers=min(len(jobs), os.cpu_count() or 8)) as ex:
        futs = {ex.submit(compile_cpp, cp, obj, args.msvc, PROFILES[pn]): (cp, obj, pn) for cp, obj, pn in jobs}
        for fut in concurrent.futures.as_completed(futs):
            cp, obj, pn = futs[fut]
            ok, err = fut.result()
            if ok:
                compiled_objs.append(obj)
            else:
                compile_errs += 1
                if compile_errs <= 3:
                    print(f"  [WARN] {cp.name} ({pn}) compile err: {err.splitlines()[0] if err else ''}")

    if not compiled_objs:
        print("[RED] No chunks compiled successfully.")
        return 1

    turbo_json = OUT_DIR / "turbo_hits.json"
    rep = run_turbo_match(compiled_objs, turbo_json)
    matches = rep.get("matches", [])
    unmatched = [m for m in matches if m.get("csv_status") != "matched"]

    enriched = []
    for m in unmatched:
        sym = m["symbol"]
        meta = meta_by_fn.get(sym, {})
        enriched.append({
            "address": m["address"],
            "size": m["size"],
            "csv_status": m.get("csv_status"),
            "symbol": sym,
            **meta,
        })
    enriched.sort(key=lambda x: x["size"], reverse=True)

    dt = time.perf_counter() - t0
    out_data = {
        "elapsed_s": round(dt, 2),
        "protos_parsed": len(target_protos),
        "messages_parsed": len(msgs),
        "generated_funcs": len(snippets),
        "compiled_objs": len(compiled_objs),
        "compile_errors": compile_errs,
        "total_exact_hits": len(matches),
        "total_exact_bytes": rep.get("exact_bytes", 0),
        "new_unmatched_hits": len(enriched),
        "new_unmatched_bytes": sum(x["size"] for x in enriched),
        "hits": enriched,
    }
    REPORT_PATH.write_text(json.dumps(out_data, indent=2), encoding="utf-8")

    print(
        f"proto_bulk_sweep DONE in {dt:.1f}s ({len(compiled_objs)}/{len(jobs)} .obj compiled, {compile_errs} errs): "
        f"{len(matches)} TOTAL exact hits ({rep.get('exact_bytes', 0):,}B) | "
        f"{len(enriched)} NEW UNMATCHED ({out_data['new_unmatched_bytes']:,}B) -> {REPORT_PATH.relative_to(ROOT)}"
    )
    for h in enriched[:20]:
        print(f"  [NEW EXACT] {h['address']}  {h['size']:5d}B  {h.get('method','')}  {h.get('msg','')}  ({h.get('proto','')})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
