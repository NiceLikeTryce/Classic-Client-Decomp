#include "wow/world.h"
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct WorldInlineVec {
    u64 inlineBuf[16];
    u32 count;
    u32 pad84;
    u64* heapPtr;
    u32 heapCap;
    u32 pad94;
};

struct WorldListLink {
    WorldListLink* next;
    u64 prevTagged;
};

struct WorldListBucket {
    i32 linkOffset;
    u32 pad04;
    WorldListLink* head;
    WorldListLink* tail;
};

extern "C" {
void world_vec_reserve_a(void* vec, u32 count, const void* tag); // 0x141318080
void world_vec_reserve_b(void* vec, u32 count, const void* tag); // 0x1406E4FC0
void* world_list_alloc_node(u64 size, i32 line, const char* typeTag, u32 flags, i32 a, i32 b); // 0x14020B0A0
extern const char g_world_list_tag_b[]; // 0x142C3ABB0
}

static void spill_inline_vec(WorldInlineVec* vec, void (*reserveFn)(void*, u32, const void*)) {
    u64 headCopy[4];
    u32 headCount = (vec->count <= 4) ? vec->count : 4;
    if (headCount > 0) {
        std::memcpy(headCopy, vec->inlineBuf, static_cast<std::size_t>(headCount) * 8);
    }

    vec->inlineBuf[0] = 0;
    vec->inlineBuf[1] = 0;
    vec->inlineBuf[2] = 0;
    vec->inlineBuf[3] = 0;
    u32* countPtr = reinterpret_cast<u32*>(vec);
    u64** dataPtr = reinterpret_cast<u64**>(reinterpret_cast<u8*>(vec) + 8);
    *countPtr = 0;
    *dataPtr = nullptr;

    reserveFn(vec, headCount, nullptr);
    for (u32 i = 0; i < headCount; ++i) {
        (*dataPtr)[*countPtr + i] = headCopy[i];
    }
    *countPtr += headCount;

    u32 tailCount = vec->count - headCount;
    reserveFn(vec, tailCount, nullptr);
    for (u32 i = 0; i < tailCount; ++i) {
        (*dataPtr)[*countPtr + i] = vec->inlineBuf[headCount + i];
    }
    *countPtr += tailCount;
    vec->count = static_cast<u32>(-1);
}

// 0x14130EE50 (268B) - Spill small-buffer u64 vector to heap storage (world)
void world_inline_vec_spill_a(WorldInlineVec* vec) { spill_inline_vec(vec, world_vec_reserve_a); }
// 0x14184F7B0 (266B) - Spill small-buffer u64 vector to heap storage (math helper)
void world_inline_vec_spill_b(WorldInlineVec* vec) { spill_inline_vec(vec, world_vec_reserve_b); }

// 0x141949F90 (245B) - Allocate and link node into intrusive world list
u8* world_intrusive_list_push(u32 poolTag, WorldListBucket* bucket, i32 allocFlags) {
    auto* node = static_cast<u8*>(world_list_alloc_node(0x30, 8, g_world_list_tag_b, 0, -2, allocFlags | 8));
    std::memset(node, 0, 0x2C);
    auto* link = reinterpret_cast<WorldListLink*>(node + bucket->linkOffset);

    if (link->next) {
        u64 prevRaw = link->prevTagged;
        WorldListLink** patchSlot = (prevRaw & 1ULL) || prevRaw == 0
            ? reinterpret_cast<WorldListLink**>(prevRaw & ~1ULL)
            : reinterpret_cast<WorldListLink**>(prevRaw + (reinterpret_cast<u64>(link) - link->next->prevTagged));
        *patchSlot = link->next;
        link->next->prevTagged = link->prevTagged;
        link->next = nullptr;
        link->prevTagged = 0;
    }

    WorldListLink* headNode = reinterpret_cast<WorldListLink*>(&bucket->head);
    link->next = headNode;
    link->prevTagged = reinterpret_cast<u64>(bucket->tail);
    u64 oldTail = reinterpret_cast<u64>(bucket->tail);
    if ((oldTail & 1ULL) || oldTail == 0) {
        *reinterpret_cast<WorldListLink**>(oldTail & ~1ULL) = link;
    } else {
        i32 off = bucket->linkOffset;
        if (off < 0) {
            off = static_cast<i32>(reinterpret_cast<u64>(headNode)) - static_cast<i32>(bucket->head->prevTagged);
        }
        *reinterpret_cast<WorldListLink**>(oldTail + off) = link;
    }
    bucket->tail = reinterpret_cast<WorldListLink*>(node);
    (void)poolTag;
    return node;
}
