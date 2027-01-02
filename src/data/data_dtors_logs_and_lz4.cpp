#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr {
    char* ptr;
    u64 len;
    i64 cap;
    char inline_buf[0x10];
};

struct TactSmallStr {
    char* ptr;
    u64 len;
    i64 cap;
    char inline_buf[0x10];
};

struct W94mEnvBuilder;
struct W94mSharedPtr {
    void* obj;
    void* ctrl;
};
struct W96aAttr;
struct W96aAttrVal;

struct DataDestroyVtbl {
    void (*destroy)(void* self, u32 free_flag);
};

struct DataDestroyable {
    DataDestroyVtbl* vtbl;
};

struct DataPbMsgA {
    void* vtbl;
    char* name_ptr;
    u64 name_len;
    i64 name_cap;
    u8 pad20[0x18];
    DataDestroyable* sub_38;
    PbSmallStr* str_40;
    PbSmallStr* str_48;
    PbSmallStr* str_50;
    DataDestroyable* sub_58;
};

struct DataPbMsgB {
    void* vtbl;
    char* name_ptr;
    u64 name_len;
    i64 name_cap;
    u8 pad20[0x18];
    PbSmallStr* str_38;
    PbSmallStr* str_40;
    PbSmallStr* str_48;
    u8 pad50[0x40];
    DataDestroyable* sub_90;
    u8 pad98[8];
    DataDestroyable* sub_a0;
    DataDestroyable* sub_a8;
    DataDestroyable* sub_b0;
};

struct DataRefCtrlVtbl {
    void* slot0;
    void* slot8;
    void (*destroy)(void* self);
    void (*free_self)(void* self);
};

struct DataRefCtrl {
    DataRefCtrlVtbl* vtbl;
    volatile i32 strong;
    volatile i32 weak;
};

struct DataTaskCtrlVtbl {
    void (*release)(void* self, u32 del_flag);
};

struct DataTaskCtrl {
    DataTaskCtrlVtbl* vtbl;
    u8 flag8;
    u8 pad09[3];
    volatile i32 refs;
    u64 payload;
};

struct DataTaskRunnerVtbl {
    u8 pad00[0x28];
    void* (*run)(void* self, void* a, void* b, void* c, void* ctrl_slot);
};

struct DataTaskRunner {
    DataTaskRunnerVtbl* vtbl;
};

struct DataAsyncTarget {
    u8 pad00[0x60];
    u8 mutex[8];
    u8 pad68[8];
    struct {
        u8 pad00[0x28];
        struct {
            struct {
                u8 pad00[0x18];
                void (*on_cancel)(void* self);
                void* slot20;
                void (*on_result)(void* self, i32* out_flag);
            }* vtbl;
        }* cb;
    }* owner;
    u8 pad78[0x10];
    struct {
        struct {
            u8 pad00[0x18];
            void (*on_done)(void* self, void* ctx);
        }* vtbl;
    }* done_cb;
    u8 pad90[0xC041];
    u8 busy;
    u8 has_result;
    u8 force_cancel;
    u8 padC0D4[4];
    i32* result_ptr;
    u8 result_ctx[8];
};

struct DataAsyncReq {
    i32 is_cancel;
    u32 pad04;
    DataAsyncTarget* target;
    DataRefCtrl* ref;
    void* ctx;
};

struct DataShmemLogOwner {
    u8 pad00[0x38];
    struct {
        struct {
            u8 pad00[0x18];
            void (*emit)(void* self, const PbSmallStr* msg);
        }* vtbl;
    }* sink;
};

struct DataPbFieldDesc {
    u8 pad00[0x98];
    u32 field_id;
    u8 pad9C[0x64];
    struct {
        struct {
            u8 pad00[0x40];
            i32 (*base_size)(void* self);
        }* vtbl;
        u8 pad08[0x28];
        u32 flags;
    }* meta;
};

struct DataAttrSrc {
    u8 pad00[0x18];
    i32 end_pos;
    i32 start_pos;
};

struct DataAttrDst {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x0C];
    void* variant;
};

struct DataTagType {
    i32 kind;
    u8 pad04[0x24];
    i32 payload;
};

struct DataLogFmtCtx {
    u8 pad00[0x28];
    i32 level;
};

struct DataTactBuckets {
    u8 pad00[8];
    void* buckets[16];
};

struct DataLz4Ctx {
    u8 table_a[0x20000];
    u8 table_b[0x20000];
    u64 base_a;
    u64 base_b;
    u64 base_c;
    u64 base_d;
    u32 size_a;
    u32 size_b;
    u32 size_c;
};

struct DataLockedHandle {
    u8 pad00[0x90];
    u8 active;
    u8 pad91[7];
    void* handle;
    DataRefCtrl* ref;
    u8 mutex[8];
};

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void data_pair_base_dtor_1403cecb0(void* obj); // 0x1403CECB0
extern void w94m_env_hdr_14038f450(W94mEnvBuilder* b, W94mSharedPtr* out); // 0x14038F450
extern std::int32_t pb_varint_size32_1403d0720(std::uint32_t v); // 0x1403D1320
extern void tel_get_base_dir_140398290(TactSmallStr* out, std::uint8_t kind); // 0x140398E90
extern void core_fmt_append_1403ded80(void* fmt, const char* str); // 0x1403DED80
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w97i_acct_slice_1405b8cb0(void* src, void** out_ptr, std::uint32_t len); // 0x1405B98B0
extern void ShmemLogStatus(void* cb, const void* info); // 0x1406CAC00
extern void w97b_pres_val_set_141bbe730(void* val, void* src); // 0x141BBF330
extern W96aAttrVal* w96a_rpt_mut_val_141c12b50(W96aAttr* sub); // 0x141C12B50
extern void pb_variant_clear_141e54370(void* val); // 0x141E54370
extern std::uint32_t tact_bucket_open_142156390(void* bucket, void* fn); // 0x142156F90
extern u32 w94k_ro_scan_1421640d0(void* obj, u32* a, void* b, u8 fl, u8 z); // 0x1421640D0
extern i32 tact_lz4_init_14219dcc0(void* ctx, u64 size, const void* dict, u32 flags, u32 opt, u32 zero, u32 one); // 0x14219DCC0
struct TagTypeDef;
extern TagTypeDef* tag_lookup_type_1421d2c70(void* schema); // 0x1421D3870
extern void* w94f_task_alloc_142547210(u64 sz); // 0x142547210

extern void data_async_step_a_142584800(DataAsyncTarget* t, i32 cancel); // 0x142584800
extern void data_async_step_b_142584550(DataAsyncTarget* t, i32 cancel); // 0x142584550
extern void data_async_finish_142583bf0(DataAsyncTarget* t, void** lock_slot); // 0x142583BF0
extern void data_tel_get_dir_b_1403992c0(TactSmallStr* out, u8 kind); // 0x1403992C0
extern void data_tel_apply_dir_140399af0(TactSmallStr* dir); // 0x140399AF0
extern void data_handle_close_1404e1b00(void* handle); // 0x1404E1B00
extern void w94k_ro_fn_14215e2b0(); // 0x14215E2B0

extern void* g_data_pb_a_vtbl_1426ab0f8; // 0x1426AB0F8
extern PbSmallStr* g_data_pb_empty_str_142cb1008; // 0x142CB1008
extern DataPbMsgA* g_data_pb_a_default_142cb0e70; // 0x142CB0E70
extern void* g_data_pb_b_vtbl_1426abff8; // 0x1426ABFF8
extern DataPbMsgB* g_data_pb_b_default_142cb0f98; // 0x142CB0F98
extern void* g_data_shmem_log_vtbl_1429819f0; // 0x1429819F0
extern void* g_data_task_ctrl_vtbl_142919c10; // 0x142919C10

static void data_free_pb_str_ptr(PbSmallStr* s) {
    if (s == g_data_pb_empty_str_142cb1008 || s == nullptr) {
        return;
    }
    if (s->cap >= 0) {
        w57a_SMemFree(s->ptr, nullptr, -6);
    }
    blz_free_sized_14020a260(s, 0x28u);
}

static void data_release_ref(DataRefCtrl* ref) {
    if (ref == nullptr) {
        return;
    }
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ref->strong), -1) == 1) {
        ref->vtbl->destroy(ref);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ref->weak), -1) == 1) {
            ref->vtbl->free_self(ref);
        }
    }
}

// 0x1403B9200 (real 0x1403B9E00, 336B)
DataPbMsgA* data_pb_dtor_a_1403B9200(DataPbMsgA* self, u32 free_flag) {
    self->vtbl = &g_data_pb_a_vtbl_1426ab0f8;
    data_free_pb_str_ptr(self->str_40);
    data_free_pb_str_ptr(self->str_48);
    data_free_pb_str_ptr(self->str_50);
    if (self != g_data_pb_a_default_142cb0e70) {
        if (self->sub_38 != nullptr) {
            self->sub_38->vtbl->destroy(self->sub_38, 1u);
        }
        if (self->sub_58 != nullptr) {
            self->sub_58->vtbl->destroy(self->sub_58, 1u);
        }
    }
    if (self->name_cap >= 0) {
        w57a_SMemFree(self->name_ptr, nullptr, -6);
    }
    data_pair_base_dtor_1403cecb0(self);
    if ((free_flag & 1u) != 0u) {
        blz_free_sized_14020a260(self, 0x60u);
    }
    return self;
}

// 0x1403C89C0 (real 0x1403C95C0, 325B)
DataPbMsgB* data_pb_dtor_b_1403C89C0(DataPbMsgB* self, u32 free_flag) {
    self->vtbl = &g_data_pb_b_vtbl_1426abff8;
    data_free_pb_str_ptr(self->str_38);
    data_free_pb_str_ptr(self->str_40);
    data_free_pb_str_ptr(self->str_48);
    if (self != g_data_pb_b_default_142cb0f98) {
        if (self->sub_90 != nullptr) {
            self->sub_90->vtbl->destroy(self->sub_90, 1u);
        }
        if (self->sub_a0 != nullptr) {
            self->sub_a0->vtbl->destroy(self->sub_a0, 1u);
        }
        if (self->sub_a8 != nullptr) {
            self->sub_a8->vtbl->destroy(self->sub_a8, 1u);
        }
        if (self->sub_b0 != nullptr) {
            self->sub_b0->vtbl->destroy(self->sub_b0, 1u);
        }
    }
    if (self->name_cap >= 0) {
        w57a_SMemFree(self->name_ptr, nullptr, -6);
    }
    data_pair_base_dtor_1403cecb0(self);
    (void)free_flag;
    return self;
}

// 0x142582230 (real 0x142582E30, 310B)
void data_async_commit_142582230(DataAsyncReq* req) {
    i32 is_cancel = req->is_cancel;
    void* ctx = (is_cancel == 0) ? req->ctx : nullptr;
    DataRefCtrl* ref = req->ref;
    if (ref == nullptr) {
        return;
    }
    for (;;) {
        i32 cur = ref->strong;
        if (cur == 0) {
            return;
        }
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&ref->strong), cur + 1, cur) == cur) {
            break;
        }
    }
    DataAsyncTarget* t = req->target;
    if (t != nullptr) {
        void* lock = t->mutex;
        tact_mutex_lock_1404e0d10(lock);
        t->busy = 0u;
        if (t->force_cancel != 0u) {
            is_cancel = 1;
        }
        if (is_cancel != 0) {
            auto* cb = t->owner->cb;
            if (cb != nullptr) {
                cb->vtbl->on_cancel(cb);
                if (t->has_result != 0u) {
                    if (t->result_ptr != nullptr) {
                        *t->result_ptr = is_cancel;
                    }
                    cb->vtbl->on_result(cb, reinterpret_cast<i32*>(t->result_ctx));
                    t->has_result = 0u;
                }
            }
            data_async_step_a_142584800(t, is_cancel);
            data_async_step_b_142584550(t, is_cancel);
        } else {
            t->done_cb->vtbl->on_done(t->done_cb, ctx);
            data_async_finish_142583bf0(t, &lock);
        }
        tact_mutex_unlock_1404e0d40(lock);
    }
    data_release_ref(ref);
}

// 0x1425865F0 (real 0x1425871F0, 305B)
void data_shmem_log_emit_1425865F0(DataShmemLogOwner* owner) {
    PbSmallStr msg{};
    msg.ptr = msg.inline_buf;
    msg.cap = static_cast<i64>(0x800000000000000FULL);
    msg.len = 0u;
    msg.inline_buf[0] = '\0';

    struct LocalCb {
        void* vtbl;
        DataShmemLogOwner* owner;
    } cb{ &g_data_shmem_log_vtbl_1429819f0, owner };

    struct LocalInfo {
        u64 tag;
        u64 pad08;
        u64 max_a;
        u64 max_b;
        u64 zero;
    } info{ 1u, 0u, 0xA000u, 0xA000u, 0u };

    ShmemLogStatus(&info, &cb);
    if (cb.vtbl != nullptr) {
        u64 raw = reinterpret_cast<u64>(cb.vtbl);
        auto* d = ((raw & 1u) != 0u) ? reinterpret_cast<DataDestroyable*>(raw & ~1ULL) : reinterpret_cast<DataDestroyable*>(&cb);
        if (d != nullptr) {
            d->vtbl->destroy(d, 0u);
            if ((raw & 1u) != 0u) {
                w57a_SMemFree(d, nullptr, -6);
            }
        }
    }
    owner->sink->vtbl->emit(owner->sink, &msg);
    if ((info.tag & 1u) != 0u) {
        auto* d = reinterpret_cast<DataDestroyable*>(info.tag & ~1ULL);
        if (d != nullptr) {
            d->vtbl->destroy(d, 0u);
            w57a_SMemFree(d, nullptr, -6);
        }
    }
    if (msg.cap >= 0) {
        w57a_SMemFree(msg.ptr, nullptr, -6);
    }
}

// 0x1421B7D60 (real 0x1421B8960, 254B)
void* data_task_dispatch_1421B7D60(DataTaskRunner* runner, void* a, void* b) {
    auto* ctrl = static_cast<DataTaskCtrl*>(w94f_task_alloc_142547210(sizeof(DataTaskCtrl)));
    if (ctrl != nullptr) {
        ctrl->vtbl = reinterpret_cast<DataTaskCtrlVtbl*>(&g_data_task_ctrl_vtbl_142919c10);
        ctrl->flag8 = 0u;
        ctrl->refs = 1;
        ctrl->payload = 0u;
    }
    void* slot = ctrl;
    void* ret = runner->vtbl->run(runner, a, b, ctrl != nullptr ? &ctrl->payload : reinterpret_cast<void*>(0x10u), &slot);
    if (slot != nullptr) {
        auto* c = static_cast<DataTaskCtrl*>(slot);
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&c->refs), -1) == 1) {
            c->vtbl->release(c, 1u);
        }
    }
    return ret;
}

// 0x14038E6C0 (real 0x14038F2C0, 234B)
i64 data_pb_field_size_14038E6C0(DataPbFieldDesc* desc) {
    W94mSharedPtr tmp{};
    w94m_env_hdr_14038f450(reinterpret_cast<W94mEnvBuilder*>(desc), &tmp);
    data_release_ref(static_cast<DataRefCtrl*>(tmp.ctrl));
    if (((desc->meta->flags >> 3) & 1u) != 0u) {
        return desc->meta->vtbl->base_size(desc->meta);
    }
    u32 fid = desc->field_id;
    i32 extra = (fid < 0x80u) ? 1 : pb_varint_size32_1403d0720(fid);
    return static_cast<i64>(desc->meta->vtbl->base_size(desc->meta) + 1 + static_cast<i32>(fid) + extra);
}

// 0x140398E00 (real 0x140399A00, 232B)
void data_tel_init_dirs_140398E00() {
    TactSmallStr dir_a{};
    TactSmallStr dir_b{};
    TactSmallStr base_a{};
    TactSmallStr base_b{};
    data_tel_get_dir_b_1403992c0(&dir_a, 0u);
    data_tel_get_dir_b_1403992c0(&dir_b, 1u);
    tel_get_base_dir_140398290(&base_a, 0u);
    tel_get_base_dir_140398290(&base_b, 1u);
    data_tel_apply_dir_140399af0(&dir_b);
    data_tel_apply_dir_140399af0(&dir_a);
    if (base_b.cap >= 0) w57a_SMemFree(base_b.ptr, nullptr, -6);
    if (base_a.cap >= 0) w57a_SMemFree(base_a.ptr, nullptr, -6);
    if (dir_b.cap >= 0) w57a_SMemFree(dir_b.ptr, nullptr, -6);
    if (dir_a.cap >= 0) w57a_SMemFree(dir_a.ptr, nullptr, -6);
}

// 0x142542720 (real 0x142543320, 229B)
void data_attr_copy_slice_142542720(void*, DataAttrDst* dst, DataAttrSrc* src) {
    u32 len = static_cast<u32>(src->end_pos - src->start_pos);
    void* ptr = nullptr;
    w97i_acct_slice_1405b8cb0(src, &ptr, len);
    PbSmallStr tmp{};
    tmp.ptr = tmp.inline_buf;
    tmp.cap = static_cast<i64>(0x800000000000000FULL);
    tmp.len = 0u;
    tmp.inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(&tmp, len);
    if (len != 0u) {
        w92_memmove_1404ffe30(tmp.ptr, ptr, len);
    }
    tmp.ptr[len] = '\0';
    tmp.len = len;
    if (dst->variant != nullptr) {
        pb_variant_clear_141e54370(dst->variant);
    }
    dst->flags &= ~2u;
    W96aAttrVal* val = w96a_rpt_mut_val_141c12b50(reinterpret_cast<W96aAttr*>(dst));
    w97b_pres_val_set_141bbe730(val, &tmp);
    if (tmp.cap >= 0) {
        w57a_SMemFree(tmp.ptr, nullptr, -6);
    }
}

// 0x1421DF2A0 (real 0x1421DFEA0, 220B)
i32 data_tag_kind_1421DF2A0(void** schema_slot, const i32* indices, const DataTagType* t) {
    const DataTagType* cur = t;
    for (;;) {
        switch (cur->kind) {
        case 2:
        case 3:
            return (cur->payload == 4) ? 5 : 1;
        case 6:
        case 7:
            return 2;
        case 8: {
            const char* rel = reinterpret_cast<const char*>(&cur->payload) + cur->payload;
            cur = reinterpret_cast<const DataTagType*>(rel);
            if (cur->kind == 8) {
                cur = reinterpret_cast<const DataTagType*>(tag_lookup_type_1421d2c70(*schema_slot));
                (void)indices;
            }
            break;
        }
        default:
            return 0;
        }
    }
}

// 0x1403DF750 (real 0x1403E0350, 216B)
void data_log_fmt_level_1403DF750(DataLogFmtCtx* ctx, const char* subsystem) {
    const char* lvl = nullptr;
    switch (ctx->level) {
    case 0: lvl = "level=noise"; break;
    case 1: lvl = "level=debug"; break;
    case 2: lvl = "level=info"; break;
    case 3: lvl = "level=WARNING"; break;
    case 4: lvl = "level=ERROR"; break;
    case 5: lvl = "level=FATAL"; break;
    default: break;
    }
    if (lvl != nullptr) {
        core_fmt_append_1403ded80(ctx, lvl);
    }
    if (subsystem != nullptr) {
        core_fmt_append_1403ded80(ctx, "|subsystem=");
        core_fmt_append_1403ded80(ctx, subsystem);
    }
}

// 0x14215C220 (real 0x14215CE20, 207B)
u32 data_tact_scan_buckets_14215C220(DataTactBuckets* obj) {
    u32 counts[16]{};
    u8 extra[0x40]{};
    u32 res = w94k_ro_scan_1421640d0(obj, counts, extra, 1u, 0u);
    if (res != 0u) {
        return res;
    }
    for (int i = 0; i < 16; ++i) {
        if (counts[i] == 0u) {
            return 1u;
        }
        if (tact_bucket_open_142156390(obj->buckets[i], reinterpret_cast<void*>(w94k_ro_fn_14215e2b0)) != 0u) {
            return 6u;
        }
    }
    return 0u;
}

// 0x14219F290 (real 0x14219FE90, 197B)
i32 data_lz4_reset_14219F290(DataLz4Ctx* ctx, u64 base_ptr, const void* dict, u32 flags) {
    if ((reinterpret_cast<u64>(ctx) & 7u) != 0u) {
        return 0;
    }
    w93_memset_140500610(ctx->table_a, 0, sizeof(ctx->table_a));
    w93_memset_140500610(ctx->table_b, 0xFF, sizeof(ctx->table_b));
    u64 adj = base_ptr - 0x10000u;
    ctx->base_a = base_ptr;
    ctx->base_b = adj;
    ctx->base_c = adj;
    ctx->base_d = base_ptr;
    ctx->size_a = 0x10000u;
    ctx->size_b = 0x10000u;
    ctx->size_c = 0x10000u;
    return tact_lz4_init_14219dcc0(ctx, base_ptr, dict, flags, 0u, 0u, 0u);
}

// 0x14039DEE0 (real 0x14039EAE0, 192B)
bool data_handle_release_locked_14039DEE0(DataLockedHandle* obj) {
    tact_mutex_lock_1404e0d10(obj->mutex);
    void* h = obj->handle;
    DataRefCtrl* ref = obj->ref;
    obj->handle = nullptr;
    obj->ref = nullptr;
    bool had_handle = false;
    if (h != nullptr) {
        obj->active = 0u;
        data_handle_close_1404e1b00(h);
        had_handle = true;
    }
    data_release_ref(ref);
    tact_mutex_unlock_1404e0d40(obj->mutex);
    return had_handle;
}
