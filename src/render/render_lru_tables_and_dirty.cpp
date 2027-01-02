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

struct D3d12PipelineObj;
struct RenderQualityCfg;
struct Dx11AllocVtbl;

struct RenFreeNode {
    RenFreeNode* next;
    u8 pad08[8];
    RenFreeNode* link_next;
    u8 pad18[0x18];
    void* active_ptr;
};

struct RenAllocVtbl {
    void* slot0;
    void* slot8;
    void* (*alloc)(void* self, std::size_t sz, std::size_t align);
    void* slot18;
    void* slot20;
    void* slot28;
    void (*free_ptr)(void* self, void* p);
};

struct RenAlloc {
    RenAllocVtbl* vtbl;
};

struct RenLruPool {
    void* vtbl;
    u8 lock[0x28];
    RenAlloc* alloc;
    u8 pad38[8];
    RenFreeNode* free_head;
    RenFreeNode* list_head;
};

struct RenFrameSlice {
    void** items;
    std::size_t count;
    u8 pad10[0x28];
};

struct RenFrameState {
    u8 pad00[0x20];
    void* target;
    u8 pad28[0x60];
    u64 pending_count;
    RenFrameSlice* slices;
    u8 pad98[0x10];
    RenFrameSlice* active_slice;
    u8 padB0[0x0C];
    u8 dirty_a;
    u8 dirty_b;
};

struct RenLockedMgr {
    u8 pad00[0x18];
    u8 sub_a[0x40];
    u8 sub_b[0x1C8];
    u8 lock[0x28];
};

struct RenSubMgr {
    u8 pad00[0x98];
    u8 sub[0x188];
    u8 lock[0x28];
};

struct RenRefVtbl {
    void* slot0;
    void* slot8;
    void (*release)(void* self);
};

struct RenRefObj {
    RenRefVtbl* vtbl;
};

struct RenSlotEntry {
    u64 state;
    RenRefObj* obj;
};

struct RenSlotVec {
    std::size_t count;
    RenSlotEntry* data;
};

struct RenTableDesc {
    u8 pad00[0x10];
    u32 base_off;
};

struct RenTableRange {
    RenTableDesc* desc;
    u32 pad08;
    u32 slot_base;
    u8 pad10[8];
};

struct RenTableStateA {
    u8 pad00[0xF8];
    u64 dirty_mask;
    u8 pad100[0x20];
    RenTableRange* ranges;
    u8 pad128[0x18];
    u64* dst_slots;
};

struct RenTableStateB {
    u8 pad00[0x180];
    u64 dirty_mask;
    u8 pad188[0x20];
    RenTableRange* ranges;
    u8 pad1B0[0x18];
    u64* dst_slots;
};

struct RenListNode {
    u32 kind;
    u32 pad04;
    u8 pad08[8];
    u64 size;
    u8 pad18[0x18];
    RenListNode* next;
    RenListNode** prev_slot;
};

struct RenListMgr {
    u8 pad00[0x108];
    i32 count_a;
    i32 count_b;
    u64 total_bytes;
    u8 cs[0x28];
};

struct RenFmtDevInfo {
    u8 kind;
    u8 pad01[0x9F];
    u32 level;
    u8 padA4[0x21];
    u8 sub_ver;
};

struct RenFmtHolder {
    u8 pad00[0x18];
    RenFmtDevInfo* dev;
    u8 pad20[0x80];
    u16 vendor_id;
    u8 padA2[0x08];
    u8 api_kind;
    u8 padAB[0x3A5];
    void* format_tbl;
};

struct RenDtorSmall {
    u8 pad00[0x28];
    void* buf;
    u8 pad30[8];
    i64 cap_tag;
    u8 pad40[0x3B8];
    u8 sub_a[0x28];
    u8 sub_b[0x18];
    u8 sub_c[0x10];
};

struct RenCacheRef {
    void* pad00;
    RenRefObj* obj;
};

struct RenCacheOwner {
    u8 pad00[0xA10];
    void* cache;
};

struct RenDirtySet {
    u64 seen_mask;
    u64 dirty_mask;
};

struct RenDirtyMgr {
    u8 pad00[0x40];
    u64 pending;
    u8 pad48[0xA8];
    RenDirtySet set_a;
    u8 pad100[0x78];
    RenDirtySet set_b;
};

struct RenBindTarget {
    u8 pad00[0x20];
    u8 target[8];
};

struct RenBindOwner {
    u8 pad00[0x490];
    RenBindTarget* bind;
    u8 pad498[0xC40];
    u64 slots[64];
};

struct RenDirtyTag {
    u32 count;
    u16 pad04;
    u8 dirty;
};

struct RenRangeItem {
    u8 pad00[0x08];
    void* ptr;
};

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void render_queue_submit_140424770(void* queue, void** item_ptr); // 0x140424770
extern u64 RenderGetPoolThreshold(void* pool, void* fence); // 0x1404B8B30
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern i64 w92_mutex_destroy_1404e1f50(void* lock); // 0x1404E1F50
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30

extern void ren_pool_node_evict_1404ce0c0(RenLruPool* pool, RenFreeNode* node); // 0x1404CE0C0
extern void ren_frame_target_reset_14044ff10(void* target); // 0x14044FF10
extern void ren_locked_op_a_140466810(void* sub, void* item, u32 a, void* b, u32 flags); // 0x140466810
extern void ren_locked_op_b_140466220(void* sub, void* item, u32 a, void* b, u32 flags); // 0x140466220
extern u32 ren_fmt_caps_a_1404b8b40(void* tbl, u8 fmt); // 0x1404B8B40
extern u32 ren_fmt_caps_b_1404923e0(void* tbl, u8 fmt); // 0x1404923E0
extern void ren_dtor_sub_a_1403eb980(void* sub); // 0x1403EB980
extern void ren_dtor_sub_b_1403eba00(void* sub); // 0x1403EBA00
extern void ren_dirty_flush_pre_1404b7730(RenDirtyMgr* mgr); // 0x1404B7730
extern void ren_dirty_flush_a_1404bdf70(RenDirtySet* set, RenDirtyMgr* mgr, u64 bit); // 0x1404BDF70
extern void ren_dirty_flush_b_1404bdcc0(RenDirtySet* set, RenDirtyMgr* mgr, u64 bit); // 0x1404BDCC0
extern void ren_bind_slot_a_140497410(void* target, u32 kind, u32 zero, u32 idx, u32 one, u64* slot); // 0x140497410
extern void ren_bind_slot_b_140496920(void* target, u32 kind, u32 zero, u32 idx, u32 one, u64* slot); // 0x140496920
extern u8* ren_range_map_1403f9340(void* obj); // 0x1403F9340
extern void ren_range_commit_1403f9520(void* obj, RenDirtyTag* tag, u32 len); // 0x1403F9520
extern void* ren_sub_slot_14046c6a0(void* sub, u32 idx); // 0x14046C6A0
extern void ren_sub_apply_14046b6d0(void* slot, void* val); // 0x14046B6D0

extern void* g_ren_lru_vtbl_1426c5d80; // 0x1426C5D80
extern u32 g_ren_frame_idx_142cb3768; // 0x142CB3768
extern void* g_ren_fence_pool_142cb3550; // 0x142CB3550
extern const char g_ren_slot_tag_a_142be95b0[]; // 0x142BE95B0
extern const char g_ren_slot_tag_b_142be9490[]; // 0x142BE9490
extern void (*g_win_enter_cs_1425d1120)(void*); // 0x1425D1120
extern void (*g_win_leave_cs_1425d1128)(void*); // 0x1425D1128
extern const u8 g_ren_fmt_map_a_142b838e8[]; // 0x142B838E8
extern const u8 g_ren_fmt_map_b_142b838e8[]; // 0x142B838E8
extern const char g_ren_dtor_small_tag_142be55a0[]; // 0x142BE55A0
extern u8 g_ren_cache_lock_142cb8300[8]; // 0x142CB8300
extern u64 g_ren_default_slot_142cb38e8; // 0x142CB38E8

static void ren_slot_vec_clear_common(RenSlotVec* vec, const char* tag) {
    for (std::size_t i = 0; i < vec->count; ++i) {
        RenSlotEntry& e = vec->data[i];
        if (e.state != 0u && e.state != static_cast<u64>(-1) && e.state != static_cast<u64>(-2)) {
            if (e.obj != nullptr) {
                RenRefObj* obj = e.obj;
                e.obj = nullptr;
                obj->vtbl->release(obj);
            }
        }
    }
    w57a_SMemFree(vec->data, tag, -6);
}

static bool ren_fmt_supported_common(const RenFmtHolder* h, u8 fmt, u32 shift, i32 blocked, u32 (*query)(void*, u8)) {
    u32 mask = 1u << shift;
    if (blocked != 0) {
        return false;
    }
    if (h->api_kind == 2u) {
        RenFmtDevInfo* d = h->dev;
        if (d->kind == 6u && d->sub_ver < 5u) {
            return false;
        }
        if (mask > 4u && h->vendor_id == 0x106Bu && d->level <= 8u) {
            return false;
        }
    }
    return ((query(h->format_tbl, g_ren_fmt_map_a_142b838e8[fmt]) >> 15) & 1u) != 0u;
}

// 0x1404CCF50 (real 0x1404CDB50, 146B)
void ren_lru_pool_dtor_1404CCF50(RenLruPool* pool) {
    pool->vtbl = &g_ren_lru_vtbl_1426c5d80;
    dx12_desc_lock_1404e1320(pool->lock);
    RenFreeNode* node = pool->list_head;
    while (node != nullptr) {
        RenFreeNode* next = node->link_next;
        if (node->active_ptr == nullptr) {
            ren_pool_node_evict_1404ce0c0(pool, node);
        }
        node = next;
    }
    dx12_desc_unlock_1404e1360(pool->lock);
    RenFreeNode* f = pool->free_head;
    while (f != nullptr) {
        RenFreeNode* next = f->next;
        pool->alloc->vtbl->free_ptr(pool->alloc, f);
        f = next;
    }
    pool->free_head = nullptr;
    w92_mutex_destroy_1404e1f50(pool->lock);
}

// 0x14044F280 (real 0x14044FE80, 143B)
void ren_frame_advance_14044F280(RenFrameState* st) {
    RenFrameSlice* slice = st->slices + g_ren_frame_idx_142cb3768;
    st->active_slice = slice;
    st->pending_count = 0u;
    st->dirty_b = 0xFFu;
    ren_frame_target_reset_14044ff10(st->target);
    RenFrameSlice* cur = st->active_slice;
    for (std::size_t i = 0; i < cur->count; ++i) {
        RenderGetPoolThreshold(g_ren_fence_pool_142cb3550, cur->items[i]);
    }
    st->dirty_a = 0u;
}

// 0x1404611D0 (real 0x140461DD0, 142B)
void ren_locked_call_a_1404611D0(RenLockedMgr* mgr, u8* item, u32 a, void* b, u32 flags) {
    u8* base = item - 0xFC8;
    if (((flags >> 3) & 1u) == 0u) {
        dx12_desc_lock_1404e1320(mgr->lock);
        ren_locked_op_a_140466810(mgr->sub_b, base, a, b, flags);
        dx12_desc_unlock_1404e1360(mgr->lock);
    } else {
        ren_locked_op_a_140466810(mgr->sub_b, base, a, b, flags);
    }
}

// 0x140460D10 (real 0x140461910, 142B)
void ren_locked_call_b_140460D10(RenLockedMgr* mgr, u8* item, u32 a, void* b, u32 flags) {
    u8* base = item - 0xFC8;
    if (((flags >> 3) & 1u) == 0u) {
        dx12_desc_lock_1404e1320(mgr->lock);
        ren_locked_op_b_140466220(mgr->sub_a, base, a, b, flags);
        dx12_desc_unlock_1404e1360(mgr->lock);
    } else {
        ren_locked_op_b_140466220(mgr->sub_a, base, a, b, flags);
    }
}

// 0x1403F3300 (real 0x1403F3F00, 142B)
void ren_slot_vec_clear_a_1403F3300(RenSlotVec* vec) {
    ren_slot_vec_clear_common(vec, g_ren_slot_tag_a_142be95b0);
}

// 0x1404BE940 (real 0x1404BF540, 126B)
void ren_table_copy_off8_a_1404BE940(RenTableStateA* st, u32 row, u32 idx, u32 base, u32 count, const void* const* srcs) {
    const RenTableRange& r = st->ranges[row];
    u32 dst_idx = r.desc[idx].base_off + r.slot_base + base;
    u64* dst = st->dst_slots + dst_idx;
    for (u32 i = 0; i < count; ++i) {
        std::memcpy(dst + i, static_cast<const u8*>(srcs[i]) + 8, sizeof(u64));
    }
    st->dirty_mask |= (1ULL << row);
}

// 0x1404BCCE0 (real 0x1404BD8E0, 126B)
void ren_table_copy_off8_b_1404BCCE0(RenTableStateB* st, u32 row, u32 idx, u32 base, u32 count, const void* const* srcs) {
    const RenTableRange& r = st->ranges[row];
    u32 dst_idx = r.desc[idx].base_off + r.slot_base + base;
    u64* dst = st->dst_slots + dst_idx;
    for (u32 i = 0; i < count; ++i) {
        std::memcpy(dst + i, static_cast<const u8*>(srcs[i]) + 8, sizeof(u64));
    }
    st->dirty_mask |= (1ULL << row);
}

// 0x1403F3390 (real 0x1403F3F90, 126B)
void ren_slot_vec_clear_b_1403F3390(RenSlotVec* vec) {
    ren_slot_vec_clear_common(vec, g_ren_slot_tag_b_142be9490);
}

// 0x1404BDDD0 (real 0x1404BE9D0, 125B)
void ren_table_copy_off0_a_1404BDDD0(RenTableStateA* st, u32 row, u32 idx, u32 base, u32 count, const void* const* srcs) {
    const RenTableRange& r = st->ranges[row];
    u32 dst_idx = r.desc[idx].base_off + r.slot_base + base;
    u64* dst = st->dst_slots + dst_idx;
    for (u32 i = 0; i < count; ++i) {
        std::memcpy(dst + i, srcs[i], sizeof(u64));
    }
    st->dirty_mask |= (1ULL << row);
}

// 0x14042D7E0 (real 0x14042E3E0, 125B)
void ren_list_unlink_14042D7E0(RenListMgr* mgr, RenListNode* node) {
    g_win_enter_cs_1425d1120(mgr->cs);
    *node->prev_slot = node->next;
    node->next->prev_slot = node->prev_slot;
    if (node->kind == 0u) {
        --mgr->count_a;
        mgr->total_bytes -= node->size;
    } else {
        --mgr->count_b;
    }
    g_win_leave_cs_1425d1128(mgr->cs);
}

// 0x140413D10 (real 0x140414910, 125B)
bool ren_fmt_supported_a_140413D10(const RenFmtHolder* h, u8 fmt, u32 shift, i32 blocked) {
    return ren_fmt_supported_common(h, fmt, shift, blocked, ren_fmt_caps_a_1404b8b40);
}

// 0x140413C90 (real 0x140414890, 125B)
bool ren_fmt_supported_b_140413C90(const RenFmtHolder* h, u8 fmt, u32 shift, i32 blocked) {
    return ren_fmt_supported_common(h, fmt, shift, blocked, ren_fmt_caps_b_1404923e0);
}

// 0x1403EAF00 (real 0x1403EBB00, 124B)
RenDtorSmall* ren_small_dtor_1403EAF00(RenDtorSmall* self, u32 flags) {
    guard_check_icall_nop_1401fe520();
    ren_dtor_sub_b_1403eba00(self->sub_b);
    ren_dtor_sub_a_1403eb980(self->sub_a);
    if (self->cap_tag >= 0) {
        w57a_SMemFree(self->buf, g_ren_dtor_small_tag_142be55a0, -6);
    }
    if ((flags & 1u) != 0u) {
        blz_free_sized_14020a260(self, 0x448u);
    }
    return self;
}

// 0x14042A240 (real 0x14042AE40, 113B)
void ren_cache_evict_14042A240(RenCacheOwner* owner, RenCacheRef* ref) {
    void* obj = ref->obj;
    dx12_desc_lock_1404e1320(g_ren_cache_lock_142cb8300);
    render_queue_submit_140424770(owner->cache, &obj);
    dx12_desc_unlock_1404e1360(g_ren_cache_lock_142cb8300);
    if (obj != nullptr) {
        static_cast<RenRefObj*>(obj)->vtbl->release(obj);
    }
    ref->obj = nullptr;
    blz_free_sized_14020a260(ref, 0x38u);
}

// 0x1404BACE0 (real 0x1404BB8E0, 111B)
void ren_dirty_flush_set_a_1404BACE0(RenDirtyMgr* mgr) {
    if (mgr->pending != 0u) {
        ren_dirty_flush_pre_1404b7730(mgr);
    }
    u64 mask = mgr->set_a.dirty_mask;
    while (mask != 0u) {
        unsigned long bit = 0;
        _BitScanForward64(&bit, mask);
        mask &= mask - 1u;
        ren_dirty_flush_a_1404bdf70(&mgr->set_a, mgr, bit);
    }
    mgr->set_a.seen_mask |= mgr->set_a.dirty_mask;
    mgr->set_a.dirty_mask = 0u;
}

// 0x1404BAC10 (real 0x1404BB810, 111B)
void ren_dirty_flush_set_b_1404BAC10(RenDirtyMgr* mgr) {
    if (mgr->pending != 0u) {
        ren_dirty_flush_pre_1404b7730(mgr);
    }
    u64 mask = mgr->set_b.dirty_mask;
    while (mask != 0u) {
        unsigned long bit = 0;
        _BitScanForward64(&bit, mask);
        mask &= mask - 1u;
        ren_dirty_flush_b_1404bdcc0(&mgr->set_b, mgr, bit);
    }
    mgr->set_b.seen_mask |= mgr->set_b.dirty_mask;
    mgr->set_b.dirty_mask = 0u;
}

// 0x140459420 (real 0x14045A020, 108B)
void ren_bind_slot_140459420(RenBindOwner* owner, u8 kind, u32 idx, const RenRangeItem* item) {
    u64* slot = &owner->slots[static_cast<std::size_t>(kind) * 8u + idx];
    *slot = item != nullptr ? reinterpret_cast<u64>(item->ptr) : g_ren_default_slot_142cb38e8;
    if (kind == 3u) {
        ren_bind_slot_b_140496920(owner->bind->target, 0u, 0u, idx, 1u, slot);
    } else {
        ren_bind_slot_a_140497410(owner->bind->target, 0x12u, 0u, idx, 1u, slot);
    }
}

// 0x1403F4AE0 (real 0x1403F56E0, 108B)
void ren_range_write_1403F4AE0(u8* self, RenDirtyTag* tag, const void* src, u32 len, u32 off) {
    u8* base = self - 0xB18;
    if (len == 0u) {
        len = tag->count;
    }
    u8* dst = ren_range_map_1403f9340(base) + off;
    w92_memmove_1404ffe30(dst, src, len);
    ren_range_commit_1403f9520(base, tag, len);
    tag->dirty = 1u;
}

// 0x140461300 (real 0x140461F00, 97B)
void ren_sub_locked_apply_140461300(RenSubMgr* mgr, u32 idx, void* val) {
    dx12_desc_lock_1404e1320(mgr->lock);
    void* slot = ren_sub_slot_14046c6a0(mgr->sub, idx);
    ren_sub_apply_14046b6d0(slot, val);
    dx12_desc_unlock_1404e1360(mgr->lock);
}
