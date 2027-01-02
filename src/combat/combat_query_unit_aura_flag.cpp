// 0x141108290 (270B) - combat_query_unit_aura_flag  [real=0x141108290]
// Matches 0x141108290: delegates to sub_1410CACE0 for the local player GUID, or hashes the key with Murmur3 finalizer to query the bucket map.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CombatGuid128) == 0x10, "CombatGuid128 size");

struct CombatAuraFlagNode {
    CombatAuraFlagNode* next;
    int32_t key;
    uint8_t flag;
};
static_assert(offsetof(CombatAuraFlagNode, key) == 0x08, "key offset");
static_assert(offsetof(CombatAuraFlagNode, flag) == 0x0C, "flag offset");

struct CombatAuraFlagMap {
    uint8_t pad00[0x60];
    uint64_t bucketCount;
    CombatAuraFlagNode** buckets;
    uint8_t pad70[0x30];
    CombatGuid128 ownerGuid;
    uint8_t isLocalFlag;
};
static_assert(offsetof(CombatAuraFlagMap, bucketCount) == 0x60, "bucketCount offset");
static_assert(offsetof(CombatAuraFlagMap, buckets) == 0x68, "buckets offset");
static_assert(offsetof(CombatAuraFlagMap, ownerGuid) == 0xA0, "ownerGuid offset");
static_assert(offsetof(CombatAuraFlagMap, isLocalFlag) == 0xB0, "isLocalFlag offset");

} // namespace

extern "C" const void* sub_141268770();
extern "C" uint8_t sub_1410CACE0(int32_t key, uint32_t mode, uint8_t isLocal);

extern "C" uint8_t combat_query_unit_aura_flag(CombatAuraFlagMap* map, int32_t key, uint32_t mode) {
    CombatGuid128 queryGuid{};
    if (map->isLocalFlag == 0u) {
        queryGuid = map->ownerGuid;
    }

    const CombatGuid128* localGuid = static_cast<const CombatGuid128*>(sub_141268770());
    if (localGuid->lo == queryGuid.lo && localGuid->hi == queryGuid.hi) {
        return sub_1410CACE0(key, mode, map->isLocalFlag);
    }

    CombatAuraFlagNode** buckets = map->buckets;
    if (buckets == nullptr) {
        return 0u;
    }

    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;

    uint64_t slotIdx = h & (map->bucketCount - 1u);
    CombatAuraFlagNode* cur = buckets[slotIdx];
    while (cur != nullptr && cur->key != key) {
        cur = cur->next;
    }
    return (cur != nullptr) ? cur->flag : 0u;
}
