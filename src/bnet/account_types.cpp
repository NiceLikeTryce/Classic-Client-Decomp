// Tier 1 bnet module: Battle.net account_types.pb.h parsers.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace wow {

static const char kAcctTypesPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\account_types.pb.h";

static __forceinline u32 at_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct AtBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline AtBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct AtCodedInputStream {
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

struct AtSub1 {
    void* vtable;            // +0x00
    u8    unknown_fields[8]; // +0x08
    u32   has_bits;          // +0x10
    u32   pad14;             // +0x14
    u32   f1;                // +0x18
};

struct AtSub2 {
    void* vtable;            // +0x00
    u8    unknown_fields[8]; // +0x08
    u32   has_bits;          // +0x10
    u32   f1;                // +0x14
    u32   f2;                // +0x18
    u32   f3;                // +0x1C
    u32   f4;                // +0x20
    __forceinline AtSub2() noexcept;
};

extern "C" {
    void*   at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     at_read_tag_fb(AtCodedInputStream* in) noexcept;                                  // 0x1403D0700
    bool    at_read_v32_fb(AtCodedInputStream* in, u32* out) noexcept;                        // 0x1403D0940
    bool    at_read_le32_fb(AtCodedInputStream* in, u32* out) noexcept;                       // 0x1403D01E0
    int32_t at_push_limit(AtCodedInputStream* in, int32_t len) noexcept;                      // 0x1403D0130
    void    at_pop_limit(AtCodedInputStream* in, int32_t limit) noexcept;                     // 0x1403D0070
    bool    at_read_string(AtCodedInputStream* in, AtBlzStr* out) noexcept;                   // 0x1403D1BA0
    bool    at_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool    at_skip_field(AtCodedInputStream* in, u32 tag, void* unk) noexcept;               // 0x14221DEB0
    void*   at_mut_f1(void* self) noexcept;                                                   // 0x141DBC660
    bool    at_f2_merge(void* msg, AtCodedInputStream* in) noexcept;                          // 0x141DB0DC0
    void    at_sub2_init(void* unk) noexcept;                                                 // 0x140211370
    extern void*     g_at_sub2_vtable[];
    extern AtBlzStr* g_at_empty_string;
}

__forceinline AtSub2::AtSub2() noexcept {
    vtable = g_at_sub2_vtable;
    at_sub2_init(unknown_fields);
    f1 = 0;
    f2 = 0;
    f3 = 0;
    f4 = 0;
    std::memset(&has_bits, 0, sizeof(has_bits));
}

static __forceinline bool at_read_tag_127(AtCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = at_read_tag_fb(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool at_read_v32(AtCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return at_read_v32_fb(in, out);
}

static __forceinline bool at_at_end(AtCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool at_expect_tag_1(AtCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        ++in->buffer;
        return true;
    }
    return false;
}

static __forceinline bool at_verify_blz(const AtBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return at_verify_utf8(p, l);
}

static __forceinline AtBlzStr* at_mut_str(u32* has_bits, u32 mask, AtBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_at_empty_string) {
        void* raw = at_smem_alloc(0x28, 0xB, kAcctTypesPbFile, at_fnv1a(kAcctTypesPbFile), line);
        *field = raw ? new (raw) AtBlzStr() : nullptr;
    }
    return *field;
}

static __forceinline bool at_sub1_merge(AtSub1* self, AtCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = at_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto hu;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0D) {
                    if (!at_read_le32_fb(input, &self->f1)) return false;
                    self->has_bits |= 0x01u;
                    if (at_at_end(input)) return true;
                } else goto hu;
                break;
            default:
            hu:
                if (!tag || (tag & 7) == 4) return true;
                if (!at_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

struct BgsAtMsg1 {
    void*   vtable;            // +0x00
    u8      unknown_fields[8]; // +0x08
    u32     has_bits;          // +0x10
    u32     pad14;             // +0x14
    AtSub1* f1;                // +0x18
    AtSub2* f2;                // +0x20 (0x1263)
};

struct BgsAtMsg2 {
    void*     vtable;            // +0x00
    u8        unknown_fields[8]; // +0x08
    u32       has_bits;          // +0x10
    u32       pad14;             // +0x14
    AtBlzStr* f1;                // +0x18 (0x23E7)
    u32       f2;                // +0x20
};

extern "C" {

// 0x141DB2BB0 (815B) — account_types.pb.h
__declspec(noinline) bool at_msg1_merge_141DB2BB0(BgsAtMsg1* self, AtCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = at_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    AtSub1* s = static_cast<AtSub1*>(at_mut_f1(self));
                    u32 length;
                    if (!at_read_v32(input, &length)) return false;
                    if (++input->recursion_depth > input->recursion_limit) return false;
                    int32_t limit = at_push_limit(input, static_cast<int32_t>(length));
                    if (!at_sub1_merge(s, input)) return false;
                    if (!input->legitimate_message_end) return false;
                    at_pop_limit(input, limit);
                    if (input->recursion_depth > 0) --input->recursion_depth;
                    if (at_expect_tag_1(input, 0x12)) goto parse_f2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x12) {
                parse_f2: {
                    self->has_bits |= 0x02u;
                    AtSub2* sub = self->f2;
                    if (sub == nullptr) {
                        void* raw = at_smem_alloc(0x28, 0xB, kAcctTypesPbFile, at_fnv1a(kAcctTypesPbFile), 0x1263);
                        sub = raw ? new (raw) AtSub2() : nullptr;
                        self->f2 = sub;
                    }
                    u32 length;
                    if (!at_read_v32(input, &length)) return false;
                    if (++input->recursion_depth > input->recursion_limit) return false;
                    int32_t limit = at_push_limit(input, static_cast<int32_t>(length));
                    if (!at_f2_merge(sub, input)) return false;
                    if (!input->legitimate_message_end) return false;
                    at_pop_limit(input, limit);
                    if (input->recursion_depth > 0) --input->recursion_depth;
                    if (at_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!at_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

// 0x141DB2EE0 (477B) — account_types.pb.h
__declspec(noinline) bool at_msg2_merge_141DB2EE0(BgsAtMsg2* self, AtCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = at_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x0A) {
                    AtBlzStr* s = at_mut_str(&self->has_bits, 0x01u, &self->f1, 0x23E7);
                    if (!at_read_string(input, s)) return false;
                    if (!at_verify_blz(self->f1)) return false;
                    if (at_expect_tag_1(input, 0x10)) goto parse_f2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x10) {
                parse_f2:
                    if (!at_read_v32(input, &self->f2)) return false;
                    self->has_bits |= 0x02u;
                    if (at_at_end(input)) return true;
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!at_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
