#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern std::int32_t Db2_GetItemKey_1405C5790(void* rec, std::int32_t idx); // 0x1405C5790
extern const std::uint32_t* Db2_ResolveValue_1405DF540(std::uint8_t* scratch, std::int32_t key, std::int32_t zero, std::uint8_t itemByteFlag, std::uint32_t a68, std::uint32_t a60); // 0x1405DF540
extern i32 effect_lock_release_14024f090(void* lockPtr, u8 a, u8 b, i32 c); // 0x14024F090
extern void actor_disp_prep_14106a650(void* target, const void* req); // 0x14106A650
extern void actor_obj_set_model_14129e190(void* obj, void* model, u32 a, u32 b); // 0x14129E190
extern void actor_scene_bind_14131aa10(void* scene, void* model, i32 zero); // 0x14131AA10
struct EffectClientObj;
extern void effect_destroy_14133beb0(EffectClientObj* obj); // 0x14133BEB0
extern void actor_fx_apply_1413f2590(void* target, void* fx); // 0x1413F2590
extern void* actor_model_ref_141a56330(void* a, void* b, u32 zero); // 0x141A56330
extern void w90c_ref_drop_141a56a30(void* ref); // 0x141A57630
extern void* w97an_te_alloc_1424a4fe0(void* a, std::int32_t b, std::int32_t c, std::int32_t d, std::int32_t e, std::uint64_t f, std::uint64_t g); // 0x1424A5BE0
extern void w96e_pool_free_142363720(void* pool, void* ptr, u64 a, u64 b); // 0x142363720

extern u32 world_entity_kind_141412070(const void* entity); // 0x141412070
extern u8 world_entity_guid_match_14138f160(const void* a, const void* b); // 0x14138F160
extern const float* world_entity_pos_141412680(const void* entity, void* tmp); // 0x141412680
extern void* world_db2_table_140715470(); // 0x140715470
extern void gx_dispatch_job_1414bbfd0(std::int32_t q, void* fn, std::int32_t z); // 0x1414BCBD0
extern void actor_disp_extra_140395100(void* target, const void* extra); // 0x140395100
extern void* world_ring_push_1413bd3e0(void* ring); // 0x1413BD3E0
extern void world_ring_entry_copy_1413a8980(void* dst, const void* src); // 0x1413A8980
extern void world_spell_dispatch_141393c80(u32 resolved, u32 spell_id, u32 flag, u32 extra); // 0x141393C80
extern void world_pool_init_142363550(void* pool, void* cb, const char* tag, i32 line, u8 flag); // 0x142363550
extern void world_effects_reset_141420820(); // 0x141420820
struct W92dWowGuid;
extern void w92d_guid_unwrap_1410adb20(W92dWowGuid* out, const W92dWowGuid* in); // 0x1410ADB20

struct WorldDistQuery {
    u32 kind;
    float pos[3];
    u8 key[0x10];
    float max_dist_sq;
    u32 pad24;
    u64 guid_lo;
    u64 guid_hi;
};

struct WorldListItem {
    u8 pad0[0x08];
    void* active_node;
    u8 pad10[0x08];
    void* link_prev;
    void* link_next;
};

struct WorldAsyncReq {
    u8 pad0[0x04];
    i32 req_id;
    u8 pad8[0xC0];
    void* ctx_a;
    u8 pad_d0[0x20];
    void* ctx_b;
    u8 pad_f8[0x30];
    void* handle;
    u8 pad130[0x60];
    u8 in_flight;
    u8 pad191[0xAF];
    i32 retries;
    u8 ctx_extra[8];
};

struct WorldDequeBlock {
    u8 pad0[0x04];
    i32 timestamp;
    u8 pad8[0x08];
    const void* tag;
    u8 pad18[0x20];
};

struct WorldDeque {
    WorldDequeBlock** blocks;
    u64 block_mask;
    u64 head;
    u64 count;
};

struct WorldDequeOwner {
    u8 pad0[0xD0];
    i32 base_time;
    u8 pad_d4[0x254];
    WorldDeque deque;
};

struct WorldSwapEntry {
    u64 lo;
    u64 hi;
    u64 guid_lo;
    u64 guid_hi;
    u64 meta;
};

struct WorldDb2Span {
    u8 pad0[0x08];
    std::uintptr_t base;
    u8 pad10[0x20];
    u32 stride;
    u8 pad34[0x0C];
    u32 count;
};

struct WorldDb2Meta {
    u8 pad0[0x5C0];
    u32 mode;
    u32 bit_off;
    u32 bit_len;
};

struct WorldDb2Table {
    u8 pad0[0x10];
    WorldDb2Meta* meta;
    u8 pad18[0x28];
    std::uint8_t* col_info;
    u8 pad48[0xF8];
    WorldDb2Span* span;
};

struct WorldEffectList {
    std::uint8_t* head;
    std::uint8_t* tail;
};

extern i32 g_world_pool_link_off_142bab170;
extern void* g_world_pool_head_142bab178;
extern u32 g_world_pool_enabled_142f9de30;
extern std::uint8_t* g_world_db2_fallback_1426f3f90;
extern const char g_world_ring_tag_1425ecdd8[];
extern void* g_world_spell_db2_142cd1970;
extern std::uint8_t g_world_fx_pool_a_142f92128[];
extern std::uint8_t g_world_fx_pool_b_142f92148[];
extern std::uint8_t g_world_fx_pool_mgr_142f92168[];
extern const char g_world_fx_tag_142c2a0e8[];

static void unlink_intrusive_node(std::uint8_t* link) noexcept {
    auto* prev = *reinterpret_cast<std::uintptr_t**>(link);
    if (prev == nullptr) return;
    std::uintptr_t next_raw = *reinterpret_cast<std::uintptr_t*>(link + 8);
    std::uintptr_t* next_slot = nullptr;
    if ((next_raw & 1u) == 0u && next_raw != 0u) {
        std::intptr_t delta = static_cast<std::intptr_t>(
            static_cast<u32>(reinterpret_cast<std::uintptr_t>(link)) -
            *reinterpret_cast<u32*>(reinterpret_cast<std::uint8_t*>(prev) + 8));
        next_slot = reinterpret_cast<std::uintptr_t*>(next_raw + delta);
    } else {
        next_slot = reinterpret_cast<std::uintptr_t*>(next_raw & ~static_cast<std::uintptr_t>(1u));
    }
    *next_slot = reinterpret_cast<std::uintptr_t>(prev);
    prev[1] = next_raw;
    *reinterpret_cast<std::uintptr_t*>(link) = 0u;
    *reinterpret_cast<std::uintptr_t*>(link + 8) = 0u;
}

// 0x14138C5C0 (real 0x14138D1C0, 233B)
bool world_entity_dist_check_14138C5C0(const std::uint8_t* entity, const WorldDistQuery* q, float* out_dist_sq) {
    if (world_entity_kind_141412070(entity) != q->kind) {
        return false;
    }
    if (world_entity_guid_match_14138f160(entity + 0x60u, q->key) == 0u) {
        return false;
    }
    if ((q->guid_hi >> 58) != 0u) {
        u64 lo = *reinterpret_cast<const u64*>(entity + 0x50u);
        u64 hi = *reinterpret_cast<const u64*>(entity + 0x58u);
        if (q->guid_lo == lo && q->guid_hi == hi) {
            *out_dist_sq = 0.0f;
            return true;
        }
    }
    float tmp[4]{};
    const float* pos = world_entity_pos_141412680(entity, tmp);
    float dx = pos[0] - q->pos[0];
    float dy = pos[1] - q->pos[1];
    float dz = pos[2] - q->pos[2];
    float dsq = dx * dx + dy * dy + dz * dz;
    if (dsq >= q->max_dist_sq) {
        return false;
    }
    *out_dist_sq = dsq;
    return true;
}

// 0x1413A88D0 (real 0x1413A94D0, 231B)
void world_item_unlink_recycle_1413A88D0(WorldListItem* item) {
    if (item->active_node != nullptr) {
        auto* node = static_cast<std::uint8_t*>(item->active_node);
        if (g_world_pool_enabled_142f9de30 != 0u) {
            std::uint8_t* link = node + g_world_pool_link_off_142bab170;
            unlink_intrusive_node(link);
            auto** head_slot = reinterpret_cast<std::uintptr_t**>(&g_world_pool_head_142bab178);
            std::uintptr_t* head = *head_slot;
            *reinterpret_cast<std::uintptr_t**>(link) = head;
            *reinterpret_cast<std::uintptr_t*>(link + 8) = head[1];
            head[1] = reinterpret_cast<std::uintptr_t>(node);
            *head_slot = reinterpret_cast<std::uintptr_t*>(link);
        } else {
            auto** vtbl = *reinterpret_cast<void***>(node);
            using DestroyFn = void (*)(void*);
            reinterpret_cast<DestroyFn>(vtbl[4])(node);
        }
        item->active_node = nullptr;
    }
    unlink_intrusive_node(reinterpret_cast<std::uint8_t*>(&item->link_prev));
}

// 0x1413D0D20 (real 0x1413D1920, 230B)
u8 world_db2_read_packed_u8_1413D0D20(const std::uint8_t* row, const std::uint8_t* base_ptr) {
    const std::uint8_t* key_ptr = row - 0x0Cu;
    auto* tbl = static_cast<WorldDb2Table*>(world_db2_table_140715470());
    if (tbl->span != nullptr) {
        std::uintptr_t off = reinterpret_cast<std::uintptr_t>(key_ptr) - tbl->span->base;
        std::uintptr_t limit = static_cast<std::uintptr_t>(tbl->span->count * tbl->span->stride);
        if (off < limit) {
            tbl = static_cast<WorldDb2Table*>(world_db2_table_140715470());
            if (tbl->meta->mode != 4u) {
                return 0u;
            }
            u32 bo = tbl->meta->bit_off;
            u32 shift = 64u - tbl->meta->bit_len;
            u64 raw = *reinterpret_cast<const u64*>(row + (bo >> 3));
            u64 idx = (raw << (shift - (bo & 7u))) >> shift;
            tbl = static_cast<WorldDb2Table*>(world_db2_table_140715470());
            const std::uint8_t* pal = *reinterpret_cast<const std::uint8_t* const*>(tbl->col_info + 0x1E8u);
            return pal[(idx * 3u + reinterpret_cast<std::uintptr_t>(base_ptr)) * 4u];
        }
    }
    i32 field_off = *reinterpret_cast<const i32*>(g_world_db2_fallback_1426f3f90 + 0xF4u);
    return base_ptr[reinterpret_cast<std::uintptr_t>(key_ptr) + field_off];
}

// 0x141396120 (real 0x141396D20, 234B)
void world_async_retry_141396120(WorldAsyncReq* req) {
    if (req->retries >= 3 || req->in_flight != 0u) {
        return;
    }
    req->retries += 1;
    req->handle = w97an_te_alloc_1424a4fe0(
        req->ctx_extra, req->req_id, 0x800, 0x14, 0,
        reinterpret_cast<u64>(req->ctx_a), reinterpret_cast<u64>(req->ctx_b));
    if (req->handle == nullptr) {
        return;
    }
    req->in_flight = 1u;
    struct TaskBox {
        void* vtbl;
        void* fn;
        void* owner;
    };
    TaskBox box{nullptr, nullptr, req};
    gx_dispatch_job_1414bbfd0(1, &box, 0);
}

// 0x14138BEC0 (real 0x14138CAC0, 213B)
void world_actor_attach_visuals_14138BEC0(std::uint8_t* req, u8 flag, void* model_a, void* model_b) {
    std::uint8_t* actor = *reinterpret_cast<std::uint8_t**>(req + 8u);
    actor_disp_prep_14106a650(actor, req);
    actor_disp_extra_140395100(actor, req + 0x1A0u);
    auto** vtbl = *reinterpret_cast<void***>(actor);
    using ApplyFn = void (*)(void*, void*, u32);
    reinterpret_cast<ApplyFn>(vtbl[1])(actor, *reinterpret_cast<void**>(req + 0x10u), flag);

    void* ref_a = actor_model_ref_141a56330(model_a, model_a, 0u);
    actor_obj_set_model_14129e190(actor, ref_a, 0u, 0u);
    actor_scene_bind_14131aa10(*reinterpret_cast<void**>(actor + 0x1B8u), ref_a, 0);
    w90c_ref_drop_141a56a30(ref_a);

    if (model_b != nullptr) {
        void* ref_b = actor_model_ref_141a56330(model_b, model_b, 0u);
        actor_fx_apply_1413f2590(actor, ref_b);
        w90c_ref_drop_141a56a30(ref_b);
    }
}

// 0x1413B6170 (real 0x1413B6D70, 212B)
void world_deque_push_timed_1413B6170(WorldDequeOwner* owner, const void* item) {
    WorldDeque* dq = &owner->deque;
    while (dq->count >= 0x10u) {
        u64 idx = dq->head;
        u64 block_idx = (idx >> 3) & (dq->block_mask - 1u);
        WorldDequeBlock* blk = dq->blocks[block_idx] + (idx & 7u);
        blk->tag = g_world_ring_tag_1425ecdd8;
        dq->count -= 1u;
        dq->head += 1u;
    }
    void* slot = world_ring_push_1413bd3e0(dq);
    if (slot != nullptr) {
        world_ring_entry_copy_1413a8980(slot, item);
    }
    i32 now = w91c_now_ms_14097aa80();
    u64 tail_idx = dq->head + (dq->count - 1u);
    u64 block_idx = (tail_idx >> 3) & (dq->block_mask - 1u);
    WorldDequeBlock* back = dq->blocks[block_idx] + (tail_idx & 7u);
    back->timestamp = now - owner->base_time;
}

// 0x141392FA0 (real 0x141393BA0, 210B)
void world_spell_lookup_dispatch_141392FA0(u32 spell_id, u32 a2, u32 count, u8 flag, u32 opt, u32 extra) {
    u32 eff_count = (count != 0u) ? count : 1u;
    u32 eff_opt = (count != 0u) ? opt : 0u;
    u8 eff_flag = (count != 0u) ? flag : 0u;
    u32 resolved = 0u;
    u32 has_alt = 0u;
    char out_buf[8]{};
    void* rec = w90_spell_get_record_1408644b0(g_world_spell_db2_142cd1970, spell_id, 0u, out_buf);
    if (rec != nullptr) {
        std::int32_t key = Db2_GetItemKey_1405C5790(rec, 0);
        if (key == 0) {
            key = Db2_GetItemKey_1405C5790(rec, 1);
            has_alt = 1u;
        }
        std::uint8_t scratch[16]{};
        resolved = *Db2_ResolveValue_1405DF540(scratch, key, static_cast<i32>(a2), eff_flag, eff_opt, eff_count);
    }
    world_spell_dispatch_141393c80(resolved, spell_id, has_alt, extra);
}

// 0x141348790 (real 0x141349390, 211B)
void world_fx_pools_reset_141348790() {
    auto drain = [](std::uint8_t* pool_ptr) {
        for (;;) {
            auto* cur = *reinterpret_cast<std::uint8_t**>(pool_ptr);
            if (cur == nullptr) break;
            if (effect_lock_release_14024f090(cur + 0x1B8u, 1u, 1u, 0) == 0) {
                effect_destroy_14133beb0(reinterpret_cast<EffectClientObj*>(cur));
                w96e_pool_free_142363720(g_world_fx_pool_mgr_142f92168, cur, 0u, 0u);
            }
        }
    };
    drain(g_world_fx_pool_a_142f92128);
    drain(g_world_fx_pool_b_142f92148);
    world_pool_init_142363550(g_world_fx_pool_mgr_142f92168, nullptr, g_world_fx_tag_142c2a0e8, -2, 1u);
    world_effects_reset_141420820();
}

// 0x1413DB500 (real 0x1413DC100, 216B)
WorldSwapEntry* world_swap_entries_1413DB500(WorldSwapEntry* first, WorldSwapEntry* last, WorldSwapEntry* dst) {
    while (first != last) {
        WorldSwapEntry tmp = *first;
        u64 kind = tmp.guid_hi >> 58;
        if (kind != 0x2Fu && kind != 0u) {
            u64 zero_pair[2]{0u, 0u};
            w92d_guid_unwrap_1410adb20(
                reinterpret_cast<W92dWowGuid*>(&tmp.guid_lo),
                reinterpret_cast<const W92dWowGuid*>(zero_pair));
        }
        *first = *dst;
        *dst = tmp;
        ++first;
        ++dst;
    }
    return dst;
}
