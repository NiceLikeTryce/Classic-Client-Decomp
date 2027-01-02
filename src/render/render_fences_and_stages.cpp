#include "wow/render.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Dx11AllocVtbl;
struct D3d12PipelineObj;
struct RenderQualityCfg;

struct RenFenceOwner {
    u8 pad00[0x20];
    struct {
        u8 pad00[0x28];
        void* table;
    }* link;
    u8 lock[8];
    u8 pad38[0x308];
    u8 need_flush;
};

struct RenRefCountLock {
    u8 mutex[8];
    u8 ev_low[8];
    u8 ev_high[8];
    u32 count;
};

struct RenWaitVtbl {
    u8 pad00[0x70];
    i32 (*wait_value)(void* self, void* fence, u64 value);
};

struct RenWaitObj {
    RenWaitVtbl* vtbl;
};

struct RenFenceWaiter {
    RenWaitObj* dev;
    void* fence;
    u64 pad10;
    u64 value;
};

struct RenBackendVtbl {
    u8 pad00[0xB0];
    void (*update)(void* self);
};

struct RenBackendObj {
    RenBackendVtbl* vtbl;
};

struct RenPsoEntry {
    u8 pad00[0x08];
    volatile i32 state;
    void* pso;
};

struct RenPsoOwner {
    u8 pad00[0x3518];
    u8 cache[8];
};

struct RenRegEntry {
    u8 pad00[0x20];
    u8* base;
    u8 pad28[0x600];
    u16 idx;
};

struct RenRegOwner {
    u8 pad00[0xAB0];
    u8 registry[8];
};

struct RenStageObj {
    u8 pad00[0x790];
    u8* target_b;
    u8 pad798[0x58];
    u8* target_a;
};

struct RenStageDesc {
    u32 kind;
    u8 pad04[0x1C];
    void* ptr;
    u8 pad28[0x18];
    u32 slot;
};

struct RenAllocPoolVtbl {
    void* slot0;
    void* slot8;
    void* (*alloc)(void* self, std::size_t sz, std::size_t align);
};

struct RenAllocPool {
    RenAllocPoolVtbl* vtbl;
};

struct RenCacheSlotOwner {
    u8 pad00[0x3338];
    u8 cache[8];
};

struct RenRefCounterOwner {
    u8 pad00[0x8B0];
    u8 mutex[8];
    u8 pad8B8[8];
    u32 count;
};

struct RenPairChild {
    u8 pad00[0x18];
    u8* parent;
    u8 sub_a[0x28];
    u8 sub_b[0x28];
};

extern Dx11AllocVtbl** gx_alloc_get_1403e3530(); // 0x1403E4130
extern const RenderQualityCfg* w56f_GetRenderQuality(); // 0x1403E4190
extern void gx_hr_error_1403ef760(void* ren, std::uint32_t hr, const char* msg); // 0x1403F0360
extern void D3d12RegisterPipeline(void* registry, D3d12PipelineObj** objPtr); // 0x1404464B0
extern void prism_release_pso_14044b590(void* cache, void* pso); // 0x14044B590
extern void HelperAsyncSubmit(void* parent, u8 mode, u32 chId, void* owner, void* req); // 0x140498530
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* mutex); // 0x1404E1940
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void tp_event_set_1404f1770(void* ev); // 0x1404F2370

extern void ren_fence_pre_flush_14049a0d0(RenFenceOwner* owner); // 0x14049A0D0
extern bool ren_table_remove_1404c9ab0(void* table, void* key); // 0x1404C9AB0
extern void ren_waiter_post_1404440a0(RenFenceWaiter* w, u64 value); // 0x1404440A0
extern u8 ren_get_api_mode_1403ec640(); // 0x1403EC640
extern void ren_reg_bind_1404425b0(void* global_tbl, u8* entry, u32 zero); // 0x1404425B0
extern void ren_stage_bind_a_1404be840(void* target, void* ptr, u32 slot, u32 kind, u8 flag); // 0x1404BE840
extern void ren_stage_bind_b_140497290(void* target, void* ptr, u32 slot, u32 kind, u8 flag); // 0x140497290
extern void ren_cache_slot_add_14041e350(void* cache, void** key_ptr); // 0x14041E350
extern void ren_parent_unref_140456bc0(u8* base); // 0x140456BC0
extern void ren_pair_sub_init_140480990(void* sub, void* parent_key); // 0x140480990

extern u8 g_ren_err_ctx_142cb3100[8]; // 0x142CB3100
extern RenBackendObj g_ren_alt_backend_142b839f0; // 0x142B839F0
extern RenBackendObj* g_ren_cur_backend_142b83930; // 0x142B83930
extern u8 g_ren_reg_global_142cb3f28[8]; // 0x142CB3F28
extern u8 g_ren_stage_enabled_142cb3109; // 0x142CB3109
extern u8 g_ren_slot_lock_142cb8300[8]; // 0x142CB8300

// 0x140491E30 (real 0x140492A30, 94B)
bool ren_table_remove_locked_140491E30(RenFenceOwner* owner, void* key) {
    if (owner->need_flush != 0u) {
        ren_fence_pre_flush_14049a0d0(owner);
    }
    tact_mutex_lock_1404e0d10(owner->lock);
    bool ok = ren_table_remove_1404c9ab0(owner->link->table, key);
    tact_mutex_unlock_1404e0d40(owner->lock);
    return ok;
}

// 0x1404DD620 (real 0x1404DE220, 93B)
void ren_refcount_dec_1404DD620(RenRefCountLock* lock) {
    tact_mutex_lock_1404e0d10(lock->mutex);
    u32 raw = lock->count;
    u32 cnt = (raw & 0x7FFFFFFFu) - 1u;
    raw = (raw & 0x80000000u) | cnt;
    lock->count = raw;
    if (static_cast<i32>(raw) < 0) {
        if (cnt == 0u) {
            tp_event_set_1404f1770(lock->ev_high);
        }
    } else if (cnt == 0x7FFFFFFEu) {
        tp_event_set_1404f1770(lock->ev_low);
    }
    tact_mutex_unlock_1404e0d40(lock->mutex);
}

// 0x140443440 (real 0x140444040, 86B)
void ren_waiter_signal_140443440(RenFenceWaiter* w) {
    if (w->dev != nullptr && w->fence != nullptr) {
        ++w->value;
        i32 hr = w->dev->vtbl->wait_value(w->dev, w->fence, w->value);
        if (hr < 0) {
            gx_hr_error_1403ef760(g_ren_err_ctx_142cb3100, static_cast<u32>(hr), "WaitUntilCompleted Failed");
            --w->value;
        }
    }
    ren_waiter_post_1404440a0(w, w->value);
}

// 0x14041FCC0 (real 0x1404208C0, 82B)
void ren_backend_tick_14041FCC0() {
    if (ren_get_api_mode_1403ec640() == 2u) {
        const auto* cfg = reinterpret_cast<const u8*>(w56f_GetRenderQuality());
        RenBackendObj* next = cfg[0xAF] != 0u ? &g_ren_alt_backend_142b839f0 : g_ren_cur_backend_142b83930;
        g_ren_cur_backend_142b83930 = next;
        next->vtbl->update(next);
        return;
    }
    g_ren_cur_backend_142b83930->vtbl->update(g_ren_cur_backend_142b83930);
}

// 0x140417E00 (real 0x140418A00, 79B)
void ren_pso_retire_140417E00(RenPsoOwner* owner, RenPsoEntry* entry) {
    if (_InterlockedExchange(reinterpret_cast<volatile long*>(&entry->state), 3) == 0) {
        return;
    }
    if (entry->pso != nullptr) {
        prism_release_pso_14044b590(owner->cache, entry->pso);
    }
    entry->pso = nullptr;
    Dx11AllocVtbl** alloc = gx_alloc_get_1403e3530();
    reinterpret_cast<void (*)(void*, void*)>(reinterpret_cast<void**>(*alloc)[6])(alloc, entry);
}

// 0x1404868C0 (real 0x1404874C0, 76B)
void ren_submit_empty_1404868C0(void* parent) {
    u8 empty_req[0x58]{};
    HelperAsyncSubmit(parent, 4u, 0u, nullptr, empty_req);
}

// 0x14043E1A0 (real 0x14043EDA0, 75B)
void ren_reg_entry_bind_14043E1A0(RenRegOwner* owner, RenRegEntry* entry) {
    RenRegEntry* ptr = entry;
    D3d12RegisterPipeline(owner->registry, reinterpret_cast<D3d12PipelineObj**>(&ptr));
    u8* slot = ptr->base + 0x20 + static_cast<std::size_t>(ptr->idx) * 0x1E8u;
    ren_reg_bind_1404425b0(g_ren_reg_global_142cb3f28, slot, 0u);
}

// 0x1404DD560 (real 0x1404DE160, 62B)
bool ren_refcount_try_lock_1404DD560(RenRefCountLock* lock) {
    tact_mutex_lock_1404e0d10(lock->mutex);
    bool acquired = false;
    if (lock->count == 0u) {
        lock->count = 0x80000000u;
        acquired = true;
    }
    tact_mutex_unlock_1404e0d40(lock->mutex);
    return acquired;
}

// 0x14045D680 (real 0x14045E280, 61B)
void ren_stage_bind_a_wrap_14045D680(RenStageObj* obj, const RenStageDesc* desc, u8 mode) {
    if (desc != nullptr && g_ren_stage_enabled_142cb3109 != 0u) {
        ren_stage_bind_a_1404be840(obj->target_a + 0x20, desc->ptr, desc->slot, desc->kind, mode != 1u ? 1u : 0u);
    }
}

// 0x14045D640 (real 0x14045E240, 61B)
void ren_stage_bind_b_wrap_14045D640(RenStageObj* obj, const RenStageDesc* desc, u8 mode) {
    if (desc != nullptr && g_ren_stage_enabled_142cb3109 != 0u) {
        ren_stage_bind_b_140497290(obj->target_b + 0x20, desc->ptr, desc->slot, desc->kind, mode != 1u ? 1u : 0u);
    }
}

// 0x1404C60C0 (real 0x1404C6CC0, 60B)
void* ren_alloc_zero_30_1404C60C0(RenAllocPool* pool) {
    void* p = pool->vtbl->alloc(pool, 0x30u, 4u);
    if (p != nullptr) {
        std::memset(p, 0, 0x30u);
    }
    return p;
}

// 0x140413FD0 (real 0x140414BD0, 60B)
void ren_cache_slot_add_locked_140413FD0(RenCacheSlotOwner* owner, void* key) {
    dx12_desc_lock_1404e1320(g_ren_slot_lock_142cb8300);
    ren_cache_slot_add_14041e350(owner->cache, &key);
    dx12_desc_unlock_1404e1360(g_ren_slot_lock_142cb8300);
}

// 0x14040FC40 (real 0x140410840, 56B)
void ren_parent_unref_inc_14040FC40(RenRefCounterOwner* owner, u8* item) {
    ren_parent_unref_140456bc0(item - 0x2508);
    tact_mutex_lock_1404e0d10(owner->mutex);
    ++owner->count;
    tact_mutex_unlock_1404e0d40(owner->mutex);
}

// 0x14047FD50 (real 0x140480950, 55B)
void ren_pair_child_init_14047FD50(RenPairChild* child, u8* parent) {
    child->parent = parent;
    ren_pair_sub_init_140480990(child->sub_a, parent + 8);
    ren_pair_sub_init_140480990(child->sub_b, parent + 8);
}
