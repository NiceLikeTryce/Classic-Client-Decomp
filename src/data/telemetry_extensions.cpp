// Tier 1 data module: telemetry-standard-messages-blizzard/1.0.1 telemetry_extensions.pb.h parsers.
// Uses include/wow/data.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/data.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kTelemExtPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\"
    "Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_extensions.pb.h";

static __forceinline u32 text_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct TextBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline TextBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct TextCodedInputStream {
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

extern "C" {
    void* text_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32   text_read_tag_fallback(TextCodedInputStream* in) noexcept;                          // 0x1403D0700
    bool  text_read_v64_fb(TextCodedInputStream* in, u64* out) noexcept;                      // 0x1403D0A70
    bool  text_read_string(TextCodedInputStream* in, TextBlzStr* out) noexcept;               // 0x1403D1BA0
    bool  text_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool  text_skip_field(TextCodedInputStream* in, u32 tag, void* unk) noexcept;             // 0x14221DEB0
    extern TextBlzStr* g_text_empty_string;
}

static __forceinline bool text_read_tag_16383(TextCodedInputStream* in, u32* out_tag) noexcept {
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
    u32 t = text_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool text_read_tag_127(TextCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = text_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool text_verify_blz(const TextBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return text_verify_utf8(p, l);
}

static __forceinline bool text_read_v64(TextCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return text_read_v64_fb(in, out);
}

static __forceinline bool text_read_bool(TextCodedInputStream* in, bool* out) noexcept {
    u64 tmp;
    if (!text_read_v64(in, &tmp)) return false;
    *out = (tmp != 0);
    return true;
}

static __forceinline bool text_at_end(TextCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool text_expect_tag_2(TextCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline TextBlzStr* text_mut_str(u32* has_bits, u32 mask, TextBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_text_empty_string) {
        void* raw = text_smem_alloc(0x28, 0xB, kTelemExtPbFile, text_fnv1a(kTelemExtPbFile), line);
        *field = raw ? new (raw) TextBlzStr() : nullptr;
    }
    return *field;
}

struct TelemetryFileOptionsExt {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    TextBlzStr* field_1;        // +0x18 (0x48F)
    TextBlzStr* field_100;      // +0x20 (0x4DB)
    TextBlzStr* field_300;      // +0x28 (0x53F)
    TextBlzStr* field_400;      // +0x30 (0x58B)
    bool        field_200;      // +0x38
};

struct TelemetryFieldOptionsExt {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    TextBlzStr* field_1;        // +0x18 (0x2AB)
};

struct TelemetryMessageOptionsExt {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    bool        field_100;      // +0x18
    bool        field_150;      // +0x19
    bool        field_200;      // +0x1A
    bool        field_201;      // +0x1B
    bool        field_301;      // +0x1C
    bool        field_401;      // +0x1D
    u8          pad1e[2];       // +0x1E
    TextBlzStr* field_501;      // +0x20 (0x38B)
    TextBlzStr* field_601;      // +0x28 (0x3D7)
};

extern "C" {

// 1. 0x1421E7BE0 (1,237B) — telemetry_extensions.pb.h
__declspec(noinline) bool telemetry_ext_msg1_merge_1421E7BE0(TelemetryFileOptionsExt* self, TextCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = text_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x01u, &self->field_1, 0x48F);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_1)) return false;
                    if (text_expect_tag_2(input, 0xA2, 0x06)) goto parse_field_100;
                } else goto handle_unknown;
                break;
            case 100:
                if (tag == 0x322) {
                parse_field_100: {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x02u, &self->field_100, 0x4DB);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_100)) return false;
                    if (text_expect_tag_2(input, 0xC0, 0x0C)) goto parse_field_200;
                }
                } else goto handle_unknown;
                break;
            case 200:
                if (tag == 0x640) {
                parse_field_200: {
                    bool v;
                    if (!text_read_bool(input, &v)) return false;
                    self->has_bits |= 0x04u;
                    self->field_200 = v;
                    if (text_expect_tag_2(input, 0xE2, 0x12)) goto parse_field_300;
                }
                } else goto handle_unknown;
                break;
            case 300:
                if (tag == 0x962) {
                parse_field_300: {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x08u, &self->field_300, 0x53F);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_300)) return false;
                    if (text_expect_tag_2(input, 0x82, 0x19)) goto parse_field_400;
                }
                } else goto handle_unknown;
                break;
            case 400:
                if (tag == 0xC82) {
                parse_field_400: {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x10u, &self->field_400, 0x58B);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_400)) return false;
                    if (text_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!text_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

// 2. 0x1421E80C0 (377B) — telemetry_extensions.pb.h
__declspec(noinline) bool telemetry_ext_msg2_merge_1421E80C0(TelemetryFieldOptionsExt* self, TextCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = text_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x01u, &self->field_1, 0x2AB);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_1)) return false;
                    if (text_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!text_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

// 3. 0x1421E85B0 (1,517B) — telemetry_extensions.pb.h
__declspec(noinline) bool telemetry_ext_msg3_merge_1421E85B0(TelemetryMessageOptionsExt* self, TextCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = text_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 100:
                if (tag == 0x320) {
                    u64 tmp;
                    if (!text_read_v64(input, &tmp)) return false;
                    if (tmp != 0) self->field_100 = true; else self->field_100 = false;
                    self->has_bits |= 0x01u;
                    if (text_expect_tag_2(input, 0xB0, 0x09)) goto parse_field_150;
                } else goto handle_unknown;
                break;
            case 150:
                if (tag == 0x4B0) {
                parse_field_150: {
                    u64 tmp;
                    if (!text_read_v64(input, &tmp)) return false;
                    if (tmp != 0) self->field_150 = true; else self->field_150 = false;
                    self->has_bits |= 0x02u;
                    if (text_expect_tag_2(input, 0xC0, 0x0C)) goto parse_field_200;
                }
                } else goto handle_unknown;
                break;
            case 200:
                if (tag == 0x640) {
                parse_field_200: {
                    u64 tmp;
                    if (!text_read_v64(input, &tmp)) return false;
                    if (tmp != 0) self->field_200 = true; else self->field_200 = false;
                    self->has_bits |= 0x04u;
                    if (text_expect_tag_2(input, 0xC8, 0x0C)) goto parse_field_201;
                }
                } else goto handle_unknown;
                break;
            case 201:
                if (tag == 0x648) {
                parse_field_201: {
                    u64 tmp;
                    if (!text_read_v64(input, &tmp)) return false;
                    if (tmp != 0) self->field_201 = true; else self->field_201 = false;
                    self->has_bits |= 0x08u;
                    if (text_expect_tag_2(input, 0xE8, 0x12)) goto parse_field_301;
                }
                } else goto handle_unknown;
                break;
            case 301:
                if (tag == 0x968) {
                parse_field_301: {
                    u64 tmp;
                    if (!text_read_v64(input, &tmp)) return false;
                    if (tmp != 0) self->field_301 = true; else self->field_301 = false;
                    self->has_bits |= 0x10u;
                    if (text_expect_tag_2(input, 0x88, 0x19)) goto parse_field_401;
                }
                } else goto handle_unknown;
                break;
            case 401:
                if (tag == 0xC88) {
                parse_field_401: {
                    u64 tmp;
                    if (!text_read_v64(input, &tmp)) return false;
                    if (tmp != 0) self->field_401 = true; else self->field_401 = false;
                    self->has_bits |= 0x20u;
                    if (text_expect_tag_2(input, 0xAA, 0x1F)) goto parse_field_501;
                }
                } else goto handle_unknown;
                break;
            case 501:
                if (tag == 0xFAA) {
                parse_field_501: {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x40u, &self->field_501, 0x38B);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_501)) return false;
                    if (text_expect_tag_2(input, 0xCA, 0x25)) goto parse_field_601;
                }
                } else goto handle_unknown;
                break;
            case 601:
                if (tag == 0x12CA) {
                parse_field_601: {
                    TextBlzStr* s = text_mut_str(&self->has_bits, 0x80u, &self->field_601, 0x3D7);
                    if (!text_read_string(input, s)) return false;
                    if (!text_verify_blz(self->field_601)) return false;
                    if (text_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!text_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
