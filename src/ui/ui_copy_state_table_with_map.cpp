// 0x1419FBE20 (320B) - UI_CopyStateTableWithMap  [real=0x1419FBE20]
#include "wow/ui.h"
#include <cstdint>

struct UIMapIter {
    void* entry;   // 0x00
    void** bucket; // 0x08
    void** end;    // 0x10
};
static_assert(sizeof(UIMapIter) == 0x18, "UIMapIter size");

struct UIMapContainer {
    uint64_t bucketCount; // 0x00
    void** buckets;       // 0x08
    uint64_t size;        // 0x10
};
static_assert(sizeof(UIMapContainer) == 0x18, "UIMapContainer size");

extern "C" {
extern void sub_140248C30(UIMapContainer* map);                                              // 0x140248C30
extern void sub_14167BE80(UIMapContainer* dst, const UIMapIter* begin, const UIMapIter* end);// 0x14167BE80
}

struct UIStateTableWithMap {
    uint32_t header;        // 0x000
    uint32_t entries[132];  // 0x004 (0x42 pairs = 0x210 bytes)
    uint32_t pad214;        // 0x214
    UIMapContainer map;     // 0x218
    uint8_t pad230[0x08];   // 0x230
    uint32_t version;       // 0x238
};
static_assert(offsetof(UIStateTableWithMap, map) == 0x218, "map offset");
static_assert(offsetof(UIStateTableWithMap, version) == 0x238, "version offset");

// 0x1419FBE20 (320B) - UI_CopyStateTableWithMap
extern "C" UIStateTableWithMap* UI_CopyStateTableWithMap(
    UIStateTableWithMap* dst,
    const UIStateTableWithMap* src)
{
    dst->header = src->header;
    for (int32_t i = 0; i < 132; ++i) {
        dst->entries[i] = src->entries[i];
    }

    if (&dst->map != &src->map) {
        sub_140248C30(&dst->map);
        void** buckets = src->map.buckets;
        void** endBucket = buckets + src->map.bucketCount;
        void** curBucket = buckets;
        void* curEntry = nullptr;
        while (curBucket < endBucket) {
            curEntry = *curBucket;
            if (curEntry != nullptr) {
                break;
            }
            ++curBucket;
        }
        UIMapIter beginIter{ curEntry, curBucket, endBucket };
        UIMapIter endIter{ nullptr, endBucket, endBucket };
        sub_14167BE80(&dst->map, &endIter, &beginIter);
    }

    dst->version = src->version;
    return dst;
}
