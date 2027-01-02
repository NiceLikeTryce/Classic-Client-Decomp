#include "wow/data.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PbSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern std::int32_t tag_str_cmp_1404df1f0(const char* a, const char* b); // 0x1404DFDF0
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void gx_cond_init_1404f1740(void* cond); // 0x1404F2340
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
struct W94fMpIndex;
extern void w94f_mp_base_init_142163610(W94fMpIndex* idx, void* path); // 0x142163610
extern void w94f_mp_buckets_142163c10(W94fMpIndex* idx); // 0x142163C10
extern void* tag_json_field_meta_1421d27d0(void* out, const void* field); // 0x1421D33D0
extern void tag_write_agg_0_1421dda60(void* writer, const void* val, const void* type, void* aux); // 0x1421DE660
extern void* bnl_shmem_file_ctor_142291340(void* mem, const void* cfg); // 0x142291F40

extern u8 tact_is_valid_hash_1403e0ca0(const char* s, std::size_t len); // 0x1403E0CA0
extern u8 tact_hex_decode_1403e0c10(const char* s, std::size_t len, u8* out); // 0x1403E0C10
extern void tact_base_stream_ctor_1405aa6b0(void* sub); // 0x1405AA6B0
extern void* tact_open_handle_142148b70(void** out, const void* req, i32* err_out); // 0x142148B70
extern u8* tact_kv_insert_14214ef70(void* map, const i32* key); // 0x14214EF70
extern i32 tact_lz4_init_14219dcc0(void* ctx, u64 size, const void* dict, u32 flags, u32 opt, u32 zero, u32 one); // 0x14219DCC0
extern i32 tact_stream_seek_abs_1421b5cc0(void* stream, std::int64_t pos); // 0x1421B5CC0
extern void tact_format_err_1421cdbc0(const void* err, char* out); // 0x1421CDBC0
extern void tact_buf_ensure_1421d81d0(void* buf, u32 need); // 0x1421D81D0
extern u8 tact_buf_write_val_1421d9770(void* buf, const void* val); // 0x1421D9770
extern u32 tact_schema_write_hdr_1421df8c0(void* ctx, void* dst, void* vec, u64 idx); // 0x1421DF8C0
extern u32 tact_schema_elem_kind_1421dfea0(void* ctx, void* dst, const void* elem); // 0x1421DFEA0
extern void tact_schema_emit_1421e04f0(void* ctx, void* dst, const void* elem); // 0x1421E04F0
extern void tact_schema_put_u32_1421e0ae0(void* ctx, u32 val); // 0x1421E0AE0

struct TactMapNodeInit {
    u64 zero;
    TactMapNodeInit* next;
    TactMapNodeInit* prev;
    u8 flag;
    u8 pad19[7];
    u64 count;
};

struct TactSmallStr {
    char* data;
    std::size_t len;
    std::int64_t cap_tag;
};

struct TactMpShard {
    u8 lock[8];
    u64 ptr;
};

struct TactMpWriter {
    void* vtbl;
    u8 base_pad[0x88];
    u64 val_90;
    u32 val_98;
    u32 pad_9c;
    TactMpShard shards[16];
    u8 shmem_obj[0x38];
    u64 vec_d8;
    u64 vec_e0;
    u64 vec_e8;
    u8 lock_f0[8];
    u8 cond_f8[8];
    u64 inv_id;
    u16 state_208;
    u16 pad_20a;
    u32 val_20c;
    u64 val_210;
    u64 val_218;
    u32 val_220;
    u8 flag_224;
    u8 pad_225[3];
    u32 val_228;
};

struct TactWindowCtx {
    u8 low[0x20000];
    u8 high[0x20000];
    u64 base_size;
    u64 avail_a;
    u64 avail_b;
    u64 total_size;
    u32 win_a;
    u32 win_b;
    u32 win_c;
};

struct TactSchemaVec {
    const u8* const* items;
    u64 count;
};

struct TactJsonWriter {
    u8 pad0[0x08];
    void* sink;
};

struct TactHashDigest {
    u8 len;
    u8 bytes[23];
};

struct TactListHdr {
    TactListHdr* next;
    TactListHdr* prev;
    u64 count;
};

extern const void* g_tact_shmem_cfg_142bdbae0;

// 0x14214DD90 (real 0x14214E990, 244B)
TactMapNodeInit* tact_err_map_init_14214DD90(TactMapNodeInit* map, const u8 err_copy[24], i32 key) {
    map->zero = 0u;
    map->flag = 0u;
    map->count = 0u;
    map->next = map;
    map->prev = map;
    char msg[0x40]{};
    tact_format_err_1421cdbc0(err_copy, msg);
    u8* slot = tact_kv_insert_14214ef70(map, &key);
    *reinterpret_cast<i32*>(slot) = 1;
    auto* str = reinterpret_cast<TactSmallStr*>(slot + 8u);
    std::size_t len = std::strlen(msg);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(str), len);
    if (len != 0u) {
        w92_memmove_1404ffe30(str->data, msg, len);
    }
    str->data[len] = '\0';
    str->len = len;
    return map;
}

// 0x142156D80 (real 0x142157980, 239B)
TactMpWriter* tact_mp_writer_init_142156D80(TactMpWriter* w) {
    w94f_mp_base_init_142163610(reinterpret_cast<W94fMpIndex*>(w), nullptr);
    w->vtbl = nullptr;
    w->val_90 = 0u;
    w->val_98 = 0u;
    for (int i = 0; i < 16; ++i) {
        tact_lock_init_1404e0d20(w->shards[i].lock);
        w->shards[i].ptr = 0u;
    }
    bnl_shmem_file_ctor_142291340(w->shmem_obj, g_tact_shmem_cfg_142bdbae0);
    w->vec_d8 = 0u;
    w->vec_e0 = 0u;
    w->vec_e8 = 0u;
    tact_lock_init_1404e0d20(w->lock_f0);
    gx_cond_init_1404f1740(w->cond_f8);
    w->inv_id = 0xFFFFFFFFFFFFFFFFULL;
    w->state_208 = 0u;
    w->val_20c = 0u;
    w->val_210 = 0u;
    w->val_218 = 0u;
    w->val_220 = 0u;
    w->flag_224 = 0u;
    w->val_228 = 0u;
    w94f_mp_buckets_142163c10(reinterpret_cast<W94fMpIndex*>(w));
    return w;
}

// 0x14219F1C0 (real 0x14219FDC0, 207B)
i32 tact_window_init_14219F1C0(TactWindowCtx* ctx, u64 size, const void* dict, u32 flags, u32 opt) {
    if ((reinterpret_cast<std::uintptr_t>(ctx) & 7u) != 0u) {
        return 0;
    }
    w93_memset_140500610(ctx->low, 0, sizeof(ctx->low));
    w93_memset_140500610(ctx->high, 0xFF, sizeof(ctx->high));
    u64 avail = size - 0x10000u;
    ctx->base_size = size;
    ctx->avail_a = avail;
    ctx->avail_b = avail;
    ctx->total_size = size;
    ctx->win_a = 0x10000u;
    ctx->win_b = 0x10000u;
    ctx->win_c = 0x10000u;
    return tact_lz4_init_14219dcc0(ctx, size, dict, flags, opt, 0u, 1u);
}

// 0x1421B4FF0 (real 0x1421B5BF0, 206B)
i32 tact_stream_seek_rel_1421B4FF0(u8* stream, std::int64_t* pos_inout, u32 origin) {
    if (*reinterpret_cast<void**>(stream + 0x1B8u) != nullptr) {
        return 2;
    }
    void* handle = *reinterpret_cast<void**>(stream + 0x98u);
    auto** vtbl = *reinterpret_cast<void***>(handle);
    using IsOpenFn = bool (*)(void*);
    if (!reinterpret_cast<IsOpenFn>(vtbl[3])(handle)) {
        return 3;
    }
    std::int64_t file_size = *reinterpret_cast<std::int64_t*>(stream + 0x48u);
    std::int64_t target = 0;
    if (origin == 0u) {
        target = *pos_inout;
    } else if (origin == 1u) {
        target = *pos_inout + *reinterpret_cast<std::int64_t*>(stream + 0x1C0u);
        if (target > file_size) target = file_size;
        if (target < 0) target = 0;
    } else if (origin == 2u) {
        target = *pos_inout + file_size;
        if (target > file_size) target = file_size;
        if (target < 0) target = 0;
    } else {
        return 2;
    }
    i32 err = tact_stream_seek_abs_1421b5cc0(stream, target);
    if (err == 0) {
        *pos_inout = target;
    }
    return err;
}

// 0x1421DE130 (real 0x1421DED30, 199B)
void tact_json_write_fields_1421DE130(TactJsonWriter* writer, const u8* base, const u8* schema) {
    i32 parent_rel = *reinterpret_cast<const i32*>(schema + 0x38u);
    if (parent_rel != 1) {
        const u8* parent = schema + 0x38u + parent_rel;
        if (parent != nullptr) {
            tact_json_write_fields_1421DE130(writer, base, parent);
        }
    }
    u32 count = *reinterpret_cast<const u32*>(schema + 0x28u);
    i32 fields_rel = *reinterpret_cast<const i32*>(schema + 0x2Cu);
    const u8* cur = schema + 0x2Cu + fields_rel;
    const u8* end = cur + static_cast<std::size_t>(count) * 0x20u;
    auto** vtbl = *reinterpret_cast<void***>(writer->sink);
    using KeyFn = void (*)(void*, const char*);
    while (cur != end) {
        const char* name = reinterpret_cast<const char*>(cur + *reinterpret_cast<const i32*>(cur));
        reinterpret_cast<KeyFn>(vtbl[9])(writer->sink, name);
        u8 meta[8]{};
        void* type_info = tag_json_field_meta_1421d27d0(meta, cur);
        const u8* field_ptr = cur + 0x0Cu + *reinterpret_cast<const i32*>(cur + 0x0Cu);
        const u8* val_ptr = base + *reinterpret_cast<const u32*>(cur + 0x1Cu);
        tag_write_agg_0_1421dda60(writer, val_ptr, field_ptr, type_info);
        cur += 0x20u;
    }
}

// 0x1421DF960 (real 0x1421E0560, 195B)
void tact_schema_write_seq_1421DF960(void* ctx, void* dst, const TactSchemaVec* vec, u64 start_idx) {
    tact_schema_emit_1421e04f0(ctx, dst, vec->items[start_idx]);
    for (u64 i = start_idx + 1u; i < vec->count; ++i) {
        const u8* item = vec->items[i];
        u32 tag = tact_schema_elem_kind_1421dfea0(ctx, dst, item) |
                  (*reinterpret_cast<const u32*>(item + 0x10u) << 3);
        u32 hdr = tact_schema_write_hdr_1421df8c0(ctx, dst, const_cast<TactSchemaVec*>(vec), i);
        tact_schema_put_u32_1421e0ae0(ctx, tag);
        tact_schema_put_u32_1421e0ae0(ctx, hdr);
        tact_schema_emit_1421e04f0(ctx, dst, item);
    }
}

// 0x1421DE3F0 (real 0x1421DEFF0, 186B)
void tact_json_write_variant_1421DE3F0(TactJsonWriter* writer, const u8* val, const u8* schema) {
    u32 kind = *reinterpret_cast<const u32*>(val);
    auto** vtbl = *reinterpret_cast<void***>(writer->sink);
    using VoidFn = void (*)(void*);
    using StrFn = void (*)(void*, const char*);
    using IntFn = void (*)(void*, u32);
    reinterpret_cast<VoidFn>(vtbl[8])(writer->sink);
    reinterpret_cast<StrFn>(vtbl[9])(writer->sink, "Kind");
    reinterpret_cast<IntFn>(vtbl[3])(writer->sink, kind);
    if (kind < *reinterpret_cast<const u32*>(schema + 0x28u)) {
        reinterpret_cast<StrFn>(vtbl[9])(writer->sink, "Value");
        i32 rel = *reinterpret_cast<const i32*>(schema + 0x2Cu);
        const u8* entry = schema + 0x2Cu + static_cast<std::size_t>(kind) * 0x20u + rel;
        u8 meta[8]{};
        void* type_info = tag_json_field_meta_1421d27d0(meta, entry);
        const u8* field_ptr = entry + 0x0Cu + *reinterpret_cast<const i32*>(entry + 0x0Cu);
        tag_write_agg_0_1421dda60(writer, val + *reinterpret_cast<const u32*>(entry + 0x1Cu), field_ptr, type_info);
    }
    reinterpret_cast<VoidFn>(vtbl[10])(writer->sink);
}

// 0x14213BBF0 (real 0x14213C7F0, 147B)
u8* tact_stream_state_init_14213BBF0(u8* obj) {
    *reinterpret_cast<void**>(obj) = nullptr;
    tact_base_stream_ctor_1405aa6b0(obj + 8u);
    *reinterpret_cast<void**>(obj + 8u) = nullptr;
    *reinterpret_cast<u64*>(obj + 0xA8u) = 0u;
    *reinterpret_cast<u64*>(obj + 0xB0u) = 0u;
    *reinterpret_cast<u64*>(obj + 0xB8u) = 0u;
    obj[0xF0u] = 0u;
    *reinterpret_cast<u64*>(obj + 0xF8u) = 0u;
    auto init_hdr = [](u8* p) {
        auto* h = reinterpret_cast<TactListHdr*>(p);
        h->next = h;
        h->prev = h;
        h->count = 0u;
    };
    init_hdr(obj + 0xC0u);
    init_hdr(obj + 0xD8u);
    init_hdr(obj + 0x100u);
    return obj;
}

// 0x1421D2CF0 (real 0x1421D38F0, 141B)
const u8* tact_find_named_entry_1421D2CF0(const u8* table, const char* name) {
    u32 count = *reinterpret_cast<const u32*>(table + 0x0Cu);
    i32 rel = *reinterpret_cast<const i32*>(table + 0x10u);
    const auto* cur = reinterpret_cast<const i32*>(table + 0x10u + rel);
    const auto* end = cur + count;
    while (cur != end) {
        const u8* name_slot = reinterpret_cast<const u8*>(cur) + *cur + 4;
        const char* entry_name = reinterpret_cast<const char*>(name_slot + *reinterpret_cast<const i32*>(name_slot));
        if (tag_str_cmp_1404df1f0(entry_name, name) == 0) {
            return reinterpret_cast<const u8*>(cur) + *cur;
        }
        ++cur;
    }
    return nullptr;
}

// 0x1421CCF20 (real 0x1421CDB20, 138B)
TactHashDigest* tact_parse_digest_1421CCF20(TactHashDigest* out, const char* hex) {
    std::size_t len = std::strlen(hex);
    std::memset(out, 0, sizeof(*out));
    if (tact_is_valid_hash_1403e0ca0(hex, len) != 0u && len != 0u && (len & ~static_cast<std::size_t>(1u)) <= 0x2Eu) {
        out->len = tact_hex_decode_1403e0c10(hex, len, out->bytes);
    }
    return out;
}

// 0x1421D7BD0 (real 0x1421D87D0, 133B)
u8 tact_stream_put_flush_1421D7BD0(u8* obj, const void* val) {
    tact_buf_ensure_1421d81d0(obj + 0x10u, 6u);
    u8 ok = tact_buf_write_val_1421d9770(obj + 0x10u, val);
    if (*reinterpret_cast<u64*>(obj + 0x30u) == *reinterpret_cast<u64*>(obj + 0x28u)) {
        u8* inner = **reinterpret_cast<u8***>(obj + 0x10u);
        i32 off = *reinterpret_cast<i32*>(*reinterpret_cast<u8**>(inner) + 4);
        void* sink = *reinterpret_cast<void**>(inner + off + 8);
        if (sink != nullptr && *reinterpret_cast<u32*>(inner + off + 0x10) == 0u) {
            auto** vtbl = *reinterpret_cast<void***>(sink);
            using FlushFn = i32 (*)(void*);
            if (reinterpret_cast<FlushFn>(vtbl[4])(sink) == -1) {
                *reinterpret_cast<u32*>(inner + off + 0x10) |= 1u;
            }
        }
    }
    return ok;
}

// 0x142145820 (real 0x142146420, 133B)
i32 tact_replace_handle_142145820(void*, void** slot, const void* req) {
    i32 err = 0;
    void* fresh = nullptr;
    tact_open_handle_142148b70(&fresh, req, &err);
    using RefFn = void (*)(void*);
    if (err == 0) {
        void* old = *slot;
        if (fresh != old) {
            if (old != nullptr) {
                auto** vtbl = *reinterpret_cast<void***>(old);
                reinterpret_cast<RefFn>(vtbl[2])(old);
            }
            *slot = fresh;
            if (fresh != nullptr) {
                auto** vtbl = *reinterpret_cast<void***>(fresh);
                reinterpret_cast<RefFn>(vtbl[1])(fresh);
            }
        }
    }
    if (fresh != nullptr) {
        auto** vtbl = *reinterpret_cast<void***>(fresh);
        reinterpret_cast<RefFn>(vtbl[2])(fresh);
    }
    return err;
}
