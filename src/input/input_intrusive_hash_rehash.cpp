// Clean Tier 2 input reconstruction: intrusive doubly-linked hash bucket rehash.

#include "wow/input.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct InputHashLink {
    InputHashLink* prev;
    u64 nextTagged;
};

struct InputHashBucket {
    u32 flags;
    u32 pad04;
    InputHashLink head;
};
static_assert(sizeof(InputHashBucket) == 0x18, "InputHashBucket");

struct InputHashTable {
    u8 pad00[0x30];
    InputHashBucket* buckets;
    u8 pad38[0x10];
    u32 bucketMask;
};
static_assert(offsetof(InputHashTable, buckets) == 0x30, "buckets");
static_assert(offsetof(InputHashTable, bucketMask) == 0x48, "bucketMask");

extern "C" void DestroyInputHashBucket(InputHashBucket* bucket); // 0x14026FD80

static inline InputHashLink* UnpackLink(u64 tagged) {
    if ((tagged & 1ull) != 0 || tagged == 0) {
        return nullptr;
    }
    return reinterpret_cast<InputHashLink*>(tagged);
}

static inline void InsertLinkAfter(InputHashLink* sentinel, InputHashLink* node, u64 nodeTagged) {
    InputHashLink* oldFirst = UnpackLink(sentinel->nextTagged);
    node->prev = sentinel;
    node->nextTagged = sentinel->nextTagged;
    if (oldFirst != nullptr) {
        oldFirst->nextTagged = nodeTagged;
    }
    sentinel->nextTagged = reinterpret_cast<u64>(node);
}

struct InputHashLinkExt {
    InputHashLink* prev;
    u32 linkOffset;
    u32 pad0C;
    u64 nextTagged;
};

static inline void UnlinkRawLink(InputHashLink* link) {
    InputHashLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    const u64 nextTagged = link->nextTagged;
    u64* backPtr = nullptr;
    if ((nextTagged & 1ull) != 0 || nextTagged == 0) {
        backPtr = reinterpret_cast<u64*>(nextTagged & ~1ull);
    } else {
        const auto selfAddr = static_cast<u32>(reinterpret_cast<std::uintptr_t>(link));
        const auto prevTag = static_cast<u32>(prev->nextTagged);
        backPtr = reinterpret_cast<u64*>(nextTagged + static_cast<i32>(selfAddr - prevTag));
    }
    *backPtr = reinterpret_cast<u64>(prev);
    prev->nextTagged = nextTagged;
    link->prev = nullptr;
    link->nextTagged = 0;
}

// 0x1406CB9B0 (685B)
void RehashInputIntrusiveBuckets(
    InputHashTable* table,
    u32 newBucketCount,
    InputHashLink* tempListHead,
    i32 nodeLinkOffset,
    i32 keyOffset) {
    for (u32 i = 0; i < newBucketCount; ++i) {
        InputHashBucket& bucket = table->buckets[i];
        DestroyInputHashBucket(&bucket);
        bucket.flags = 0;
        bucket.head.prev = &bucket.head;
        bucket.head.nextTagged = reinterpret_cast<u64>(&bucket.head) | 1ull;
    }
    table->bucketMask = newBucketCount - 1u;

    while (InputHashLink* entry = UnpackLink(tempListHead->nextTagged)) {
        const auto* entryBytes = reinterpret_cast<const u8*>(entry);
        const u32 hashKey = *reinterpret_cast<const u32*>(entryBytes + keyOffset);
        const u32 bucketIdx = (table->bucketMask != 0) ? (hashKey % table->bucketMask) : 0u;
        InputHashBucket& bucket = table->buckets[bucketIdx];
        auto* nodeLink = reinterpret_cast<InputHashLink*>(const_cast<u8*>(entryBytes + nodeLinkOffset));
        UnlinkRawLink(nodeLink);
        InsertLinkAfter(&bucket.head, nodeLink, reinterpret_cast<u64>(entry));
    }
}
