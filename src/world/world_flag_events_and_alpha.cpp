#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldBitset16 {
    u8* ptr;
    u8 pad08[5];
    u8 is_heap;
    u8 pad0E[2];
};

struct WorldEventBucket {
    u32 id;
    u32 pad04;
    u32* arr_a;
    u64 count_a;
    u64 pad18;
    u32* arr_b;
    u64 count_b;
};

struct WorldEventNode {
    WorldEventNode* next;
    u64 pad08;
    WorldEventBucket* bucket;
};

struct WorldEventRange {
    WorldEventNode* cur;
    WorldEventNode** bucket_cur;
    WorldEventNode** bucket_end;
    WorldEventNode* end;
};

struct WorldFlagEventOwner {
    u8 pad00[8];
    WorldBitset16 bits;
    u8 pad18[0x10];
    void* map;
};

struct WorldAlphaListNode {
    void* target;
    u8 pad08[0x5C];
    u32 flags;
    u8 pad68[0x198];
    WorldAlphaListNode* next;
};

struct WorldAlphaObjVtbl {
    u8 pad00[0x18];
    void* (*get_primary)(void* self);
};

struct WorldAlphaObj {
    WorldAlphaObjVtbl* vtbl;
    u8 pad08[0x30];
    u8 base_alpha;
    u8 pad39[7];
    u8 fade_a[0x10];
    u8 pad50[0x60];
    WorldAlphaListNode* list_head;
    u8 padB8[0x198];
    u8 fade_b[0x10];
};

struct EncounterRange;
extern "C" void w47c_EncounterBucketRange(void* map, EncounterRange* out, const i32* key); // 0x140710F70
extern void world_ev_dispatch_a_141389dc0(WorldFlagEventOwner* owner, u32 id); // 0x141389DC0
extern void world_ev_dispatch_b_141389850(WorldFlagEventOwner* owner, u32 id, u32 group_id); // 0x141389850

extern float world_alpha_time_scale_1412a16e0(WorldAlphaObj* obj, const u32* now_ms); // 0x1412A16E0
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern "C" void DynPrepareAnimModel(void* animSub, const u32* modelId); // 0x14129FA20
extern "C" u8 DynQueryModelScaleByte(const void* animSub); // 0x141295E10
extern void world_alpha_apply_main_14129e250(WorldAlphaObj* obj, void* target, float alpha); // 0x14129E250
extern void world_alpha_apply_node_14129e280(WorldAlphaObj* obj, void* target, float alpha); // 0x14129E280
extern u8 world_alpha_node_active_1413469e0(WorldAlphaListNode* node); // 0x1413469E0
extern u8 world_alpha_target_skip_141392f10(void* target); // 0x141392F10

// 0x1413855F0 (real 0x1413861F0, 464B)
void world_flag_emit_events_1413855F0(WorldFlagEventOwner* owner, u32 bit, u8 run_a, u8 test_set) {
    u8* raw = (owner->bits.is_heap != 0u) ? owner->bits.ptr : reinterpret_cast<u8*>(&owner->bits);
    u64 byte_idx = bit >> 3;
    u8 mask = static_cast<u8>(1u << (bit & 7u));
    if (test_set != 0u) {
        if ((raw[byte_idx] & mask) == 0u) {
            return;
        }
    } else {
        if ((raw[byte_idx] & mask) != 0u) {
            return;
        }
        raw[byte_idx] |= mask;
    }

    WorldEventRange range{};
    i32 key = static_cast<i32>(bit);
    w47c_EncounterBucketRange(owner->map, reinterpret_cast<EncounterRange*>(&range), &key);
    WorldEventNode* cur = range.cur;
    while (cur != range.end) {
        WorldEventBucket* b = cur->bucket;
        if (run_a != 0u) {
            for (u64 i = 0; i < b->count_a; ++i) {
                world_ev_dispatch_a_141389dc0(owner, b->arr_a[i]);
            }
        }
        for (u64 i = 0; i < b->count_b; ++i) {
            world_ev_dispatch_b_141389850(owner, b->arr_b[i], b->id);
        }
        cur = cur->next;
        while (cur == nullptr && range.bucket_cur < range.bucket_end) {
            ++range.bucket_cur;
            if (range.bucket_cur < range.bucket_end) {
                cur = *range.bucket_cur;
            }
        }
    }
}

// 0x1413E1CE0 (real 0x1413E28E0, 448B)
void world_alpha_update_1413E1CE0(WorldAlphaObj* obj, const u32* now_ms, float external_scale) {
    constexpr float kInv255x255 = 1.53787005e-5f;
    u32 t_val = *now_ms;
    float time_scale = world_alpha_time_scale_1412a16e0(obj, &t_val);
    void* primary = obj->vtbl->get_primary(obj);
    void* secondary = w90c_ref_make_141295540(obj);
    float base_f = static_cast<float>(obj->base_alpha);
    float prim_alpha = 1.0f;

    if (primary != secondary && primary != nullptr) {
        u32 t_copy = *now_ms;
        DynPrepareAnimModel(obj->fade_b, &t_copy);
        float v = static_cast<float>(DynQueryModelScaleByte(obj->fade_b));
        prim_alpha = v * base_f * kInv255x255 * time_scale * external_scale;
        if (prim_alpha < 0.0f) {
            prim_alpha = 0.0f;
        } else if (prim_alpha >= 1.0f) {
            prim_alpha = 1.0f;
        }
        world_alpha_apply_main_14129e250(obj, primary, prim_alpha);
    }

    u32 t_copy2 = *now_ms;
    DynPrepareAnimModel(obj->fade_a, &t_copy2);
    float sec_alpha = static_cast<float>(DynQueryModelScaleByte(obj->fade_a))
        * base_f * kInv255x255 * time_scale * external_scale;
    if (prim_alpha > 1.1920929e-7f) {
        sec_alpha /= prim_alpha;
        if (sec_alpha < 0.0f) {
            sec_alpha = 0.0f;
        } else if (sec_alpha > 1.0f) {
            sec_alpha = 1.0f;
        }
    }
    if (secondary != nullptr) {
        world_alpha_apply_main_14129e250(obj, secondary, sec_alpha);
    }
    for (WorldAlphaListNode* node = obj->list_head; node != nullptr; node = node->next) {
        if (node->target == nullptr) {
            continue;
        }
        if (world_alpha_node_active_1413469e0(node) == 0u) {
            continue;
        }
        if (((node->flags >> 13) & 1u) != 0u) {
            continue;
        }
        if (world_alpha_target_skip_141392f10(node->target) != 0u) {
            continue;
        }
        world_alpha_apply_node_14129e280(obj, node->target, sec_alpha);
    }
}
