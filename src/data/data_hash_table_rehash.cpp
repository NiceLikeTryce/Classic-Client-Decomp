#include "wow/data.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using i64 = int64_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct DataIntrusiveNode;

struct DataIntrusiveLink {
    DataIntrusiveNode* next;
    u64 prevTagged;
};

struct DataIntrusiveNode {
    u8 pad0[0x08];
    i32 linkOffset;
    u8 padC[0x1C];
    u32 hashKey;
};

struct DataHashBucket {
    i32 linkOffset;
    u32 pad4;
    DataIntrusiveNode* next;
    u64 prevTagged;
};

struct DataHashTable {
    u8 pad0[0x28];
    u8 storageHeader[8];
    DataHashBucket* buckets;
    u8 pad38[0x10];
    u32 bucketMask;
};

extern "C" {
void data_bucket_array_grow(void* storageHeader, u64 newCount);
void data_bucket_free_chain(DataHashBucket* bucket);
}

inline DataIntrusiveLink* node_link_at(DataIntrusiveNode* node, i32 offset) {
    return reinterpret_cast<DataIntrusiveLink*>(reinterpret_cast<char*>(node) + offset);
}

inline DataIntrusiveNode** prev_slot_for(DataIntrusiveNode* next, u64 prevTagged, i32 linkOffset, const void* linkAddr) {
    if ((prevTagged & 1ULL) != 0ULL || prevTagged == 0ULL) {
        return reinterpret_cast<DataIntrusiveNode**>(prevTagged & ~1ULL);
    }
    if (linkOffset < 0) {
        i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(linkAddr)) - next->linkOffset;
        return reinterpret_cast<DataIntrusiveNode**>(static_cast<uintptr_t>(prevTagged) + static_cast<i64>(delta));
    }
    return reinterpret_cast<DataIntrusiveNode**>(static_cast<uintptr_t>(prevTagged) + static_cast<i64>(linkOffset));
}

inline void unlink_intrusive_link(DataIntrusiveLink* link, i32 linkOffset) {
    if (!link->next) {
        return;
    }
    DataIntrusiveNode** prevSlot = prev_slot_for(link->next, link->prevTagged, linkOffset, link);
    *prevSlot = link->next;
    link->next->linkOffset = static_cast<i32>(link->prevTagged);
    link->next = nullptr;
    link->prevTagged = 0;
}

} // namespace

// 0x141668FC0 (real 0x141669BC0, 1014B) — Intrusive hash table rehash
extern "C" void data_hash_table_resize(DataHashTable* table, u32 newBucketCount) {
    u32 oldBucketCount = table->bucketMask + 1;
    i32 tempOffset = static_cast<i32>(0xDDDDDDDDu);

    DataHashBucket tempHead{};
    tempHead.linkOffset = 0;
    tempHead.next = reinterpret_cast<DataIntrusiveNode*>(&tempHead.next);
    tempHead.prevTagged = reinterpret_cast<uintptr_t>(&tempHead.next) | 1ULL;

    for (u32 i = 0; i < oldBucketCount; ++i) {
        DataHashBucket* bucket = &table->buckets[i];
        DataIntrusiveNode* headAddr = reinterpret_cast<DataIntrusiveNode*>(&bucket->next);
        if (bucket->next == headAddr) {
            continue;
        }
        DataIntrusiveNode* cur = reinterpret_cast<DataIntrusiveNode*>(bucket->prevTagged);
        while (cur && (reinterpret_cast<uintptr_t>(cur) & 1ULL) == 0ULL) {
            DataIntrusiveLink* oldLink = node_link_at(cur, bucket->linkOffset);
            DataIntrusiveNode* nextNode = reinterpret_cast<DataIntrusiveNode*>(oldLink->prevTagged);
            unlink_intrusive_link(oldLink, bucket->linkOffset);

            DataIntrusiveLink* tempLink = node_link_at(cur, tempOffset);
            unlink_intrusive_link(tempLink, tempOffset);
            tempLink->next = tempHead.next;
            tempLink->prevTagged = reinterpret_cast<uintptr_t>(&tempHead.next) | 1ULL;
            if (tempHead.next) {
                tempHead.next->linkOffset = static_cast<i32>(reinterpret_cast<uintptr_t>(cur));
            }
            tempHead.next = cur;

            if ((reinterpret_cast<uintptr_t>(nextNode) & 1ULL) != 0ULL || nextNode == headAddr) {
                break;
            }
            cur = nextNode;
        }
        bucket->next = headAddr;
        bucket->prevTagged = reinterpret_cast<uintptr_t>(headAddr) | 1ULL;
    }

    data_bucket_array_grow(table->storageHeader, newBucketCount);

    for (u32 i = 0; i < newBucketCount; ++i) {
        DataHashBucket* bucket = &table->buckets[i];
        if (bucket->linkOffset != 0) {
            data_bucket_free_chain(bucket);
            bucket->linkOffset = 0;
            DataIntrusiveNode* headAddr = reinterpret_cast<DataIntrusiveNode*>(&bucket->next);
            bucket->next = headAddr;
            bucket->prevTagged = reinterpret_cast<uintptr_t>(headAddr) | 1ULL;
        }
    }

    table->bucketMask = newBucketCount - 1;

    while ((tempHead.prevTagged & 1ULL) == 0ULL && tempHead.prevTagged != 0ULL) {
        DataIntrusiveNode* node = reinterpret_cast<DataIntrusiveNode*>(tempHead.prevTagged);
        u32 bucketIdx = node->hashKey % table->bucketMask;
        DataHashBucket* dst = &table->buckets[bucketIdx];
        DataIntrusiveLink* dstLink = node_link_at(node, dst->linkOffset);
        unlink_intrusive_link(dstLink, dst->linkOffset);

        DataIntrusiveNode* oldHead = reinterpret_cast<DataIntrusiveNode*>(dst->prevTagged);
        dstLink->next = oldHead;
        dstLink->prevTagged = reinterpret_cast<uintptr_t>(&dst->next) | 1ULL;
        if (oldHead && (reinterpret_cast<uintptr_t>(oldHead) & 1ULL) == 0ULL) {
            node_link_at(oldHead, dst->linkOffset)->next = node;
        }
        dst->prevTagged = reinterpret_cast<uintptr_t>(node);
    }

    DataIntrusiveNode* sentinel = reinterpret_cast<DataIntrusiveNode*>(&tempHead.next);
    if (tempHead.next && tempHead.next != sentinel) {
        DataIntrusiveNode** slot = prev_slot_for(tempHead.next, tempHead.prevTagged, 0, &tempHead.next);
        if (slot) {
            *slot = tempHead.next;
        }
    }
}
