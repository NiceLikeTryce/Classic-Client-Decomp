#include "wow/combat.h"

namespace {

struct CombatHashNode {
    CombatHashNode* next;
    uint8_t pad08[0x10];
    void* payload;
};

} // namespace

// 0x142BA5660
extern uint64_t g_combatHashCount_142BA5660;
// 0x142BA5668
extern void** g_combatHashBuckets_142BA5668;

// 0x141406DC0
extern "C" uint32_t sub_141406DC0(void* target);
// 0x1410FEAE0
extern "C" bool sub_1410FEAE0(void* payload, void* target);

// 0x141102130 (204B) - combat_find_active_hash_entry
extern "C" void* sub_141102130(void* target) {
    uint32_t kind = sub_141406DC0(target);
    if (static_cast<uint32_t>(kind - 11u) > 1u) {
        return nullptr;
    }
    void** buckets = g_combatHashBuckets_142BA5668;
    if (buckets == nullptr) {
        return nullptr;
    }
    void** endBucket = buckets + g_combatHashCount_142BA5660;
    for (void** slot = buckets; slot < endBucket; ++slot) {
        for (auto* node = static_cast<CombatHashNode*>(*slot); node != nullptr; node = node->next) {
            if (sub_1410FEAE0(node->payload, target)) {
                return node->payload;
            }
        }
    }
    return nullptr;
}
