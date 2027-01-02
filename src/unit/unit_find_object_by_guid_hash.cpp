#include "wow/unit.h"

namespace {

struct Guid128 {
    uint64_t low;
    uint64_t high;
};

struct ObjectHashBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    void* head;
};

struct ObjectHashNode {
    uint8_t pad00[0x38];
    uint32_t hashValue;
    uint32_t pad3C;
    Guid128 guid;
};

struct ObjectHashTable {
    uint8_t pad00[0x30];
    ObjectHashBucket* buckets; // 0x30
    uint8_t pad38[0x10];
    int32_t bucketMask;        // 0x48
};

static inline bool IsValidObjectNode(void* node) {
    return node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1) == 0;
}

} // namespace

// 0x1401FE520
extern "C" void sub_1401FE520(const void* guid);
// 0x141296460
extern "C" bool sub_141296460(void* node);

// 0x141304740 (221B) - unit_find_object_by_guid_hash
extern "C" ObjectHashNode* sub_141304740(ObjectHashTable* table, const Guid128* guid) {
    sub_1401FE520(guid);
    if (table->bucketMask == -1) {
        return nullptr;
    }

    uint64_t mixed = guid->low * 0xD6D018F5u + guid->high * 0xA2AA033Bu;
    uint32_t hashVal = static_cast<uint32_t>(mixed) + static_cast<uint32_t>(mixed >> 32);
    uint32_t bucketIndex = hashVal % static_cast<uint32_t>(table->bucketMask);
    ObjectHashBucket& bucket = table->buckets[bucketIndex];

    void* cur = bucket.head;
    while (IsValidObjectNode(cur)) {
        auto* node = static_cast<ObjectHashNode*>(cur);
        if (node->hashValue == hashVal &&
            node->guid.low == guid->low &&
            node->guid.high == guid->high) {
            return sub_141296460(node) ? node : nullptr;
        }
        cur = *reinterpret_cast<void**>(
            reinterpret_cast<uint8_t*>(cur) + bucket.linkOffset + 8);
    }
    return nullptr;
}
