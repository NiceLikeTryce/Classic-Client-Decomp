// 0x141680A30 (408B) - UiStringMapBulkInsert
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_140200E10(void* dst, const char* ptr, uint64_t len); // 0x140200E10
extern void sub_140200F20(void* dst, const char* ptr, uint64_t len); // 0x140200F20
extern void* sub_140383560(void* map, void* bucket, const void* key); // 0x140383560
extern void sub_1403835F0(void* map, uint64_t buckets); // 0x1403835F0
extern void sub_1404EA310(uint64_t* outHash, const char* ptr, uint64_t len, uint32_t seed); // 0x1404EA310
extern void sub_141099B80(void* str); // 0x141099B80
extern uint8_t sub_14168C5C0(void* map); // 0x14168C5C0
extern char g_uiStrMapFile_142BE87F0[]; // 0x142BE87F0
}

namespace {

struct StrSlice {
    const char* ptr;
    uint64_t len;
};

struct StrMapEntry {
    StrSlice key;
    uint8_t pad10[0x18];
};
static_assert(sizeof(StrMapEntry) == 0x28, "StrMapEntry");

struct StrMapNode {
    StrMapNode* next;
    uint8_t keyBuf[0x28];
    const char* valPtr;
    uint64_t valLen;
    uint64_t valCap;
    uint8_t inlineVal[0x10];
};
static_assert(sizeof(StrMapNode) == 0x58, "StrMapNode");

struct StrMap {
    uint64_t bucketCount;
    StrMapNode** buckets;
    uint64_t count;
};

struct StrMapOwner {
    uint8_t pad00[0x2A8];
    StrMap map;
};
static_assert(offsetof(StrMapOwner, map) == 0x2A8, "StrMapOwner::map");

struct EntrySpan {
    const StrMapEntry* data;
    uint64_t count;
};

} // namespace

// 0x141680A30 (408B) - UiStringMapBulkInsert
extern "C" void UiStringMapBulkInsert(StrMapOwner* owner, const EntrySpan* span, StrSlice* val) {
    const StrMapEntry* cur = span->data;
    const StrMapEntry* end = cur + span->count;
    for (; cur != end; ++cur) {
        StrMap* map = &owner->map;
        if (!map->buckets) {
            sub_1403835F0(map, map->bucketCount);
        }
        uint64_t hash = 0;
        sub_1404EA310(&hash, cur->key.ptr, cur->key.len, 0);
        StrMapNode** bucket = &map->buckets[hash & (map->bucketCount - 1)];
        auto** slot = static_cast<StrMapNode**>(sub_140383560(map, bucket, cur));
        StrMapNode* node = *slot;
        if (!node) {
            uint32_t fnv = 0x811c9dc5u;
            for (const char* p = g_uiStrMapFile_142BE87F0; *p; ++p) {
                fnv = (fnv ^ static_cast<uint8_t>(*p)) * 0x1000193u;
            }
            node = static_cast<StrMapNode*>(
                w98d_alloc_z_14020b0a0(0x58, 0x0B, g_uiStrMapFile_142BE87F0, fnv, -6, 0));
            if (node) {
                node->next = *bucket;
                sub_140200E10(node->keyBuf, cur->key.ptr, cur->key.len);
                node->valLen = 0;
                node->valCap = 0x800000000000000FULL;
                node->valPtr = reinterpret_cast<const char*>(node->inlineVal);
                node->inlineVal[0] = 0;
            }
            *bucket = node;
            ++map->count;
            sub_14168C5C0(map);
        }
        sub_140200F20(&node->valPtr, val->ptr, val->len);
    }
    sub_141099B80(val);
}
