// 0x141779620 (352B) - UI_UpdateAndReleasePoolNode  [real=0x14177A220]
#include "wow/ui.h"
#include <cstdint>
#include <intrin.h>

extern "C" {
extern void sub_1411F7C40(uint32_t poolId, uint32_t handle); // 0x1411F7C40

extern uintptr_t g_uiPoolListHead_142BBA760; // 0x142BBA760
extern uint8_t* g_uiPoolAlloc_1431B6E00; // 0x1431B6E00
}

namespace {

struct PoolLinkNode {
    PoolLinkNode* next;
    uintptr_t     prevRaw;
    void*         payload;
    uint32_t      keyB;
    uint8_t       pad1C[0x30C];
    uint8_t       dirty;
    uint8_t       pad329[3];
    uint32_t      keyA;
};

struct PoolLinkOwner {
    uint8_t pad00[8];
    int32_t linkOffset;
};

struct PoolAllocator {
    uint8_t  pad00[8];
    uint32_t handleOff;
    uint32_t pad0C;
    int64_t  activeCount;
    uint8_t  pad18[0x10];
    uint32_t poolId;
};

static inline PoolLinkNode* UnmaskPoolNode(uintptr_t raw) {
    if ((raw & 1ULL) != 0 || raw == 0) {
        return nullptr;
    }
    return reinterpret_cast<PoolLinkNode*>(raw);
}

static void UnlinkPoolNode(PoolLinkNode* node) {
    if (!node->next) {
        return;
    }
    PoolLinkNode** slotPtr = nullptr;
    if ((node->prevRaw & 1ULL) != 0 || node->prevRaw == 0) {
        slotPtr = reinterpret_cast<PoolLinkNode**>(node->prevRaw & ~1ULL);
    } else {
        auto* owner = reinterpret_cast<PoolLinkOwner*>(node->next);
        intptr_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - owner->linkOffset;
        slotPtr = reinterpret_cast<PoolLinkNode**>(node->prevRaw + delta);
    }
    *slotPtr = node->next;
    node->next->prevRaw = node->prevRaw;
    node->next = nullptr;
    node->prevRaw = 0;
}

} // namespace

// 0x141779620 (352B) - UI_UpdateAndReleasePoolNode
extern "C" void UI_UpdateAndReleasePoolNode(uint32_t keyA, uint32_t keyB, void* payload) {
    PoolLinkNode* cur = UnmaskPoolNode(g_uiPoolListHead_142BBA760);
    while (cur) {
        if (cur->keyA == keyA && cur->keyB == keyB) {
            break;
        }
        cur = UnmaskPoolNode(cur->prevRaw);
    }
    if (!cur) {
        return;
    }

    if (payload) {
        cur->payload = payload;
        cur->dirty = 0;
        return;
    }

    PoolLinkNode* dup = UnmaskPoolNode(g_uiPoolListHead_142BBA760);
    while (dup) {
        if (dup->keyA == keyA && dup->keyB == keyB) {
            UnlinkPoolNode(dup);
            break;
        }
        dup = UnmaskPoolNode(dup->prevRaw);
    }

    UnlinkPoolNode(cur);
    auto* alloc = reinterpret_cast<PoolAllocator*>(g_uiPoolAlloc_1431B6E00);
    _InterlockedExchangeAdd64(&alloc->activeCount, -1);
    uint32_t handle = *reinterpret_cast<const uint32_t*>(reinterpret_cast<uint8_t*>(cur) + alloc->handleOff - 4);
    sub_1411F7C40(alloc->poolId, handle);
}
