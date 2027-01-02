#include "wow/bnet.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct RpcIntVec;
struct TagBinaryReader;
struct TagTypeDef;

struct BnetCbHolderVtbl {
    void (*destroy)(void* self, u32 zero);
};

struct BnetCbHolder {
    BnetCbHolderVtbl* vtbl;
};

struct BnetDeletableVtbl {
    void (*destroy)(void* self, u32 flags);
};

struct BnetDeletable {
    BnetDeletableVtbl* vtbl;
};

struct BnetSessionFull {
    void* vtbl;
    u8 pad08[0x18];
    BnetDeletable* sub_a;
    BnetDeletable* sub_b;
    void* buf_a;
    u8 pad38[0x08];
    i64 cap_a;
    u8 pad48[0x10];
    void* buf_b;
    u8 pad60[0x08];
    i64 cap_b;
    u8 pad70[0x10];
    u8 body[0x48];
    u64 cb_a;
    u8 padD0[0x20];
    u64 cb_b;
};

struct BnetIntVec {
    u32* data;
    i32 count;
};

struct BnetMsgRecord {
    u32 tag;
    u32 pad04;
    const char* name_a;
    std::size_t name_a_len;
    u8 pad18[0x18];
    BnetIntVec ints;
    u8 attr_vec[0x18];
    u64 extra_id;
    u32 code;
    u8 flag_a;
    u8 flag_b;
    u8 has_owned;
    u8 pad67;
    void* owned;
    u32 tail_code;
    u32 pad74;
    const char* name_b;
    std::size_t name_b_len;
};

struct BnetDsVtbl {
    u8 pad00[0x38];
    void (*finish)(void* self);
};

struct BnetDsWriter {
    BnetDsVtbl* vtbl;
};

struct TagEnumTable {
    u8 pad00[0x28];
    u32 count;
    i32 rel_off;
};

struct TagStrSlice {
    const char* data;
    std::size_t len;
};

struct BnetFieldDescList {
    u8 pad00[0x10];
    const u32* off_ptr;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* v, std::int32_t cap); // 0x1403D1C20
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void HelperDsWriteByte(void* ds, u8 val); // 0x1405B9C70
extern void HelperDsWriteBytes(void*, const void*, u64); // 0x1405BA730
extern void w97h_attr_vec_copy_14191ab60(void* dst, const void* src); // 0x14191B760
extern void tag_read_bytes_1421e3850(TagBinaryReader* reader, void* dst, std::uint64_t len); // 0x1421E4450
extern void tag_read_enum_body_1421e3a50(TagBinaryReader* reader, std::uint64_t dst_off, const TagTypeDef* type, std::uint32_t enum_val); // 0x1421E4650
extern void w95n_fdp_init_142235e50(void* p); // 0x142235E50
extern i32 pb_b64_encode_14225bb90(const char* src, char* dst, void* outCap); // 0x14225BB90

extern void bnet_session_body_dtor_141c446a0(void* body); // 0x141C446A0
extern void bnet_fdp_assign_14223b720(void* dst, const void* src); // 0x14223B720
extern void bnet_fdp_register_14224edf0(void* mgr, void* fdp); // 0x14224EDF0

extern void* g_bnet_sess_vtbl_a_14284f1b8; // 0x14284F1B8
extern void* g_bnet_sess_vtbl_b_1425ea3b8; // 0x1425EA3B8
extern const char g_bnet_sess_tag_142be55a0[]; // 0x142BE55A0
extern const char g_bnet_b64_tag_142923c00[]; // 0x142923C00
extern const char g_bnet_fdp_tag_142923270[]; // 0x142923270

static void bnet_release_cb_slot(u64* slot) {
    BnetCbHolder* holder = ((*slot & 1u) != 0u)
        ? reinterpret_cast<BnetCbHolder*>(*slot & ~1ULL)
        : reinterpret_cast<BnetCbHolder*>(slot);
    if (holder == nullptr) {
        return;
    }
    holder->vtbl->destroy(holder, 0u);
    if ((*slot & 1u) != 0u) {
        w57a_SMemFree(holder, nullptr, -6);
    }
    *slot = 1u;
}

// 0x141C43B70 (real 0x141C44770, 301B)
void bnet_session_full_dtor_141C43B70(BnetSessionFull* self) {
    self->vtbl = &g_bnet_sess_vtbl_a_14284f1b8;
    bnet_release_cb_slot(&self->cb_b);
    bnet_release_cb_slot(&self->cb_a);
    bnet_session_body_dtor_141c446a0(self->body);
    if (self->cap_b >= 0) {
        w57a_SMemFree(self->buf_b, g_bnet_sess_tag_142be55a0, -6);
    }
    if (self->cap_a >= 0) {
        w57a_SMemFree(self->buf_a, g_bnet_sess_tag_142be55a0, -6);
    }
    if (self->sub_b != nullptr) {
        self->sub_b->vtbl->destroy(self->sub_b, 1u);
    }
    if (self->sub_a != nullptr) {
        self->sub_a->vtbl->destroy(self->sub_a, 1u);
    }
    guard_check_icall_nop_1401fe520();
    self->vtbl = &g_bnet_sess_vtbl_b_1425ea3b8;
}

// 0x141BC1F10 (real 0x141BC2B10, 269B)
BnetMsgRecord* bnet_msg_record_move_141BC1F10(BnetMsgRecord* dst, BnetMsgRecord* src) {
    dst->tag = src->tag;
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&dst->name_a), src->name_a, src->name_a_len);
    dst->ints.data = nullptr;
    dst->ints.count = 0;
    if (&src->ints != &dst->ints && src->ints.count != 0) {
        rpc_int_vec_reserve_1403d1020(reinterpret_cast<RpcIntVec*>(&dst->ints), src->ints.count);
        w92_memmove_1404ffe30(
            dst->ints.data + dst->ints.count,
            src->ints.data,
            static_cast<std::size_t>(src->ints.count) * sizeof(u32));
        dst->ints.count += src->ints.count;
    }
    std::memset(dst->attr_vec, 0, sizeof(dst->attr_vec));
    w97h_attr_vec_copy_14191ab60(dst->attr_vec, src->attr_vec);
    dst->extra_id = src->extra_id;
    dst->code = src->code;
    dst->flag_a = src->flag_a;
    dst->flag_b = src->flag_b;
    dst->has_owned = src->has_owned;
    dst->owned = nullptr;
    dst->tail_code = src->tail_code;
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&dst->name_b), src->name_b, src->name_b_len);
    if (src->has_owned != 0u) {
        dst->has_owned = 1u;
        dst->owned = src->owned;
        src->owned = nullptr;
        src->has_owned = 0u;
    }
    return dst;
}

// 0x141C4D470 (real 0x141C4E070, 164B)
bool bnet_write_bitmask_names_141C4D470(const char* const* names, u32 count, u64 mask, BnetDsWriter* ds) {
    bool first = true;
    u32 idx = 0u;
    while (mask != 0u) {
        if ((mask & 1u) != 0u) {
            if (!first) {
                HelperDsWriteByte(ds, '|');
            }
            if (idx >= count) {
                return false;
            }
            const char* s = names[idx];
            HelperDsWriteBytes(ds, s, std::strlen(s));
            first = false;
        }
        ++idx;
        mask >>= 1;
    }
    HelperDsWriteByte(ds, 0u);
    ds->vtbl->finish(ds);
    return true;
}

// 0x1421E4B20 (real 0x1421E5720, 170B)
void tag_read_enum_field_1421E4B20(BnetFieldDescList* reader, u64 dst_off, const TagEnumTable* type) {
    u32 raw = 0u;
    tag_read_bytes_1421e3850(reinterpret_cast<TagBinaryReader*>(reader), &raw, 4u);
    const u8* base = reinterpret_cast<const u8*>(&type->rel_off);
    const u8* it = base + type->rel_off;
    const u8* end = it + static_cast<std::size_t>(type->count) * 0x20u;
    u32 idx = 0u;
    bool found = false;
    while (it != end) {
        u32 val = 0u;
        std::memcpy(&val, it + 8, sizeof(val));
        if (val == raw) {
            found = true;
            break;
        }
        ++idx;
        it += 0x20u;
    }
    u32* out_slot = reinterpret_cast<u32*>(dst_off + *reader->off_ptr);
    *out_slot = found ? idx : 0u;
    tag_read_enum_body_1421e3a50(
        reinterpret_cast<TagBinaryReader*>(reader),
        dst_off,
        reinterpret_cast<const TagTypeDef*>(type),
        found ? idx : 0u);
}

// 0x14225B2C0 (real 0x14225BEC0, 159B)
PbSmallStr* pb_b64_to_str_14225B2C0(PbSmallStr* out, const TagStrSlice* in) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = g_bnet_b64_tag_142923c00; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
    }
    char* tmp = static_cast<char*>(blz_alloc_tagged_14020a0e0(in->len + 1u, 0xBu, g_bnet_b64_tag_142923c00, hash, 0x1C2));
    i32 n = pb_b64_encode_14225bb90(in->data, tmp, nullptr);
    pb_str_ctor_len_140200210(out, tmp, static_cast<std::size_t>(n));
    blz_free_14020a400(tmp);
    return out;
}

// 0x14224E150 (real 0x14224ED50, 156B)
void bnet_fdp_create_and_add_14224E150(void* mgr, const void* src) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = g_bnet_fdp_tag_142923270; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
    }
    void* fdp = blz_alloc_tagged_14020a0e0(0xD0u, 0xBu, g_bnet_fdp_tag_142923270, hash, 0x101);
    if (fdp != nullptr) {
        w95n_fdp_init_142235e50(fdp);
    }
    bnet_fdp_assign_14223b720(fdp, src);
    bnet_fdp_register_14224edf0(mgr, fdp);
}
