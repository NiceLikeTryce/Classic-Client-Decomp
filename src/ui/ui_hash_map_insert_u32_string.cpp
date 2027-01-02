// 0x141A3D2F0 (494B) - UI_HashMapInsertU32String  [real=0x141A3D2F0]
#include "wow/ui.h"
#include <cstdint>

struct UIStrVal {
    const char* data;     // 0x00
    uint64_t length;      // 0x08
    uint64_t capAndFlags; // 0x10 (bit 63 = inline)
    uint8_t pad18[0x10];  // 0x18
};
static_assert(sizeof(UIStrVal) == 0x28, "UIStrVal size");

struct UIHashEntryU32Str {
    UIHashEntryU32Str* next; // 0x00
    uint32_t key;            // 0x08
    uint32_t pad0C;          // 0x0C
    UIStrVal value;          // 0x10
};
static_assert(sizeof(UIHashEntryU32Str) == 0x38, "UIHashEntryU32Str size");

struct UIHashMapU32Str {
    uint64_t bucketCount;        // 0x00
    UIHashEntryU32Str** buckets; // 0x08
    uint64_t size;               // 0x10
};
static_assert(sizeof(UIHashMapU32Str) == 0x18, "UIHashMapU32Str size");

struct UIHashInsertStrRes {
    UIHashEntryU32Str* entry;
    UIHashEntryU32Str** slot;
    UIHashEntryU32Str** end;
    uint8_t inserted;
};
static_assert(offsetof(UIHashInsertStrRes, inserted) == 0x18, "inserted offset");

extern "C" {
extern void* sub_14020B0A0(size_t bytes, uint32_t tag, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                    // 0x14020B190
extern void sub_140200210(void* dstStr, const char* src, uint64_t len);                                  // 0x140200210
extern void sub_1418EAE40(UIHashMapU32Str* map, uint64_t bucketCount);                                   // 0x1418EAE40
extern bool sub_141A3DED0(UIHashMapU32Str* map);                                                         // 0x141A3DED0
}

namespace {

static uint64_t HashKeyU32(uint32_t key) {
    uint64_t h = key;
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x141A3D2F0 (494B) - UI_HashMapInsertU32String
extern "C" UIHashInsertStrRes* UI_HashMapInsertU32String(
    UIHashMapU32Str* map,
    UIHashInsertStrRes* out,
    const uint32_t* keyPtr,
    const UIStrVal* valuePtr)
{
    if (map->buckets == nullptr) {
        sub_1418EAE40(map, map->bucketCount);
    }

    auto* node = static_cast<UIHashEntryU32Str*>(
        sub_14020B0A0(sizeof(UIHashEntryU32Str), 0x0B, "ui_hashmap_u32_str", 0u, static_cast<uint32_t>(-6), 0u));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *keyPtr;
        sub_140200210(&node->value, valuePtr->data, valuePtr->length);
    }

    uint64_t hash = HashKeyU32(node->key);
    UIHashEntryU32Str** slot = &map->buckets[hash & (map->bucketCount - 1)];
    UIHashEntryU32Str** link = slot;
    UIHashEntryU32Str* cur = *slot;
    while (cur != nullptr) {
        if (cur->key == node->key) {
            break;
        }
        link = &cur->next;
        cur = cur->next;
    }

    UIHashEntryU32Str* existing = *link;
    if (existing != nullptr) {
        if ((node->value.capAndFlags & 0x8000000000000000ull) == 0) {
            sub_14020B190(const_cast<char*>(node->value.data), "ui_hashmap_u32_str", -6, 0);
        }
        sub_14020B190(node, "ui_hashmap_u32_str", -6, 0);
        out->entry = existing;
        out->slot = slot;
        out->end = map->buckets + map->bucketCount;
        out->inserted = 0;
        return out;
    }

    node->next = nullptr;
    *link = node;
    ++map->size;
    if (sub_141A3DED0(map)) {
        slot = &map->buckets[HashKeyU32(node->key) & (map->bucketCount - 1)];
    }

    out->entry = node;
    out->slot = slot;
    out->end = map->buckets + map->bucketCount;
    out->inserted = 1;
    return out;
}
