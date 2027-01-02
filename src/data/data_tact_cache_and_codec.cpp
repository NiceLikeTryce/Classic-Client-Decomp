#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct PbCodedBufInput;
struct EntityPbStream;
struct TactSpan16;

struct DataSmallStr {
    char* data;
    std::size_t len;
    i64 cap_tag;
    char inline_buf[16];
};

struct DataCsOwner {
    u8 pad00[0x24];
    u8 has_cs;
    u8 pad25[0x2B];
    u8 mutex[8];
};

struct DataEntryStr {
    void* data;
    std::size_t len;
    i64 cap_tag;
};

struct DataPairDtorObj {
    void* vtbl;
    void* self_buf;
    u8 pad10[0x08];
    i64 self_cap;
    u8 pad20[0x18];
    DataEntryStr* entry_a;
    DataEntryStr* entry_b;
};

struct DataProtoMsgVtbl {
    u8 pad00[0x18];
    void (*clear)(void* self);
};

struct DataProtoMsg {
    DataProtoMsgVtbl* vtbl;
};

struct DataRefObjVtbl {
    void (*destroy)(void* self, u32 flags);
    void* slot8;
    void* slot10;
    void (*release)(void* self);
};

struct DataRefObj {
    DataRefObjVtbl* vtbl;
    u8 pad08[0x04];
    volatile i32 ref_count;
};

struct DataRefHolder {
    void* vtbl;
    u8 pad08[0x10];
    DataRefObj* ref;
};

struct DataFdObj {
    u8 pad00[0x3C];
    i32 fd;
};

struct DataHandlePairObj {
    void* vtbl;
    u8 pad08[0x08];
    void* handle_a;
    void* handle_b;
    u8 pad20[0x08];
    void* buf_a;
    u8 pad30[0x08];
    i64 cap_a;
    void* buf_b;
    u8 pad48[0x08];
    i64 cap_b;
};

struct DataSharedBlock {
    void* vtbl;
    i32 strong;
    i32 weak;
    u8 payload[0xB8];
};

struct DataSharedPtr {
    void* obj;
    DataSharedBlock* block;
};

struct DataTaskReplyVtbl {
    void* slot0;
    void* slot8;
    void* slot10;
    i32* (*dispatch)(void* self, i32* out, void* req);
};

struct DataTaskReply {
    DataTaskReplyVtbl* vtbl;
};

struct DataTaskState {
    void* vtbl;
    volatile i32 ref_count;
    u8 pad0C[0x2000C];
    void* context;
    i32 status;
    u8 pending;
    u8 pad20025[3];
    u8 mutex[8];
    u8 event[8];
};

struct DataTaskJob {
    u8 key[0x18];
    u8 hdr[0x10];
    void* extra;
    DataTaskState* state;
    DataTaskReply* reply;
    u8 pad40[8];
};

struct DataFetchReqVtbl {
    void* slot0;
    void* slot8;
    void* slot10;
    void (*fetch)(void* self, void* out, void* req);
};

struct DataFetchReq {
    DataFetchReqVtbl* vtbl;
};

struct DataFetchCtx {
    void* vtbl;
    DataFetchReq* req;
};

struct DataCacheOwner;

struct DataCacheNode {
    DataCacheNode* next;
    u8 pad08[0x18];
    DataCacheOwner* owner;
};

struct DataCacheOwner {
    u8 pad00[0xA0];
    DataCacheOwner* next;
    i32 ref_count;
};

struct DataLookupEntry {
    u64 key;
    u32 sub_key;
    u32 pad0C;
    DataRefObj* obj;
};

struct DataLookupTable {
    DataLookupEntry** items;
    u8 pad08[0x08];
    std::size_t count;
    u8 mutex[8];
};

struct DataFieldMeta {
    u8 pad00[0x08];
    u32 field_num;
    i32 rel_off;
    u8 pad10[0x0C];
    u32 val_off;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void pb_coded_in_dtor_1403cf040(PbCodedBufInput* in); // 0x1403CFC40
extern i32 pb_push_limit_1403d0130(EntityPbStream* input); // 0x1403D0130
extern void* w94h_get_spin_1403e02e0(void* slot); // 0x1403E02E0
extern u8 tact_hex_decode_1403e0c10(const char* s, std::size_t len, u8* out); // 0x1403E0C10
extern u8 tact_is_valid_hash_1403e0ca0(const char* s, std::size_t len); // 0x1403E0CA0
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void tp_event_pulse_1404f1730(void* ev); // 0x1404F2330
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern i64 w95a_lseek_14053fe90(i32 fd, i64 off, i32 origin); // 0x14053FE90
extern TactSpan16* tact_calc_span_142187b20(const void* state, TactSpan16* out, std::uint32_t total); // 0x142188720
extern u32 tact_schema_elem_kind_1421dfea0(void* ctx, void* dst, const void* elem); // 0x1421DFEA0
extern void tag_write_typed_val_1421df380(void* writer, const void* val, const void* type); // 0x1421DFF80
extern void tact_schema_put_u32_1421e0ae0(void* ctx, u32 val); // 0x1421E0AE0

extern void data_handle_base_dtor_1403682f0(void* obj); // 0x1403682F0
extern DataSmallStr* data_cs_get_val_1403a3470(DataCsOwner* owner, DataSmallStr* out, DataSmallStr* key); // 0x1403A3470
extern void data_shared_payload_init_1403c9320(void* payload); // 0x1403C9320
extern void data_pair_base_dtor_1403cecb0(void* obj); // 0x1403CECB0
extern bool data_pb_parse_1403cef60(void* stream, DataProtoMsg* msg); // 0x1403CEF60
extern i32 data_pb_finish_1403cfd50(void* stream); // 0x1403CFD50
extern void data_pb_stream_init_1403d0ed0(void* stream); // 0x1403D0ED0
extern u32 data_schema_elem_len_1421df330(void* ctx, const void* val, const void* type); // 0x1421DF330

extern const char g_data_sstr_tag_142be55a0[]; // 0x142BE55A0
extern void* g_data_pair_vtbl_1426aaf00; // 0x1426AAF00
extern DataEntryStr* g_data_empty_entry_142cb1008; // 0x142CB1008
extern i32 g_data_pb_default_142b7ef50; // 0x142B7EF50
extern u8 g_data_spin_slot_142cb1070[8]; // 0x142CB1070
extern u8 g_data_cache_a_142b7ef68[0x1000]; // 0x142B7EF68
extern u8 g_data_cache_b_142b7ff80[0x1008]; // 0x142B7FF80
extern u8 g_data_cache_c_142b80f98[0x1008]; // 0x142B80F98
extern u64 g_data_cache_meta_142b7ff70; // 0x142B7FF70
extern u64 g_data_cache_meta_b_142b7ff68; // 0x142B7FF68
extern u64 g_data_cache_meta_c_142b80f88; // 0x142B80F88
extern u64 g_data_cache_meta_d_142b81fa0; // 0x142B81FA0
extern const char g_data_shared_tag_1425efe10[]; // 0x1425EFE10
extern void* g_data_shared_vtbl_1426a5b28; // 0x1426A5B28
extern void* g_data_ref_vtbl_142919738; // 0x142919738
extern void* g_data_fd_vtbl_14297f8d0; // 0x14297F8D0
extern const char g_data_fd_tag_a_142c54c10[]; // 0x142C54C10
extern const char g_data_fd_tag_b_142c54c40[]; // 0x142C54C40
extern i32 (*g_win_close_handle_1425d1fc8)(void*); // 0x1425D1FC8
extern u8 g_data_pool_mutex_1432ad620[8]; // 0x1432AD620
extern DataCacheOwner* g_data_owner_head_1432ad618; // 0x1432AD618
extern DataCacheNode* g_data_node_head_1432ad570; // 0x1432AD570

// 0x1403A41B0 (real 0x1403A4DB0, 270B)
DataSmallStr* data_cs_get_name_1403A41B0(DataCsOwner* owner, DataSmallStr* out) {
    tact_mutex_lock_1404e0d10(owner->mutex);
    if (owner->has_cs == 0u) {
        out->data = out->inline_buf;
        out->len = 0u;
        out->cap_tag = static_cast<i64>(0x800000000000000FULL);
        out->inline_buf[0] = '\0';
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(out), 0u);
        out->data[0] = '\0';
        out->len = 0u;
    } else {
        DataSmallStr key{};
        key.data = key.inline_buf;
        key.cap_tag = static_cast<i64>(0x800000000000000FULL);
        key.inline_buf[0] = '\0';
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&key), 6u);
        std::memcpy(key.data, "CSName", 7u);
        key.len = 6u;
        data_cs_get_val_1403a3470(owner, out, &key);
        if (key.cap_tag >= 0) {
            w57a_SMemFree(key.data, g_data_sstr_tag_142be55a0, -6);
        }
    }
    tact_mutex_unlock_1404e0d40(owner->mutex);
    return out;
}

// 0x1403B6C60 (real 0x1403B7860, 197B)
void data_pair_dtor_1403B6C60(DataPairDtorObj* self) {
    self->vtbl = &g_data_pair_vtbl_1426aaf00;
    auto free_entry = [](DataEntryStr* e) {
        if (e != nullptr && e != g_data_empty_entry_142cb1008) {
            if (e->cap_tag >= 0) {
                w57a_SMemFree(e->data, g_data_sstr_tag_142be55a0, -6);
            }
            blz_free_sized_14020a260(e, 0x28u);
        }
    };
    free_entry(self->entry_a);
    free_entry(self->entry_b);
    if (self->self_cap >= 0) {
        w57a_SMemFree(self->self_buf, g_data_sstr_tag_142be55a0, -6);
    }
    data_pair_base_dtor_1403cecb0(self);
}

// 0x1403CE900 (real 0x1403CF500, 189B)
bool data_pb_decode_msg_1403CE900(DataProtoMsg* msg, const void* buf, i32 size) {
    struct LocalStream {
        const void* data;
        u64 a;
        u64 b;
        u64 c;
        u32 cur;
        u8 ok;
        u8 pad25[3];
        u64 limit;
        u32 total_limit;
        u32 pad34;
        u64 flags;
        i32 mode;
        u8 zero[16];
    } st{};
    st.data = buf;
    st.limit = 0x7FFFFFFFu;
    st.total_limit = 0x04000000u;
    st.flags = 0x02000000u;
    st.mode = g_data_pb_default_142b7ef50;
    data_pb_stream_init_1403d0ed0(&st);
    pb_push_limit_1403d0130(reinterpret_cast<EntityPbStream*>(&st));
    (void)size;
    msg->vtbl->clear(msg);
    bool ok = data_pb_parse_1403cef60(&st, msg) && st.ok != 0u && data_pb_finish_1403cfd50(&st) == 0;
    pb_coded_in_dtor_1403cf040(reinterpret_cast<PbCodedBufInput*>(&st));
    return ok;
}

// 0x1403DE980 (real 0x1403DF580, 158B)
void data_cache_tables_reset_1403DE980() {
    void* lock = w94h_get_spin_1403e02e0(g_data_spin_slot_142cb1070);
    if (lock != nullptr) {
        tact_mutex_lock_1404e0d10(lock);
    }
    g_data_cache_meta_142b7ff70 = 0u;
    g_data_cache_meta_b_142b7ff68 = 0u;
    w93_memset_140500610(g_data_cache_a_142b7ef68, 0, sizeof(g_data_cache_a_142b7ef68));
    g_data_cache_meta_c_142b80f88 = 0u;
    w93_memset_140500610(g_data_cache_b_142b7ff80, 0, sizeof(g_data_cache_b_142b7ff80));
    g_data_cache_meta_d_142b81fa0 = 0u;
    w93_memset_140500610(g_data_cache_c_142b80f98, 0, sizeof(g_data_cache_c_142b80f98));
    lock = w94h_get_spin_1403e02e0(g_data_spin_slot_142cb1070);
    if (lock != nullptr) {
        tact_mutex_unlock_1404e0d40(lock);
    }
}

// 0x14039EBF0 (real 0x14039F7F0, 157B)
DataSharedPtr* data_shared_make_14039EBF0(DataSharedPtr* out) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = g_data_shared_tag_1425efe10; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
    }
    auto* blk = static_cast<DataSharedBlock*>(blz_alloc_tagged_14020a0e0(0xC8u, 0xBu, g_data_shared_tag_1425efe10, hash, 0x398));
    if (blk != nullptr) {
        blk->strong = 1;
        blk->weak = 1;
        blk->vtbl = &g_data_shared_vtbl_1426a5b28;
        data_shared_payload_init_1403c9320(blk->payload);
    }
    out->block = blk;
    out->obj = blk != nullptr ? static_cast<void*>(blk->payload) : static_cast<void*>(reinterpret_cast<u8*>(0) + 0x10);
    return out;
}

// 0x14254A220 (real 0x14254AE20, 288B)
DataRefHolder* data_ref_holder_dtor_14254A220(DataRefHolder* self, u32 flags) {
    DataRefObj* ref = self->ref;
    if (ref != nullptr) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ref->ref_count), -1) == 1) {
            ref->vtbl->release(ref);
        }
    }
    self->vtbl = &g_data_ref_vtbl_142919738;
    if ((flags & 1u) != 0u) {
        if ((flags & 4u) != 0u) {
            guard_check_icall_nop_1401fe520();
        } else {
            tact_op_delete_1404fe310(self);
        }
    }
    return self;
}

// 0x14258C920 (real 0x14258D520, 179B)
i32 data_fd_seek_14258C920(DataFdObj* obj, i64* inout_off, u32 origin) {
    if (obj->fd == -1 || origin > 2u) {
        return 2;
    }
    i64 res = w95a_lseek_14053fe90(obj->fd, static_cast<i32>(*inout_off), static_cast<i32>(origin));
    if (static_cast<i32>(res) == -1) {
        return 15;
    }
    *inout_off = static_cast<i32>(res);
    return 0;
}

// 0x142578A00 (real 0x142579600, 165B)
void data_handle_pair_dtor_142578A00(DataHandlePairObj* self) {
    self->vtbl = &g_data_fd_vtbl_14297f8d0;
    if (self->handle_a != reinterpret_cast<void*>(-1)) {
        g_win_close_handle_1425d1fc8(self->handle_a);
        self->handle_a = reinterpret_cast<void*>(-1);
    }
    if (self->handle_b != reinterpret_cast<void*>(-1)) {
        g_win_close_handle_1425d1fc8(self->handle_b);
        self->handle_b = reinterpret_cast<void*>(-1);
    }
    if (self->cap_b >= 0) {
        w57a_SMemFree(self->buf_b, g_data_fd_tag_a_142c54c10, -6);
        self->buf_b = nullptr;
    }
    if (self->cap_a >= 0) {
        w57a_SMemFree(self->buf_a, g_data_fd_tag_b_142c54c40, -6);
        self->buf_a = nullptr;
    }
    guard_check_icall_nop_1401fe520();
    data_handle_base_dtor_1403682f0(self);
}

// 0x1421BB4D0 (real 0x1421BC0D0, 359B)
void data_task_run_and_free_1421BB4D0(DataTaskJob* job) {
    struct LocalReq {
        u32 mode;
        u8 key[0x18];
        u8 pad1C[4];
        u8 hdr[0x10];
        void* extra;
        void* ctx;
        u64 zero;
        u32 flag;
    } req{};
    std::memcpy(req.key, job->key, sizeof(job->key));
    std::memcpy(req.hdr, job->hdr, sizeof(job->hdr));
    req.extra = job->extra;
    req.ctx = job->state->context;
    req.flag = 0x10u;
    req.mode = (job->hdr[0] != 0u) ? 2u : 3u;
    i32 code = 0;
    job->reply->vtbl->dispatch(job->reply, &code, &req);
    if (code == 7) {
        req.mode &= ~1u;
        job->reply->vtbl->dispatch(job->reply, &code, &req);
    }
    if (code == 5 && (req.mode & 1u) == 0u) {
        req.mode |= 1u;
        job->reply->vtbl->dispatch(job->reply, &code, &req);
    }
    DataTaskState* st = job->state;
    tact_mutex_lock_1404e0d10(st->mutex);
    st->pending = 0u;
    st->status = st->status != 0 ? st->status : code;
    tp_event_pulse_1404f1730(st->event);
    tact_mutex_unlock_1404e0d40(st->mutex);
    if (job->state != nullptr && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&job->state->ref_count), -1) == 1) {
        auto* v = reinterpret_cast<DataRefObjVtbl*>(job->state->vtbl);
        v->destroy(job->state, 1u);
    }
    blz_free_sized_14020a260(job, 0x48u);
}

// 0x142176760 (real 0x142177360, 339B)
u8* data_fetch_checked_142176760(DataFetchCtx* ctx, u8* out, const u8* key, u32 mode, void* a, void* b, void* c, void** out_handle, void** out_extra) {
    struct LocalReq {
        u8 key[0x18];
        void* extra_in;
        void* a_ptr;
        void* handle_in;
        u64 z0;
        void* b_ptr;
        void* c_ptr;
        u32 mode;
        u32 pad;
        u64 z1;
    } req{};
    req.a_ptr = a;
    req.handle_in = *out_handle;
    u32 flags = 4u;
    if (*out_extra != nullptr) {
        u8 span[16]{};
        tact_calc_span_142187b20(&req.a_ptr, reinterpret_cast<TactSpan16*>(span), 0u);
        u64 remain = 0u;
        std::memcpy(span, span, sizeof(span));
        std::memcpy(&remain, span + 8, sizeof(remain));
        if (remain == 0u) {
            *out_handle = nullptr;
            std::memset(out, 0, 0x1Du);
            return out;
        }
    } else {
        flags = 0x0Cu;
        std::memcpy(req.key, key, sizeof(req.key));
        req.b_ptr = b;
        req.c_ptr = c;
        req.mode = mode;
    }
    u8 res[0x20]{};
    ctx->req->vtbl->fetch(ctx->req, res, &req);
    i32 status = 0;
    std::memcpy(&status, res, sizeof(status));
    if (status == 0) {
        std::memcpy(out_handle, res + 8, sizeof(void*));
        if (*out_extra == nullptr && (flags & 8u) != 0u) {
            std::memcpy(out_extra, res + 0x10, sizeof(void*));
        }
    }
    std::memcpy(out, res, sizeof(res));
    return out;
}

// 0x142199160 (real 0x142199D60, 255B)
void data_cache_node_release_142199160(DataCacheNode* node) {
    tact_mutex_lock_1404e0d10(g_data_pool_mutex_1432ad620);
    DataCacheOwner* owner = node->owner;
    if (owner != nullptr && --owner->ref_count == 0) {
        DataCacheOwner* prev = nullptr;
        DataCacheOwner* cur = g_data_owner_head_1432ad618;
        while (cur != owner) {
            prev = cur;
            cur = cur->next;
        }
        if (prev != nullptr) {
            prev->next = cur->next;
        } else {
            g_data_owner_head_1432ad618 = cur->next;
        }
        cur->next = nullptr;
        DataCacheNode* nprev = nullptr;
        DataCacheNode* ncur = g_data_node_head_1432ad570;
        while (ncur != nullptr) {
            DataCacheNode* next = ncur->next;
            if (ncur->owner == owner) {
                if (nprev != nullptr) {
                    nprev->next = next;
                } else {
                    g_data_node_head_1432ad570 = next;
                }
                ncur->next = nullptr;
            } else {
                nprev = ncur;
            }
            ncur = next;
        }
        blz_free_sized_14020a260(owner, 0xB0u);
    } else {
        node->next = g_data_node_head_1432ad570;
        g_data_node_head_1432ad570 = node;
    }
    tact_mutex_unlock_1404e0d40(g_data_pool_mutex_1432ad620);
}

// 0x142167270 (real 0x142167E70, 163B)
DataRefObj** data_lookup_get_ref_142167270(DataLookupTable* tbl, DataRefObj** out, u64 key, u32 sub_key) {
    tact_mutex_lock_1404e0d10(tbl->mutex);
    DataRefObj* found = nullptr;
    for (std::size_t i = 0; i < tbl->count; ++i) {
        DataLookupEntry* e = tbl->items[i];
        if (e->key == key && e->sub_key == sub_key) {
            found = e->obj;
            break;
        }
    }
    *out = found;
    if (found != nullptr) {
        _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&found->ref_count), 1);
    }
    tact_mutex_unlock_1404e0d40(tbl->mutex);
    return out;
}

// 0x1421DF840 (real 0x1421E0440, 161B)
void data_schema_write_field_1421DF840(void* writer, const u8* base, const DataFieldMeta* meta) {
    const void* val = base + meta->val_off;
    const void* type = reinterpret_cast<const u8*>(&meta->rel_off) + meta->rel_off;
    u32 kind = tact_schema_elem_kind_1421dfea0(writer, const_cast<void*>(val), type);
    u32 tag = kind | (meta->field_num << 3);
    tact_schema_put_u32_1421e0ae0(writer, tag);
    if ((tag & 7u) == 2u) {
        u32 len = data_schema_elem_len_1421df330(writer, val, type);
        tact_schema_put_u32_1421e0ae0(writer, len);
    }
    tag_write_typed_val_1421df380(writer, val, type);
}

// 0x1421CCE80 (real 0x1421CDA80, 158B)
std::size_t data_hex_hash_decode_1421CCE80(u8* out, const char* src, std::size_t max_len) {
    std::size_t n = 0u;
    while (n < max_len) {
        u8 ch = static_cast<u8>(src[n]);
        bool is_hex = (ch >= '0' && ch <= '9') || (ch >= 'a' && ch <= 'f') || (ch >= 'A' && ch <= 'F');
        if (!is_hex) {
            break;
        }
        ++n;
    }
    if (tact_is_valid_hash_1403e0ca0(src, n) == 0u || n == 0u || (n & ~1ULL) > 0x2Eu) {
        return 0u;
    }
    out[0] = tact_hex_decode_1403e0c10(src, n, out + 1);
    return n;
}
