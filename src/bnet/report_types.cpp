// Tier 1 bnet module: Battle.net report_types.pb.h parsers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kReportTypesPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\report_types.pb.h";

static __forceinline u32 rpt_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct RptBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline RptBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct RptCodedInputStream {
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
    int32_t    total_bytes_limit;       // +0x30
    int32_t    pad34;                   // +0x34
    int32_t    recursion_depth;         // +0x38
    int32_t    recursion_limit;         // +0x3C
};

extern "C" {
    void*   rpt_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     rpt_read_tag_fallback(RptCodedInputStream* in) noexcept;                           // 0x1403D0700
    bool    rpt_read_v32_fb(RptCodedInputStream* in, u32* out) noexcept;                       // 0x1403D0940
    bool    rpt_read_le64_fb(RptCodedInputStream* in, u64* out) noexcept;                      // 0x1403D0250
    int32_t rpt_push_limit(RptCodedInputStream* in, int32_t len) noexcept;                     // 0x1403D0130
    void    rpt_pop_limit(RptCodedInputStream* in, int32_t limit) noexcept;                    // 0x1403D0070
    bool    rpt_read_string(RptCodedInputStream* in, RptBlzStr* out) noexcept;                 // 0x1403D1BA0
    bool    rpt_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool    rpt_skip_field(RptCodedInputStream* in, u32 tag, void* unk) noexcept;              // 0x14221DEB0
    bool    rpt_read_msg_wrap(RptCodedInputStream* in, void* msg) noexcept;                    // 0x141E3C520
    bool    rpt_read_msg_wrap2(RptCodedInputStream* in, void* msg) noexcept;                   // 0x141EF61E0
    void*   rpt_add_attr(void* rep) noexcept;                                                  // 0x141BACA80
    bool    rpt_attr_merge(void* msg, RptCodedInputStream* in) noexcept;                       // 0x141E54FF0
    void*   rpt_mut_reporter(void* self) noexcept;                                             // 0x141EFDC50
    void*   rpt_mut_reporting_account(void* self) noexcept;                                    // 0x141EFDCE0
    void*   rpt_mut_f10(void* self) noexcept;                                                  // 0x141EFD6E0
    bool    rpt_f10_merge(void* msg, RptCodedInputStream* in) noexcept;                        // 0x141EF9ED0
    void*   rpt_mut_f11(void* self) noexcept;                                                  // 0x141EFDD70
    void*   rpt_mut_f12(void* self) noexcept;                                                  // 0x141EFD920
    bool    rpt_f12_merge(void* msg, RptCodedInputStream* in) noexcept;                        // 0x141EFA3B0
    void*   rpt_mut_f13(void* self) noexcept;                                                  // 0x141EFDB40
    bool    rpt_f13_merge(void* msg, RptCodedInputStream* in) noexcept;                        // 0x141EFA730
    void*   rpt_mut_f14(void* self) noexcept;                                                  // 0x141EFDA30
    bool    rpt_f14_merge(void* msg, RptCodedInputStream* in) noexcept;                        // 0x141EFA570
    void*   rpt_mut_f15(void* self) noexcept;                                                  // 0x141EFD800
    bool    rpt_f15_merge(void* msg, RptCodedInputStream* in) noexcept;                        // 0x141EFA1F0
    void*   rpt_mut_f16(void* self) noexcept;                                                  // 0x141EFD5C0
    bool    rpt_f16_merge(void* msg, RptCodedInputStream* in) noexcept;                        // 0x141EF9D10
    extern RptBlzStr* g_rpt_empty_string;
}

static __forceinline bool rpt_read_tag_127(RptCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = rpt_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool rpt_read_tag_16383(RptCodedInputStream* in, u32* out_tag) noexcept {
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
    u32 t = rpt_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool rpt_read_v32(RptCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return rpt_read_v32_fb(in, out);
}

static __forceinline bool rpt_read_msg(RptCodedInputStream* in, void* msg, bool (*merge_fn)(void*, RptCodedInputStream*)) noexcept {
    u32 length;
    if (!rpt_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = rpt_push_limit(in, static_cast<int32_t>(length));
    if (!merge_fn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    rpt_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

static __forceinline bool rpt_at_end(RptCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool rpt_expect_tag_1(RptCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool rpt_expect_tag_2(RptCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline bool rpt_verify_blz(const RptBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return rpt_verify_utf8(p, l);
}

static __forceinline RptBlzStr* rpt_mut_str(u32* has_bits, u32 mask, RptBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_rpt_empty_string) {
        void* raw = rpt_smem_alloc(0x28, 0xB, kReportTypesPbFile, rpt_fnv1a(kReportTypesPbFile), line);
        *field = raw ? new (raw) RptBlzStr() : nullptr;
    }
    return *field;
}

struct BgsReportBase {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    RptBlzStr*  report_type;    // +0x18 (0x8BA)
    u8          attribute[0x18];// +0x20
    u8          pad38[0x10];    // +0x38
    u64         timestamp;      // +0x48
    u32         report_qos;     // +0x50
};

struct BgsReportType {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    RptBlzStr*  user_description; // +0x18 (0x46F)
};

extern "C" {

// 1. 0x141EFA8F0 (935B) — report_types.pb.h
__declspec(noinline) bool report_base_merge_141EFA8F0(BgsReportBase* self, RptCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = rpt_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    RptBlzStr* s = rpt_mut_str(&self->has_bits, 0x01u, &self->report_type, 0x8BA);
                    if (!rpt_read_string(input, s)) return false;
                    if (!rpt_verify_blz(self->report_type)) return false;
                    if (rpt_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!rpt_read_msg(input, rpt_add_attr(self->attribute), rpt_attr_merge)) return false;
                    if (rpt_expect_tag_1(input, 0x12)) goto parse_field_2;
                    if (rpt_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3: {
                    u32 v;
                    if (!rpt_read_v32(input, &v)) return false;
                    self->has_bits |= 0x04u;
                    self->report_qos = v;
                    if (rpt_expect_tag_1(input, 0x22)) goto parse_field_4;
                }
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x22) {
                parse_field_4:
                    if (!rpt_read_msg_wrap(input, rpt_mut_reporter(self))) return false;
                    if (rpt_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!rpt_read_msg_wrap(input, rpt_mut_reporting_account(self))) return false;
                    if (rpt_expect_tag_1(input, 0x31)) goto parse_field_6;
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x31) {
                parse_field_6:
                    if (!rpt_read_le64_fb(input, &self->timestamp)) return false;
                    self->has_bits |= 0x20u;
                    if (rpt_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!rpt_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

// 2. 0x141EFACB0 (1,732B) — report_types.pb.h
__declspec(noinline) bool report_type_merge_141EFACB0(BgsReportType* self, RptCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = rpt_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    RptBlzStr* s = rpt_mut_str(&self->has_bits, 0x01u, &self->user_description, 0x46F);
                    if (!rpt_read_string(input, s)) return false;
                    if (!rpt_verify_blz(self->user_description)) return false;
                    if (rpt_expect_tag_1(input, 0x52)) goto parse_field_10;
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!rpt_read_msg(input, rpt_mut_f10(self), rpt_f10_merge)) return false;
                    if (rpt_expect_tag_1(input, 0x5A)) goto parse_field_11;
                } else goto handle_unknown;
                break;
            case 11:
                if (tag == 0x5A) {
                parse_field_11:
                    if (!rpt_read_msg_wrap2(input, rpt_mut_f11(self))) return false;
                    if (rpt_expect_tag_1(input, 0x62)) goto parse_field_12;
                } else goto handle_unknown;
                break;
            case 12:
                if (tag == 0x62) {
                parse_field_12:
                    if (!rpt_read_msg(input, rpt_mut_f12(self), rpt_f12_merge)) return false;
                    if (rpt_expect_tag_1(input, 0x6A)) goto parse_field_13;
                } else goto handle_unknown;
                break;
            case 13:
                if (tag == 0x6A) {
                parse_field_13:
                    if (!rpt_read_msg(input, rpt_mut_f13(self), rpt_f13_merge)) return false;
                    if (rpt_expect_tag_1(input, 0x72)) goto parse_field_14;
                } else goto handle_unknown;
                break;
            case 14:
                if (tag == 0x72) {
                parse_field_14:
                    if (!rpt_read_msg(input, rpt_mut_f14(self), rpt_f14_merge)) return false;
                    if (rpt_expect_tag_1(input, 0x7A)) goto parse_field_15;
                } else goto handle_unknown;
                break;
            case 15:
                if (tag == 0x7A) {
                parse_field_15:
                    if (!rpt_read_msg(input, rpt_mut_f15(self), rpt_f15_merge)) return false;
                    if (rpt_expect_tag_2(input, 0x82, 0x01)) goto parse_field_16;
                } else goto handle_unknown;
                break;
            case 16:
                if (tag == 0x82) {
                parse_field_16:
                    if (!rpt_read_msg(input, rpt_mut_f16(self), rpt_f16_merge)) return false;
                    if (rpt_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!rpt_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
