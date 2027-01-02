#include "wow/ui.h"

extern "C" {
extern uint32_t sub_14020BFB0(const char* key); // 0x14020bfb0
extern int32_t sub_14020B8F0(const char* a, const char* b, int64_t maxLen); // 0x14020b8f0
}

namespace {
struct UiStrHashBucket {
    int32_t linkOff;     // +0x00
    uint32_t pad04;      // +0x04
    uint64_t pad08;      // +0x08
    uintptr_t headRaw;   // +0x10
};

struct UiStrHashMap {
    uint8_t pad00[0x30];
    const UiStrHashBucket* buckets; // +0x30
    uint8_t pad38[0x10];
    uint32_t bucketCount;           // +0x48
};

struct UiStrHashNode {
    uint8_t pad00[0x28];
    uint32_t hash;       // +0x28
    uint32_t pad2c;      // +0x2c
    const char* key;     // +0x30
};
} // namespace

// 0x14169bd70 (185B) - ui_find_hash_entry_by_str
extern "C" uint8_t* sub_14169BD70(const uint8_t* mapRaw, const char* key) {
    const auto* map = reinterpret_cast<const UiStrHashMap*>(mapRaw);
    uint32_t bucketCount = map->bucketCount;
    if (bucketCount == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint32_t hash = sub_14020BFB0(key);
    uint32_t idx = hash % bucketCount;
    const UiStrHashBucket* bucket = &map->buckets[idx];
    int32_t linkOff = bucket->linkOff;
    uintptr_t raw = bucket->headRaw;
    uint8_t* nodeRaw = ((raw & 1u) != 0u) ? nullptr : reinterpret_cast<uint8_t*>(raw);
    while (nodeRaw != nullptr && (reinterpret_cast<uintptr_t>(nodeRaw) & 1u) == 0u) {
        uint8_t* next = *reinterpret_cast<uint8_t**>(nodeRaw + linkOff + 8);
        auto* node = reinterpret_cast<UiStrHashNode*>(nodeRaw);
        if (node->hash == hash) {
            const char* nodeKey = node->key;
            if (nodeKey == key || sub_14020B8F0(nodeKey, key, 0x7FFFFFFFu) == 0) {
                return nodeRaw;
            }
        }
        nodeRaw = next;
    }
    return nullptr;
}
