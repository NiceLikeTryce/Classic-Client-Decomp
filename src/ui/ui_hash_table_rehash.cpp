// 0x141668FC0 (1014B) - UiHashTableRehash  [real=0x141669BC0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_140270D80(void* bucket); // 0x140270D80
extern void tsg_setcount_14166b7b0(void* vec, uint32_t newCount, uint32_t hint); // 0x14166B7B0
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t      prevRaw;
};

struct HashBucket {
    int32_t       linkOff;
    uint32_t      pad04;
    IntrusiveLink head;
};
static_assert(sizeof(HashBucket) == 0x18, "HashBucket size");

struct HashTable {
    uint8_t     pad00[0x28];
    uint8_t     bucketVec[0x08];
    HashBucket* buckets;
    uint8_t     pad38[0x10];
    uint32_t    mask;
};
static_assert(offsetof(HashTable, buckets) == 0x30, "buckets");
static_assert(offsetof(HashTable, mask) == 0x48, "mask");

static IntrusiveLink* PrevLink(IntrusiveLink* node, int32_t linkOff) {
    uintptr_t pRaw = node->prevRaw;
    if ((pRaw & 1ULL) != 0 || pRaw == 0) {
        return reinterpret_cast<IntrusiveLink*>(pRaw & ~1ULL);
    }
    int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node) - node->next->prevRaw);
    (void)linkOff;
    return reinterpret_cast<IntrusiveLink*>(pRaw + delta);
}

static void UnlinkEntry(IntrusiveLink* node, int32_t linkOff) {
    if (!node->next) {
        return;
    }
    IntrusiveLink* prev = PrevLink(node, linkOff);
    prev->next = node->next;
    node->next->prevRaw = node->prevRaw;
    node->next = nullptr;
    node->prevRaw = 0;
}

static void InsertAfter(IntrusiveLink* sentinel, IntrusiveLink* node, uintptr_t ownerRaw) {
    node->next = sentinel->next;
    node->prevRaw = sentinel->next->prevRaw;
    sentinel->next->prevRaw = ownerRaw;
    sentinel->next = node;
}

static uintptr_t EntryBase(IntrusiveLink* link, int32_t linkOff) {
    return reinterpret_cast<uintptr_t>(link) - linkOff;
}

} // namespace

// 0x141668FC0 (1014B) - UiHashTableRehash
extern "C" void UiHashTableRehash(HashTable* table, uint32_t newBucketCount) {
    uint32_t oldCount = table->mask + 1u;
    HashBucket temp{};
    temp.linkOff = 0;
    temp.head.next = &temp.head;
    temp.head.prevRaw = reinterpret_cast<uintptr_t>(&temp.head) | 1ULL;

    // Drain every old bucket into the temporary list.
    for (uint32_t i = 0; i < oldCount; ++i) {
        HashBucket* b = &table->buckets[i];
        IntrusiveLink* cur = (b->head.prevRaw & 1ULL) == 0
            ? reinterpret_cast<IntrusiveLink*>(b->head.prevRaw)
            : nullptr;
        while (cur) {
            IntrusiveLink* node = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(cur) + b->linkOff);
            IntrusiveLink* next = (node->prevRaw & 1ULL) == 0
                ? reinterpret_cast<IntrusiveLink*>(node->prevRaw)
                : nullptr;
            UnlinkEntry(node, b->linkOff);
            InsertAfter(&temp.head, node, reinterpret_cast<uintptr_t>(cur));
            cur = next;
        }
        b->head.next = &b->head;
        b->head.prevRaw = reinterpret_cast<uintptr_t>(&b->head) | 1ULL;
    }

    tsg_setcount_14166b7b0(table->bucketVec, newBucketCount, newBucketCount);
    for (uint32_t i = 0; i < newBucketCount; ++i) {
        HashBucket* b = &table->buckets[i];
        if (b->linkOff != 0) {
            sub_140270D80(b);
            b->linkOff = 0;
            b->head.next = &b->head;
            b->head.prevRaw = reinterpret_cast<uintptr_t>(&b->head) | 1ULL;
        }
    }
    table->mask = newBucketCount - 1u;

    // Re-insert entries into their new hash buckets.
    while ((temp.head.prevRaw & 1ULL) == 0 && temp.head.prevRaw != 0) {
        uintptr_t entry = temp.head.prevRaw;
        auto* keyPtr = reinterpret_cast<const uint32_t*>(entry + 0x28);
        uint32_t bucketIdx = (*keyPtr) % table->mask;
        HashBucket* dst = &table->buckets[bucketIdx];
        IntrusiveLink* srcNode = reinterpret_cast<IntrusiveLink*>(entry + temp.linkOff);
        IntrusiveLink* dstNode = reinterpret_cast<IntrusiveLink*>(entry + dst->linkOff);
        UnlinkEntry(srcNode, temp.linkOff);
        (void)EntryBase;
        InsertAfter(&dst->head, dstNode, entry);
    }

    // Clear temporary head sentinel.
    if (temp.head.next) {
        temp.head.prevRaw = reinterpret_cast<uintptr_t>(&temp.head) | 1ULL;
    }
}
