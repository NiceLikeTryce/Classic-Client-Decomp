#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140200E10(void*, const char*, uint64_t); // 0x140200E10
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14168D7C0(void*, uint64_t); // 0x14168D7C0
extern uint8_t g_data_142C312C0[]; // 0x142C312C0
}

namespace wow {

struct SmallStrEntry_w296 {
    const char* ptr;
    uint64_t    len;
    uint64_t    pad10[2];
    uint32_t    val20;
    uint32_t    pad24;
};

struct MapVal_w296 {
    uint64_t         key;
    SmallStrEntry_w296 s[2];
};

struct MapNode_w296 {
    MapNode_w296* next;
    uint64_t      key;
    uint8_t       payload[0x60];
};
static_assert(sizeof(MapNode_w296) == 0x70, "MapNode_w296");

struct HashMap_w296 {
    uint64_t       bucketCount; // +0x00
    MapNode_w296** buckets;     // +0x08
    uint64_t       size;        // +0x10
    float          maxLoad;     // +0x18
};

struct EmplaceRes_w296 {
    MapNode_w296*  node;
    MapNode_w296** bucket;
    MapNode_w296** end;
    uint8_t        inserted;
};

static uint64_t hashU64_w296(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

// 0x14168D090 (557B) - HashMap_EmplaceTwoStr
EmplaceRes_w296* HashMap_EmplaceTwoStr_w296(
    HashMap_w296* map,
    EmplaceRes_w296* out,
    const MapVal_w296* val)
{
    using RehashFn  = void(__fastcall*)(HashMap_w296*, uint64_t);
    using SMemAlloc = MapNode_w296*(__fastcall*)(size_t, int, const char*, int, int);
    using SStrCtor  = void(__fastcall*)(void*, const char*, uint64_t);

    uint64_t h = hashU64_w296(val->key);
    if (!map->buckets) {
        reinterpret_cast<RehashFn>(&sub_14168D7C0)(map, map->bucketCount);
    }

    uint64_t idx = h & (map->bucketCount - 1);
    MapNode_w296** bucket = &map->buckets[idx];
    MapNode_w296** prevNext = bucket;
    MapNode_w296* cur = *bucket;
    while (cur && cur->key != val->key) {
        prevNext = &cur->next;
        cur = cur->next;
    }

    if (*prevNext) {
        out->node     = *prevNext;
        out->bucket   = bucket;
        out->end      = map->buckets + map->bucketCount;
        out->inserted = 0;
        return out;
    }

    const char* fileTag = reinterpret_cast<const char*>(g_data_142C312C0);
    uint32_t fnv = 0x811C9DC5u;
    for (const char* p = fileTag; *p != '\0'; ++p) {
        fnv = (static_cast<uint32_t>(static_cast<uint8_t>(*p)) ^ fnv) * 0x1000193u;
    }
    (void)fnv;

    MapNode_w296* node = reinterpret_cast<SMemAlloc>(&w98d_alloc_z_14020b0a0)(
        sizeof(MapNode_w296), 0xB, fileTag, -6, 0);
    if (node) {
        node->next = nullptr;
        node->key  = val->key;
        const auto sstrCtor = reinterpret_cast<SStrCtor>(&sub_140200E10);
        for (int i = 0; i < 2; ++i) {
            uint8_t* dst = node->payload + i * 0x30;
            sstrCtor(dst + 0x08, val->s[i].ptr, val->s[i].len);
            *reinterpret_cast<uint32_t*>(dst + 0x28) = val->s[i].val20;
        }
    }

    *prevNext = node;
    ++map->size;

    float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoad) {
        reinterpret_cast<RehashFn>(&sub_14168D7C0)(map, map->bucketCount * 2);
        uint64_t newIdx = h & (map->bucketCount - 1);
        bucket = &map->buckets[newIdx];
    }

    out->node     = node;
    out->bucket   = bucket;
    out->end      = map->buckets + map->bucketCount;
    out->inserted = 1;
    return out;
}

} // namespace wow
