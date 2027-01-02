// 0x141749170 (476B) - UI_HashMapInsertU32U64  [real=0x141749170]
#include "wow/ui.h"
#include <cstdint>

struct UIHashEntryU32U64 {
    UIHashEntryU32U64* next; // 0x00
    uint32_t key;            // 0x08
    uint32_t pad0C;          // 0x0C
    uint64_t value;          // 0x10
};
static_assert(sizeof(UIHashEntryU32U64) == 0x18, "UIHashEntryU32U64 size");

struct UIHashMapU32U64 {
    uint64_t bucketCount;       // 0x00
    UIHashEntryU32U64** buckets;// 0x08
    uint64_t size;              // 0x10
};
static_assert(sizeof(UIHashMapU32U64) == 0x18, "UIHashMapU32U64 size");

struct UIHashInsertResult {
    UIHashEntryU32U64* entry;
    UIHashEntryU32U64** slot;
    UIHashEntryU32U64** end;
    uint8_t inserted;
};
static_assert(offsetof(UIHashInsertResult, inserted) == 0x18, "inserted offset");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
extern void sub_141761690(UIHashMapU32U64* map, uint64_t bucketCount);                                   // 0x141761690
extern bool sub_141760B00(UIHashMapU32U64* map);                                                         // 0x141760B00
}

namespace {

static uint64_t HashKeyI32(int32_t key) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x141749170 (476B) - UI_HashMapInsertU32U64
extern "C" UIHashInsertResult* UI_HashMapInsertU32U64(
    UIHashMapU32U64* map,
    UIHashInsertResult* out,
    const uint32_t* keyPtr,
    const uint64_t* valuePtr)
{
    if (map->buckets == nullptr) {
        sub_141761690(map, map->bucketCount);
    }

    auto* node = static_cast<UIHashEntryU32U64*>(
        sub_14020B0A0(sizeof(UIHashEntryU32U64), 0x0B, "ui_hashmap_u32_u64", 0u, static_cast<uint32_t>(-6), 0u));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *keyPtr;
        node->value = *valuePtr;
    }

    uint64_t hash = HashKeyI32(static_cast<int32_t>(node->key));
    uint64_t mask = map->bucketCount - 1;
    UIHashEntryU32U64** slot = &map->buckets[hash & mask];
    UIHashEntryU32U64** link = slot;
    UIHashEntryU32U64* cur = *slot;
    while (cur != nullptr) {
        if (cur->key == node->key) {
            break;
        }
        link = &cur->next;
        cur = cur->next;
    }

    UIHashEntryU32U64* existing = *link;
    if (existing != nullptr) {
        sub_14020B190(node, "ui_hashmap_u32_u64", -6, 0);
        out->entry = existing;
        out->slot = slot;
        out->end = map->buckets + map->bucketCount;
        out->inserted = 0;
        return out;
    }

    node->next = nullptr;
    *link = node;
    ++map->size;
    if (sub_141760B00(map)) {
        uint64_t rehash = HashKeyI32(static_cast<int32_t>(node->key));
        slot = &map->buckets[rehash & (map->bucketCount - 1)];
    }

    out->entry = node;
    out->slot = slot;
    out->end = map->buckets + map->bucketCount;
    out->inserted = 1;
    return out;
}
