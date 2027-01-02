#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90

extern std::int32_t wmo_lod_check_141b70fb0(void* ctx, const void* item, std::uint32_t flag); // 0x141B70FB0
extern void wmo_node_unlink_141b080e0(void* node); // 0x141B080E0
extern void wmo_child_free_141b2ca20(void* child); // 0x141B2CA20
extern void wmo_scene_clear_a_141b29980(void* scene); // 0x141B29980
extern void wmo_scene_clear_b_141b29670(void* scene); // 0x141B29670
extern void wmo_scene_clear_c_141b28c10(void* scene); // 0x141B28C10
extern void wmo_scene_sub_free_141b08630(void* sub); // 0x141B08630
extern void wmo_scene_ext_free_142514850(void* ext); // 0x142514850
extern void wmo_scene_finalize_141b08540(void* scene); // 0x141B08540

struct Mat4UploadVtbl {
    void* slots[43];
    float* (*begin_upload)(void* self, std::uint32_t zero, std::uint32_t slot, std::uint32_t bytes);
    void (*end_upload)(void* self, std::uint32_t zero, std::uint32_t slot);
};

struct Mat4UploadCtx {
    Mat4UploadVtbl* vtbl;
};

struct WmoLodEntry {
    void* item;
    std::uint8_t flag;
    std::uint8_t bitmask[15];
};

struct WmoLodItem {
    std::uint8_t pad0[0x210];
    std::uint8_t* sub_entries;
    std::uint8_t pad218[0x18];
    std::uint32_t sub_count;
};

struct WmoLodOwner {
    std::uint8_t pad0[0x3D8];
    std::uint32_t count;
    std::uint32_t pad3dc;
    WmoLodEntry* entries;
    std::uint32_t capacity;
    std::uint32_t pad3ec;
    std::uint32_t grow_step;
};

struct WmoRefObj {
    std::uint8_t pad0[0x0C];
    std::int16_t ref_count;
};

struct WmoSceneSub {
    std::uint8_t pad0[0x70];
    void* owner_a;
    void* owner_b;
};

struct WmoSceneNode {
    std::uint8_t pad0[0x10];
    std::uint32_t flags;
    std::uint8_t pad14[0x0C];
    WmoRefObj* refs[5];
    std::uint8_t pad48[0x88];
    void* ext_obj;
    std::int32_t link_off;
    std::uint8_t pad_dc[0x0C];
    void* list_head;
    std::uint8_t pad_f0[0x38];
    WmoSceneSub* sub_obj;
};

extern const char g_wmo_lod_free_tag_142c3fe10[];

static std::uint32_t wmo_round_step(std::uint32_t need) noexcept {
    if (need >= 10u) {
        return 10u;
    }
    std::uint32_t x = need - 1u;
    if ((x & need) == 0u) {
        return (need < 1u) ? 1u : need;
    }
    std::uint32_t p = x;
    while (x != 0u) {
        p = x;
        x &= (x - 1u);
    }
    return (p < 1u) ? 1u : p;
}

// 0x141A83980 (real 0x141A84580, 511B)
void wmo_upload_xform_mul_141A83980(Mat4UploadCtx* ctx, const std::uint8_t* extra, const float* a, const float* b) {
    float* out = ctx->vtbl->begin_upload(ctx, 0u, 3u, 0xB0u);
    for (int col = 0; col < 3; ++col) {
        for (int row = 0; row < 4; ++row) {
            float sum = 0.0f;
            for (int k = 0; k < 4; ++k) {
                sum += a[row * 4 + k] * b[k * 4 + col];
            }
            out[col * 4 + row] = sum;
        }
    }
    std::memcpy(reinterpret_cast<std::uint8_t*>(out) + 0x40u, extra + 0x40u, 0x70u);
    ctx->vtbl->end_upload(ctx, 0u, 3u);
}

// 0x141B73690 (real 0x141B74290, 471B)
void wmo_lod_push_entry_141B73690(WmoLodOwner* owner, WmoLodItem* item, std::uint8_t flag, std::uint32_t mask_arg) {
    std::uint32_t need = owner->count + 1u;
    if (need > owner->capacity) {
        std::uint32_t step = owner->grow_step;
        if (step == 0u) {
            step = wmo_round_step(need);
            if (need >= 10u) {
                owner->grow_step = step;
            }
        }
        std::uint32_t rem = need % step;
        std::uint32_t new_cap = (rem == 0u) ? need : (need + (step - rem));
        WmoLodEntry* old_entries = owner->entries;
        owner->entries = nullptr;
        owner->capacity = new_cap;
        if (new_cap != 0u) {
            owner->entries = static_cast<WmoLodEntry*>(
                w57a_AllocTagged(static_cast<std::uint64_t>(new_cap) * sizeof(WmoLodEntry), 8u, nullptr, 0u, -7, 0u));
        }
        if (old_entries != nullptr) {
            std::uint32_t copy_n = (new_cap < owner->count) ? new_cap : owner->count;
            for (std::uint32_t i = 0u; i < copy_n; ++i) {
                owner->entries[i] = old_entries[i];
            }
            w57a_SMemFree(old_entries, g_wmo_lod_free_tag_142c3fe10, -2);
        }
    }

    WmoLodEntry* dst = &owner->entries[owner->count++];
    dst->item = item;
    dst->flag = flag;
    std::uint32_t sub_n = (item->sub_count < 120u) ? item->sub_count : 120u;
    std::uint8_t* ptr = item->sub_entries + 4;
    for (std::uint32_t i = 0u; i < sub_n; ++i, ptr += 0x1Cu) {
        std::uint32_t byte_idx = i >> 3;
        std::uint8_t bit = static_cast<std::uint8_t>(1u << (i & 7u));
        if (mask_arg != 0u && wmo_lod_check_141b70fb0(owner, ptr, mask_arg) != 0) {
            dst->bitmask[byte_idx] &= static_cast<std::uint8_t>(~bit);
        } else {
            dst->bitmask[byte_idx] |= bit;
        }
    }
}

// 0x141B284A0 (real 0x141B290A0, 462B)
void wmo_scene_node_cleanup_141B284A0(WmoSceneNode* node) {
    for (int i = 0; i < 5; ++i) {
        if (node->refs[i] != nullptr) {
            node->refs[i]->ref_count -= 1;
            node->refs[i] = nullptr;
        }
    }

    std::uintptr_t raw = reinterpret_cast<std::uintptr_t>(node->list_head);
    std::uint8_t* cur = ((raw & 1u) != 0u || raw == 0u) ? nullptr : reinterpret_cast<std::uint8_t*>(raw);
    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1u) == 0u) {
        void* child = *reinterpret_cast<void**>(cur);
        auto* next = *reinterpret_cast<std::uint8_t**>(cur + node->link_off + 8);
        wmo_node_unlink_141b080e0(cur);
        wmo_child_free_141b2ca20(child);
        cur = next;
    }

    wmo_scene_clear_a_141b29980(node);
    node->flags &= ~8u;
    wmo_scene_clear_b_141b29670(node);
    wmo_scene_clear_c_141b28c10(node);
    if (node->sub_obj != nullptr) {
        node->sub_obj->owner_b = nullptr;
        node->sub_obj->owner_a = nullptr;
        wmo_scene_sub_free_141b08630(node->sub_obj);
        node->sub_obj = nullptr;
    }
    if (node->ext_obj != nullptr) {
        wmo_scene_ext_free_142514850(node->ext_obj);
        node->ext_obj = nullptr;
    }
    node->flags &= ~0x40u;
    wmo_scene_finalize_141b08540(node);
}
