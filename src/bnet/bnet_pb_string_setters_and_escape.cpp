#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct PbSmallStr;

struct PbInlineString {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[0x10];
};

struct PbHasBitsMsg {
    std::uint8_t pad0[0x10];
    std::uint32_t has_bits;
    std::uint32_t pad14;
    PbInlineString* str18;
    PbInlineString* str20;
    PbInlineString* str28;
    PbInlineString* str30;
    std::uint32_t has_bits38;
    std::uint32_t pad3C;
    PbInlineString* str40;
    PbInlineString* str48;
};

struct PbFlowRulesMsg {
    std::uint8_t pad0[0x30];
    std::uint32_t has_bits;
    std::uint32_t pad34;
    PbInlineString* str38;
    std::uint8_t pad40[8];
    PbInlineString* str48;
};

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern std::int32_t pb_cescape_internal_14225a5a0(const char* src, std::int32_t src_len, char* dst, std::int32_t dst_len, bool use_hex, bool utf8_safe); // 0x14225A5A0

namespace {

PbInlineString* g_pb_empty_str_sentinel = nullptr;

std::uint32_t fnv1a_str_file(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

PbInlineString* alloc_empty_pb_string(const char* file, std::int32_t line) {
    auto* str = static_cast<PbInlineString*>(
        blz_alloc_tagged_14020a0e0(0x28, 0x0B, file, fnv1a_str_file(file), line));
    if (str != nullptr) {
        str->data = str->inline_buf;
        str->len = 0;
        str->cap = 0x800000000000000FULL;
        str->inline_buf[0] = '\0';
    }
    return str;
}

PbInlineString* ensure_mutable_pb_str(PbInlineString** slot, const char* file, std::int32_t line) {
    PbInlineString* cur = *slot;
    if (cur == g_pb_empty_str_sentinel) {
        cur = alloc_empty_pb_string(file, line);
        *slot = cur;
    }
    return cur;
}

void assign_pb_str(PbInlineString** slot, const PbInlineString* src, const char* file, std::int32_t line) {
    PbInlineString* dst = ensure_mutable_pb_str(slot, file, line);
    if (dst != src) {
        tact_str_assign_140200320(dst, src->data, static_cast<std::size_t>(src->len));
    }
}

PbInlineString* escape_string_with_mode(
    PbInlineString* out,
    const PbInlineString* in,
    std::int32_t line,
    bool use_hex,
    bool utf8_safe) {
    const std::int32_t cap = static_cast<std::int32_t>(in->len) * 4 + 1;
    char* buf = static_cast<char*>(blz_alloc_tagged_14020a0e0(
        static_cast<std::size_t>(cap), 0x0B, "strutil.cc", fnv1a_str_file("strutil.cc"), line));
    const std::int32_t written = pb_cescape_internal_14225a5a0(
        in->data, static_cast<std::int32_t>(in->len), buf, cap, use_hex, utf8_safe);
    pb_str_ctor_len_140200210(
        reinterpret_cast<PbSmallStr*>(out), buf, static_cast<std::size_t>(written));
    blz_free_14020a400(buf);
    return out;
}

} // namespace

// 0x141BBF250 (211B) - attribute_types.pb.h: set string field at +0x18 from C string
void PbAttrSetNameCstr(PbHasBitsMsg* msg, const char* value) {
    msg->has_bits |= 1u;
    PbInlineString* dst = ensure_mutable_pb_str(&msg->str18, "attribute_types.pb.h", 0x3B3);
    tact_str_assign_140200320(dst, value, std::strlen(value));
}

// 0x141BE86D0 (189B) - club_request.pb.h: set string field at +0x20
void PbClubReqSetStr20(PbHasBitsMsg* msg, const PbInlineString* src) {
    msg->has_bits |= 2u;
    assign_pb_str(&msg->str20, src, "club_request.pb.h", 0x2EBE);
}

// 0x141BBF190 (189B) - authentication_service.pb.h: set string field at +0x48
void PbAuthSvcSetStr48(PbHasBitsMsg* msg, const PbInlineString* src) {
    msg->has_bits |= 0x100u;
    assign_pb_str(&msg->str48, src, "authentication_service.pb.h", 0xB71);
}

// 0x141BBF330 (189B) - attribute_types.pb.h: set string field at +0x28
void PbAttrSetStr28(PbHasBitsMsg* msg, const PbInlineString* src) {
    msg->has_bits |= 8u;
    assign_pb_str(&msg->str28, src, "attribute_types.pb.h", 0x236);
}

// 0x142544550 (189B) - attribute_types.pb.h: set string field at +0x30
void PbAttrSetStr30(PbHasBitsMsg* msg, const PbInlineString* src) {
    msg->has_bits |= 0x10u;
    assign_pb_str(&msg->str30, src, "attribute_types.pb.h", 0x282);
}

// 0x141C07560 (189B) - invitation_types.pb.h: set string field at +0x40
void PbInvitationSetStr40(PbHasBitsMsg* msg, const PbInlineString* src) {
    msg->has_bits38 |= 1u;
    assign_pb_str(&msg->str40, src, "invitation_types.pb.h", 0x307);
}

// 0x1421F7B60 (188B) - descriptor.pb.h: copy indirect string pointer into field +0x18
void PbDescProtoSetStr18(const PbInlineString* const* src_slot, PbHasBitsMsg* msg) {
    const PbInlineString* src = *src_slot;
    msg->has_bits |= 1u;
    assign_pb_str(&msg->str18, src, "descriptor.pb.h", 0x107C);
}

// 0x142544610 (187B) - attribute_types.pb.h: set string field at +0x30 from buffer + length
void PbAttrSetStr30Len(PbHasBitsMsg* msg, const char* data, std::size_t len) {
    msg->has_bits |= 0x10u;
    PbInlineString* dst = ensure_mutable_pb_str(&msg->str30, "attribute_types.pb.h", 0x292);
    tact_str_assign_140200320(dst, data, len);
}

// 0x14225A4E0 (189B) - strutil.cc: CEscape string (default octal, non-utf8)
PbInlineString* PbStrUtilCEscape(PbInlineString* out, const PbInlineString* in) {
    return escape_string_with_mode(out, in, 0x210, false, false);
}

// 0x14225A820 (189B) - strutil.cc: CEscape string (hex escape mode)
PbInlineString* PbStrUtilCHexEscape(PbInlineString* out, const PbInlineString* in) {
    return escape_string_with_mode(out, in, 0x224, true, false);
}

// 0x14225C180 (189B) - strutil.cc: CEscape string (utf8-safe mode)
PbInlineString* PbStrUtilUtf8Escape(PbInlineString* out, const PbInlineString* in) {
    return escape_string_with_mode(out, in, 0x21B, false, true);
}

// 0x14220C9D0 (163B) - descriptor.pb.h: mutable string accessor for field +0x28
PbInlineString* PbDescProtoMutableStr28(PbHasBitsMsg* msg) {
    msg->has_bits |= 0x10u;
    return ensure_mutable_pb_str(&msg->str28, "descriptor.pb.h", 0xF6B);
}

// 0x1403921D0 (163B) - flow_control_rules.pb.h: mutable string accessor for field +0x48
PbInlineString* PbFlowRulesMutableStr48(PbFlowRulesMsg* msg) {
    msg->has_bits |= 4u;
    return ensure_mutable_pb_str(&msg->str48, "flow_control_rules.pb.h", 0x141);
}

// 0x140392280 (163B) - flow_control_rules.pb.h: mutable string accessor for field +0x38
PbInlineString* PbFlowRulesMutableStr38(PbFlowRulesMsg* msg) {
    msg->has_bits |= 1u;
    return ensure_mutable_pb_str(&msg->str38, "flow_control_rules.pb.h", 0xDD);
}

} // namespace wow
