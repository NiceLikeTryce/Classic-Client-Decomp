#include "wow/core.h"
#include <cstdint>

struct CoreFmixSlot16 { std::uint64_t key; std::uint64_t value; };
struct CoreFmixOpenMap {
    std::uint64_t bucketCount; // +0x00
    CoreFmixSlot16* slots;     // +0x08
    std::uint64_t count;       // +0x10
    std::uint64_t tombstones;  // +0x18
};

static std::uint64_t Fmix64Hash(std::uint64_t key) {
    key ^= key >> 33;
    key *= 0xFF51AFD7ED558CCDULL;
    key ^= key >> 33;
    key *= 0xC4CEB9FE1A85EC53ULL;
    key ^= key >> 33;
    return key;
}

static CoreFmixSlot16* FindOpenMapSlot(const CoreFmixOpenMap* map, std::uint64_t key) {
    const std::uint64_t mask = map->bucketCount - 1u;
    std::uint64_t idx = Fmix64Hash(key) & mask;
    std::uint64_t step = 0;
    for (;;) {
        CoreFmixSlot16* slot = &map->slots[idx];
        if (slot->key == 0ULL) return map->slots + map->bucketCount;
        if (map->tombstones != 0ULL && slot->key == ~0ULL) {
            ++step; idx = (idx + step) & mask; continue;
        }
        if (slot->key == key) return slot;
        ++step; idx = (idx + step) & mask;
    }
}

// 0x1404453B0 (226B)
CoreFmixSlot16** CoreFmixMap_Find_1404453B0(const CoreFmixOpenMap* map, CoreFmixSlot16** outSlot, const std::uint64_t* keyPtr) {
    *outSlot = FindOpenMapSlot(map, *keyPtr);
    return outSlot;
}

// 0x1414C7F40 (222B)
CoreFmixSlot16** CoreFmixMap_Find_1414C7F40(const CoreFmixOpenMap* map, CoreFmixSlot16** outSlot, const std::uint64_t* keyPtr) {
    *outSlot = FindOpenMapSlot(map, *keyPtr);
    return outSlot;
}
