// 0x1416955d0 (310B) - ui_find_currency_or_slot_node  [real=0x1416955d0]
// Matches 0x1416955d0: hashes the slot id with FNV-1a and searches the hash table, or delegates string arguments to sub_1416951F0.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiHashBucket {
    int32_t nextLinkOffset;
    uint32_t pad04;
    uint64_t meta;
    uintptr_t headEncoded;
};
static_assert(sizeof(UiHashBucket) == 0x18, "UiHashBucket size");

struct UiHashNode {
    uint8_t pad00[0x28];
    uint32_t hash;
    uint32_t key;
};
static_assert(offsetof(UiHashNode, hash) == 0x28, "hash offset");
static_assert(offsetof(UiHashNode, key) == 0x2C, "key offset");

} // namespace

extern "C" int32_t sub_14058F500(void* L, int32_t idx);
extern "C" double sub_1405909C0(void* L, int32_t idx);
extern "C" int32_t sub_14058F530(void* L, int32_t idx);
extern "C" const char* sub_140590920(void* luaState, int32_t idx, uint64_t* outLen);
extern "C" void* sub_1416951F0(const char* name);

extern "C" uint32_t g_ui_slot_hash_capacity;
extern "C" UiHashBucket* g_ui_slot_hash_buckets;
extern "C" uint32_t g_ui_slot_keys[0xF0];

extern "C" void* ui_find_currency_or_slot_node(void* L) {
    if (sub_14058F500(L, 1) == 0) {
        if (sub_14058F530(L, 1) == 0) {
            return nullptr;
        }
        const char* name = sub_140590920(L, 1, nullptr);
        return sub_1416951F0(name);
    }

    int32_t idx = static_cast<int32_t>(sub_1405909C0(L, 1)) - 1;
    if (static_cast<uint32_t>(idx) >= 0xF0u) {
        return nullptr;
    }

    uint32_t cap = g_ui_slot_hash_capacity;
    if (cap == 0xFFFFFFFFu) {
        return nullptr;
    }

    uint32_t key = g_ui_slot_keys[idx];
    uint32_t hash = 0x811C9DC5u;
    hash = (hash ^ (key & 0xFFu)) * 0x01000193u;
    hash = (hash ^ ((key >> 8) & 0xFFu)) * 0x01000193u;
    hash = (hash ^ ((key >> 16) & 0xFFu)) * 0x01000193u;
    hash = (hash ^ ((key >> 24) & 0xFFu)) * 0x01000193u;

    const UiHashBucket& bucket = g_ui_slot_hash_buckets[hash % cap];
    uintptr_t curEnc = bucket.headEncoded;
    UiHashNode* node = ((curEnc & 1u) != 0 || curEnc == 0)
        ? nullptr
        : reinterpret_cast<UiHashNode*>(curEnc);

    while ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        if (node->hash == hash && node->key == key) {
            return node;
        }
        node = *reinterpret_cast<UiHashNode**>(
            reinterpret_cast<uint8_t*>(node) + bucket.nextLinkOffset + 8);
    }

    return nullptr;
}
