// 0x1417E2300 (412B) - UI_HashMapInsertU16U32  [real=0x1417E2300]
#include "wow/ui.h"
#include <cstdint>

struct UIHashEntryU16U32 {
    UIHashEntryU16U32* next; // 0x00
    uint32_t key;            // 0x08
    uint32_t value;          // 0x0C
};
static_assert(sizeof(UIHashEntryU16U32) == 0x10, "UIHashEntryU16U32 size");

struct UIHashMapU16U32 {
    uint64_t bucketCount;       // 0x00
    UIHashEntryU16U32** buckets;// 0x08
    uint64_t size;              // 0x10
};
static_assert(sizeof(UIHashMapU16U32) == 0x18, "UIHashMapU16U32 size");

struct UIHashInsertRes16 {
    UIHashEntryU16U32* entry;
    UIHashEntryU16U32** slot;
    UIHashEntryU16U32** end;
    uint8_t inserted;
};
static_assert(offsetof(UIHashInsertRes16, inserted) == 0x18, "inserted offset");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_1417618B0(UIHashMapU16U32* map, uint64_t bucketCount);                                   // 0x1417618B0
extern uint16_t sub_1417E3330(const void* keySrc);                                                       // 0x1417E3330
extern bool sub_1417E89A0(UIHashMapU16U32* map);                                                         // 0x1417E89A0
}

namespace {

static uint64_t HashKeyU16(int32_t key) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x1417E2300 (412B) - UI_HashMapInsertU16U32
extern "C" UIHashInsertRes16* UI_HashMapInsertU16U32(
    UIHashMapU16U32* map,
    UIHashInsertRes16* out,
    const void* keySrc,
    const uint32_t* valuePtr)
{
    if (map->buckets == nullptr) {
        sub_1417618B0(map, map->bucketCount);
    }

    auto* node = static_cast<UIHashEntryU16U32*>(
        sub_14020B0A0(sizeof(UIHashEntryU16U32), 0x0B, "ui_hashmap_u16_u32", 0u, static_cast<uint32_t>(-6), 0u));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = sub_1417E3330(keySrc);
        node->value = *valuePtr;
    }

    uint64_t hash = HashKeyU16(static_cast<int32_t>(node->key));
    uint64_t mask = map->bucketCount - 1;
    UIHashEntryU16U32** slot = &map->buckets[hash & mask];
    UIHashEntryU16U32** link = slot;
    UIHashEntryU16U32* cur = *slot;
    while (cur != nullptr) {
        if (cur->key == node->key) {
            break;
        }
        link = &cur->next;
        cur = cur->next;
    }

    node->next = *link;
    *link = node;
    ++map->size;
    if (sub_1417E89A0(map)) {
        uint64_t rehash = HashKeyU16(static_cast<int32_t>(node->key));
        slot = &map->buckets[rehash & (map->bucketCount - 1)];
    }

    out->entry = node;
    out->slot = slot;
    out->end = map->buckets + map->bucketCount;
    out->inserted = 1;
    return out;
}
