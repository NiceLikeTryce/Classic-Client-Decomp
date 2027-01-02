#include "wow/combat.h"

#include <cstdint>

extern "C" {
char g_va_142f40590; // 0x142f40590
char g_va_142f406e8; // 0x142f406e8
char g_va_142ba4f70; // 0x142ba4f70
char g_va_142ba4f88; // 0x142ba4f88

void sub_14024E4A0(void* subObj, uint8_t flag);
uint32_t sub_14097AA80(void);
void sub_1401FE520(const void* guid);
}

namespace {

struct ListNode {
    ListNode* next;
    ListNode* prev;
};

struct CombatActorState {
    uint8_t pad00[0x08];
    ListNode node;
    uint8_t pad18[0x2d8];
    uint8_t state;
    uint8_t pad2F1[0x6f];
    uint8_t flags;
    uint8_t pad361[0x0f];
    uint32_t stateTime;
    uint8_t pad374[0x34];
    uint8_t timerSub[8];
};

struct GuidKey {
    uint64_t lo;
    uint64_t hi;
};

struct GuidBucket {
    int32_t linkOffset;
    uint8_t pad04[0x0c];
    uintptr_t head;
};

struct GuidEntry {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint8_t pad2C[0x04];
    uint64_t lo;
    uint64_t hi;
    uint8_t level;
};

} // namespace

// 0x1410f8280 (636B) - sub_1410F8280
void sub_1410F8280(void* actorPtr) {
    auto* actor = static_cast<CombatActorState*>(actorPtr);
    sub_14024E4A0(actor->timerSub, 1);
    if (actor->state == 5) {
        return;
    }
    actor->state = 5;
    uint32_t now = sub_14097AA80();
    actor->stateTime = now;
    if ((actor->flags & 1) != 0) {
        return;
    }
    if (actor->node.next != nullptr) {
        actor->node.prev->next = actor->node.next;
        actor->node.next->prev = actor->node.prev;
    }
    actor->node.prev = nullptr;
    actor->node.next = nullptr;

    uint8_t bucketIdx = (actor->state < 9) ? actor->state : 0;
    auto* buckets = reinterpret_cast<ListNode*>(&g_va_142f40590);
    ListNode* head = &buckets[bucketIdx];
    actor->node.next = head;
    actor->node.prev = head->prev;
    head->prev = &actor->node;
    actor->node.prev->next = &actor->node;

    if (bucketIdx == 1) {
        actor->flags |= 1;
    } else if (bucketIdx == 8) {
        int32_t deadline = static_cast<int32_t>(actor->stateTime + 0x3e8);
        auto* nextTick = reinterpret_cast<int32_t*>(&g_va_142f406e8);
        if (*nextTick == 0 || *nextTick >= deadline) {
            *nextTick = deadline;
        }
    }
}

// 0x1410d38b0 (481B) - sub_1410D38B0
uint8_t sub_1410D38B0(const void* guidPtr, uint8_t minLevel) {
    sub_1401FE520(guidPtr);
    const auto* key = static_cast<const GuidKey*>(guidPtr);
    uint32_t bucketCount = *reinterpret_cast<const uint32_t*>(&g_va_142ba4f88);
    if (bucketCount == 0xffffffffu) {
        return 0;
    }
    uint64_t mixed = key->lo * 0xd6d018f5ULL + key->hi * 0xa2aa033bULL;
    uint32_t hash = static_cast<uint32_t>((mixed >> 32) + mixed);
    uint32_t slot = hash % bucketCount;
    const auto* buckets = *reinterpret_cast<GuidBucket* const*>(&g_va_142ba4f70);
    const GuidBucket& bucket = buckets[slot];
    uintptr_t nodeRaw = bucket.head;
    if ((nodeRaw & 1) != 0 || nodeRaw == 0) {
        return 0;
    }
    auto* cur = reinterpret_cast<const GuidEntry*>(nodeRaw);
    while ((reinterpret_cast<uintptr_t>(cur) & 1) == 0 && cur != nullptr) {
        if (cur->hash == hash && cur->lo == key->lo && cur->hi == key->hi) {
            return (static_cast<int8_t>(minLevel - cur->level) <= 0) ? 1 : 0;
        }
        auto* nextSlot = reinterpret_cast<const GuidEntry* const*>(
            reinterpret_cast<const uint8_t*>(cur) + bucket.linkOffset + 0x08);
        cur = *nextSlot;
    }
    return 0;
}
