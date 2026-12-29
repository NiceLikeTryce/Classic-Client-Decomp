// Tier 1 bnet/telemetry module: exact MergePartialFromCodedStream & Message::IsInitialized matches.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero pseudocode).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <new>
#include <utility>

namespace wow {

static const char kTelCtxPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\"
    "telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
static const char kClubMemPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\club_membership_types.pb.h";
static const char kNotifTypesPbH[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\"
    "include\\bgs\\low\\pb\\client\\notification_types.pb.h";
static const char kFieldDescTypeName[] = ".PEBVFieldDescriptor@protobuf@google@@";

static __forceinline u32 bpb_fnv1a(const char* s, u32 h = 0x811c9dc5u) noexcept {
    while (u32 c = static_cast<u8>(*s++)) {
        h = (c ^ h) * 0x01000193u;
    }
    return h;
}

struct BpbBlzStr {
    char* ptr;
    u64   len;
    u64   cap_bits;
    char  buf[16];
    __forceinline BpbBlzStr() noexcept {
        len = 0;
        u64 c = 0x800000000000000FULL;
        char* p = buf;
        ptr = p;
        cap_bits = c;
        *p = '\0';
    }
};

struct BpbCis {
    u8        pad0[8];
    const u8* buffer;
    const u8* buffer_end;
    u32       total_bytes_read;
    u32       pad1c;
    u32       last_tag;
    bool      legitimate_message_end;
    u8        pad25[3];
    i32       current_limit;
    i32       buffer_size_after_limit;
    i32       total_bytes_limit;
    i32       pad34;
    i32       recursion_depth;
    i32       recursion_limit;
};

struct BpbStrOutStream {
    u8 opaque[16];
    BpbStrOutStream(void* target) noexcept;
    ~BpbStrOutStream() noexcept;
};

struct BpbCodedOutStream {
    u8 opaque[32];
    BpbCodedOutStream(BpbStrOutStream* output) noexcept;
    ~BpbCodedOutStream() noexcept;
};

extern "C" {
    void* bpb_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;
    void  bpb_smem_free(void* p, const char* type_name, i32 line, u32 flags) noexcept;
    u32   bpb_read_tag_fb(BpbCis* in) noexcept;
    bool  bpb_read_v32_fb(BpbCis* in, u32* out) noexcept;
    bool  bpb_read_le64_fb(BpbCis* in, u64* out) noexcept;
    i32   bpb_push_limit(BpbCis* in, i32 len) noexcept;
    void  bpb_pop_limit(BpbCis* in, i32 limit) noexcept;
    bool  bpb_read_string(BpbCis* in, BpbBlzStr* out) noexcept;
    bool  bpb_verify_utf8(const char* ptr, i32 len) noexcept;
    bool  bpb_skip_field_ufs(BpbCis* in, u32 tag, void* unk) noexcept;
    bool  bpb_skip_field_cos(BpbCis* in, u32 tag, BpbCodedOutStream* cos) noexcept;
    void  bpb_ufs_ctor(void* ufs) noexcept;
    void* bpb_mut_sub1(void* self) noexcept;
    void* bpb_mut_sub2(void* self) noexcept;
    void* bpb_add_rep(void* rep) noexcept;
    bool  bpb_read_msg_wrap(BpbCis* in, void* msg) noexcept;
    bool  bpb_sub_merge1(void* msg, BpbCis* in) noexcept;
    bool  bpb_sub_merge2(void* msg, BpbCis* in) noexcept;
    extern BpbBlzStr* g_bpb_empty_string;
    extern void*      g_bpb_stream_pos_vtable[];
    extern const i32  g_bpb_type_to_cpptype[20];
}

static __forceinline std::pair<u32, bool> bpb_read_tag_127(BpbCis* in) noexcept {
    if (in->buffer < in->buffer_end && static_cast<int8_t>(*in->buffer) > 0) {
        u32 v = *in->buffer;
        in->last_tag = v;
        ++in->buffer;
        return {v, true};
    }
    u32 t = bpb_read_tag_fb(in);
    in->last_tag = t;
    if (t - 1u >= 0x7Fu) return {t, false};
    return {t, true};
}

static __forceinline bool bpb_read_tag_16383(BpbCis* in, u32* out_tag) noexcept {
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
    u32 t = bpb_read_tag_fb(in);
    in->last_tag = t;
    *out_tag = t;
    return (t - 1u) < 0x3FFFu;
}

static __forceinline bool bpb_read_v32(BpbCis* in, u32* out) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer < 0x80u) {
        *out = *in->buffer;
        ++in->buffer;
        return true;
    }
    return bpb_read_v32_fb(in, out);
}

static __forceinline bool bpb_expect_tag(BpbCis* in, u32 tag) noexcept {
    if (in->buffer < in->buffer_end && *in->buffer == static_cast<u8>(tag)) {
        ++in->buffer;
        return true;
    }
    return false;
}

static __forceinline bool bpb_expect_tag2(BpbCis* in, u8 b0, u8 b1) noexcept {
    if (static_cast<i32>(in->buffer_end - in->buffer) >= 2 &&
        in->buffer[0] == b0 && in->buffer[1] == b1) {
        in->buffer += 2;
        return true;
    }
    return false;
}

static __forceinline bool bpb_expect_at_end(BpbCis* in) noexcept {
    if (in->buffer == in->buffer_end &&
        (in->buffer_size_after_limit != 0 ||
         static_cast<i32>(in->total_bytes_read) == in->current_limit)) {
        in->last_tag = 0;
        in->legitimate_message_end = true;
        return true;
    }
    return false;
}

template <bool (*MergeFn)(void*, BpbCis*)>
static __forceinline bool bpb_read_msg_novirt(BpbCis* in, void* msg) noexcept {
    u32 len;
    if (!bpb_read_v32(in, &len)) return false;
    if (++in->recursion_depth > in->recursion_limit) return false;
    i32 limit = bpb_push_limit(in, static_cast<i32>(len));
    if (!MergeFn(msg, in)) return false;
    if (!in->legitimate_message_end) return false;
    bpb_pop_limit(in, limit);
    if (in->recursion_depth > 0) --in->recursion_depth;
    return true;
}

// -----------------------------------------------------------------------------
// 1. 0x1403B2330 (1,136B): telemetry_context.pb.h Message::MergePartialFromCodedStream
// -----------------------------------------------------------------------------
struct TelCtxMsg {
    void*      vtable;
    u8         unknown_fields[0x28];
    u32        has_bits;
    u32        pad34;
    BpbBlzStr* str1;
    BpbBlzStr* str2;
    BpbBlzStr* str3;
};

static __forceinline BpbBlzStr* tel_mut_str(u32* hb, u32 mask, BpbBlzStr** slot, int line) noexcept {
    *hb |= mask;
    if (*slot == g_bpb_empty_string) {
        void* r = bpb_smem_alloc(0x28, 0xB, kTelCtxPbH, bpb_fnv1a(kTelCtxPbH), line);
        *slot = r ? new (r) BpbBlzStr() : nullptr;
    }
    return *slot;
}

bool tel_ctx_merge_1403B2330(TelCtxMsg* self, BpbCis* in) noexcept {
    BpbStrOutStream ufs_str(&self->unknown_fields);
    BpbCodedOutStream ufs_cos(&ufs_str);
    u32 tag;
    for (;;) {
        bool ok = bpb_read_tag_16383(in, &tag);
        if (!ok) goto handle_unusual;
        switch (static_cast<i32>(tag >> 3)) {
        case 1:
            if (tag == 10) {
                if (!bpb_read_string(in, tel_mut_str(&self->has_bits, 1u, &self->str1, 2578)))
                    return false;
                if (bpb_expect_tag(in, 18)) goto parse_f2;
            } else {
                goto handle_unusual;
            }
            break;
        case 2:
            if (tag == 18) {
            parse_f2:
                if (!bpb_read_string(in, tel_mut_str(&self->has_bits, 2u, &self->str2, 2654)))
                    return false;
                if (bpb_expect_tag(in, 26)) goto parse_f3;
            } else {
                goto handle_unusual;
            }
            break;
        case 3:
            if (tag == 26) {
            parse_f3:
                if (!bpb_read_string(in, tel_mut_str(&self->has_bits, 4u, &self->str3, 2730)))
                    return false;
                if (bpb_expect_tag(in, 34)) goto parse_f4;
            } else {
                goto handle_unusual;
            }
            break;
        case 4:
            if (tag == 34) {
            parse_f4:
                if (!bpb_read_msg_wrap(in, bpb_mut_sub1(self))) return false;
                if (bpb_expect_tag2(in, 0xA2, 0x06)) goto parse_f100;
            } else {
                goto handle_unusual;
            }
            break;
        case 100:
            if (tag == 802) {
            parse_f100:
                if (!bpb_read_msg_novirt<bpb_sub_merge1>(in, bpb_mut_sub2(self)))
                    return false;
                if (bpb_expect_at_end(in)) return true;
            } else {
                goto handle_unusual;
            }
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!bpb_skip_field_cos(in, tag, &ufs_cos)) return false;
            break;
        }
    }
}

// -----------------------------------------------------------------------------
// 2. 0x141F55900 (606B): bnet 3-field MergePartialFromCodedStream
// -----------------------------------------------------------------------------
struct BnetMsg1F55900 {
    void*  vtable;
    u8     unknown_fields[8];
    u32    has_bits;
    u32    pad14;
    void*  f1;
    double f2;
    u8     f3_rep[16];
};

static __forceinline void bpb_set_has(u32* hb, u32 mask) noexcept { *hb |= mask; }

static __forceinline bool bpb_read_double(BpbCis* in, double* out) noexcept {
    u64 tmp;
    if (!bpb_read_le64_fb(in, &tmp)) return false;
    union { u64 i; double d; } u;
    u.i = tmp;
    *out = u.d;
    return true;
}

bool bnet_merge_141F55900(BnetMsg1F55900* self, BpbCis* in) noexcept {
    u32 tag;
    for (;;) {
        auto p = bpb_read_tag_127(in);
        tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<i32>(tag >> 3)) {
        case 1:
            if (tag == 10) {
                if (!bpb_read_msg_novirt<bpb_sub_merge1>(in, bpb_mut_sub1(self)))
                    return false;
                if (bpb_expect_tag(in, 17)) goto parse_f2;
            } else {
                goto handle_unusual;
            }
            break;
        case 2:
            if (tag == 17) {
            parse_f2:
                if (!bpb_read_double(in, &self->f2)) return false;
                _ReadWriteBarrier();
                self->has_bits |= 2u;
                if (bpb_expect_tag(in, 26)) goto parse_f3;
            } else {
                goto handle_unusual;
            }
            break;
        case 3:
            if (tag == 26) {
            parse_f3:
                do {
                    if (!bpb_read_msg_novirt<bpb_sub_merge2>(in, bpb_add_rep(&self->f3_rep)))
                        return false;
                } while (bpb_expect_tag(in, 26));
                if (bpb_expect_at_end(in)) return true;
            } else {
                goto handle_unusual;
            }
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!bpb_skip_field_ufs(in, tag, &self->unknown_fields)) return false;
            break;
        }
    }
}

// -----------------------------------------------------------------------------
// 3. 0x141EE5AF0 (555B): notification_types.pb.h 2-field MergePartialFromCodedStream
// -----------------------------------------------------------------------------
struct NotifMsg1EE5AF0 {
    void*      vtable;
    u8         unknown_fields[8];
    u32        has_bits;
    u32        pad14;
    void*      f1;
    BpbBlzStr* f2;
};

bool notif_merge_141EE5AF0(NotifMsg1EE5AF0* self, BpbCis* in) noexcept {
    u32 tag;
    for (;;) {
        auto p = bpb_read_tag_127(in);
        tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<i32>(tag >> 3)) {
        case 1:
            if (tag == 10) {
                if (!bpb_read_msg_novirt<bpb_sub_merge1>(in, bpb_mut_sub1(self)))
                    return false;
                if (bpb_expect_tag(in, 18)) goto parse_f2;
            } else {
                goto handle_unusual;
            }
            break;
        case 2:
            if (tag == 18) {
            parse_f2:
                self->has_bits |= 2u;
                if (self->f2 == g_bpb_empty_string) {
                    void* r = bpb_smem_alloc(0x28, 0xB, kNotifTypesPbH, bpb_fnv1a(kNotifTypesPbH), 628);
                    self->f2 = r ? new (r) BpbBlzStr() : nullptr;
                }
                if (!bpb_read_string(in, self->f2)) return false;
                {
                    const char* p = self->f2->ptr;
                    i32 l = static_cast<i32>(self->f2->len);
                    if (!bpb_verify_utf8(p, l)) return false;
                }
                if (bpb_expect_at_end(in)) return true;
            } else {
                goto handle_unusual;
            }
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!bpb_skip_field_ufs(in, tag, &self->unknown_fields)) return false;
            break;
        }
    }
}

// -----------------------------------------------------------------------------
// 4. 0x141DF4C00 (481B): club_membership_types.pb.h 1-field MergePartialFromCodedStream
// -----------------------------------------------------------------------------
struct StreamPosObj {
    void** vtable;
    u8     ufs[8];
    u64    f10;
    u64    f18;
    u64    f20;
    u64    f28;
    __forceinline StreamPosObj() noexcept {
        vtable = g_bpb_stream_pos_vtable;
        bpb_ufs_ctor(ufs);
        f18 = 0;
        f20 = 0;
        f10 = 0;
    }
};

struct ClubMemMsg1DF4C00 {
    void*         vtable;
    u8            unknown_fields[8];
    u32           has_bits;
    u32           pad14;
    StreamPosObj* pos;
};

bool club_mem_merge_141DF4C00(ClubMemMsg1DF4C00* self, BpbCis* in) noexcept {
    u32 tag;
    for (;;) {
        auto p = bpb_read_tag_127(in);
        tag = p.first;
        if (!p.second) goto handle_unusual;
        switch (static_cast<i32>(tag >> 3)) {
        case 1:
            if (tag == 10) {
                self->has_bits |= 1u;
                StreamPosObj* pos = self->pos;
                if (!pos) {
                    void* r = bpb_smem_alloc(48, 0xB, kClubMemPbH, bpb_fnv1a(kClubMemPbH), 1346);
                    pos = r ? new (r) StreamPosObj() : nullptr;
                    self->pos = pos;
                }
                if (!bpb_read_msg_novirt<bpb_sub_merge1>(in, pos)) return false;
                if (bpb_expect_at_end(in)) return true;
            } else {
                goto handle_unusual;
            }
            break;
        default:
        handle_unusual:
            if (tag == 0 || (tag & 7u) == 4u) return true;
            if (!bpb_skip_field_ufs(in, tag, &self->unknown_fields)) return false;
            break;
        }
    }
}

// -----------------------------------------------------------------------------
// 5. 0x14221A030 (441B): google::protobuf::Message::IsInitialized
// -----------------------------------------------------------------------------
struct PbFieldDesc {
    u8  pad00[0x2C];
    i32 type;
    i32 label;
    u8  pad34[0x54];
};
static_assert(sizeof(PbFieldDesc) == 136, "FieldDescriptor size");

struct PbDescriptor {
    u8           pad00[0x2C];
    i32          field_count;
    PbFieldDesc* fields;
};

struct PbMetadata {
    const PbDescriptor* descriptor;
    const void*         reflection;
};

struct PbFieldVec {
    const PbFieldDesc** data;
    u64                 size;
    int64_t             cap_bits;
    __forceinline PbFieldVec() noexcept : data(nullptr), size(0), cap_bits(0) {}
    __forceinline ~PbFieldVec() noexcept {
        if ((static_cast<u64>(cap_bits) & 0x8000000000000000ULL) == 0) {
            bpb_smem_free(data, kFieldDescTypeName, -6, 0);
        }
    }
};

struct PbMsgObj;
struct PbReflObj {
    virtual ~PbReflObj() = 0;                                                                   // +0x00
    virtual void pad08() = 0;
    virtual void pad10() = 0;
    virtual void pad18() = 0;
    virtual bool HasField(const PbMsgObj& msg, const PbFieldDesc* f) const = 0;                 // +0x20
    virtual i32  FieldSize(const PbMsgObj& msg, const PbFieldDesc* f) const = 0;                // +0x28
    virtual void pad30() = 0;
    virtual void pad38() = 0;
    virtual void pad40() = 0;
    virtual void pad48() = 0;
    virtual void pad50() = 0;
    virtual void pad58() = 0;
    virtual void pad60() = 0;
    virtual void pad68() = 0;
    virtual void pad70() = 0;
    virtual void ListFields(const PbMsgObj& msg, PbFieldVec* out) const = 0;                    // +0x78
    virtual void pad80() = 0;
    virtual void pad88() = 0;
    virtual void pad90() = 0;
    virtual void pad98() = 0;
    virtual void padA0() = 0;
    virtual void padA8() = 0;
    virtual void padB0() = 0;
    virtual void padB8() = 0;
    virtual void padC0() = 0;
    virtual const PbMsgObj& GetMessage(const PbMsgObj& msg, const PbFieldDesc* f, void* fac = nullptr) const = 0; // +0xC8
    virtual void padD0() = 0; virtual void padD8() = 0; virtual void padE0() = 0; virtual void padE8() = 0;
    virtual void padF0() = 0; virtual void padF8() = 0; virtual void pad100() = 0; virtual void pad108() = 0;
    virtual void pad110() = 0; virtual void pad118() = 0; virtual void pad120() = 0; virtual void pad128() = 0;
    virtual void pad130() = 0; virtual void pad138() = 0; virtual void pad140() = 0; virtual void pad148() = 0;
    virtual void pad150() = 0; virtual void pad158() = 0; virtual void pad160() = 0; virtual void pad168() = 0;
    virtual void pad170() = 0; virtual void pad178() = 0;
    virtual const PbMsgObj& GetRepeatedMessage(const PbMsgObj& msg, const PbFieldDesc* f, i32 idx) const = 0; // +0x180
};

struct PbMsgObj {
    virtual ~PbMsgObj() = 0;                                // +0x00
    virtual void pad08() = 0;
    virtual void pad10() = 0;
    virtual void pad18() = 0;
    virtual bool IsInitialized() const;                     // +0x20
    virtual void pad28() = 0; virtual void pad30() = 0; virtual void pad38() = 0;
    virtual void pad40() = 0; virtual void pad48() = 0; virtual void pad50() = 0;
    virtual void pad58() = 0; virtual void pad60() = 0; virtual void pad68() = 0;
    virtual void pad70() = 0; virtual void pad78() = 0; virtual void pad80() = 0;
    virtual const PbReflObj* GetReflection() const = 0;     // +0x88
    virtual PbMetadata GetMetadata() const = 0;             // +0x90
};

bool PbMsgObj::IsInitialized() const {
    const PbDescriptor* desc = GetMetadata().descriptor;
    const PbReflObj* refl = GetReflection();

    for (i32 i = 0; i < desc->field_count; ++i) {
        if (desc->fields[i].label == 2) {
            if (!refl->HasField(*this, &desc->fields[i])) {
                return false;
            }
        }
    }

    PbFieldVec fields;
    refl->ListFields(*this, &fields);
    for (i32 i = 0; static_cast<u64>(i) < fields.size; ++i) {
        const PbFieldDesc* field = fields.data[i];
        if (g_bpb_type_to_cpptype[field->type] == 10) {
            if (field->label == 3) {
                i32 count = refl->FieldSize(*this, field);
                for (i32 j = 0; j < count; ++j) {
                    if (!refl->GetRepeatedMessage(*this, field, j).IsInitialized()) {
                        return false;
                    }
                }
            } else {
                if (!refl->GetMessage(*this, field).IsInitialized()) {
                    return false;
                }
            }
        }
    }
    return true;
}

} // namespace wow
