#include "wow/world.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldIntrusiveNode {
    void* vtbl;
    u8 pad08[0x08];
    WorldIntrusiveNode* next; // +0x10
    void* prevOrOwner;        // +0x18
    u8 pad20[0x08];
    u8 subObj[0x10];          // +0x28
};

struct WorldSmallVec64 {
    u64 inlineData[64];  // +0x00
    i32 inlineCount;     // +0x200
};

struct WorldHeapVec64 {
    u32 count;           // +0x00
    u32 pad04;
    u64* data;           // +0x08
    u32 cap;             // +0x10
    u32 pad14;
    u32 growHint;        // +0x18
};

extern void* g_world_unlink_vtbl_142832080;

struct Db2ListNode;
extern "C" void db2_node_cleanup_14026d360(Db2ListNode* node, std::int32_t flag); // 0x14026DF60
extern "C" void world_sub_dtor_141ad0f90(void* sub); // 0x141AD0F90
extern "C" void db2_node_base_dtor_140270180(void* base); // 0x140270D80
extern "C" void tsg32_grow_141ab8990(void* vec, u32 addCount, void* allocCtx); // 0x141AB8990
extern "C" void world_vec64_append_raw_141ad12b0(void* vec, u32 count, i32 stride, const void* src); // 0x141AD12B0
extern "C" void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30

static void UnlinkWorldNode(WorldIntrusiveNode* node) {
    WorldIntrusiveNode* next = node->next;
    if (!next) {
        return;
    }
    const auto prevRaw = reinterpret_cast<uintptr_t>(node->prevOrOwner);
    WorldIntrusiveNode** slot = nullptr;
    if ((prevRaw & 1u) == 0 && prevRaw != 0) {
        const i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(&node->next)) -
                          static_cast<i32>(reinterpret_cast<uintptr_t>(next->prevOrOwner));
        slot = reinterpret_cast<WorldIntrusiveNode**>(prevRaw + delta);
    } else {
        slot = reinterpret_cast<WorldIntrusiveNode**>(prevRaw & ~static_cast<uintptr_t>(1u));
    }
    *slot = next;
    node->next->prevOrOwner = node->prevOrOwner;
    node->next = nullptr;
    node->prevOrOwner = nullptr;
}

// 0x141AD105A (574B) - WorldDestroyNodeAndAppendVec64
void WorldDestroyNodeAndAppendVec64(WorldIntrusiveNode* node) {
    node->vtbl = g_world_unlink_vtbl_142832080;
    db2_node_cleanup_14026d360(reinterpret_cast<Db2ListNode*>(node), 1);
    world_sub_dtor_141ad0f90(node->subObj);
    db2_node_base_dtor_140270180(&node->vtbl + 1);
    UnlinkWorldNode(node);
}

void WorldSmallVec64AppendStrided(WorldSmallVec64* sv, u32 addCount, i32 stride, const u8* src, void* allocCtx) {
    const i32 cur = sv->inlineCount;
    if (cur == -1) {
        world_vec64_append_raw_141ad12b0(sv, addCount, stride, src);
        return;
    }
    if (static_cast<u32>(cur) + addCount <= 64u) {
        for (u32 i = 0; i < addCount; ++i) {
            sv->inlineData[static_cast<u32>(cur) + i] = *reinterpret_cast<const u64*>(src + i * stride);
        }
        sv->inlineCount = cur + static_cast<i32>(addCount);
        return;
    }

    u64 savedHead[4] = {};
    const u32 headCount = (static_cast<u32>(cur) > 4u) ? 4u : static_cast<u32>(cur);
    if (headCount != 0) {
        w92_memmove_1404ffe30(savedHead, sv->inlineData, headCount * sizeof(u64));
    }

    auto* hv = reinterpret_cast<WorldHeapVec64*>(sv);
    hv->count = 0;
    hv->data = nullptr;
    hv->cap = 0;
    hv->growHint = 0;

    tsg32_grow_141ab8990(hv, headCount, allocCtx);
    for (u32 i = 0; i < headCount; ++i) {
        hv->data[hv->count + i] = savedHead[i];
    }
    hv->count += headCount;

    const u32 tailCount = static_cast<u32>(cur) - headCount;
    tsg32_grow_141ab8990(hv, tailCount, allocCtx);
    for (u32 i = 0; i < tailCount; ++i) {
        hv->data[hv->count + i] = sv->inlineData[headCount + i];
    }
    hv->count += tailCount;

    sv->inlineCount = -1;
    tsg32_grow_141ab8990(hv, addCount, allocCtx);
    for (u32 i = 0; i < addCount; ++i) {
        hv->data[hv->count + i] = *reinterpret_cast<const u64*>(src + i * stride);
    }
    hv->count += addCount;
}

} // namespace wow
