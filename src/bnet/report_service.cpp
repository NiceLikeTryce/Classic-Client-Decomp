// Tier 1 bnet module: Battle.net report_service.pb.h SubmitReportRequest::MergePartialFromCodedStream.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kReportServicePbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\api\\client\\v2\\report_service.pb.h";

static __forceinline u32 rsv_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct RsvBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline RsvBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct RsvCodedInputStream {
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
    void*   rsv_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     rsv_read_tag_fallback(RsvCodedInputStream* in) noexcept;                           // 0x1403D0700
    bool    rsv_read_v32_fb(RsvCodedInputStream* in, u32* out) noexcept;                       // 0x1403D0940
    int32_t rsv_push_limit(RsvCodedInputStream* in, int32_t len) noexcept;                     // 0x1403D0130
    void    rsv_pop_limit(RsvCodedInputStream* in, int32_t limit) noexcept;                    // 0x1403D0070
    bool    rsv_read_string(RsvCodedInputStream* in, RsvBlzStr* out) noexcept;                 // 0x1403D1BA0
    bool    rsv_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool    rsv_skip_field(RsvCodedInputStream* in, u32 tag, void* unk) noexcept;              // 0x14221DEB0
    void*   rsv_mut_f1(void* self) noexcept;                                                   // 0x141F05C80
    bool    rsv_f1_merge(void* msg, RsvCodedInputStream* in) noexcept;                         // 0x141DAEA40
    void*   rsv_mut_f10(void* self) noexcept;                                                  // 0x141F05DC0
    bool    rsv_f10_merge(void* msg, RsvCodedInputStream* in) noexcept;                        // 0x141F03010
    void*   rsv_mut_f11(void* self) noexcept;                                                  // 0x141C18B20
    bool    rsv_f11_merge(void* msg, RsvCodedInputStream* in) noexcept;                        // 0x141F02850
    void*   rsv_mut_f20(void* self) noexcept;                                                  // 0x141F05D10
    bool    rsv_f20_merge(void* msg, RsvCodedInputStream* in) noexcept;                        // 0x141F02B20
    extern RsvBlzStr* g_rsv_empty_string;
}

static __forceinline bool rsv_read_tag_16383(RsvCodedInputStream* in, u32* out_tag) noexcept {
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
    u32 t = rsv_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool rsv_read_v32(RsvCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return rsv_read_v32_fb(in, out);
}

static __forceinline bool rsv_read_msg(RsvCodedInputStream* in, void* msg, bool (*merge_fn)(void*, RsvCodedInputStream*)) noexcept {
    u32 length;
    if (!rsv_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = rsv_push_limit(in, static_cast<int32_t>(length));
    if (!merge_fn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    rsv_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

static __forceinline bool rsv_at_end(RsvCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool rsv_expect_tag_1(RsvCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool rsv_expect_tag_2(RsvCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline bool rsv_verify_blz(const RsvBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return rsv_verify_utf8(p, l);
}

static __forceinline RsvBlzStr* rsv_mut_str(u32* has_bits, u32 mask, RsvBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_rsv_empty_string) {
        void* raw = rsv_smem_alloc(0x28, 0xB, kReportServicePbFile, rsv_fnv1a(kReportServicePbFile), line);
        *field = raw ? new (raw) RsvBlzStr() : nullptr;
    }
    return *field;
}

struct BgsSubmitReportRequest {
    void*      vtable;         // +0x00
    u8         unknown_fields[0x08]; // +0x08
    u32        has_bits;       // +0x10
    u32        pad14;          // +0x14
    u8         pad18[0x08];    // +0x18
    RsvBlzStr* user_description; // +0x20 (0x121)
};

extern "C" {

// 0x141F05290 (1,236B) — report_service.pb.h SubmitReportRequest::MergePartialFromCodedStream
__declspec(noinline) bool report_submit_req_merge_141F05290(BgsSubmitReportRequest* self, RsvCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = rsv_read_tag_16383(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!rsv_read_msg(input, rsv_mut_f1(self), rsv_f1_merge)) return false;
                    if (rsv_expect_tag_1(input, 0x12)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_field_2: {
                    RsvBlzStr* s = rsv_mut_str(&self->has_bits, 0x02u, &self->user_description, 0x121);
                    if (!rsv_read_string(input, s)) return false;
                    if (!rsv_verify_blz(self->user_description)) return false;
                    if (rsv_expect_tag_1(input, 0x52)) goto parse_field_10;
                }
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!rsv_read_msg(input, rsv_mut_f10(self), rsv_f10_merge)) return false;
                    if (rsv_expect_tag_1(input, 0x5A)) goto parse_field_11;
                } else goto handle_unknown;
                break;
            case 11:
                if (tag == 0x5A) {
                parse_field_11:
                    if (!rsv_read_msg(input, rsv_mut_f11(self), rsv_f11_merge)) return false;
                    if (rsv_expect_tag_2(input, 0xA2, 0x01)) goto parse_field_20;
                } else goto handle_unknown;
                break;
            case 20:
                if (tag == 0xA2) {
                parse_field_20:
                    if (!rsv_read_msg(input, rsv_mut_f20(self), rsv_f20_merge)) return false;
                    if (rsv_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!rsv_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
