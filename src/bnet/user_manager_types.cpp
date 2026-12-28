// Tier 1 bnet module: Battle.net user_manager_types.pb.h BlockedPlayer parser.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kUserMgrPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\user_manager_types.pb.h";

static __forceinline u32 um_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct UmBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline UmBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct UmCodedInputStream {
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
    void*   um_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     um_read_tag_fb(UmCodedInputStream* in) noexcept;                                  // 0x1403D0700
    bool    um_read_v32_fb(UmCodedInputStream* in, u32* out) noexcept;                        // 0x1403D0940
    bool    um_read_le32_fb(UmCodedInputStream* in, u32* out) noexcept;                       // 0x1403D01E0
    bool    um_read_le64_fb(UmCodedInputStream* in, u64* out) noexcept;                       // 0x1403D0250
    int32_t um_push_limit(UmCodedInputStream* in, int32_t len) noexcept;                      // 0x1403D0130
    void    um_pop_limit(UmCodedInputStream* in, int32_t limit) noexcept;                     // 0x1403D0070
    bool    um_read_string(UmCodedInputStream* in, UmBlzStr* out) noexcept;                   // 0x1403D1BA0
    bool    um_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool    um_skip_field(UmCodedInputStream* in, u32 tag, void* unk) noexcept;               // 0x14221DEB0
    void*   um_mut_f1(void* self) noexcept;                                                   // 0x141EF22F0
    bool    um_read_msg_wrap(UmCodedInputStream* in, void* msg) noexcept;                     // 0x141E3C520
    void*   um_add_attr(void* rep) noexcept;                                                  // 0x141BACA80
    bool    um_attr_merge(void* msg, UmCodedInputStream* in) noexcept;                        // 0x141E54FF0
    extern UmBlzStr* g_um_empty_string;
}

static __forceinline bool um_read_tag_127(UmCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = um_read_tag_fb(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool um_read_v32(UmCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return um_read_v32_fb(in, out);
}

static __forceinline bool um_at_end(UmCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool um_expect_tag_1(UmCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        ++in->buffer;
        return true;
    }
    return false;
}

static __forceinline bool um_verify_blz(const UmBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return um_verify_utf8(p, l);
}

static __forceinline UmBlzStr* um_mut_str(u32* has_bits, u32 mask, UmBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_um_empty_string) {
        void* raw = um_smem_alloc(0x28, 0xB, kUserMgrPbFile, um_fnv1a(kUserMgrPbFile), line);
        *field = raw ? new (raw) UmBlzStr() : nullptr;
    }
    return *field;
}

static __forceinline bool um_read_msg(UmCodedInputStream* in, void* msg) noexcept {
    u32 length;
    if (!um_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = um_push_limit(in, static_cast<int32_t>(length));
    if (!um_attr_merge(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    um_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

struct BgsUserMgrBlockedPlayer {
    void*     vtable;              // +0x00
    u8        unknown_fields[0x08];// +0x08
    u32       has_bits;            // +0x10
    u32       pad14;               // +0x14
    void*     f1;                  // +0x18
    UmBlzStr* f2;                  // +0x20 (0x189)
    u64       f3;                  // +0x28
    u8        f4[0x18];            // +0x30
    u32       f6;                  // +0x48
};

extern "C" {

// 0x141EF1550 (802B) — user_manager_types.pb.h BlockedPlayer::MergePartialFromCodedStream
__declspec(noinline) bool um_blocked_player_merge_141EF1550(BgsUserMgrBlockedPlayer* self, UmCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = um_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    if (!um_read_msg_wrap(input, um_mut_f1(self))) return false;
                    if (um_expect_tag_1(input, 0x12)) goto parse_f2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_f2: {
                    UmBlzStr* s = um_mut_str(&self->has_bits, 0x02u, &self->f2, 0x189);
                    if (!um_read_string(input, s)) return false;
                    if (!um_verify_blz(self->f2)) return false;
                    if (um_expect_tag_1(input, 0x19)) goto parse_f3;
                }
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x19) {
                parse_f3:
                    if (!um_read_le64_fb(input, &self->f3)) return false;
                    self->has_bits |= 0x04u;
                    if (um_expect_tag_1(input, 0x22)) goto parse_f4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x22) {
                parse_f4:
                    if (!um_read_msg(input, um_add_attr(self->f4))) return false;
                    if (um_expect_tag_1(input, 0x22)) goto parse_f4;
                    if (um_expect_tag_1(input, 0x35)) goto parse_f6;
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x35) {
                parse_f6:
                    if (!um_read_le32_fb(input, &self->f6)) return false;
                    self->has_bits |= 0x10u;
                    if (um_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!um_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
