// Tier 1 bnet module: Battle.net authentication_service.pb.h parsers
// (LogonRequest::MergePartialFromCodedStream, LogonResult::MergePartialFromCodedStream).
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kAuthServicePbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\authentication_service.pb.h";

static __forceinline u32 auth_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct AuthBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline AuthBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct AuthCodedInputStream {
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
    void* auth_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32   auth_read_tag_fallback(AuthCodedInputStream* in) noexcept;                          // 0x1403D0700
    bool  auth_read_v32_fb(AuthCodedInputStream* in, u32* out) noexcept;                      // 0x1403D0940
    bool  auth_read_v64_fb(AuthCodedInputStream* in, u64* out) noexcept;                      // 0x1403D0A70
    bool  auth_read_string(AuthCodedInputStream* in, AuthBlzStr* out) noexcept;               // 0x1403D1BA0
    bool  auth_read_bytes(AuthCodedInputStream* in, AuthBlzStr* out) noexcept;                // 0x1403D1A20
    bool  auth_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool  auth_skip_field(AuthCodedInputStream* in, u32 tag, void* unk) noexcept;             // 0x14221DEB0
    extern AuthBlzStr* g_auth_empty_string;
}

static __forceinline bool auth_read_tag_16383(AuthCodedInputStream* in, u32* out_tag) noexcept {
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
    u32 t = auth_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool auth_read_v32(AuthCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return auth_read_v32_fb(in, out);
}

static __forceinline bool auth_read_v64(AuthCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return auth_read_v64_fb(in, out);
}

static __forceinline bool auth_read_bool(AuthCodedInputStream* in, bool* out) noexcept {
    u64 tmp;
    if (!auth_read_v64(in, &tmp)) return false;
    *out = (tmp != 0);
    return true;
}

static __forceinline bool auth_at_end(AuthCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool auth_expect_tag_1(AuthCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool auth_expect_tag_2(AuthCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline bool auth_verify_blz(const AuthBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return auth_verify_utf8(p, l);
}

static __forceinline AuthBlzStr* auth_mut_str(u32* has_bits, u32 mask, AuthBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_auth_empty_string) {
        void* raw = auth_smem_alloc(0x28, 0xB, kAuthServicePbFile, auth_fnv1a(kAuthServicePbFile), line);
        *field = raw ? new (raw) AuthBlzStr() : nullptr;
    }
    return *field;
}

struct BgsLogonRequest {
    void*       vtable;         // +0x00
    u8          unknown_fields[0x08]; // +0x08
    u32         has_bits;       // +0x10
    u32         pad14;          // +0x14
    AuthBlzStr* program;        // +0x18 (0x9C5)
    AuthBlzStr* platform;       // +0x20 (0xA11)
    AuthBlzStr* locale;         // +0x28 (0xA5D)
    AuthBlzStr* email;          // +0x30 (0xAA9)
    AuthBlzStr* version;        // +0x38 (0xAF5)
    u32         application_version; // +0x40
    bool        public_computer;     // +0x44
    bool        allow_logon_queue_notifications; // +0x45
    u8          pad46[2];            // +0x46
    AuthBlzStr* cached_web_credentials; // +0x48 (0xB89)
    AuthBlzStr* user_agent;     // +0x50 (0xBD5)
    AuthBlzStr* device_id;      // +0x58 (0xC21)
    AuthBlzStr* phone_number;   // +0x60 (0xC6D)
};

extern "C" {

// 1. 0x141E45A70 (2,464B) — authentication_service.pb.h LogonRequest::MergePartialFromCodedStream
__declspec(noinline) bool auth_logon_request_merge_141E45A70(BgsLogonRequest* self, AuthCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = auth_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x01u, &self->program, 0x9C5);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->program)) return false;
                    if (auth_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x02u, &self->platform, 0xA11);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->platform)) return false;
                    if (auth_expect_tag_1(input, 0x1A)) goto parse_field_3;
                }
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x1A) {
                parse_field_3: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x04u, &self->locale, 0xA5D);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->locale)) return false;
                    if (auth_expect_tag_1(input, 0x22)) goto parse_field_4;
                }
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x22) {
                parse_field_4: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x08u, &self->email, 0xAA9);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->email)) return false;
                    if (auth_expect_tag_1(input, 0x2A)) goto parse_field_5;
                }
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x2A) {
                parse_field_5: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x10u, &self->version, 0xAF5);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->version)) return false;
                    if (auth_expect_tag_1(input, 0x30)) goto parse_field_6;
                }
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x30) {
                parse_field_6: {
                    u32 v;
                    if (!auth_read_v32(input, &v)) return false;
                    self->has_bits |= 0x20u;
                    self->application_version = v;
                    if (auth_expect_tag_1(input, 0x38)) goto parse_field_7;
                }
                } else goto handle_unknown;
                break;
            case 7:
                if (tag == 0x38) {
                parse_field_7: {
                    bool v;
                    if (!auth_read_bool(input, &v)) return false;
                    self->has_bits |= 0x40u;
                    self->public_computer = v;
                    if (auth_expect_tag_1(input, 0x50)) goto parse_field_10;
                }
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x50) {
                parse_field_10: {
                    bool v;
                    if (!auth_read_bool(input, &v)) return false;
                    self->has_bits |= 0x80u;
                    self->allow_logon_queue_notifications = v;
                    if (auth_expect_tag_1(input, 0x62)) goto parse_field_12;
                }
                } else goto handle_unknown;
                break;
            case 12:
                if (tag == 0x62) {
                parse_field_12: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x100u, &self->cached_web_credentials, 0xB89);
                    if (!auth_read_bytes(input, s)) return false;
                    if (auth_expect_tag_1(input, 0x72)) goto parse_field_14;
                }
                } else goto handle_unknown;
                break;
            case 14:
                if (tag == 0x72) {
                parse_field_14: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x200u, &self->user_agent, 0xBD5);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->user_agent)) return false;
                    if (auth_expect_tag_1(input, 0x7A)) goto parse_field_15;
                }
                } else goto handle_unknown;
                break;
            case 15:
                if (tag == 0x7A) {
                parse_field_15: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x400u, &self->device_id, 0xC21);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->device_id)) return false;
                    if (auth_expect_tag_2(input, 0x82, 0x01)) goto parse_field_16;
                }
                } else goto handle_unknown;
                break;
            case 16:
                if (tag == 0x82) {
                parse_field_16: {
                    AuthBlzStr* s = auth_mut_str(&self->has_bits, 0x800u, &self->phone_number, 0xC6D);
                    if (!auth_read_string(input, s)) return false;
                    if (!auth_verify_blz(self->phone_number)) return false;
                    if (auth_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!auth_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
