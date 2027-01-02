#include "wow/ui.h"

#include <cstdint>

namespace {

struct IntrusiveHashChainNode {
    uint8_t pad00[0x08];
    IntrusiveHashChainNode* next;
};

struct HashEntryNode {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint32_t key;
    uint8_t pad30[0x10];
    IntrusiveHashChainNode* listHead;
};

struct HashBucketSlot {
    int32_t nextOffset;
    uint32_t pad04;
    uint64_t pad08;
    HashEntryNode* head;
};
static_assert(sizeof(HashBucketSlot) == 0x18, "HashBucketSlot size");

static uint32_t g_fnvTableBucketCount = 0xFFFFFFFFu;
static HashBucketSlot* g_fnvTableBuckets = nullptr;

static inline uint32_t fnv1a_u32(uint32_t key) {
    uint32_t h = 0x811C9DC5u;
    h = (h ^ (key & 0xFFu)) * 0x01000193u;
    h = (h ^ ((key >> 8) & 0xFFu)) * 0x01000193u;
    h = (h ^ ((key >> 16) & 0xFFu)) * 0x01000193u;
    h = (h ^ ((key >> 24) & 0xFFu)) * 0x01000193u;
    return h;
}

static inline void* untagPtr(void* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

} // namespace

// 0x1418137F0 (247B) - ui_find_fnv_list_node
extern "C" IntrusiveHashChainNode* ui_find_fnv_list_node(uint32_t key, uint32_t targetIndex) {
    if (g_fnvTableBucketCount == static_cast<uint32_t>(-1)) {
        return nullptr;
    }
    uint32_t hash = fnv1a_u32(key);
    uint32_t bucketIdx = hash % g_fnvTableBucketCount;
    const HashBucketSlot& bucket = g_fnvTableBuckets[bucketIdx];

    HashEntryNode* entry = static_cast<HashEntryNode*>(untagPtr(bucket.head));
    while (entry != nullptr) {
        if (entry->hash == hash && entry->key == key) {
            IntrusiveHashChainNode* node = static_cast<IntrusiveHashChainNode*>(untagPtr(entry->listHead));
            uint32_t idx = 0u;
            while (node != nullptr) {
                if (idx == targetIndex) {
                    return node;
                }
                ++idx;
                node = static_cast<IntrusiveHashChainNode*>(untagPtr(node->next));
            }
            return nullptr;
        }
        entry = *reinterpret_cast<HashEntryNode**>(
            reinterpret_cast<uint8_t*>(entry) + bucket.nextOffset + 8);
        entry = static_cast<HashEntryNode*>(untagPtr(entry));
    }
    return nullptr;
}
