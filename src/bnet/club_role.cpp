// Tier 1 bnet module: Battle.net club_role.pb.h parser.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kClubRolePbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\club_role.pb.h";

static __forceinline u32 cr_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct CrBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline CrBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct CrRepeatedU32 {
    u32*    elements;     // +0x00
    int32_t current_size; // +0x08
    int32_t total_size;   // +0x0C
};

struct CrCodedInputStream {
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
    void*   cr_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32     cr_read_tag_fallback(CrCodedInputStream* in) noexcept;                            // 0x1403D0700
    bool    cr_read_v32_fb(CrCodedInputStream* in, u32* out) noexcept;                        // 0x1403D0940
    bool    cr_read_v64_fb(CrCodedInputStream* in, u64* out) noexcept;                        // 0x1403D0A70
    int32_t cr_push_limit(CrCodedInputStream* in, int32_t len) noexcept;                      // 0x1403D0130
    void    cr_pop_limit(CrCodedInputStream* in, int32_t limit) noexcept;                     // 0x1403D0070
    int32_t cr_bytes_until_limit(CrCodedInputStream* in) noexcept;                            // 0x1403CFD50
    void    cr_rep_u32_reserve(CrRepeatedU32* rep, int32_t new_size) noexcept;                // 0x1403D1C20
    bool    cr_read_rep_prim_v32(int t, u32 tag, CrCodedInputStream* in, CrRepeatedU32* rep) noexcept; // 0x141D91A20
    bool    cr_read_string(CrCodedInputStream* in, CrBlzStr* out) noexcept;                   // 0x1403D1BA0
    bool    cr_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool    cr_skip_field(CrCodedInputStream* in, u32 tag, void* unk) noexcept;               // 0x14221DEB0
    void*   cr_add_role(void* rep) noexcept;                                                  // 0x141DF9F70
    bool    cr_role_merge(void* msg, CrCodedInputStream* in) noexcept;                        // 0x141DFD700
    extern CrBlzStr* g_cr_empty_string;
}

static __forceinline bool cr_read_tag_127(CrCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = *in->buffer;
        if (static_cast<int8_t>(v) > 0) {
            *out_tag = v;
            ++in->buffer;
            return true;
        }
    }
    u32 t = cr_read_tag_fallback(in);
    *out_tag = t;
    return (t - 1u) < 0x7Fu;
}

static __forceinline bool cr_read_v32(CrCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return cr_read_v32_fb(in, out);
}

static __forceinline bool cr_read_v64(CrCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return cr_read_v64_fb(in, out);
}

static __forceinline bool cr_read_bool(CrCodedInputStream* in, bool* out) noexcept {
    u64 tmp;
    if (!cr_read_v64(in, &tmp)) return false;
    *out = (tmp != 0);
    return true;
}

static __forceinline bool cr_read_msg(CrCodedInputStream* in, void* msg, bool (*merge_fn)(void*, CrCodedInputStream*)) noexcept {
    u32 length;
    if (!cr_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = cr_push_limit(in, static_cast<int32_t>(length));
    if (!merge_fn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    cr_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

static __forceinline bool cr_read_packed_u32(CrCodedInputStream* in, CrRepeatedU32* rep) noexcept {
    u32 length;
    if (!cr_read_v32(in, &length)) return false;
    int32_t limit = cr_push_limit(in, static_cast<int32_t>(length));
    while (cr_bytes_until_limit(in) > 0) {
        u32 val;
        if (!cr_read_v32(in, &val)) return false;
        if (rep->current_size == rep->total_size) {
            cr_rep_u32_reserve(rep, rep->total_size + 1);
        }
        rep->elements[rep->current_size++] = val;
    }
    cr_pop_limit(in, limit);
    return true;
}

static __forceinline bool cr_at_end(CrCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool cr_expect_tag_1(CrCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool cr_verify_blz(const CrBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return cr_verify_utf8(p, l);
}

static __forceinline CrBlzStr* cr_mut_str(u32* has_bits, u32 mask, CrBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_cr_empty_string) {
        void* raw = cr_smem_alloc(0x28, 0xB, kClubRolePbFile, cr_fnv1a(kClubRolePbFile), line);
        *field = raw ? new (raw) CrBlzStr() : nullptr;
    }
    return *field;
}

struct BgsClubRoleSet {
    void*         vtable;            // +0x00
    u8            unknown_fields[0x08]; // +0x08
    u32           has_bits;          // +0x10
    u32           pad14;             // +0x14
    u8            role[0x18];        // +0x18
    CrRepeatedU32 default_role;      // +0x30
    u8            pad40[0x08];       // +0x40
    CrBlzStr*     name;              // +0x48 (0x918)
    bool          assignment_respects_relegation_chain; // +0x50
};

extern "C" {

// 0x141DFDA70 (1,036B) — club_role.pb.h ClubRoleSet::MergePartialFromCodedStream
__declspec(noinline) bool club_role_set_merge_141DFDA70(BgsClubRoleSet* self, CrCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = cr_read_tag_127(input, &tag);
        input->last_tag = tag;
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1: if (tag == 0x0A) goto parse_field_1; goto handle_unknown;
            case 5: if (tag == 0x2A) goto parse_field_5_packed; if (tag == 0x28) goto parse_field_5; goto handle_unknown;
            case 6: if (tag == 0x30) goto parse_field_6; goto handle_unknown;
            case 7: if (tag == 0x3A) goto parse_field_7; break;
            default: break;
        }
    handle_unknown:
        if (!tag || (tag & 7) == 4) return true;
        if (!cr_skip_field(input, tag, self->unknown_fields)) return false;
        continue;
    parse_field_5:
        if (!cr_read_rep_prim_v32(1, 0x2A, input, &self->default_role)) return false;
        if (cr_expect_tag_1(input, 0x30)) goto parse_field_6;
        continue;
    parse_field_1:
        if (!cr_read_msg(input, cr_add_role(self->role), cr_role_merge)) return false;
        if (cr_expect_tag_1(input, 0x0A)) goto parse_field_1;
        if (cr_expect_tag_1(input, 0x2A)) goto parse_field_5_packed;
        continue;
    parse_field_5_packed:
        if (!cr_read_packed_u32(input, &self->default_role)) return false;
        if (cr_expect_tag_1(input, 0x30)) goto parse_field_6;
        continue;
    parse_field_6: {
        u64 tmp;
        if (!cr_read_v64(input, &tmp)) return false;
        if (tmp != 0) self->assignment_respects_relegation_chain = true; else self->assignment_respects_relegation_chain = false;
        self->has_bits |= 0x04u;
        if (cr_expect_tag_1(input, 0x3A)) goto parse_field_7;
        continue;
    }
    parse_field_7: {
        CrBlzStr* s = cr_mut_str(&self->has_bits, 0x08u, &self->name, 0x918);
        if (!cr_read_string(input, s)) return false;
        if (!cr_verify_blz(self->name)) return false;
        if (cr_at_end(input)) return true;
        continue;
    }
    }
}

} // extern "C"

} // namespace wow
