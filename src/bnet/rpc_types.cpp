// Tier 1 bnet module: Battle.net rpc_types.pb.h Header::MergePartialFromCodedStream.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <new>

namespace wow {

static const char kRpcTypesPbFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\rpc_types.pb.h";

static __forceinline u32 rpc_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct RpcBlzStr {
    char* ptr;      // +0x00
    u64   len;      // +0x08
    u64   cap_bits; // +0x10
    char  buf[16];  // +0x18

    __forceinline RpcBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct RpcRepeatedStr {
    RpcBlzStr** elements;       // +0x00
    int32_t     current_size;   // +0x08
    int32_t     allocated_size; // +0x0C
    int32_t     total_size;     // +0x10
};

struct RpcCodedInputStream {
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
    void*      rpc_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
    u32        rpc_read_tag_fallback(RpcCodedInputStream* in) noexcept;                           // 0x1403D0700
    bool       rpc_read_v32_fb(RpcCodedInputStream* in, u32* out) noexcept;                       // 0x1403D0940
    bool       rpc_read_v64_fb(RpcCodedInputStream* in, u64* out) noexcept;                       // 0x1403D0A70
    bool       rpc_read_le32_fb(RpcCodedInputStream* in, u32* out) noexcept;                      // 0x1403D01E0
    int32_t    rpc_push_limit(RpcCodedInputStream* in, int32_t len) noexcept;                     // 0x1403D0130
    void       rpc_pop_limit(RpcCodedInputStream* in, int32_t limit) noexcept;                    // 0x1403D0070
    bool       rpc_read_string(RpcCodedInputStream* in, RpcBlzStr* out) noexcept;                 // 0x1403D1BA0
    bool       rpc_read_bytes(RpcCodedInputStream* in, RpcBlzStr* out) noexcept;                  // 0x1403D1A20
    bool       rpc_verify_utf8(const char* ptr, int32_t len) noexcept;                            // 0x14221E430
    bool       rpc_skip_field(RpcCodedInputStream* in, u32 tag, void* unk) noexcept;              // 0x14221DEB0
    void       rpc_rep_str_reserve(RpcRepeatedStr* rep, int new_size) noexcept;                   // 0x1403CEBB0
    RpcBlzStr* rpc_new_blz_str() noexcept;                                                        // 0x1403CEB30
    void*      rpc_add_error_info(void* rep) noexcept;                                            // 0x141E6D4A0
    bool       rpc_error_info_merge(void* msg, RpcCodedInputStream* in) noexcept;                 // 0x141E71CB0
    void*      rpc_mut_process_id(void* self) noexcept;                                           // 0x141E6D640
    bool       rpc_read_msg_wrap(RpcCodedInputStream* in, void* msg) noexcept;                    // 0x141E6DE70
    void*      rpc_add_fanout_target(void* rep) noexcept;                                         // 0x141E6D570
    bool       rpc_fanout_target_merge(void* msg, RpcCodedInputStream* in) noexcept;              // 0x141E71EA0
    extern RpcBlzStr* g_rpc_empty_string;
}

static __forceinline bool rpc_read_tag_16383(RpcCodedInputStream* in, u32* out_tag) noexcept {
    if (in->buffer < in->buffer_end) {
        u8 v = in->buffer[0];
        if (static_cast<int8_t>(v) > 0) {
            in->last_tag = v;
            in->buffer = in->buffer + 1;
            *out_tag = v;
            return true;
        }
        if (in->buffer + 1 < in->buffer_end) {
            u8 v2 = in->buffer[1];
            if ((static_cast<u32>(v) & ~static_cast<u32>(v2)) >= 0x80u) {
                u32 t = (static_cast<u32>(v2) << 7) + v - 0x80u;
                in->last_tag = t;
                in->buffer += 2;
                *out_tag = t;
                return true;
            }
        }
    }
    u32 t = rpc_read_tag_fallback(in);
    in->last_tag = t;
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool rpc_read_v32(RpcCodedInputStream* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return rpc_read_v32_fb(in, out);
}

static __forceinline bool rpc_read_v64(RpcCodedInputStream* in, u64* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return rpc_read_v64_fb(in, out);
}

static __forceinline bool rpc_read_bool(RpcCodedInputStream* in, bool* out) noexcept {
    u64 tmp;
    if (!rpc_read_v64(in, &tmp)) return false;
    *out = (tmp != 0);
    return true;
}

static __forceinline bool rpc_read_msg(RpcCodedInputStream* in, void* msg, bool (*merge_fn)(void*, RpcCodedInputStream*)) noexcept {
    u32 length;
    if (!rpc_read_v32(in, &length)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    int32_t limit = rpc_push_limit(in, static_cast<int32_t>(length));
    if (!merge_fn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    rpc_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

static __forceinline bool rpc_at_end(RpcCodedInputStream* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<int32_t>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

static __forceinline bool rpc_expect_tag_1(RpcCodedInputStream* in, u8 b0) noexcept {
    if (in->buffer < in->buffer_end && in->buffer[0] == b0) {
        in->buffer += 1;
        return true;
    }
    return false;
}

static __forceinline bool rpc_expect_tag_2(RpcCodedInputStream* in, u8 b0, u8 b1) noexcept {
    if (static_cast<int32_t>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline bool rpc_verify_blz(const RpcBlzStr* s) noexcept {
    const char* p = s->ptr;
    int32_t l = static_cast<int32_t>(s->len);
    return rpc_verify_utf8(p, l);
}

static __forceinline RpcBlzStr* rpc_mut_str(u32* has_bits, u32 mask, RpcBlzStr** field, int line) noexcept {
    *has_bits |= mask;
    if (*field == g_rpc_empty_string) {
        void* raw = rpc_smem_alloc(0x28, 0xB, kRpcTypesPbFile, rpc_fnv1a(kRpcTypesPbFile), line);
        *field = raw ? new (raw) RpcBlzStr() : nullptr;
    }
    return *field;
}

static __forceinline RpcBlzStr* rpc_rep_str_add(RpcRepeatedStr* rep) noexcept {
    if (rep->current_size < rep->allocated_size) {
        return rep->elements[rep->current_size++];
    }
    if (rep->allocated_size == rep->total_size) {
        rpc_rep_str_reserve(rep, rep->total_size + 1);
    }
    RpcBlzStr* s = rpc_new_blz_str();
    ++rep->allocated_size;
    rep->elements[rep->current_size] = s;
    ++rep->current_size;
    return s;
}

struct BgsRpcHeader {
    void*          vtable;              // +0x00
    u8             unknown_fields[0x08];// +0x08
    u32            has_bits;            // +0x10
    u32            pad14;               // +0x14
    u32            service_id;          // +0x18
    u32            method_id;           // +0x1C
    u64            object_id;           // +0x20
    u32            token;               // +0x28
    u32            size;                // +0x2C
    u8             error_info[0x18];    // +0x30
    u32            status;              // +0x48
    bool           is_response;         // +0x4C
    u8             pad4d[3];            // +0x4D
    u64            timeout;             // +0x50
    u8             forward_targets[0x18];// +0x58
    RpcBlzStr*     client_id;           // +0x70 (0x7E8)
    u8             fanout_target[0x18]; // +0x78
    RpcRepeatedStr client_record;       // +0x90
    u32            service_hash;        // +0xA8
    u32            original_sender;     // +0xAC
    RpcBlzStr*     original_sender_id;  // +0xB0 (0x888)
    RpcBlzStr*     session_id;          // +0xB8 (0x8D4)
    RpcBlzStr*     router_label;        // +0xC0 (0x950)
    u32            error_reason;        // +0xC8
};

extern "C" {

// 0x141E72140 (~3,000B) — rpc_types.pb.h Header::MergePartialFromCodedStream
__declspec(noinline) bool rpc_header_merge_141E72140(BgsRpcHeader* self, RpcCodedInputStream* input) noexcept {
    for (;;) {
        u32 tag;
        bool ok = rpc_read_tag_16383(input, &tag);
        if (!ok) goto handle_unknown;
        switch (static_cast<int32_t>(tag >> 3)) {
            case 1:
                if (tag == 0x08) {
                    if (!rpc_read_v32(input, &self->service_id)) return false;
                    self->has_bits |= 0x01u;
                    if (rpc_expect_tag_1(input, 0x10)) goto parse_field_2;
                } else goto handle_unknown;
                break;
            case 2:
                if (tag == 0x10) {
                parse_field_2:
                    if (!rpc_read_v32(input, &self->method_id)) return false;
                    self->has_bits |= 0x02u;
                    if (rpc_expect_tag_1(input, 0x18)) goto parse_field_3;
                } else goto handle_unknown;
                break;
            case 3:
                if (tag == 0x18) {
                parse_field_3:
                    if (!rpc_read_v32(input, &self->token)) return false;
                    self->has_bits |= 0x04u;
                    if (rpc_expect_tag_1(input, 0x20)) goto parse_field_4;
                } else goto handle_unknown;
                break;
            case 4:
                if (tag == 0x20) {
                parse_field_4:
                    if (!rpc_read_v64(input, &self->object_id)) return false;
                    self->has_bits |= 0x08u;
                    if (rpc_expect_tag_1(input, 0x28)) goto parse_field_5;
                } else goto handle_unknown;
                break;
            case 5:
                if (tag == 0x28) {
                parse_field_5:
                    if (!rpc_read_v32(input, &self->size)) return false;
                    self->has_bits |= 0x10u;
                    if (rpc_expect_tag_1(input, 0x30)) goto parse_field_6;
                } else goto handle_unknown;
                break;
            case 6:
                if (tag == 0x30) {
                parse_field_6:
                    if (!rpc_read_v32(input, &self->status)) return false;
                    self->has_bits |= 0x20u;
                    if (rpc_expect_tag_1(input, 0x3A)) goto parse_field_7;
                } else goto handle_unknown;
                break;
            case 7:
                if (tag == 0x3A) {
                parse_field_7:
                    if (!rpc_read_msg(input, rpc_add_error_info(self->error_info), rpc_error_info_merge)) return false;
                    if (rpc_expect_tag_1(input, 0x3A)) goto parse_field_7;
                    if (rpc_expect_tag_1(input, 0x40)) goto parse_field_8;
                } else goto handle_unknown;
                break;
            case 8:
                if (tag == 0x40) {
                parse_field_8:
                    if (!rpc_read_v64(input, &self->timeout)) return false;
                    self->has_bits |= 0x80u;
                    if (rpc_expect_tag_1(input, 0x48)) goto parse_field_9;
                } else goto handle_unknown;
                break;
            case 9:
                if (tag == 0x48) {
                parse_field_9: {
                    bool v;
                    if (!rpc_read_bool(input, &v)) return false;
                    self->has_bits |= 0x100u;
                    self->is_response = v;
                    if (rpc_expect_tag_1(input, 0x52)) goto parse_field_10;
                }
                } else goto handle_unknown;
                break;
            case 10:
                if (tag == 0x52) {
                parse_field_10:
                    if (!rpc_read_msg_wrap(input, rpc_mut_process_id(self->forward_targets))) return false;
                    if (rpc_expect_tag_1(input, 0x52)) goto parse_field_10;
                    if (rpc_expect_tag_1(input, 0x5D)) goto parse_field_11;
                } else goto handle_unknown;
                break;
            case 11:
                if (tag == 0x5D) {
                parse_field_11:
                    if (!rpc_read_le32_fb(input, &self->service_hash)) return false;
                    self->has_bits |= 0x400u;
                    if (rpc_expect_tag_1(input, 0x6A)) goto parse_field_13;
                } else goto handle_unknown;
                break;
            case 13:
                if (tag == 0x6A) {
                parse_field_13: {
                    RpcBlzStr* s = rpc_mut_str(&self->has_bits, 0x800u, &self->client_id, 0x7E8);
                    if (!rpc_read_string(input, s)) return false;
                    if (!rpc_verify_blz(self->client_id)) return false;
                    if (rpc_expect_tag_1(input, 0x72)) goto parse_field_14;
                }
                } else goto handle_unknown;
                break;
            case 14:
                if (tag == 0x72) {
                parse_field_14:
                    if (!rpc_read_msg(input, rpc_add_fanout_target(self->fanout_target), rpc_fanout_target_merge)) return false;
                    if (rpc_expect_tag_1(input, 0x72)) goto parse_field_14;
                    if (rpc_expect_tag_1(input, 0x7A)) goto parse_field_15;
                } else goto handle_unknown;
                break;
            case 15:
                if (tag == 0x7A) {
                parse_field_15: {
                    RpcBlzStr* s = rpc_rep_str_add(&self->client_record);
                    if (!rpc_read_string(input, s)) return false;
                    RpcBlzStr* chk = self->client_record.elements[self->client_record.current_size - 1]; if (!rpc_verify_utf8(chk->ptr, static_cast<int32_t>(chk->len))) return false;
                    if (rpc_expect_tag_1(input, 0x7A)) goto parse_field_15;
                    if (rpc_expect_tag_2(input, 0x82, 0x01)) goto parse_field_16;
                }
                } else goto handle_unknown;
                break;
            case 16:
                if (tag == 0x82) {
                parse_field_16: {
                    RpcBlzStr* s = rpc_mut_str(&self->has_bits, 0x4000u, &self->original_sender_id, 0x888);
                    if (!rpc_read_bytes(input, s)) return false;
                    if (rpc_expect_tag_2(input, 0x8A, 0x01)) goto parse_field_17;
                }
                } else goto handle_unknown;
                break;
            case 17:
                if (tag == 0x8A) {
                parse_field_17: {
                    RpcBlzStr* s = rpc_mut_str(&self->has_bits, 0x8000u, &self->session_id, 0x8D4);
                    if (!rpc_read_bytes(input, s)) return false;
                    if (rpc_expect_tag_2(input, 0x90, 0x01)) goto parse_field_18;
                }
                } else goto handle_unknown;
                break;
            case 18:
                if (tag == 0x90) {
                parse_field_18:
                    if (!rpc_read_v32(input, &self->original_sender)) return false;
                    self->has_bits |= 0x10000u;
                    if (rpc_expect_tag_2(input, 0x98, 0x01)) goto parse_field_19;
                } else goto handle_unknown;
                break;
            case 19:
                if (tag == 0x98) {
                parse_field_19:
                    if (!rpc_read_v32(input, &self->error_reason)) return false;
                    self->has_bits |= 0x20000u;
                    if (rpc_expect_tag_2(input, 0xA2, 0x01)) goto parse_field_20;
                } else goto handle_unknown;
                break;
            case 20:
                if (tag == 0xA2) {
                parse_field_20: {
                    RpcBlzStr* s = rpc_mut_str(&self->has_bits, 0x40000u, &self->router_label, 0x950);
                    if (!rpc_read_string(input, s)) return false;
                    if (!rpc_verify_blz(self->router_label)) return false;
                    if (rpc_at_end(input)) return true;
                }
                } else goto handle_unknown;
                break;
            default:
            handle_unknown:
                if (!tag || (tag & 7) == 4) return true;
                if (!rpc_skip_field(input, tag, self->unknown_fields)) return false;
                break;
        }
    }
}

} // extern "C"

} // namespace wow
