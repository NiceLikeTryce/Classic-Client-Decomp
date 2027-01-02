#include "wow/ui.h"

#include <cstdint>

namespace {

struct ChainLinkPair {
    void* prev;
    void* next;
};

struct ChainSentinel {
    uint8_t pad00[0x08];
    int32_t linkOffset;
};

struct BucketChainEntry {
    uint8_t pad00[0x30];
    uint32_t activeFlag;
    uint8_t pad34[0x1C];
    ChainLinkPair listA;
    ChainLinkPair listB;
};

struct BucketChainList {
    uint8_t pad00[0x20];
    int32_t nextLinkOffset;
    uint32_t pad24;
    uint64_t pad28;
    BucketChainEntry* head;
};

static inline BucketChainEntry* untagEntry(BucketChainEntry* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

static inline void unlinkChainPair(ChainLinkPair* link) {
    ChainSentinel* prev = static_cast<ChainSentinel*>(link->prev);
    if (prev == nullptr) {
        return;
    }
    uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    void** nextPrevSlot;
    if ((rawNext & 1u) != 0u || rawNext == 0u) {
        nextPrevSlot = reinterpret_cast<void**>(rawNext & ~uintptr_t(1));
    } else {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - prev->linkOffset;
        nextPrevSlot = reinterpret_cast<void**>(rawNext + delta);
    }
    *nextPrevSlot = prev;
    static_cast<ChainLinkPair*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x141AF8150 (235B) - ui_clear_and_unlink_bucket_chain
extern "C" void ui_clear_and_unlink_bucket_chain(BucketChainList* list) {
    BucketChainEntry* node = untagEntry(list->head);
    while (node != nullptr) {
        BucketChainEntry* next = *reinterpret_cast<BucketChainEntry**>(
            reinterpret_cast<uint8_t*>(node) + list->nextLinkOffset + 8);
        node->activeFlag = 0u;
        unlinkChainPair(&node->listA);
        unlinkChainPair(&node->listB);
        node = untagEntry(next);
    }
}
