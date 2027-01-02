#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_14097AA80(); // 0x14097aa80
}

namespace {

struct CooldownNode {
    uint64_t pad00;
    CooldownNode* next;   // 0x08
    uint32_t spellId;     // 0x10
    uint32_t pad14;
    float modRate;        // 0x18
    uint32_t endMs;       // 0x1C
};

struct CooldownList {
    uint8_t pad00[0x40];
    uintptr_t headRaw;    // 0x40
};

} // namespace

// 0x141109e70 (182B) - combat_scale_spell_cooldown_remaining
extern "C" void sub_141109E70(CooldownList* list, uint32_t spellId, float scale, float modRate, uint8_t keepRate) {
    const uint32_t now = sub_14097AA80();
    const uintptr_t rawHead = list->headRaw;
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<CooldownNode*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        CooldownNode* next = node->next;
        if (node->spellId == spellId) {
            const uint32_t endMs = node->endMs;
            if (endMs != 0u && static_cast<int32_t>(now - endMs) < 0) {
                uint32_t newEnd = static_cast<uint32_t>(static_cast<float>(endMs - now) * scale) + now;
                if (newEnd == 0u) {
                    newEnd = 1u;
                }
                node->endMs = newEnd;
                if (keepRate == 0u) {
                    node->modRate = modRate;
                }
            }
        }
        node = next;
    }
}
