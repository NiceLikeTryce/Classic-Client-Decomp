// Tier 1 data module: telemetry flow_control_rules.pb.h parser.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kFlowControlPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\"
    "telemetry\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.h";

static __forceinline u32 fc_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct FcBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline FcBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct FcCodedInputStream {
    u8         pad0[8];                 // +0x00
    const u8*  buffer;                  // +0x08
    const u8*  buffer_end;              // +0x10
    u32        total_bytes_read;        // +0x18
    u32        pad1c;                   // +0x1C
    u32        last_tag;                // +0x20
    bool       legitimate_message_end;  // +0x24
    u8         pad25[3];                // +0x25
    int32_t    current_limit;           // +0x28
    int32_t    buffer_size_after_limit; // +0x2C
};

struct FcStringOutputStream {
    u8 opaque[0x10];
    FcStringOutputStream(FcBlzStr* s) noexcept; // 0x1403D2A50
    ~FcStringOutputStream() noexcept;           // 0x1403D2B40
};

struct FcCodedOutputStream {
    u8 opaque[0x20];
    FcCodedOutputStream(FcStringOutputStream* s) noexcept; // 0x1403CFBC0
    ~FcCodedOutputStream() noexcept;                       // 0x1403CFCE0
};

extern "C" {
    void* fc_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32   fc_read_tag_fallback(FcCodedInputStream* in) noexcept;                            // 0x1403D0700
    bool  fc_read_v64_fb(FcCodedInputStream* in, u64* out) noexcept;                        // 0x1403D0A70
    bool  fc_read_string(FcCodedInputStream* in, FcBlzStr* out) noexcept;                   // 0x1403D1BA0
    bool  fc_skip_field_cos(FcCodedInputStream* in, u32 tag, FcCodedOutputStream* cos) noexcept; // 0x1403D1E60
    extern FcBlzStr* g_fc_empty_string;
}

static __forceinline bool fc_read_tag_16383(FcCodedInputStream* in, u32* out_tag) noexcept {
    const u8* end = in->buffer_end;
    const u8* ptr = in->buffer;
    if (ptr < end) {
        u8 v = ptr[0];
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            in->buffer = ptr + 1;
            return true;
        }
        if (ptr + 1 < end) {
            u8 v2 = ptr[1];
            if ((static_cast<u32>(v) & ~static_cast<u32>(v2)) >= 0x80u) {
                *out_tag = (static_cast<u32>(v2) << 7) - 0x80u + v;
                in->buffer = ptr + 2;
                return true;
            }
        }
    }
    u32 t = fc_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool fc_read_v64(FcCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return fc_read_v64_fb(in, out);
}

static __forceinline bool fc_at_end(FcCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool fc_expect_tag_1(FcCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool fc_expect_tag_2(FcCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline FcBlzStr* fc_mut_str(u32* has_bits, u32 mask, FcBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_fc_empty_string) {
        void* raw = fc_smem_alloc(0x28, 0xB, kFlowControlPbFile, fc_fnv1a(kFlowControlPbFile), line);
        *field = raw ? new (raw) FcBlzStr() : nullptr;
    }
    return *field;
}

struct FlowControlRule {
    void*     vtable;         // +0x00
    FcBlzStr  unknown_fields; // +0x08
    u32       has_bits;       // +0x30
    u32       pad34;          // +0x34
    FcBlzStr* field_1;        // +0x38 (0xDD)
    u64       field_2;        // +0x40
    FcBlzStr* field_10;       // +0x48 (0x141)
    FcBlzStr* field_20;       // +0x50 (0x18D)
};

extern "C" {

// 0x1403A92B0 (944B) — flow_control_rules.pb.h
__declspec(noinline) bool flow_control_merge_1403A92B0(FlowControlRule* self, FcCodedInputStream* input) noexcept {
    FcStringOutputStream sos(&self->unknown_fields);
    FcCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = fc_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!fc_read_string(input, fc_mut_str(&self->has_bits, 0x01u, &self->field_1, 0xDD))) return false;
                    if (fc_expect_tag_1(input, 0x10)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x10) {
                parse_field_2:
                    if (!fc_read_v64(input, &self->field_2)) return false;
                    self->has_bits |= 0x02u;
                    if (fc_expect_tag_1(input, 0x52)) goto parse_field_10;
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!fc_read_string(input, fc_mut_str(&self->has_bits, 0x04u, &self->field_10, 0x141))) return false;
                    if (fc_expect_tag_2(input, 0xA2, 0x01)) goto parse_field_20;
                } else goto handle_unknown;
                break;
            case 20:
                if (tag == 0xA2) {
                parse_field_20:
                    if (!fc_read_string(input, fc_mut_str(&self->has_bits, 0x08u, &self->field_20, 0x18D))) return false;
                    if (fc_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!fc_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

} // extern "C"

struct FcLogMessage {
    u8 opaque[0x40];
    FcLogMessage(int level, const char* file, int line) noexcept; // 0x1403CD540
    ~FcLogMessage() noexcept;                                     // 0x1403CD670
    FcLogMessage& operator<<(const char* text) noexcept;          // 0x1403CDD70
};
struct FcLogFinisher {
    void operator=(FcLogMessage& msg) noexcept;                   // 0x1403CD730
};

static const char kFlowControlPbCc[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\"
    "telemetry\\telemetry-sdk-cpp\\proto\\internal\\flow_control_rules.pb.cc";

extern "C" {
    void fc_blz_str_assign(FcBlzStr* dst, const char* src, size_t len) noexcept; // 0x140200F20
    void fc_ufs_merge_data(void* dst, const void* src) noexcept;                 // 0x1403B5EA0
}

static __forceinline void fc_set_str(u32* has_bits, u32 mask, FcBlzStr** dst, const FcBlzStr* src, int line) noexcept {
    FcBlzStr* d = fc_mut_str(has_bits, mask, dst, line);
    if (d != src) {
        fc_blz_str_assign(d, src->ptr, static_cast<size_t>(src->len));
    }
}

struct CachedRuleSub {
    void*     vtable;        // +0x00
    u8        unknown[0x28]; // +0x08
    u32       has_bits;      // +0x30
    u32       pad34;         // +0x34
    FcBlzStr* s1;            // +0x38
    FcBlzStr* s2;            // +0x40
    FcBlzStr* s3;            // +0x48
    FcBlzStr* s4;            // +0x50
    u32       f5;            // +0x58

    __forceinline bool has_s1() const noexcept { return (has_bits & 0x01u) != 0; }
    __forceinline bool has_s2() const noexcept { return (has_bits & 0x02u) != 0; }
    __forceinline bool has_s3() const noexcept { return (has_bits & 0x04u) != 0; }
    __forceinline bool has_s4() const noexcept { return (has_bits & 0x08u) != 0; }
    __forceinline bool has_f5() const noexcept { return (has_bits & 0x10u) != 0; }
};

extern "C" {

// 0x1403AF820 (837B) — Blizzard.Telemetry.Internal.FlowControl.CachedRule sub-message MergeFrom
__declspec(noinline) void cached_rule_sub_merge_from_1403AF820(CachedRuleSub* self, const CachedRuleSub* from) noexcept {
    (from != self) ? (void)0 : (FcLogFinisher() = (FcLogMessage(3, kFlowControlPbCc, 0x81B) << "CHECK failed: (&from) != (this): "));
    if ((from->has_bits & 0xFFu) != 0) {
        if (from->has_s1()) fc_set_str(&self->has_bits, 0x01u, &self->s1, from->s1, 0xC1C);
        if (from->has_s2()) fc_set_str(&self->has_bits, 0x02u, &self->s2, from->s2, 0xC68);
        if (from->has_s3()) fc_set_str(&self->has_bits, 0x04u, &self->s3, from->s3, 0xCB4);
        if (from->has_s4()) fc_set_str(&self->has_bits, 0x08u, &self->s4, from->s4, 0xD00);
        if (from->has_f5()) { u32 v = from->f5; self->has_bits |= 0x10u; self->f5 = v; }
    }
    fc_ufs_merge_data(self->unknown, from->unknown);
}

} // extern "C"

} // namespace wow

