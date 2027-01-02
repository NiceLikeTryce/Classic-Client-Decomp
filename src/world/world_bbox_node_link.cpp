// Clean Tier 2 world reconstruction: intrusive spatial node insertion with bounding-box expansion.

#include "wow/world.h"

#include <cstdint>

using namespace wow;

struct WorldBox6 {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct WorldLinkSlot {
    u64 prevPtr;
    u64 nextTagged;
};

struct WorldSpatialParent {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0x0C];
    i32 childLinkOffset;
    u8 pad24[0x04];
    WorldLinkSlot childHead;
    u32 pad38;
    u32 extraFlags;
    u8 pad40[0x08];
    u8* dirtyOwner;
    WorldBox6 bounds;
};
static_assert(offsetof(WorldSpatialParent, childLinkOffset) == 0x20, "childLinkOffset");
static_assert(offsetof(WorldSpatialParent, childHead) == 0x28, "childHead");
static_assert(offsetof(WorldSpatialParent, extraFlags) == 0x3C, "extraFlags");
static_assert(offsetof(WorldSpatialParent, bounds) == 0x50, "bounds");

struct WorldSpatialObject {
    u8 pad00[0x10];
    u32 flags;
    u8 pad14[0xC4];
    i32 linkOffset;
    u8 padDC[0x04];
    WorldLinkSlot linkHead;
};
static_assert(offsetof(WorldSpatialObject, linkOffset) == 0xD8, "linkOffset");
static_assert(offsetof(WorldSpatialObject, linkHead) == 0xE0, "linkHead");

struct WorldSpatialTable {
    u8 pad00[0x258];
    u8* denseEntries;
    u32* sparseOffsets;
    u8 pad268[0xC0];
    u32 maxIndex;
};
static_assert(offsetof(WorldSpatialTable, denseEntries) == 0x258, "denseEntries");
static_assert(offsetof(WorldSpatialTable, maxIndex) == 0x328, "maxIndex");

struct WorldSpatialContext {
    u16 tagA;
    u16 tagB;
    u8 pad04[0x04];
    WorldSpatialTable* table;
    u64 param10;
    void* bucketMgr;
    WorldBox6 bounds;
    u64 param38;
    u8 insertAtTail;
};
static_assert(offsetof(WorldSpatialContext, bounds) == 0x20, "bounds");
static_assert(offsetof(WorldSpatialContext, insertAtTail) == 0x40, "insertAtTail");

struct WorldSpatialKey {
    u32 packed;
};

struct WorldSpatialInsertDesc {
    u32 tableOffset;
    u32 pad04;
    u64 param10;
    u16 tagA;
    u8 pad12[0x06];
    u16 tagB;
    u8 pad1A[0x06];
    u64 param38;
};

extern "C" WorldSpatialParent* WorldGetSpatialParent(
    void* bucketMgr,
    u32 keyIndex,
    const WorldSpatialKey* key,
    u8* entryPtr,
    WorldSpatialInsertDesc desc); // 0x141AADA00
extern "C" u8* WorldGetSpatialLinkNode(WorldSpatialParent* parent, WorldSpatialObject* obj); // 0x141B06D40

static inline void UnlinkSpatialSlot(WorldLinkSlot* slot) {
    if (slot->prevPtr == 0) {
        return;
    }
    const u64 next = slot->nextTagged;
    u64* backPtr = nullptr;
    if ((next & 1ull) == 0 && next != 0) {
        const i32 rel = static_cast<i32>(reinterpret_cast<std::uintptr_t>(slot)) -
                        *reinterpret_cast<const i32*>(slot->prevPtr + 8u);
        backPtr = reinterpret_cast<u64*>(next + static_cast<std::intptr_t>(rel));
    } else {
        backPtr = reinterpret_cast<u64*>(next & ~1ull);
    }
    *backPtr = slot->prevPtr;
    *reinterpret_cast<u64*>(slot->prevPtr + 8u) = slot->nextTagged;
    slot->prevPtr = 0;
    slot->nextTagged = 0;
}

static inline void PushFrontSpatialSlot(WorldLinkSlot* head, WorldLinkSlot* slot, u8* ownerObj) {
    slot->prevPtr = head->prevPtr;
    slot->nextTagged = *reinterpret_cast<u64*>(head->prevPtr + 8u);
    *reinterpret_cast<u64*>(head->prevPtr + 8u) = reinterpret_cast<u64>(ownerObj);
    head->prevPtr = reinterpret_cast<u64>(slot);
}

static inline void PushTailSpatialSlot(WorldLinkSlot* head, i32 linkOffset, WorldLinkSlot* slot, u8* ownerObj) {
    slot->prevPtr = reinterpret_cast<u64>(head);
    slot->nextTagged = head->nextTagged;
    const u64 next = head->nextTagged;
    if ((next & 1ull) == 0 && next != 0) {
        i32 rel = linkOffset;
        if (rel < 0) {
            rel = static_cast<i32>(reinterpret_cast<std::uintptr_t>(head)) -
                  *reinterpret_cast<const i32*>(head->prevPtr + 8u);
        }
        *reinterpret_cast<u64*>(next + static_cast<std::intptr_t>(rel)) = reinterpret_cast<u64>(slot);
    } else {
        *reinterpret_cast<u64*>(next & ~1ull) = reinterpret_cast<u64>(slot);
    }
    head->nextTagged = reinterpret_cast<u64>(ownerObj);
}

// 0x141B273B0 (813B)
void AttachWorldSpatialNode(
    WorldSpatialObject* obj,
    const WorldSpatialKey* key,
    u32 keyIndex,
    WorldSpatialContext* ctx) {
    WorldSpatialTable* table = ctx->table;
    u32 offset = 0u;
    u8* entryPtr = nullptr;
    if (table->denseEntries == nullptr) {
        const u32 masked = key->packed & 0xFFFFFFu;
        const u32 clamped = (masked < table->maxIndex) ? masked : 0u;
        offset = table->sparseOffsets[clamped];
    } else {
        entryPtr = table->denseEntries + (key->packed & 0xFFFFFFu);
    }

    WorldSpatialInsertDesc desc = {};
    desc.tableOffset = offset;
    desc.param10 = ctx->param10;
    desc.tagA = ctx->tagA;
    desc.tagB = ctx->tagB;
    desc.param38 = ctx->param38;

    WorldSpatialParent* parent = WorldGetSpatialParent(ctx->bucketMgr, keyIndex, key, entryPtr, desc);
    u8* node = WorldGetSpatialLinkNode(parent, obj);

    auto* parentSlot = (node != nullptr)
                           ? reinterpret_cast<WorldLinkSlot*>(node + parent->childLinkOffset)
                           : &parent->childHead;
    UnlinkSpatialSlot(parentSlot);
    PushFrontSpatialSlot(&parent->childHead, parentSlot, node);

    const bool useTail = (ctx->insertAtTail != 0u)
                             ? (ctx->tagB == 0u)
                             : ((parent->extraFlags & 0x40000000u) != 0);
    auto* objSlot = (node != nullptr)
                        ? reinterpret_cast<WorldLinkSlot*>(node + obj->linkOffset)
                        : &obj->linkHead;
    UnlinkSpatialSlot(objSlot);
    if (useTail) {
        PushTailSpatialSlot(&obj->linkHead, obj->linkOffset, objSlot, node);
    } else {
        PushFrontSpatialSlot(&obj->linkHead, objSlot, node);
    }

    if ((obj->flags & 2u) != 0 && (parent->flags & 1u) == 0) {
        parent->flags |= 2u;
        if (parent->dirtyOwner != nullptr) {
            *reinterpret_cast<u32*>(parent->dirtyOwner + 8u) |= 0x40000000u;
        }
    } else {
        parent->flags = (parent->flags & ~2u) | 1u;
    }

    if ((parent->flags & 0x40u) != 0) {
        if (parent->bounds.minX < ctx->bounds.minX) ctx->bounds.minX = parent->bounds.minX;
        if (parent->bounds.minY < ctx->bounds.minY) ctx->bounds.minY = parent->bounds.minY;
        if (parent->bounds.minZ < ctx->bounds.minZ) ctx->bounds.minZ = parent->bounds.minZ;
        if (parent->bounds.maxX > ctx->bounds.maxX) ctx->bounds.maxX = parent->bounds.maxX;
        if (parent->bounds.maxY > ctx->bounds.maxY) ctx->bounds.maxY = parent->bounds.maxY;
        if (parent->bounds.maxZ > ctx->bounds.maxZ) ctx->bounds.maxZ = parent->bounds.maxZ;
    }
}
