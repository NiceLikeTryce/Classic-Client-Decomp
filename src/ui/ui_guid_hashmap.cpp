#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1401FF120(const void*); // 0x1401FF120
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_1418E7030(void*, uint64_t); // 0x1418E7030
extern uint8_t g_data_142C35970[]; // 0x142C35970
}

namespace wow {

struct Guid128_w359 {
    uint64_t lo;
    uint64_t hi;
};

struct HashEntry48_w359 {
    HashEntry48_w359* next;
    Guid128_w359      key;
    uint32_t          tag18;
    uint16_t          pad1C;
    uint8_t           pad1E;
    uint8_t           pad1F;
    uint8_t*          strPtr20;
    uint64_t          strLen28;
    uint64_t          strCap30;
    uint8_t           inlineBuf38[16];
};
static_assert(offsetof(HashEntry48_w359, key) == 0x08, "key");
static_assert(offsetof(HashEntry48_w359, tag18) == 0x18, "tag18");
static_assert(offsetof(HashEntry48_w359, strPtr20) == 0x20, "strPtr20");
static_assert(offsetof(HashEntry48_w359, inlineBuf38) == 0x38, "inlineBuf38");
static_assert(sizeof(HashEntry48_w359) == 0x48, "sizeof HashEntry48_w359");

struct HashMap_w359 {
    uint64_t           bucketCount;
    HashEntry48_w359** buckets;
    uint64_t           size;
    float              maxLoad;
};

// 0x1418E58B0 (492B) - UI_GuidHashMap_Emplace
uint8_t* UI_GuidHashMap_Emplace_w359(HashMap_w359* map, const Guid128_w359* key) {
    using RehashFn    = void(__fastcall*)(HashMap_w359*, uint64_t);
    using TouchKeyFn  = void(__fastcall*)(const Guid128_w359*);
    using SMemAllocFn = void*(__fastcall*)(size_t, uint32_t, const char*, int, uint32_t);

    if (!map->buckets) {
        reinterpret_cast<RehashFn>(&sub_1418E7030)(map, map->bucketCount);
    }
    reinterpret_cast<TouchKeyFn>(&sub_1401FF120)(key);
    uint64_t h = key->lo * 0xD6D018F5ULL + key->hi * 0xA2AA033BULL;
    uint64_t idx = h & (map->bucketCount - 1);
    HashEntry48_w359** head = &map->buckets[idx];
    for (HashEntry48_w359* cur = *head; cur; cur = cur->next) {
        if (cur->key.lo == key->lo && cur->key.hi == key->hi) {
            return reinterpret_cast<uint8_t*>(&cur->tag18);
        }
    }

    const char* file = reinterpret_cast<const char*>(g_data_142C35970);
    uint32_t fhash = 0x811c9dc5U;
    for (const char* p = file; *p; ++p) {
        fhash = (fhash ^ static_cast<uint8_t>(*p)) * 0x1000193U;
    }
    auto* entry = static_cast<HashEntry48_w359*>(
        reinterpret_cast<SMemAllocFn>(&w98d_alloc_z_14020b0a0)(0x48, 0xB, file, -6, 0));
    if (entry) {
        entry->next = *head;
        entry->key = *key;
        entry->tag18 = 0x41;
        entry->pad1C = 0;
        entry->pad1E = 0;
        entry->pad1F = 0;
        entry->strLen28 = 0;
        entry->strPtr20 = entry->inlineBuf38;
        entry->strCap30 = 0x800000000000000FULL;
        entry->inlineBuf38[0] = 0;
    }
    *head = entry;
    ++map->size;
    float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoad) {
        reinterpret_cast<RehashFn>(&sub_1418E7030)(map, map->bucketCount * 2);
    }
    return reinterpret_cast<uint8_t*>(&entry->tag18);
}

} // namespace wow
