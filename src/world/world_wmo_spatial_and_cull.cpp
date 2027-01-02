#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldBvhNode;
extern u8 world_bvh_test_box_141b53980(const WorldBvhNode* node, u32 lo, u32 hi); // 0x141B53980
extern u8 world_bvh_test_seg_141b52a70(const WorldBvhNode* node, const u32* segA, u32* segB, float* outDist); // 0x141B52A70
extern void wmo_node_detach_141b2d540(void* node); // 0x141B2D540
extern u8 wmo_subvol_hit_141b257c0(void* sub, const float* pt, u32 flag, void* out_a, void* out_b); // 0x141B257C0
extern u8 wmo_grid_has_cell_141b52bb0(void* node, const i32* cell, i32* out_a, i32* out_b, i32* out_c); // 0x141B52BB0
extern u8* wmo_bitset_get_142514510(void* pool, void* key); // 0x142514510
extern i32 wmo_frustum_test_141b71330(void* ctx, const void* box_a, const void* box_b); // 0x141B71330
extern void wmo_frustum_add_141b7f320(void* ctx, void* node); // 0x141B7F320
extern u8 wmo_item_rank_141a72eb0(const void* item); // 0x141A72EB0
struct WmoGroupData;
struct WmoGroupSlot;
extern WmoGroupData* w52b_WmoGetGroupData(WmoGroupSlot* slot); // 0x141B7F730
extern void wmo_group_push_span_141b62950(void* vec, u32 count, void* items); // 0x141B62950
extern void wmo_group_grow_ptrs_141b67130(void* vec, u32 count, void* ret_addr); // 0x141B67130

struct WmoBoundsReset {
    u8 kind;
    u8 pad1[3];
    u32 version;
    float box_min[3];
    float box_max[3];
    u8 pad20[4];
    float rect_min[2];
    float rect_max[2];
    u32 z_a;
    u32 z_b;
    u32 z_c;
    u32 z_d;
    float span_a[2];
    u32 z_e;
    float range_a[2];
    u32 z_f;
    u32 z_g;
    float rect2_min[2];
    float rect2_max[2];
    u32 z_h;
    u32 z_i;
    u32 z_j;
    u32 z_k;
    float span_b[2];
    u32 z_l;
    float range_b[2];
    u32 z_m;
    u32 z_n;
};

struct WmoGridOwner {
    u8 pad0[0x18];
    std::uint8_t* map_ctx;
    u8 pad20[0x118];
    i32 link_off;
    u8 pad13c[0x0C];
    void* list_head;
    u8 pad150[0x40];
    void* direct_grid;
    void* fallback_key;
};

struct WmoSubVolBox {
    u32 mask;
    float min_pt[3];
    float max_pt[3];
    u32 pad1c;
};

struct WmoSubVolOwner {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x5C];
    void** sub_objs;
    u8 pad78[0x198];
    WmoSubVolBox* boxes;
    u8 pad218[0xF0];
    u32 box_count;
};

struct WmoCullNode {
    u8 pad0[0x10];
    u32 flags;
    u8 pad14[0x98];
    u32 frame_id;
    u8 pad_b0[0x08];
    u32 cull_flags;
    u8 pad_bc[0x1C];
    u32 debug_color;
    u32 debug_stamp;
};

struct WmoCullOwner {
    u8 pad0[0x20];
    std::uint8_t* scene;
    u8 pad28[0x24];
    u32 frame_id;
    u32 debug_stamp;
    u32 pad54;
    u32 cull_mode;
};

struct WmoGroupHdr {
    u8 pad0[0x60];
    u32 item_count;
    u32 pad64;
    void** items;
};

struct WmoGroupOwner {
    u8 pad0[0x20];
    u8 root_group[0x12D8];
    u8 sub_groups[0x20][0x738];
    u8 tail[0xCF8];
    u32 out_count;
    u32 pad_out;
    void** out_items;
};

static inline std::uintptr_t wmo_decode_ptr(std::uintptr_t raw) noexcept {
    return ((raw & 1u) != 0u || raw == 0u) ? 0u : raw;
}

// 0x141B6D9D0 (real 0x141B6E5D0, 241B)
WmoBoundsReset* wmo_bounds_reset_141B6D9D0(WmoBoundsReset* b) {
    static constexpr float kFltMax = 3.402823466e+38f;
    static constexpr float kFltNegMax = -3.402823466e+38f;
    b->z_a = 0u; b->z_b = 0u; b->z_c = 0u; b->z_d = 0u;
    b->z_e = 0u; b->z_f = 0u; b->z_g = 0u;
    b->z_h = 0u; b->z_i = 0u; b->z_j = 0u; b->z_k = 0u;
    b->z_l = 0u; b->z_m = 0u; b->z_n = 0u;
    b->rect2_min[0] = kFltMax; b->rect2_min[1] = kFltMax;
    b->rect2_max[0] = kFltNegMax; b->rect2_max[1] = kFltNegMax;
    b->range_b[0] = kFltMax; b->range_b[1] = kFltNegMax;
    b->span_b[0] = 0.0f; b->span_b[1] = 0.0f;
    b->rect_min[0] = kFltMax; b->rect_min[1] = kFltMax;
    b->rect_max[0] = kFltNegMax; b->rect_max[1] = kFltNegMax;
    b->range_a[0] = kFltMax; b->range_a[1] = kFltNegMax;
    b->span_a[0] = 0.0f; b->span_a[1] = 0.0f;
    b->kind = 0u;
    b->version = 3u;
    b->box_min[0] = kFltMax; b->box_min[1] = kFltMax; b->box_min[2] = kFltMax;
    b->box_max[0] = kFltMax; b->box_max[1] = kFltMax; b->box_max[2] = kFltMax;
    return b;
}

// 0x141B1A040 (real 0x141B1AC40, 239B)
i32 wmo_grid_lookup_pt_141B1A040(WmoGridOwner* owner, const float* pt, void* out) {
    i32 ix = static_cast<i32>(pt[0]);
    i32 iy = static_cast<i32>(pt[1]);
    i32 cell[2] = { ix & 7, iy & 7 };
    float frac[2] = { pt[0] - static_cast<float>(ix), pt[1] - static_cast<float>(iy) };

    std::uint8_t* node = reinterpret_cast<std::uint8_t*>(
        wmo_decode_ptr(reinterpret_cast<std::uintptr_t>(owner->list_head)));
    while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0u) {
        if (world_bvh_test_box_141b53980(reinterpret_cast<const WorldBvhNode*>(node), static_cast<u32>(cell[0]), 0u) != 0u) {
            if (world_bvh_test_seg_141b52a70(reinterpret_cast<const WorldBvhNode*>(node), reinterpret_cast<const u32*>(frac), reinterpret_cast<u32*>(const_cast<i32*>(cell)), static_cast<float*>(out)) != 0u) {
                return 1;
            }
        }
        node = *reinterpret_cast<std::uint8_t**>(node + owner->link_off + 8);
    }
    return 0;
}

// 0x141AFFBB0 (real 0x141B007B0, 237B)
void wmo_node_move_front_141AFFBB0(std::uint8_t* owner, std::uint8_t* node) {
    auto unlink_link = [](std::uint8_t* link) {
        auto* prev = *reinterpret_cast<std::uintptr_t**>(link);
        if (prev == nullptr) return;
        std::uintptr_t next_raw = *reinterpret_cast<std::uintptr_t*>(link + 8);
        std::uintptr_t* next_slot = nullptr;
        if ((next_raw & 1u) == 0u && next_raw != 0u) {
            std::intptr_t delta = static_cast<std::intptr_t>(
                static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(link)) -
                *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(prev) + 8));
            next_slot = reinterpret_cast<std::uintptr_t*>(next_raw + delta);
        } else {
            next_slot = reinterpret_cast<std::uintptr_t*>(next_raw & ~static_cast<std::uintptr_t>(1u));
        }
        *next_slot = reinterpret_cast<std::uintptr_t>(prev);
        prev[1] = next_raw;
        *reinterpret_cast<std::uintptr_t*>(link) = 0u;
        *reinterpret_cast<std::uintptr_t*>(link + 8) = 0u;
    };

    unlink_link(node + 0x150u);
    wmo_node_detach_141b2d540(node);
    i32 link_off = *reinterpret_cast<i32*>(owner + 0x4E8u);
    std::uint8_t* link = (node != nullptr) ? (node + link_off) : (owner + 0x4F0u);
    unlink_link(link);

    auto** head_slot = reinterpret_cast<std::uintptr_t**>(owner + 0x4F0u);
    std::uintptr_t* head = *head_slot;
    *reinterpret_cast<std::uintptr_t**>(link) = head;
    *reinterpret_cast<std::uintptr_t*>(link + 8) = head[1];
    head[1] = reinterpret_cast<std::uintptr_t>(node);
    *head_slot = reinterpret_cast<std::uintptr_t*>(link);
}

// 0x141A8C210 (real 0x141A8CE10, 236B)
bool wmo_subvol_query_pt_141A8C210(WmoSubVolOwner* owner, u32 reject_mask, u32 flag, const float* pt, void* out_a, void* out_b) {
    for (u32 i = 0u; i < owner->box_count; ++i) {
        if ((owner->flags & 0x40u) == 0u) {
            continue;
        }
        const WmoSubVolBox* box = &owner->boxes[i];
        if ((box->mask & reject_mask) != 0u) {
            continue;
        }
        if (pt[0] < box->min_pt[0] || pt[1] < box->min_pt[1] || pt[2] < box->min_pt[2] ||
            pt[0] > box->max_pt[0] || pt[1] > box->max_pt[1] || pt[2] > box->max_pt[2]) {
            continue;
        }
        auto* sub = static_cast<std::uint8_t*>(owner->sub_objs[i]);
        if (sub == nullptr) {
            continue;
        }
        u32 sf = *reinterpret_cast<u32*>(sub + 0x10u);
        u32 sf2 = *reinterpret_cast<u32*>(sub + 0x2Cu);
        if ((sf & 0x40u) == 0u || ((sf2 >> 7) & 1u) != 0u) {
            continue;
        }
        if (wmo_subvol_hit_141b257c0(sub, pt, flag, out_a, out_b) != 0u) {
            return true;
        }
    }
    return false;
}

// 0x141B19F60 (real 0x141B1AB60, 221B)
bool wmo_grid_test_cell_141B19F60(WmoGridOwner* owner, const i32* cell) {
    if (owner->direct_grid != nullptr) {
        std::uint8_t* node = reinterpret_cast<std::uint8_t*>(
            wmo_decode_ptr(reinterpret_cast<std::uintptr_t>(owner->list_head)));
        while (node != nullptr && (reinterpret_cast<std::uintptr_t>(node) & 1u) == 0u) {
            i32 hit = 0;
            i32 out_a = 0;
            i32 out_b = 0;
            if (wmo_grid_has_cell_141b52bb0(node, cell, &hit, &out_a, &out_b) != 0u && hit != 0) {
                return true;
            }
            node = *reinterpret_cast<std::uint8_t**>(node + owner->link_off + 8);
        }
        return false;
    }
    if (owner->fallback_key == nullptr) {
        return false;
    }
    void* pool = *reinterpret_cast<void**>(owner->map_ctx + 0x550u);
    u8* bits = wmo_bitset_get_142514510(pool, owner->fallback_key);
    u32 idx = static_cast<u32>(cell[0] + cell[1] * 8);
    return (bits[idx >> 3] & static_cast<u8>(1u << (idx & 7u))) != 0u;
}

// 0x141B7E220 (real 0x141B7EE20, 223B)
void wmo_frustum_cull_list_141B7E220(WmoCullOwner* owner) {
    std::uint8_t* scene = owner->scene;
    i32 link_off = *reinterpret_cast<i32*>(scene + 0x1E8u);
    std::uintptr_t head_raw = *reinterpret_cast<std::uintptr_t*>(scene + 0x1F8u);
    auto* cur = reinterpret_cast<WmoCullNode*>(wmo_decode_ptr(head_raw));

    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0u) {
        auto* next = *reinterpret_cast<WmoCullNode**>(reinterpret_cast<std::uint8_t*>(cur) + link_off + 8);
        if ((cur->flags & 0x8010u) == 0u && (cur->flags & 0x40u) != 0u && cur->frame_id != owner->frame_id) {
            cur->frame_id = owner->frame_id;
            if ((owner->cull_mode & 8u) == 0u || (cur->cull_flags & 0x10u) == 0u) {
                auto* bytes = reinterpret_cast<std::uint8_t*>(cur);
                if (wmo_frustum_test_141b71330(owner, bytes + 0xBCu, bytes + 0xE0u) != 0) {
                    cur->debug_color = 0xFF00FF00u;
                    cur->debug_stamp = owner->debug_stamp;
                    wmo_frustum_add_141b7f320(owner, cur);
                }
            }
        }
        cur = next;
    }
}

// 0x141ADD0A0 (real 0x141ADDCA0, 210B)
void* const* wmo_median3_item_141ADD0A0(void* const* a, void* const* b, void* const* c) {
    u8 ra = wmo_item_rank_141a72eb0(*a);
    u8 rb = wmo_item_rank_141a72eb0(*b);
    u8 rc = wmo_item_rank_141a72eb0(*c);
    if (ra < rb) {
        if (rb > rc) return b;
        return (ra < rc) ? c : a;
    }
    if (ra > rc) return a;
    return (rb < rc) ? c : b;
}

// 0x141B64F40 (real 0x141B65B40, 243B)
void wmo_group_gather_ptrs_141B64F40(WmoGroupOwner* owner) {
    auto* root_hdr = reinterpret_cast<WmoGroupHdr*>(w52b_WmoGetGroupData(reinterpret_cast<WmoGroupSlot*>(owner->root_group)));
    if (root_hdr->item_count != 0u) {
        wmo_group_push_span_141b62950(&owner->out_count, 1u, root_hdr->items);
    }
    for (int i = 0; i < 32; ++i) {
        auto* hdr = reinterpret_cast<WmoGroupHdr*>(w52b_WmoGetGroupData(reinterpret_cast<WmoGroupSlot*>(owner->sub_groups[i])));
        if (hdr->item_count != 0u) {
            void* src = hdr->items[0];
            wmo_group_grow_ptrs_141b67130(&owner->out_count, 1u, nullptr);
            owner->out_items[owner->out_count++] = src;
        }
    }
}
