#include "wow/bnet.h"
#include <cstdint>

struct BnetIntrusiveNode_Fam016 {
    BnetIntrusiveNode_Fam016* prev; // +0x00
    std::uintptr_t nextTagged;      // +0x08
};

struct BnetListHead_Fam016 {
    std::uint8_t pad00[8];
    BnetIntrusiveNode_Fam016* sentinel; // +0x08
    std::uintptr_t firstTagged;         // +0x10
    std::uint32_t activeCount;          // +0x18
    std::uint32_t freeCount;            // +0x1C
};

struct BnetPool_Fam016 {
    BnetListHead_Fam016 freeList;   // +0x00
    std::uint8_t pad20[8];
    std::uint8_t extraList[0x10];   // +0x28
    std::uintptr_t activeTagged;    // +0x38
};

extern void BnetNode_DestroyPayload_1403E2200(void* payload); // 0x1403E2200
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void BnetList_Destroy_140255FC0(void* list);           // 0x140255FC0
extern std::uint8_t g_poolTagA_142C3CE70;                     // 0x142C3CE70
extern std::uint8_t g_poolTagB_142C3CF90;                     // 0x142C3CF90

static BnetIntrusiveNode_Fam016* UntagNode(std::uintptr_t tagged) {
    return ((tagged & 1u) != 0) ? nullptr : reinterpret_cast<BnetIntrusiveNode_Fam016*>(tagged);
}

static void UnlinkNode(BnetIntrusiveNode_Fam016* node) {
    BnetIntrusiveNode_Fam016* prev = node->prev;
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
    *reinterpret_cast<BnetIntrusiveNode_Fam016**>(prevLinkAddr) = prev;
    node->prev->nextTagged = node->nextTagged;
    node->prev = nullptr;
    node->nextTagged = 0;
}

static void DrainAndDestroyPool(BnetPool_Fam016* pool, std::size_t payloadOffset, const void* tag) {
    BnetIntrusiveNode_Fam016* cur = UntagNode(pool->activeTagged);
    while (cur != nullptr) {
        const std::uintptr_t nextTagged = cur->nextTagged;
        pool->freeList.activeCount -= 1u;
        pool->freeList.freeCount += 1u;
        UnlinkNode(cur);

        BnetIntrusiveNode_Fam016* sentinel = pool->freeList.sentinel;
        cur->prev = sentinel;
        cur->nextTagged = sentinel->nextTagged;
        sentinel->nextTagged = reinterpret_cast<std::uintptr_t>(cur);
        pool->freeList.sentinel = cur;
        cur = UntagNode(nextTagged);
    }

    BnetIntrusiveNode_Fam016* freeCur = UntagNode(pool->freeList.firstTagged);
    while (freeCur != nullptr) {
        const std::uintptr_t nextTagged = freeCur->nextTagged;
        BnetNode_DestroyPayload_1403E2200(reinterpret_cast<std::uint8_t*>(freeCur) + payloadOffset);
        UnlinkNode(freeCur);
        sub_14020B190(freeCur, reinterpret_cast<const char*>(tag), -2, 0);
        freeCur = UntagNode(nextTagged);
    }

    BnetList_Destroy_140255FC0(pool->extraList);
    BnetList_Destroy_140255FC0(&pool->freeList);
}

// 0x141A93690 (348B)
void BnetPool_DestroyLarge_141A93690(BnetPool_Fam016* pool) {
    DrainAndDestroyPool(pool, 0x30030u, &g_poolTagA_142C3CE70);
}

// 0x141A937F0 (348B)
void BnetPool_DestroySmall_141A937F0(BnetPool_Fam016* pool) {
    DrainAndDestroyPool(pool, 0x7030u, &g_poolTagB_142C3CF90);
}
