#include "wow/combat.h"

#include <cstdint>
#include <cstring>

namespace {

struct CombatKeyEntry32 {
    uint64_t key;
    uint8_t payload[0x18];
};
static_assert(sizeof(CombatKeyEntry32) == 0x20, "CombatKeyEntry32 size");

struct CombatEntryBucket24 {
    CombatKeyEntry32* items;
    size_t count;
    uint64_t pad10;
};
static_assert(sizeof(CombatEntryBucket24) == 0x18, "CombatEntryBucket24 size");

struct CombatEntryTable {
    uint8_t pad00[0x908];
    CombatEntryBucket24 buckets[1];
};

} // namespace

// 0x1411365E0 (105B) - combat_remove_entry32
extern "C" bool combat_remove_entry32(CombatEntryTable* table, uint64_t key, int32_t bucketIdx) {
    CombatEntryBucket24& bucket = table->buckets[bucketIdx];
    CombatKeyEntry32* begin = bucket.items;
    CombatKeyEntry32* end = begin + bucket.count;
    for (CombatKeyEntry32* it = begin; it != end; ++it) {
        if (it->key == key) {
            size_t tailBytes = static_cast<size_t>(
                reinterpret_cast<uint8_t*>(end) - reinterpret_cast<uint8_t*>(it + 1));
            std::memmove(it, it + 1, tailBytes);
            --bucket.count;
            return true;
        }
    }
    return false;
}
