// Game/World module: Visibility intrusive node list traversal and flag updater.
// Exact 0x225 (549B) implementation matching IDA Pro decompilation of sub_141B7FD40 (0x141B80940).
#include "wow/types.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct VisNode {
    u8   pad00[0x10];
    u32  flags10;
    u8   pad14[0x1C];
    void* primary_link;
    u8   pad38[0x08];
    u32  vis_state;
    u8   pad44[0x0C];
    u8   bounds[0x84];
    u32  visited_flag;
    u32  skip_flag;
};

struct VisLink {
    VisNode* owner;
};

struct VisListOwner {
    u8       pad00[0x18];
    void*    key;
    u8       pad20[0xD0];
    i32      next_offset;
    u8       padF4[0x0C];
    VisLink* head;
};

struct VisScene {
    u8    pad00[0x280];
    void* primary_key_a;
    void* primary_key_b;
};

extern "C" {
    bool vis_test_cull(VisScene* scene, const void* bounds, u32 cull_mask) noexcept;
    void vis_apply_node(VisScene* scene, VisNode* node, u8 arg) noexcept;
}

static __forceinline VisLink* vis_valid_link(VisLink* link) noexcept {
    if (!link || (reinterpret_cast<uintptr_t>(link) & 1u) != 0) return nullptr;
    return link;
}

static __forceinline VisLink* vis_next_link(VisLink* link, i32 next_off) noexcept {
    return *reinterpret_cast<VisLink**>(reinterpret_cast<u8*>(link) + next_off + 8);
}

static __forceinline void vis_update_state(VisScene* scene, VisListOwner* list, VisNode* node, u8 arg) noexcept {
    vis_apply_node(scene, node, arg);
    if (list->key == scene->primary_key_a || list->key == scene->primary_key_b) {
        node->vis_state |= 1u;
    } else if (node->vis_state & 1u) {
        node->vis_state = (node->vis_state & ~3u) | 2u;
    } else {
        node->vis_state &= ~2u;
    }
}

extern "C" __declspec(noinline) void visibility_mark_nodes_141B80940(
    VisScene* scene,
    VisListOwner* list,
    u32 cull_mask,
    u8 arg,
    bool primary_only) noexcept
{
    VisLink* cur = vis_valid_link(list->head);
    if (primary_only) {
        while (cur) {
            VisNode* node = cur->owner;
            VisLink* next = vis_next_link(cur, list->next_offset);
            if ((node->flags10 & 0x8010u) == 0 && !node->skip_flag) {
                if (vis_valid_link(static_cast<VisLink*>(node->primary_link)) == cur) {
                    node->visited_flag = 1;
                    if (!cull_mask || !vis_test_cull(scene, node->bounds, cull_mask)) {
                        vis_update_state(scene, list, node, arg);
                    }
                }
            }
            cur = vis_valid_link(next);
        }
    } else {
        while (cur) {
            VisLink* next = vis_next_link(cur, list->next_offset);
            VisNode* node = cur->owner;
            if ((node->flags10 & 0x8010u) == 0 && !node->skip_flag) {
                node->visited_flag = 1;
                if (!cull_mask || !vis_test_cull(scene, node->bounds, cull_mask)) {
                    vis_update_state(scene, list, node, arg);
                }
            }
            cur = vis_valid_link(next);
        }
    }
}

} // namespace wow
