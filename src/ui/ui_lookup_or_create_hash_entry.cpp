#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_14168C3D0(void* map, void** outNode, const void* key); // 0x14168C3D0
void* sub_141A3D5B0(void* owner, const void* key, uint8_t flag, uint32_t* outId); // 0x141A3D5B0
extern uint8_t g_uiDefaultHashVal_142BC1720[]; // 0x142BC1720
}

namespace {

struct HashNode {
    HashNode* next; // +0x00
    uint32_t key;   // +0x08
    uint32_t pad0C;
    uint8_t value[1]; // +0x10
};

struct KeyNode {
    uint8_t pad00[0x30];
    uint32_t id; // +0x30
};

struct HashOwner {
    uint64_t pad00;
    size_t bucketCount; // +0x08
    HashNode** buckets; // +0x10
    uint8_t pad18[0x10];
    uint8_t keyMap[1]; // +0x28
};

static inline size_t hash_u32(uint32_t key) {
    uint64_t h = key;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return static_cast<size_t>(h);
}

} // namespace

// 0x141A3DBE0 (235B) - ui_lookup_or_create_hash_entry
void* ui_lookup_or_create_hash_entry(HashOwner* owner, const void* key, uint8_t flag,
                                     uint32_t* outId) {
    KeyNode* keyNode = nullptr;
    sub_14168C3D0(owner->keyMap, reinterpret_cast<void**>(&keyNode), key);
    if (keyNode == nullptr) {
        return sub_141A3D5B0(owner, key, flag, outId);
    }

    uint32_t id = keyNode->id;
    *outId = id;
    HashNode** buckets = owner->buckets;
    if (buckets != nullptr) {
        size_t idx = hash_u32(id) & (owner->bucketCount - 1u);
        HashNode* cur = buckets[idx];
        while (cur != nullptr && cur->key != id) {
            cur = cur->next;
        }
        if (cur != nullptr) {
            return cur->value;
        }
    }
    return g_uiDefaultHashVal_142BC1720;
}
