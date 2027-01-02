// 0x1414C7F40 (222B) - Unit_HashMapFindIntKey  [real=0x1414C7F40]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitIntHashEntry {
    int32_t key;
    uint32_t pad04;
    uint64_t value;
};
static_assert(sizeof(UnitIntHashEntry) == 0x10, "UnitIntHashEntry size");

struct UnitIntHashMap {
    uint64_t capacity;
    UnitIntHashEntry* entries;
    uint64_t count;
    uint64_t tombstoneCount;
};
static_assert(offsetof(UnitIntHashMap, entries) == 0x08, "entries offset");
static_assert(offsetof(UnitIntHashMap, tombstoneCount) == 0x18, "tombstoneCount offset");

struct UnitIntHashIter {
    const UnitIntHashMap* map;
    UnitIntHashEntry* current;
    UnitIntHashEntry* end;
};

static inline uint64_t MurmurMix64(uint64_t k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

}  // namespace

UnitIntHashIter* Unit_HashMapFindIntKey(
    const UnitIntHashMap* map,
    UnitIntHashIter* outIter,
    const int32_t* keyPtr) {
    int32_t key = *keyPtr;
    uint64_t cap = map->capacity;
    uint64_t mask = cap - 1;
    UnitIntHashEntry* entries = map->entries;
    uint64_t idx = MurmurMix64(static_cast<uint64_t>(static_cast<int64_t>(key))) & mask;
    uint64_t step = 0;

    UnitIntHashEntry* slot = &entries[idx];
    while (slot->key != 0) {
        if (map->tombstoneCount == 0 || slot->key != -1) {
            if (slot->key == key) {
                outIter->map = map;
                outIter->current = slot;
                outIter->end = entries + cap;
                return outIter;
            }
        }
        ++step;
        idx = (idx + step) & mask;
        slot = &entries[idx];
    }

    UnitIntHashEntry* end = entries + cap;
    outIter->map = map;
    outIter->current = end;
    outIter->end = end;
    return outIter;
}
