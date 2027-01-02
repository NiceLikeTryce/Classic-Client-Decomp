// 0x141168F00 (364B) - Combat_HashMapFind16ByteKey  [real=0x141168F00]
#include "wow/combat.h"
#include <cstdint>

struct CombatHashNode16 {
    CombatHashNode16* next; // 0x00
    uint64_t keyLo;         // 0x08
    uint64_t keyHi;         // 0x10
};
static_assert(sizeof(CombatHashNode16) == 0x18, "CombatHashNode16 size");

struct CombatHashMap16 {
    uint64_t bucketCount;      // 0x00
    CombatHashNode16** buckets;// 0x08
};
static_assert(sizeof(CombatHashMap16) == 0x10, "CombatHashMap16 size");

struct CombatHashFindResult {
    CombatHashNode16* node;
    CombatHashNode16** slot;
    CombatHashNode16** end;
};
static_assert(sizeof(CombatHashFindResult) == 0x18, "CombatHashFindResult size");

// 0x141168F00 (364B) - Combat_HashMapFind16ByteKey
extern "C" CombatHashFindResult* Combat_HashMapFind16ByteKey(
    const CombatHashMap16* map,
    CombatHashFindResult* out,
    const uint8_t* key16)
{
    CombatHashNode16** buckets = map->buckets;
    if (buckets == nullptr) {
        CombatHashNode16** end = buckets + map->bucketCount;
        out->node = nullptr;
        out->slot = end;
        out->end = end;
        return out;
    }

    uint32_t hash = 0x811C9DC5u;
    for (int32_t i = 0; i < 16; ++i) {
        hash = (hash ^ key16[i]) * 0x01000193u;
    }

    uint64_t mask = map->bucketCount - 1;
    uint64_t keyLo = *reinterpret_cast<const uint64_t*>(key16);
    uint64_t keyHi = *reinterpret_cast<const uint64_t*>(key16 + 8);

    CombatHashNode16** slot = &buckets[hash & mask];
    CombatHashNode16* node = *slot;
    while (node != nullptr) {
        if (node->keyLo == keyLo && node->keyHi == keyHi) {
            break;
        }
        slot = &node->next;
        node = node->next;
    }

    CombatHashNode16** end = buckets + map->bucketCount;
    if (node == nullptr) {
        slot = end;
    }
    out->node = node;
    out->slot = slot;
    out->end = end;
    return out;
}
