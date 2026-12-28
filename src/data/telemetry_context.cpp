// Tier 1 data module: telemetry-standard-messages-blizzard/1.0.1/src/telemetry_context.pb.h.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kTelemetryContextPbFile[] =
    "D:\\BuildServer\\WoW\\1\\work\\shared-checkout\\branches\\wow-patch-1_14_2-branch\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";

static __forceinline u32 tctx_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct TctxBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline TctxBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};
static_assert(sizeof(TctxBlzStr) == 0x28, "TctxBlzStr must be 40 bytes");

struct TctxRepeatedStr {
    TctxBlzStr** elements;       // +0x00
    int32_t      current_size;   // +0x08
    int32_t      allocated_size; // +0x0C
    int32_t      total_size;     // +0x10
};

struct TctxCodedInputStream {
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

struct TctxStringOutputStream {
    u8 opaque[0x10];
    TctxStringOutputStream(TctxBlzStr* s) noexcept; // 0x1403D2A50
    ~TctxStringOutputStream() noexcept;             // 0x1403D2B40
};

struct TctxCodedOutputStream {
    u8 opaque[0x20];
    TctxCodedOutputStream(TctxStringOutputStream* s) noexcept; // 0x1403CFBC0
    ~TctxCodedOutputStream() noexcept;                         // 0x1403CFCE0
};

extern "C" {
    void*       tctx_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32         tctx_read_tag_fallback(TctxCodedInputStream* in) noexcept;                          // 0x1403D0700
    bool        tctx_read_v32_fb(TctxCodedInputStream* in, u32* out) noexcept;                      // 0x1403D0940
    bool        tctx_read_v64_fb(TctxCodedInputStream* in, u64* out) noexcept;                      // 0x1403D0A70
    int32_t     tctx_push_limit(TctxCodedInputStream* in, int32_t len) noexcept;                    // 0x1403D0130
    void        tctx_pop_limit(TctxCodedInputStream* in, int32_t limit) noexcept;                   // 0x1403D0070
    bool        tctx_read_string(TctxCodedInputStream* in, TctxBlzStr* out) noexcept;               // 0x1403D1BA0
    bool        tctx_read_msg_wrap(TctxCodedInputStream* in, void* msg) noexcept;                   // 0x1403AB080
    bool        tctx_skip_field_cos(TctxCodedInputStream* in, u32 tag, TctxCodedOutputStream* cos) noexcept; // 0x1403D1E60
    void        tctx_rep_str_reserve(TctxRepeatedStr* rep, int new_size) noexcept;                  // 0x1403CEBB0
    TctxBlzStr* tctx_new_blz_str() noexcept;                                                        // 0x1403CEB30
    void*       tctx_ctx_mut_f1(void* self) noexcept;                                               // 0x140377820
    void*       tctx_ctx_mut_f4(void* self) noexcept;                                               // 0x140377790
    void*       tctx_ctx_mut_f5(void* self) noexcept;                                               // 0x1403B6550
    void*       tctx_ctx_mut_f20(void* self) noexcept;                                              // 0x1403B63B0
    void*       tctx_ctx_mut_f21(void* self) noexcept;                                              // 0x1403B6210
    void*       tctx_ctx_mut_f1000(void* self) noexcept;                                            // 0x1403B62E0
    void*       tctx_ctx_mut_f1001(void* self) noexcept;                                            // 0x1403B6140
    bool        tctx_merge_sub_f1(void* msg, TctxCodedInputStream* in) noexcept;                    // 0x1403B2330
    bool        tctx_merge_sub_f5(void* msg, TctxCodedInputStream* in) noexcept;                    // 0x1403B2D00
    bool        tctx_merge_sub_f1001(void* msg, TctxCodedInputStream* in) noexcept;                 // 0x1403B30A0
    void        tctx_write_string(int field_num, const TctxBlzStr* s, void* out) noexcept;          // 0x1403D2860
    void        tctx_write_bytes(int field_num, const TctxBlzStr* s, void* out) noexcept;           // 0x1403D27B0
    void        tctx_write_raw(void* out, const void* data, int size) noexcept;                     // 0x1403D1580
    extern TctxBlzStr* g_tctx_empty_string;
}

static __forceinline bool tctx_read_v32(TctxCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return tctx_read_v32_fb(in, out);
}

static __forceinline bool tctx_read_v64(TctxCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return tctx_read_v64_fb(in, out);
}

static __forceinline bool tctx_read_msg(TctxCodedInputStream* in, void* msg, bool (*merge_fn)(void*, TctxCodedInputStream*)) noexcept {
    u32 length;
    if (!tctx_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = tctx_push_limit(in, static_cast<int32_t>(length));
    if (!merge_fn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    tctx_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

struct TelemetryContext {
    void*       vtable;         // +0x00
    TctxBlzStr  unknown_fields; // +0x08 (0x28B)
    u32         has_bits;       // +0x30
    u32         pad34;          // +0x34
    void*       field_1;        // +0x38
    u64         field_2;        // +0x40
    u64         field_3;        // +0x48
    void*       field_4;        // +0x50
    void*       field_5;        // +0x58
    TctxBlzStr* field_6;        // +0x60 (0xE2B)
    u64         field_8;        // +0x68
    u64         field_9;        // +0x70
    TctxBlzStr* field_10;       // +0x78 (0xEBF)
    u8          pad80[0x20];    // +0x80..+0x9F
    u32         field_7;        // +0xA0
};

static __forceinline TctxBlzStr* tctx_rep_str_add(TctxRepeatedStr* rep) noexcept {
    if (rep->current_size < rep->allocated_size) {
        return rep->elements[rep->current_size++];
    }
    if (rep->allocated_size == rep->total_size) {
        tctx_rep_str_reserve(rep, rep->total_size + 1);
    }
    TctxBlzStr* s = tctx_new_blz_str();
    ++rep->allocated_size;
    rep->elements[rep->current_size] = s;
    ++rep->current_size;
    return s;
}

static __forceinline bool tctx_read_tag_16383(TctxCodedInputStream* in, u32* out_tag) noexcept {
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
    u32 t = tctx_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool tctx_at_end(TctxCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline TctxBlzStr* tctx_mutable_str(u32* has_bits, u32 mask, TctxBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_tctx_empty_string) {
        void* raw = tctx_smem_alloc(0x28, 0xB, kTelemetryContextPbFile, tctx_fnv1a(kTelemetryContextPbFile), line);
        *field = raw ? new (raw) TctxBlzStr() : nullptr;
    }
    return *field;
}

struct TelemetryProgramInfo {
    void*           vtable;          // +0x00
    TctxBlzStr      unknown_fields;  // +0x08 (0x28B, ptr+0x08, len+0x10)
    u32             has_bits;        // +0x30
    u32             pad34;           // +0x34
    TctxBlzStr*     field_1;         // +0x38
    TctxBlzStr*     field_2;         // +0x40
    TctxBlzStr*     field_3;         // +0x48
    TctxBlzStr*     field_4;         // +0x50
    TctxBlzStr*     field_5;         // +0x58
    TctxBlzStr*     field_10;        // +0x60
    TctxBlzStr*     field_20;        // +0x68
    TctxBlzStr*     field_21;        // +0x70
    TctxRepeatedStr field_100;       // +0x78
};

struct TelemetryTraceInfo {
    void*       vtable;         // +0x00
    TctxBlzStr  unknown_fields; // +0x08 (0x28B)
    u32         has_bits;       // +0x30
    u32         pad34;          // +0x34
    TctxBlzStr* field_1;        // +0x38 (0xFB3)
    TctxBlzStr* field_2;        // +0x40 (0xFFF)
    TctxBlzStr* field_3;        // +0x48 (0x104B)
    TctxBlzStr* field_100;      // +0x50 (0x1097)
    TctxBlzStr* field_101;      // +0x58 (0x10E3)
    TctxBlzStr* field_102;      // +0x60 (0x112F)
    TctxBlzStr* field_103;      // +0x68 (0x117B)
};

extern "C" {

// 1. 0x1403B4320 (343B)
static __forceinline bool tctx_has_bit(u32 bits, int idx) noexcept {
    return (bits & (1u << idx)) != 0;
}

static __forceinline bool tctx_has_bit_shr(u32 bits, int idx) noexcept {
    return ((bits >> idx) & 1u) != 0;
}

void telemetry_program_info_serialize_1403B4320(const TelemetryProgramInfo* self, void* out) noexcept {
    if (tctx_has_bit_shr(self->has_bits, 0)) tctx_write_string(1, self->field_1, out);
    if (tctx_has_bit_shr(self->has_bits, 1)) tctx_write_string(2, self->field_2, out);
    if (tctx_has_bit_shr(self->has_bits, 2)) tctx_write_string(3, self->field_3, out);
    if (tctx_has_bit_shr(self->has_bits, 3)) tctx_write_string(4, self->field_4, out);
    if (tctx_has_bit_shr(self->has_bits, 4)) tctx_write_string(5, self->field_5, out);
    if (tctx_has_bit_shr(self->has_bits, 5)) tctx_write_string(10, self->field_10, out);
    if (tctx_has_bit_shr(self->has_bits, 6)) tctx_write_string(20, self->field_20, out);
    if (tctx_has_bit_shr(self->has_bits, 7)) tctx_write_string(21, self->field_21, out);
    for (int i = 0; i < self->field_100.current_size; ++i) {
        tctx_write_bytes(100, self->field_100.elements[i], out);
    }
    tctx_write_raw(out, self->unknown_fields.ptr, static_cast<int>(self->unknown_fields.len));
}

static __forceinline bool tctx_expect_tag_1(TctxCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool tctx_expect_tag_2(TctxCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

// 2. 0x1403B32F0 (1,767B)
__declspec(noinline) bool telemetry_trace_info_merge_1403B32F0(TelemetryTraceInfo* self, TctxCodedInputStream* input) noexcept {
    TctxStringOutputStream sos(&self->unknown_fields);
    TctxCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = tctx_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x01u, &self->field_1, 0xFB3))) return false;
                    if (tctx_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else {
                    goto handle_unknown;
                }
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x02u, &self->field_2, 0xFFF))) return false;
                    if (tctx_expect_tag_1(input, 0x1A)) goto parse_field_3;
                } else {
                    goto handle_unknown;
                }
                break;
            case 3:
                if (tag == 0x1A) {
                parse_field_3:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x04u, &self->field_3, 0x104B))) return false;
                    if (tctx_expect_tag_2(input, 0xA2, 0x06)) goto parse_field_100;
                } else {
                    goto handle_unknown;
                }
                break;
            case 100:
                if (tag == 0x322) {
                parse_field_100:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x08u, &self->field_100, 0x1097))) return false;
                    if (tctx_expect_tag_2(input, 0xAA, 0x06)) goto parse_field_101;
                } else {
                    goto handle_unknown;
                }
                break;
            case 101:
                if (tag == 0x32A) {
                parse_field_101:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x10u, &self->field_101, 0x10E3))) return false;
                    if (tctx_expect_tag_2(input, 0xB2, 0x06)) goto parse_field_102;
                } else {
                    goto handle_unknown;
                }
                break;
            case 102:
                if (tag == 0x332) {
                parse_field_102:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x20u, &self->field_102, 0x112F))) return false;
                    if (tctx_expect_tag_2(input, 0xBA, 0x06)) goto parse_field_103;
                } else {
                    goto handle_unknown;
                }
                break;
            case 103:
                if (tag == 0x33A) {
                parse_field_103:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x40u, &self->field_103, 0x117B))) return false;
                    if (tctx_at_end(input)) return true;
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tctx_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 3. 0x1403B16A0 (2,136B)
__declspec(noinline) bool telemetry_program_info_merge_1403B16A0(TelemetryProgramInfo* self, TctxCodedInputStream* input) noexcept {
    TctxStringOutputStream sos(&self->unknown_fields);
    TctxCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = tctx_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x01u, &self->field_1, 0x61B))) return false;
                    if (tctx_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else {
                    goto handle_unknown;
                }
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x02u, &self->field_2, 0x667))) return false;
                    if (tctx_expect_tag_1(input, 0x1A)) goto parse_field_3;
                } else {
                    goto handle_unknown;
                }
                break;
            case 3:
                if (tag == 0x1A) {
                parse_field_3:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x04u, &self->field_3, 0x6B3))) return false;
                    if (tctx_expect_tag_1(input, 0x22)) goto parse_field_4;
                } else {
                    goto handle_unknown;
                }
                break;
            case 4:
                if (tag == 0x22) {
                parse_field_4:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x08u, &self->field_4, 0x6FF))) return false;
                    if (tctx_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else {
                    goto handle_unknown;
                }
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x10u, &self->field_5, 0x74B))) return false;
                    if (tctx_expect_tag_1(input, 0x52)) goto parse_field_10;
                } else {
                    goto handle_unknown;
                }
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x20u, &self->field_10, 0x797))) return false;
                    if (tctx_expect_tag_2(input, 0xA2, 0x01)) goto parse_field_20;
                } else {
                    goto handle_unknown;
                }
                break;
            case 20:
                if (tag == 0xA2) {
                parse_field_20:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x40u, &self->field_20, 0x7E3))) return false;
                    if (tctx_expect_tag_2(input, 0xAA, 0x01)) goto parse_field_21;
                } else {
                    goto handle_unknown;
                }
                break;
            case 21:
                if (tag == 0xAA) {
                parse_field_21:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x80u, &self->field_21, 0x82F))) return false;
                    if (tctx_expect_tag_2(input, 0xA2, 0x06)) goto parse_field_100;
                } else {
                    goto handle_unknown;
                }
                break;
            case 100:
                if (tag == 0x322) {
                parse_field_100:
                    if (!tctx_read_string(input, tctx_rep_str_add(&self->field_100))) return false;
                    if (tctx_expect_tag_2(input, 0xA2, 0x06)) goto parse_field_100;
                    if (tctx_at_end(input)) return true;
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tctx_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

// 4. 0x1403B0D00 (2,452B)
bool telemetry_context_merge_1403B0D00(TelemetryContext* self, TctxCodedInputStream* input) noexcept {
    TctxStringOutputStream sos(&self->unknown_fields);
    TctxCodedOutputStream cos(&sos);
    for (;;) {
        u32 tag;
        bool ok = tctx_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!tctx_read_msg(input, tctx_ctx_mut_f1(self), tctx_merge_sub_f1)) return false;
                    if (tctx_expect_tag_1(input, 0x10)) goto parse_field_2;
                } else {
                    goto handle_unknown;
                }
                break;
            case 2:
                if (tag == 0x10) {
                parse_field_2:
                    if (!tctx_read_v64(input, &self->field_2)) return false;
                    self->has_bits |= 0x02u;
                    if (tctx_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else {
                    goto handle_unknown;
                }
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3: {
                    u64 val;
                    if (!tctx_read_v64(input, &val)) return false;
                    self->has_bits |= 0x04u;
                    self->field_3 = val;
                    if (tctx_expect_tag_1(input, 0x22)) goto parse_field_4;
                }
                } else {
                    goto handle_unknown;
                }
                break;
            case 4:
                if (tag == 0x22) {
                parse_field_4:
                    if (!tctx_read_msg(input, tctx_ctx_mut_f4(self),
                        reinterpret_cast<bool (*)(void*, TctxCodedInputStream*)>(telemetry_program_info_merge_1403B16A0))) return false;
                    if (tctx_expect_tag_1(input, 0x2A)) goto parse_field_5;
                } else {
                    goto handle_unknown;
                }
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5:
                    if (!tctx_read_msg(input, tctx_ctx_mut_f5(self), tctx_merge_sub_f5)) return false;
                    if (tctx_expect_tag_1(input, 0x32)) goto parse_field_6;
                } else {
                    goto handle_unknown;
                }
                break;
            case 6:
                if (tag == 0x32) {
                parse_field_6:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x20u, &self->field_6, 0xE2B))) return false;
                    if (tctx_expect_tag_1(input, 0x38)) goto parse_field_7;
                } else {
                    goto handle_unknown;
                }
                break;
            case 7:
                if (tag == 0x38) {
                parse_field_7:
                    if (!tctx_read_v32(input, &self->field_7)) return false;
                    self->has_bits |= 0x40u;
                    if (tctx_expect_tag_1(input, 0x40)) goto parse_field_8;
                } else {
                    goto handle_unknown;
                }
                break;
            case 8:
                if (tag == 0x40) {
                parse_field_8:
                    if (!tctx_read_v64(input, &self->field_8)) return false;
                    self->has_bits |= 0x80u;
                    if (tctx_expect_tag_1(input, 0x48)) goto parse_field_9;
                } else {
                    goto handle_unknown;
                }
                break;
            case 9:
                if (tag == 0x48) {
                parse_field_9:
                    if (!tctx_read_v64(input, &self->field_9)) return false;
                    self->has_bits |= 0x100u;
                    if (tctx_expect_tag_1(input, 0x52)) goto parse_field_10;
                } else {
                    goto handle_unknown;
                }
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!tctx_read_string(input, tctx_mutable_str(&self->has_bits, 0x200u, &self->field_10, 0xEBF))) return false;
                    if (tctx_expect_tag_2(input, 0xA2, 0x01)) goto parse_field_20;
                } else {
                    goto handle_unknown;
                }
                break;
            case 20:
                if (tag == 0xA2) {
                parse_field_20:
                    if (!tctx_read_msg_wrap(input, tctx_ctx_mut_f20(self))) return false;
                    if (tctx_expect_tag_2(input, 0xAA, 0x01)) goto parse_field_21;
                } else {
                    goto handle_unknown;
                }
                break;
            case 21:
                if (tag == 0xAA) {
                parse_field_21:
                    if (!tctx_read_msg_wrap(input, tctx_ctx_mut_f21(self))) return false;
                    if (tctx_expect_tag_2(input, 0xC2, 0x3E)) goto parse_field_1000;
                } else {
                    goto handle_unknown;
                }
                break;
            case 1000:
                if (tag == 0x1F42) {
                parse_field_1000:
                    if (!tctx_read_msg(input, tctx_ctx_mut_f1000(self),
                        reinterpret_cast<bool (*)(void*, TctxCodedInputStream*)>(telemetry_trace_info_merge_1403B32F0))) return false;
                    if (tctx_expect_tag_2(input, 0xCA, 0x3E)) goto parse_field_1001;
                } else {
                    goto handle_unknown;
                }
                break;
            case 1001:
                if (tag == 0x1F4A) {
                parse_field_1001:
                    if (!tctx_read_msg(input, tctx_ctx_mut_f1001(self), tctx_merge_sub_f1001)) return false;
                    if (tctx_at_end(input)) return true;
                } else {
                    goto handle_unknown;
                }
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!tctx_skip_field_cos(input, tag, &cos)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
