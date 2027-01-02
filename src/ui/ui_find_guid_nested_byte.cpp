#include "wow/ui.h"

#include <cstdint>

namespace {

struct Guid128 {
    uint64_t lo;
    uint64_t hi;
};

struct NestedByteItem {
    uint8_t pad00[0x08];
    uint8_t key;
    uint8_t pad09[0x01];
    uint8_t value;
    uint8_t pad0B[0x01];
};
static_assert(sizeof(NestedByteItem) == 0x0C, "NestedByteItem size");

struct GuidBucketEntry {
    Guid128 guid;
    uint8_t pad10[0x30];
    union {
        struct {
            uint32_t count;
            uint32_t pad44;
            const NestedByteItem* ptr;
        } heap;
        NestedByteItem inlineItems[4];
    } items;
    uint32_t inlineCount;
    uint8_t pad74[0x2C];
};
static_assert(sizeof(GuidBucketEntry) == 0xA0, "GuidBucketEntry size");

struct GuidBucketTable {
    union {
        struct {
            uint32_t count;
            uint32_t pad04;
            const GuidBucketEntry* ptr;
        } heap;
        GuidBucketEntry inlineEntries[16];
    } entries;
    uint32_t inlineCount;
};

} // namespace

// 0x1416E9430 (243B) - ui_find_guid_nested_byte
extern "C" bool ui_find_guid_nested_byte(
    const GuidBucketTable* table,
    const Guid128* targetGuid,
    uint8_t itemKey,
    uint32_t* outValue) {
    const GuidBucketEntry* begin;
    uint32_t count;
    if (table->inlineCount == static_cast<uint32_t>(-1)) {
        begin = table->entries.heap.ptr;
        count = table->entries.heap.count;
    } else {
        begin = table->entries.inlineEntries;
        count = table->inlineCount;
    }

    const GuidBucketEntry* end = begin + count;
    for (const GuidBucketEntry* entry = begin; entry != end; ++entry) {
        if (entry->guid.lo != targetGuid->lo || entry->guid.hi != targetGuid->hi) {
            continue;
        }
        uint32_t itemCount = (entry->inlineCount == static_cast<uint32_t>(-1))
            ? entry->items.heap.count
            : entry->inlineCount;
        const NestedByteItem* items = (entry->inlineCount == static_cast<uint32_t>(-1))
            ? entry->items.heap.ptr
            : entry->items.inlineItems;
        for (uint32_t i = 0u; i < itemCount; ++i) {
            if (items[i].key == itemKey) {
                *outValue = items[i].value;
                return true;
            }
        }
    }
    return false;
}
