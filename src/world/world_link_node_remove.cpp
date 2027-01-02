#include "wow/world.h"
#include <cstdint>

struct WorldLinkNode_Fam025 {
    WorldLinkNode_Fam025* prev;   // +0x00
    std::uintptr_t nextTagged;    // +0x08
    std::uint32_t nodeKind;       // +0x10
    std::uint32_t pad14;          // +0x14
    std::uint64_t pad18;          // +0x18
    void* matchTarget;            // +0x20
};

struct WorldNodeOwner_Fam025 {
    std::uint8_t pad00[0x158];
    std::uintptr_t firstTagged;   // +0x158
};

struct WorldNodeAllocator_Fam025 {
    std::uint8_t pad00[8];
    std::int32_t headerOffset;    // +0x08
    std::uint32_t pad0C;          // +0x0C
    volatile std::int64_t liveCount; // +0x10
    std::uint8_t pad18[0x10];
    std::uint32_t poolId;         // +0x28
};

extern WorldNodeAllocator_Fam025* g_worldNodePool_142F41F70; // 0x142F41F70
using u32 = std::uint32_t;
extern void sub_1411F7040(u32 pool_id, u32 idx); // 0x1411F7040

#if defined(_MSC_VER) && defined(_M_X64)
#include <intrin.h>
static void AtomicDecrement(volatile std::int64_t* p) { _InterlockedExchangeAdd64(p, -1); }
#else
static void AtomicDecrement(volatile std::int64_t* p) { --(*p); }
#endif

static WorldLinkNode_Fam025* UntagWorldNode(std::uintptr_t tagged) {
    return ((tagged & 1u) != 0) ? nullptr : reinterpret_cast<WorldLinkNode_Fam025*>(tagged);
}

static void UnlinkWorldNode(WorldLinkNode_Fam025* node) {
    WorldLinkNode_Fam025* prev = node->prev;
    if (prev == nullptr) {
        return;
    }
    const std::uintptr_t nextTagged = node->nextTagged;
    std::uintptr_t prevLinkAddr = 0;
    if ((nextTagged & 1u) != 0 || nextTagged == 0) {
        prevLinkAddr = nextTagged & ~std::uintptr_t(1);
    } else {
        const std::int32_t delta = static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(node)) -
                                   static_cast<std::int32_t>(prev->nextTagged);
        prevLinkAddr = nextTagged + static_cast<std::int64_t>(delta);
    }
    *reinterpret_cast<WorldLinkNode_Fam025**>(prevLinkAddr) = prev;
    node->prev->nextTagged = node->nextTagged;
    node->prev = nullptr;
    node->nextTagged = 0;
}

static void RemoveNodesByKind(WorldNodeOwner_Fam025* owner, void* target, std::uint32_t kind) {
    WorldLinkNode_Fam025* cur = UntagWorldNode(owner->firstTagged);
    while (cur != nullptr) {
        WorldLinkNode_Fam025* next = UntagWorldNode(cur->nextTagged);
        if (cur->nodeKind == kind && cur->matchTarget == target) {
            UnlinkWorldNode(cur);
            WorldNodeAllocator_Fam025* pool = g_worldNodePool_142F41F70;
            const std::uint8_t* hdr = reinterpret_cast<const std::uint8_t*>(cur) + pool->headerOffset;
            AtomicDecrement(&pool->liveCount);
            const std::uint32_t blockTag = *reinterpret_cast<const std::uint32_t*>(hdr - 4);
            sub_1411F7040(pool->poolId, blockTag);
        }
        cur = next;
    }
}

// 0x14117CC60 (286B)
void WorldNode_RemoveKind2_14117CC60(WorldNodeOwner_Fam025* owner, void* target) {
    RemoveNodesByKind(owner, target, 2u);
}

// 0x14117CEA0 (286B)
void WorldNode_RemoveKind1_14117CEA0(WorldNodeOwner_Fam025* owner, void* target) {
    RemoveNodesByKind(owner, target, 1u);
}
