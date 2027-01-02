// Clean Tier 2 world reconstruction: intrusive list node unlinking helpers.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WorldLinkHook {
    u64 prevPtr;
    u64 nextTagged;
};

struct WorldLinkHeader {
    u8 pad00[0x08];
    i32 linkOffset;
};

struct WorldOwnedNode {
    u8 pad00[0x18];
    WorldLinkHook primaryLink;
    WorldLinkHook secondaryLink;
    void* owner;
};
static_assert(offsetof(WorldOwnedNode, primaryLink) == 0x18, "primaryLink");
static_assert(offsetof(WorldOwnedNode, secondaryLink) == 0x28, "secondaryLink");
static_assert(offsetof(WorldOwnedNode, owner) == 0x38, "owner");

struct WorldLinkContainer {
    u8 pad00[0x198];
    i32 activeCount;
    u8 pad19C[0x4C];
    i32 auxLinkOffset;
    u8 pad1EC[0x14];
    i32 mainLinkOffset;
};
static_assert(offsetof(WorldLinkContainer, activeCount) == 0x198, "activeCount");
static_assert(offsetof(WorldLinkContainer, auxLinkOffset) == 0x1E8, "auxLinkOffset");
static_assert(offsetof(WorldLinkContainer, mainLinkOffset) == 0x200, "mainLinkOffset");

static inline void UnlinkWorldHook(WorldLinkHook* hook) {
    if (hook->prevPtr == 0) {
        return;
    }
    auto* prevHdr = reinterpret_cast<WorldLinkHeader*>(hook->prevPtr);
    const u64 next = hook->nextTagged;
    u64* nextBackSlot = nullptr;
    if ((next & 1ull) == 0 && next != 0) {
        const i32 rel = static_cast<i32>(reinterpret_cast<std::uintptr_t>(hook)) - prevHdr->linkOffset;
        nextBackSlot = reinterpret_cast<u64*>(next + static_cast<std::intptr_t>(rel));
    } else {
        nextBackSlot = reinterpret_cast<u64*>(next & ~1ull);
    }
    *nextBackSlot = hook->prevPtr;
    *reinterpret_cast<u64*>(hook->prevPtr + 8u) = hook->nextTagged;
    hook->prevPtr = 0;
    hook->nextTagged = 0;
}

// 0x141AB2890 (329B)
void DetachWorldNodeFull(WorldLinkContainer* container, WorldOwnedNode* node) {
    if (node->primaryLink.nextTagged != 0) {
        UnlinkWorldHook(&node->primaryLink);
        UnlinkWorldHook(&node->secondaryLink);
        node->owner = nullptr;
        container->activeCount -= 1;
    }
    auto* baseBytes = reinterpret_cast<u8*>(node);
    UnlinkWorldHook(reinterpret_cast<WorldLinkHook*>(baseBytes + container->mainLinkOffset));
    UnlinkWorldHook(reinterpret_cast<WorldLinkHook*>(baseBytes + container->auxLinkOffset));
}

// 0x141AB29E0 (254B)
void DetachWorldNodeMainOnly(WorldLinkContainer* container, WorldOwnedNode* node) {
    if (node->primaryLink.nextTagged != 0) {
        UnlinkWorldHook(&node->primaryLink);
        UnlinkWorldHook(&node->secondaryLink);
        node->owner = nullptr;
        container->activeCount -= 1;
    }
    auto* baseBytes = reinterpret_cast<u8*>(node);
    UnlinkWorldHook(reinterpret_cast<WorldLinkHook*>(baseBytes + container->mainLinkOffset));
}
