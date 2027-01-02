#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_1410956F0(); // 0x1410956F0
extern void sub_1416C7D00(void*, uint64_t); // 0x1416C7D00
extern uint8_t g_data_142BB82D0[]; // 0x142BB82D0
extern uint8_t g_data_142C32570[]; // 0x142C32570
}


namespace {

struct UiCachePacketItem {
    uint64_t f00;
    uint32_t key;
    uint32_t f0C;
    uint32_t f10;
    uint32_t f14;
};
static_assert(sizeof(UiCachePacketItem) == 0x18, "UiCachePacketItem size");

struct UiCachePacket {
    uint8_t pad00[0x20];
    const UiCachePacketItem* items;
    uint64_t count;
};
static_assert(offsetof(UiCachePacket, items) == 0x20, "UiCachePacket::items");
static_assert(offsetof(UiCachePacket, count) == 0x28, "UiCachePacket::count");

struct UiCacheNode {
    UiCacheNode* next;
    uint32_t key;
    uint32_t pad0C;
    uint64_t f10;
    uint32_t f18;
    uint32_t f1C;
    uint32_t f20;
};
static_assert(sizeof(UiCacheNode) == 0x28, "UiCacheNode size");
static_assert(offsetof(UiCacheNode, key) == 0x08, "UiCacheNode::key");
static_assert(offsetof(UiCacheNode, f10) == 0x10, "UiCacheNode::f10");

struct UiCacheHashMap {
    uint64_t bucketCount;
    UiCacheNode** buckets;
    uint64_t size;
    float maxLoad;
};
static_assert(offsetof(UiCacheHashMap, buckets) == 0x08, "UiCacheHashMap::buckets");
static_assert(offsetof(UiCacheHashMap, size) == 0x10, "UiCacheHashMap::size");
static_assert(offsetof(UiCacheHashMap, maxLoad) == 0x18, "UiCacheHashMap::maxLoad");

inline uint32_t HashTag(const char* s) {
    uint32_t h = 0x811C9DC5U;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<uint8_t>(*p)) * 0x01000193U;
    }
    return h;
}

}  // namespace

// 0x1416C7150 (636B) - UiCache_ReplaceFromPacket
extern "C" void __cdecl UiCache_ReplaceFromPacket(const UiCachePacket* pkt) {
    using SMemAllocFn = UiCacheNode*(__cdecl*)(size_t, size_t, const char*, int32_t, uint32_t);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using RehashFn = void(__cdecl*)(UiCacheHashMap*, uint64_t);
    using NotifyFn = void(__cdecl*)();

    const auto smemAlloc = reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto rehash = reinterpret_cast<RehashFn>(&sub_1416C7D00);
    const auto notify = reinterpret_cast<NotifyFn>(&sub_1410956F0);
    auto* const map = reinterpret_cast<UiCacheHashMap*>(g_data_142BB82D0);
    const char* allocTag = reinterpret_cast<const char*>(g_data_142C32570);

    if (map->buckets != nullptr) {
        for (uint64_t i = 0U; i < map->bucketCount; ++i) {
            UiCacheNode* cur = map->buckets[i];
            while (cur != nullptr) {
                UiCacheNode* next = cur->next;
                smemFree(cur, allocTag, -6, 0U);
                cur = next;
            }
            map->buckets[i] = nullptr;
        }
    }
    map->size = 0ULL;

    for (uint64_t i = 0U; i < pkt->count; ++i) {
        const UiCachePacketItem& item = pkt->items[i];
        if (map->buckets == nullptr) {
            rehash(map, map->bucketCount);
        }
        uint64_t h = static_cast<uint64_t>(item.key) * 0xFF51AFD7ED558CCDULL;
        h ^= h >> 33;
        h *= 0xC4CEB9FE1A85EC53ULL;
        h ^= h >> 33;
        UiCacheNode** bucket = &map->buckets[h & (map->bucketCount - 1ULL)];
        UiCacheNode* node = *bucket;
        while (node != nullptr && node->key != item.key) {
            node = node->next;
        }
        if (node == nullptr) {
            (void)HashTag(allocTag);
            node = smemAlloc(sizeof(UiCacheNode), 0x0BU, allocTag, -6, 0U);
            if (node != nullptr) {
                node->next = *bucket;
                node->key = item.key;
                node->f10 = 0ULL;
                node->f18 = 0U;
                node->f1C = 0U;
                node->f20 = 0U;
            }
            *bucket = node;
            ++map->size;
            if (static_cast<float>(map->size) / static_cast<float>(map->bucketCount) > map->maxLoad) {
                rehash(map, map->bucketCount * 2ULL);
            }
        }
        node->f10 = item.f00;
        node->f18 = item.f0C;
        node->f1C = item.f10;
        node->f20 = item.f14;
    }
    notify();
}
