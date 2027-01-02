#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_141A5CE40(void*, uint64_t); // 0x141A5CE40
extern uint8_t g_data_142C3C9D0[]; // 0x142C3C9D0
}

namespace wow {

struct HashEntry30_w426 {
    HashEntry30_w426* next;
    uint64_t          key;
    uint64_t          val10;
    uint64_t          val18;
    uint64_t          val20;
    uint64_t          val28;
};
static_assert(sizeof(HashEntry30_w426) == 0x30, "HashEntry30_w426");

struct HashMap_w426 {
    uint64_t           bucketCount;
    HashEntry30_w426** buckets;
    uint64_t           size;
    float              maxLoad;
};

// 0x141A58FA0 (445B) - UI_PtrHashMap30_Emplace
uint8_t* UI_PtrHashMap30_Emplace_w426(HashMap_w426* map, const uint64_t* keyPtr) {
    using RehashFn    = void(__fastcall*)(HashMap_w426*, uint64_t);
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);

    if (!map->buckets) {
        reinterpret_cast<RehashFn>(&sub_141A5CE40)(map, map->bucketCount);
    }
    uint64_t key = *keyPtr;
    uint64_t h = key;
    h = (h ^ (h >> 33)) * 0xFF51AFD7ED558CCDULL;
    h = (h ^ (h >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    h = h ^ (h >> 33);
    HashEntry30_w426** head = &map->buckets[h & (map->bucketCount - 1)];
    for (HashEntry30_w426* cur = *head; cur; cur = cur->next) {
        if (cur->key == key) {
            return reinterpret_cast<uint8_t*>(&cur->val10);
        }
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C3C9D0);
    uint32_t fh = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        fh = (fh ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* entry = static_cast<HashEntry30_w426*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x30, 0xB, file, -6, 0));
    if (entry) {
        entry->next = *head;
        entry->key = key;
        entry->val10 = 0;
        entry->val18 = 0;
        entry->val20 = 0;
        entry->val28 = 0;
    }
    *head = entry;
    ++map->size;
    float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoad) {
        reinterpret_cast<RehashFn>(&sub_141A5CE40)(map, map->bucketCount * 2);
    }
    return reinterpret_cast<uint8_t*>(&entry->val10);
}

} // namespace wow
