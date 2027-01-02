#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_141860720(void*, uint64_t); // 0x141860720
extern uint8_t g_data_142C36F70[]; // 0x142C36F70
}

namespace wow {

struct Guid128_w419 {
    uint64_t lo;
    uint64_t hi;
};

struct HashEntry28_w419 {
    HashEntry28_w419* next;
    Guid128_w419      key;
    uint64_t          val18;
    uint32_t          val20;
    uint8_t           val24;
    uint8_t           pad25[3];
};
static_assert(sizeof(HashEntry28_w419) == 0x28, "HashEntry28_w419");

struct HashMap_w419 {
    uint64_t           bucketCount;
    HashEntry28_w419** buckets;
    uint64_t           size;
    float              maxLoad;
};

// 0x14185FEB0 (446B) - UI_GuidHashMap28_Emplace
uint8_t* UI_GuidHashMap28_Emplace_w419(HashMap_w419* map, const Guid128_w419* key) {
    using RehashFn    = void(__fastcall*)(HashMap_w419*, uint64_t);
    using TouchKeyFn  = void(__fastcall*)(const Guid128_w419*);
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);

    if (!map->buckets) {
        reinterpret_cast<RehashFn>(&sub_141860720)(map, map->bucketCount);
    }
    reinterpret_cast<TouchKeyFn>(&sub_1401FF120)(key);
    uint64_t h = key->lo * 0xD6D018F5ULL + key->hi * 0xA2AA033BULL;
    uint64_t idx = h & (map->bucketCount - 1);
    HashEntry28_w419** head = &map->buckets[idx];
    for (HashEntry28_w419* cur = *head; cur; cur = cur->next) {
        if (cur->key.lo == key->lo && cur->key.hi == key->hi) {
            return reinterpret_cast<uint8_t*>(&cur->val18);
        }
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C36F70);
    uint32_t fh = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        fh = (fh ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* entry = static_cast<HashEntry28_w419*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x28, 0xB, file, -6, 0));
    if (entry) {
        entry->next = *head;
        entry->key = *key;
        entry->val18 = 0;
        entry->val20 = 0;
        entry->val24 = 0;
    }
    *head = entry;
    ++map->size;
    float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoad) {
        reinterpret_cast<RehashFn>(&sub_141860720)(map, map->bucketCount * 2);
    }
    return reinterpret_cast<uint8_t*>(&entry->val18);
}

} // namespace wow
