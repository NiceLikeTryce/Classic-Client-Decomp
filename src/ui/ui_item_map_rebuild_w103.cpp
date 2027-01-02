#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct ItemEntry {
    uint64_t field00;
    uint32_t key;
    uint32_t field0C;
    uint32_t field10;
    uint32_t field14;
};

struct HashNode {
    HashNode* next;
    uint32_t key;
    uint32_t pad0C;
    uint64_t field10;
    uint32_t field18;
    uint32_t field1C;
    uint32_t field20;
};

struct KeyValPair {
    uint32_t key;
    uint32_t val;
};

using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using RehashFn = void (*)(void* map, uint64_t cap);
using RequestItemFn = uint8_t* (*)(void* cache, const uint32_t* key, void* ctx, void* cb, uint32_t a, uint32_t b);
using AddCachePairFn = void (*)(void* cache, const KeyValPair* pair);
using NotifyUiFn = void (*)();

const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(0x14020BD90ULL);
const auto fn_rehash = reinterpret_cast<RehashFn>(0x1416C7F10ULL);
const auto fn_requestItem = reinterpret_cast<RequestItemFn>(0x1406F4EC0ULL);
const auto fn_addCachePair = reinterpret_cast<AddCachePairFn>(0x1406FBE60ULL);
const auto fn_notifyUi = reinterpret_cast<NotifyUiFn>(0x14109C1D0ULL);

static uint64_t* const g_mapCap = reinterpret_cast<uint64_t*>(0x142BB82B0ULL);
static HashNode** const* const g_mapBuckets = reinterpret_cast<HashNode***>(0x142BB82B8ULL);
static uint64_t* const g_mapSize = reinterpret_cast<uint64_t*>(0x142BB82C0ULL);
static const float* const g_loadFactor = reinterpret_cast<const float*>(0x142BB82C8ULL);
static const char* const g_mapTag = reinterpret_cast<const char*>(0x142C32510ULL);
static void* const g_itemCache = reinterpret_cast<void*>(0x142B8EC10ULL);
static void* const g_pairCache = reinterpret_cast<void*>(0x142B8EDF0ULL);
static void* const g_itemCb = reinterpret_cast<void*>(0x1416C7760ULL);

inline uint64_t MixKey(uint32_t k) {
    uint64_t x = k;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

inline void TouchTag(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    (void)h;
}

} // namespace

// 0x1416C73D0 (747B) - UiItemMap_RebuildFromPacket
void UiItemMap_RebuildFromPacket(const uint8_t* pkt) {
    HashNode** buckets = *g_mapBuckets;
    if (buckets) {
        const uint64_t cap = *g_mapCap;
        for (uint64_t i = 0; i < cap; ++i) {
            HashNode* cur = buckets[i];
            while (cur) {
                HashNode* nxt = cur->next;
                fn_sMemFree(cur, g_mapTag, -6, 0);
                cur = nxt;
            }
            buckets[i] = nullptr;
        }
        *g_mapSize = 0;
    }

    const ItemEntry* cur = *reinterpret_cast<const ItemEntry* const*>(pkt + 0x20);
    const uint64_t count = *reinterpret_cast<const uint64_t*>(pkt + 0x28);
    const ItemEntry* end = cur + count;
    for (; cur != end; ++cur) {
        if (!*g_mapBuckets) {
            fn_rehash(g_mapCap, *g_mapCap);
        }
        const uint64_t idx = MixKey(cur->key) & (*g_mapCap - 1);
        HashNode** head = &(*g_mapBuckets)[idx];
        HashNode* node = *head;
        while (node && node->key != cur->key) {
            node = node->next;
        }
        if (!node) {
            TouchTag(g_mapTag);
            node = static_cast<HashNode*>(fn_sMemAlloc(0x28, 0x0B, g_mapTag, -6, 0));
            if (node) {
                node->next = *head;
                node->key = cur->key;
                node->field10 = 0;
                node->field18 = 0;
                node->field1C = 0;
                node->field20 = 0;
                *head = node;
            }
            ++(*g_mapSize);
            const float load = static_cast<float>(*g_mapSize) / static_cast<float>(*g_mapCap);
            if (load > *g_loadFactor) {
                fn_rehash(g_mapCap, (*g_mapCap) * 2);
            }
        }
        node->field10 = cur->field00;
        node->field18 = cur->field0C;
        node->field1C = cur->field10;
        node->field20 = cur->field14;

        uint32_t key = cur->key;
        uint8_t zeroCtx[16]{};
        uint8_t* rec = fn_requestItem(g_itemCache, &key, zeroCtx, g_itemCb, 0, 0);
        if (rec) {
            KeyValPair kv{ cur->key, *reinterpret_cast<const uint32_t*>(rec + 0x2E40) };
            fn_addCachePair(g_pairCache, &kv);
        }
    }
    fn_notifyUi();
}

} // namespace wow
