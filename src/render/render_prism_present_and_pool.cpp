#include "wow/render.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct PrismFenceStatus {
    u8 code;
    u8 sub;
    u8 pad[2];
    u32 detail;
};

struct PrismAllocatorVtbl {
    void* slot0;
    void* slot8;
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    void* slot18;
    void* slot20;
    void* slot28;
    void (*free_ptr)(void* self, void* ptr);
};

struct PrismAllocator {
    PrismAllocatorVtbl* vtbl;
};

struct PrismQueueVtbl {
    void (*release)(void* self, u32 flags);
};

struct PrismQueueObj {
    PrismQueueVtbl* vtbl;
};

struct PrismBucketNode {
    PrismBucketNode* next;
    u8 pad[0x1F0];
    u8 payload[8];
};

struct PrismPoolBucket {
    PrismQueueObj* head;
    std::size_t count;
    PrismBucketNode** table;
    std::size_t used;
    u8 pad[0x10];
};

struct PrismPoolCtx {
    u8 pad00[0x10];
    PrismAllocator* alloc;
    u8 pad18[0xC8];
    PrismPoolBucket buckets[9];
};

struct PrismCmdPoolLink {
    u8 pad00[0x28];
    void* table;
};

struct PrismFenceItem {
    i32 state;
    u32 pad04;
    void* ptr;
    u64 handle;
    u16 tag;
    u8 pad1A[6];
    void* owner;
    void* alloc;
};

struct PrismChildObj {
    void* vtbl;
    u8 pad08[0x18];
    void* alt_vtbl;
    u8 pad28[0x08];
    void* parent;
    u8 pad38[0x20];
    PrismFenceItem* fence;
    u8 pad60[0x370];
    u64 user_data;
};

struct PrismChildMgr {
    u8 pad00[0x10];
    PrismAllocator* alloc;
    u8 pad18[0x08];
    PrismCmdPoolLink* link;
    u8 pad28[0x30];
    void* extra;
    u8 pad60[0x2A4];
    u32 mode;
};

struct PrismParentCfg {
    u8 pad00[0x3D8];
    PrismAllocator* alloc;
    u8 pad3E0[0xE0];
    u8 owner_anchor;
};

struct PrismPresentCtx {
    void* queue;
    u8 pad08[0xA8];
    u8 warned_modified;
    u8 padB1[3];
    u32 exc_streak;
};

struct PrismHolderVtbl {
    u8 pad00[0x10];
    void (*query_size)(void* self, std::uint64_t* out);
    void (*copy_to)(void* self, void* dst);
};

struct PrismHolder {
    PrismHolderVtbl* vtbl;
};

struct PrismSmallBuf {
    u64 tagged_ptr;
};

struct PrismWrapObj {
    void* vtbl;
    PrismSmallBuf buf;
};

struct PrismViewportVtbl {
    u8 pad00[0xA8];
    void (*set_viewport)(void* self, u32 count, const float* rect);
};

struct PrismViewportDev {
    PrismViewportVtbl* vtbl;
};

struct PrismViewportOwner {
    u8 pad00[0x08];
    PrismViewportDev* dev;
    u8 pad10[0x1D40];
    u8 surface_holder[0x1C];
    float x_min;
    float x_max;
    float y_min;
    float y_max;
    float z_min;
    float z_max;
};

struct PrismHashState {
    u32 count_a;
    u32 pad04;
    u8* items_a;
    u32 count_b;
    u32 pad14;
    u8* items_b;
    u32 tag;
    u8 pad24;
    u8 tail_key;
};

struct PrismDtorObj {
    void* vtbl;
    u8 pad08[0x2A0];
    u8 sub_a[0x30];
    u8 sub_b[0x08];
    void* sub_c_vtbl;
    u8 pad2E8[0x20];
    void* heap_buf;
    u8 pad310[0x08];
    std::int64_t cap_tag;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void prism_report_assert_140205250(u32 code, const char* file, i32 line, const char* msg, u8 a, i32 b, u32 c); // 0x140205250
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern float* RenderGetSurfaceDims(void* surfaceHolder); // 0x140213FB0
extern void w49b_FnClear(void* fn); // 0x140217650
extern void prism_report_err_a_1403e2a60(u64 code, const char* tag); // 0x1403E2A60
extern u32 M2GetCurrentStamp(); // 0x1403E40F0
extern void prism_report_err_b_1403e78a0(u64 status, const char* msg); // 0x1403E78A0
extern void gx_fatal_1403ecb90(const char* fmt, ...); // 0x1403ED790
extern void prism_fmt_err_1403f0090(char* dst, const char* fmt); // 0x1403F0090
extern bool prism_fence_is_pending_1404c3010(void* pool, void* fence); // 0x1404C3010
extern void prism_fence_flush_1404c3040(void* pool, void* fence); // 0x1404C3040
extern PrismFenceStatus* prism_fence_wait_1404c3710(void* queue, PrismFenceStatus* out, void* fence); // 0x1404C3710

extern PrismFenceStatus* ren_child_init_140486160(PrismChildMgr* mgr, PrismFenceStatus* out, void* item, void* desc); // 0x140486160
extern void ren_child_teardown_140487dd0(PrismChildMgr* mgr, void* item); // 0x140487DD0
extern void ren_cmd_base_ctor_14049ee10(void* obj, PrismChildMgr* mgr); // 0x14049EE10
extern void ren_cmd_base_dtor_1404a06c0(void* obj); // 0x1404A06C0
extern void ren_cmd_setup_1404a7f60(void* obj, PrismFenceStatus* out, u32 flag); // 0x1404A7F60
extern void ren_pool_node_dtor_1404c4e30(void* node); // 0x1404C4E30
extern void ren_dtor_base_1404c4ed0(void* obj); // 0x1404C4ED0
extern void ren_sub_c_dtor_1404c8f40(void* obj); // 0x1404C8F40
extern void ren_table_unbind_1404c9270(void* table, void* item); // 0x1404C9270
extern PrismFenceStatus* ren_table_bind_1404cad00(void* table, PrismFenceStatus* out, void* item, void* desc, void* extra, u32 mode); // 0x1404CAD00
extern void ren_sub_a_dtor_1404cfd50(void* obj); // 0x1404CFD50
extern void ren_sub_b_dtor_1404d0120(void* obj); // 0x1404D0120
extern u64 ren_hash_item_a_1404d3170(const void* item, u64 seed); // 0x1404D3170
extern u64 ren_hash_item_b_1404d2eb0(const void* item, u64 seed); // 0x1404D2EB0
extern u64 ren_hash_tail_1404d44d0(const void* tail, u64 seed); // 0x1404D44D0

extern void* g_ren_fence_pool_142cb3550; // 0x142CB3550
extern u8 g_ren_check_removed_142cb8608; // 0x142CB8608
extern u8 g_ren_present_exc_142cb3108; // 0x142CB3108
extern void* g_ren_child_vtbl_a_1426c2728; // 0x1426C2728
extern void* g_ren_child_vtbl_b_1426c2820; // 0x1426C2820
extern void* g_ren_wrap_vtbl_a_1425e5320; // 0x1425E5320
extern void* g_ren_wrap_vtbl_b_1426b2468; // 0x1426B2468
extern void* g_ren_dtor_vtbl_1426c5300; // 0x1426C5300
extern void* g_ren_sub_c_vtbl_1426bd4c0; // 0x1426BD4C0
extern const char g_ren_assert_file_1426b75e0[]; // 0x1426B75E0
extern const char g_ren_pool_tag_142bec880[]; // 0x142BEC880
extern const char g_ren_dtor_tag_142bec818[]; // 0x142BEC818

// 0x1404853D0 (real 0x140485FD0, 396B)
PrismFenceStatus* ren_create_child_1404853D0(PrismChildMgr* mgr, PrismFenceStatus* out, void* desc, void** out_item) {
    u8* raw = static_cast<u8*>(mgr->alloc->vtbl->alloc(mgr->alloc, 0xF8u, 8u));
    if (raw != nullptr) {
        std::memset(raw, 0, 0xF8u);
        u16 tag = 0x88u;
        std::memcpy(raw + 0xC8, &tag, sizeof(tag));
    }
    PrismFenceStatus status{};
    ren_table_bind_1404cad00(mgr->link->table, &status, raw, desc, mgr->extra, mgr->mode);
    if (status.code == 0u) {
        PrismFenceStatus init_status{};
        status = *ren_child_init_140486160(mgr, &init_status, raw, desc);
    }
    if (status.code != 0u) {
        *out = status;
        if (raw != nullptr) {
            ren_child_teardown_140487dd0(mgr, raw);
            ren_table_unbind_1404c9270(mgr->link->table, raw);
            mgr->alloc->vtbl->free_ptr(mgr->alloc, raw);
        }
    } else {
        *out_item = raw;
        out->code = 0u;
        out->sub = 0u;
        out->detail = 0u;
    }
    return out;
}

// 0x140414660 (real 0x140415260, 394B)
void ren_present_checked_140414660(PrismPresentCtx* ctx, void* fence) {
    if (ctx->warned_modified == 0u && prism_fence_is_pending_1404c3010(g_ren_fence_pool_142cb3550, fence)) {
        gx_fatal_1403ecb90("Detected SwapChain Present Modified");
        ctx->warned_modified = 1u;
    }
    if (g_ren_check_removed_142cb8608 != 0u) {
        if (prism_fence_is_pending_1404c3010(g_ren_fence_pool_142cb3550, fence)) {
            prism_fence_flush_1404c3040(g_ren_fence_pool_142cb3550, fence);
            gx_fatal_1403ecb90("Received DeviceRemoved:::");
            g_ren_check_removed_142cb8608 = 0u;
        }
        if (M2GetCurrentStamp() > 0x3E8u) {
            g_ren_check_removed_142cb8608 = 0u;
        }
    }
    PrismFenceStatus status{};
    status = *prism_fence_wait_1404c3710(ctx->queue, &status, fence);
    u64 packed = 0u;
    std::memcpy(&packed, &status, sizeof(packed));
    if (status.code == 4u) {
        g_ren_present_exc_142cb3108 = 1u;
        gx_fatal_1403ecb90("Exception caught in SwapChain::Present");
        ++ctx->exc_streak;
        if (ctx->exc_streak > 10u) {
            char msg[128]{};
            prism_fmt_err_1403f0090(msg, "SwapChain::Present threw an exception %d times in a row");
            prism_report_assert_140205250(0x85100000u, g_ren_assert_file_1426b75e0, 0x7AF, msg, 0u, 1, 0x11111111u);
        }
        g_ren_check_removed_142cb8608 = 1u;
        prism_report_err_a_1403e2a60(packed, "Present Failure");
        return;
    }
    ctx->exc_streak = 0u;
    if (status.code == 0u) {
        return;
    }
    if (status.code == 3u && status.sub == 5u) {
        prism_report_err_b_1403e78a0(packed, "MTLCommandBufferError");
        return;
    }
    g_ren_check_removed_142cb8608 = 1u;
    prism_report_err_a_1403e2a60(packed, "Present Failure");
}

// 0x1404A7A80 (real 0x1404A8680, 300B)
PrismFenceStatus* ren_create_cmd_child_1404A7A80(PrismChildMgr* mgr, PrismFenceStatus* out, const u64* user_data, void** out_item) {
    PrismChildObj* item = static_cast<PrismChildObj*>(mgr->alloc->vtbl->alloc(mgr->alloc, 0x3D8u, 8u));
    if (item != nullptr) {
        ren_cmd_base_ctor_14049ee10(item, mgr);
        item->vtbl = &g_ren_child_vtbl_a_1426c2728;
        item->alt_vtbl = &g_ren_child_vtbl_b_1426c2820;
        item->user_data = 0u;
    }
    item->user_data = *user_data;
    PrismFenceStatus status{};
    ren_cmd_setup_1404a7f60(item, &status, 1u);
    if (status.code == 0u) {
        auto* parent = static_cast<PrismParentCfg*>(item->parent);
        PrismAllocator* fence_alloc = parent->alloc;
        PrismFenceItem* fence = static_cast<PrismFenceItem*>(fence_alloc->vtbl->alloc(fence_alloc, 0x30u, 8u));
        if (fence != nullptr) {
            fence->state = -1;
            fence->ptr = nullptr;
            fence->handle = 0u;
            fence->tag = 0u;
            fence->alloc = fence_alloc;
            fence->owner = &parent->owner_anchor;
        }
        item->fence = fence;
        guard_check_icall_nop_1401fe520();
        *out_item = item;
        out->code = 0u;
        out->sub = 0u;
        out->detail = 0u;
    } else {
        *out = status;
        if (item != nullptr) {
            ren_cmd_base_dtor_1404a06c0(item);
            mgr->alloc->vtbl->free_ptr(mgr->alloc, item);
        }
    }
    return out;
}

// 0x1403E0B80 (real 0x1403E1780, 271B)
PrismWrapObj* ren_wrap_move_ctor_1403E0B80(PrismWrapObj* self, PrismSmallBuf* src) {
    self->vtbl = &g_ren_wrap_vtbl_a_1425e5320;
    self->buf.tagged_ptr = 1u;
    PrismHolder* holder = (src->tagged_ptr & 1u) != 0u
        ? reinterpret_cast<PrismHolder*>(src->tagged_ptr & ~1ULL)
        : reinterpret_cast<PrismHolder*>(src);
    if (holder != nullptr) {
        std::uint64_t size_info[3]{};
        holder->vtbl->query_size(holder, size_info);
        if (size_info[2] != 0u) {
            bool fits_inline = size_info[0] <= 0x28u && size_info[1] <= 8u;
            if (fits_inline || (src->tagged_ptr & 1u) == 0u) {
                void* dst = fits_inline
                    ? static_cast<void*>(&self->buf)
                    : w57a_AllocTagged(size_info[0], 0xBu, nullptr, 0u, -6, 0u);
                if (dst != &self->buf) {
                    self->buf.tagged_ptr = reinterpret_cast<u64>(dst) | 1u;
                }
                holder->vtbl->copy_to(holder, dst);
                w49b_FnClear(src);
            } else {
                self->buf.tagged_ptr = reinterpret_cast<u64>(holder) | 1u;
                src->tagged_ptr = 1u;
            }
        } else {
            u64 raw = (src->tagged_ptr & 1u) != 0u
                ? (src->tagged_ptr & ~1ULL)
                : reinterpret_cast<u64>(src);
            self->buf.tagged_ptr = raw | 1u;
            src->tagged_ptr = 1u;
        }
    }
    self->vtbl = &g_ren_wrap_vtbl_b_1426b2468;
    return self;
}

// 0x140437B80 (real 0x140438780, 254B)
void ren_apply_viewport_140437B80(PrismViewportOwner* owner) {
    float* dims = RenderGetSurfaceDims(owner->surface_holder);
    float w = dims[2];
    float h = dims[3];
    i32 x0 = static_cast<i32>(owner->x_min * h + 0.5f);
    i32 y0 = static_cast<i32>((1.0f - owner->y_max) * w + 0.5f);
    u32 x1 = static_cast<u32>(static_cast<i32>(owner->x_max * h + 0.5f));
    u32 y1 = static_cast<u32>(static_cast<i32>((1.0f - owner->y_min) * w + 0.5f));
    float rect[6];
    rect[0] = static_cast<float>(x0);
    rect[1] = static_cast<float>(y0);
    rect[2] = static_cast<float>(x1) - rect[0];
    rect[3] = static_cast<float>(y1) - rect[1];
    rect[4] = owner->z_min;
    rect[5] = owner->z_max;
    owner->dev->vtbl->set_viewport(owner->dev, 1u, rect);
}

// 0x1404C4730 (real 0x1404C5330, 238B)
void ren_pool_clear_buckets_1404C4730(PrismPoolCtx* pool) {
    for (int i = 0; i < 9; ++i) {
        PrismPoolBucket& b = pool->buckets[i];
        PrismQueueObj* head = b.head;
        if (head != nullptr) {
            head->vtbl->release(head, 0u);
            pool->alloc->vtbl->free_ptr(pool->alloc, head);
        }
        b.head = nullptr;
        if (b.table != nullptr) {
            for (std::size_t k = 0; k < b.count; ++k) {
                PrismBucketNode* cur = b.table[k];
                while (cur != nullptr) {
                    PrismBucketNode* next = cur->next;
                    ren_pool_node_dtor_1404c4e30(cur->payload);
                    w57a_SMemFree(cur, g_ren_pool_tag_142bec880, -6);
                    cur = next;
                }
                b.table[k] = nullptr;
            }
        }
        b.used = 0u;
    }
}

// 0x1404D21F0 (real 0x1404D2DF0, 180B)
u64 ren_hash_state_1404D21F0(const PrismHashState* st, u64 seed) {
    for (u32 i = 0; i < st->count_a; ++i) {
        ren_hash_item_a_1404d3170(st->items_a + static_cast<std::size_t>(i) * 0x20u, seed);
    }
    for (u32 i = 0; i < st->count_b; ++i) {
        ren_hash_item_b_1404d2eb0(st->items_b + static_cast<std::size_t>(i) * 0x2Cu, seed);
    }
    constexpr u64 kFnvPrime = 0x100000001B3ULL;
    u64 h = seed;
    h = (h ^ (st->tag & 0xFFu)) * kFnvPrime;
    h = (h ^ ((st->tag >> 8) & 0xFFu)) * kFnvPrime;
    h = (h ^ ((st->tag >> 16) & 0xFFu)) * kFnvPrime;
    h = (h ^ (static_cast<u64>(st->tag) >> 24)) * kFnvPrime;
    return ren_hash_tail_1404d44d0(&st->tail_key, h);
}

// 0x1404C3500 (real 0x1404C4100, 173B)
PrismDtorObj* ren_obj_scalar_dtor_1404C3500(PrismDtorObj* self, u32 flags) {
    self->vtbl = &g_ren_dtor_vtbl_1426c5300;
    ren_sub_c_dtor_1404c8f40(&self->sub_c_vtbl);
    if (self->cap_tag >= 0) {
        w57a_SMemFree(self->heap_buf, g_ren_dtor_tag_142bec818, -6);
        self->heap_buf = nullptr;
    }
    self->sub_c_vtbl = &g_ren_sub_c_vtbl_1426bd4c0;
    ren_sub_b_dtor_1404d0120(self->sub_b);
    ren_sub_a_dtor_1404cfd50(self->sub_a);
    ren_dtor_base_1404c4ed0(self);
    if ((flags & 1u) != 0u) {
        blz_free_sized_14020a260(self, 0x3F0u);
    }
    return self;
}
