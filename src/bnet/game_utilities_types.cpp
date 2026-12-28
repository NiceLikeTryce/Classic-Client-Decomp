// Tier 1 bnet module: Battle.net game_utilities_types.pb.h parsers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kGameUtilPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\game_utilities_types.pb.h";

static __forceinline u32 gu_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct GuBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline GuBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct GuCodedInputStream {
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
    void* gu_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32   gu_read_tag_fb(GuCodedInputStream* in) noexcept;                                  // 0x1403D0700
    bool  gu_read_v64_fb(GuCodedInputStream* in, u64* out) noexcept;                        // 0x1403D0A70
    bool  gu_read_string(GuCodedInputStream* in, GuBlzStr* out) noexcept;                   // 0x1403D1BA0
    bool  gu_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool  gu_skip_field(GuCodedInputStream* in, u32 tag, void* unk) noexcept;               // 0x14221DEB0
    extern GuBlzStr* g_gu_empty_string;
}

static __forceinline bool gu_read_tag_127(GuCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = gu_read_tag_fb(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool gu_read_v64(GuCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return gu_read_v64_fb(in, out);
}

static __forceinline bool gu_at_end(GuCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool gu_expect_tag_1(GuCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        ++in->buffer;
        return true;
    }
    return false;
}

static __forceinline bool gu_verify_blz(const GuBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return gu_verify_utf8(p, l);
}

static __forceinline GuBlzStr* gu_mut_str(u32* has_bits, u32 mask, GuBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_gu_empty_string) {
        void* raw = gu_smem_alloc(0x28, 0xB, kGameUtilPbFile, gu_fnv1a(kGameUtilPbFile), line);
        *field = raw ? new (raw) GuBlzStr() : nullptr;
    }
    return *field;
}

struct BgsGuMsg1 {
    void*     vtable;            // +0x00
    u8        unknown_fields[8]; // +0x08
    u32       has_bits;          // +0x10
    u32       pad14;             // +0x14
    GuBlzStr* f1;                // +0x18 (0x191)
    bool      f2;                // +0x20
};

extern "C" {

// 0x141F55710 (490B) — game_utilities_types.pb.h
__declspec(noinline) bool gu_msg1_merge_141F55710(BgsGuMsg1* self, GuCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = gu_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    GuBlzStr* s = gu_mut_str(&self->has_bits, 0x01u, &self->f1, 0x191);
                    if (!gu_read_string(input, s)) return false;
                    if (!gu_verify_blz(self->f1)) return false;
                    if (gu_expect_tag_1(input, 0x10)) goto parse_f2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x10) {
                parse_f2: {
                    u64 tmp;
                    if (!gu_read_v64(input, &tmp)) return false;
                    self->f2 = (tmp != 0);
                    self->has_bits |= 0x02u;
                    if (gu_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!gu_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
