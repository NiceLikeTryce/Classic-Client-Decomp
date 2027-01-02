#include "wow/combat.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_14097AA80(); // 0x14097aa80
}

// 0x141108d70 (186B) - combat_query_active_spell_cooldown
extern "C" bool sub_141108D70(const uint8_t* list, uint32_t spellId, uint32_t* outDur, uint32_t* outStart) {
    const uint32_t now = sub_14097AA80();
    uint32_t latestEnd = now;
    const uint64_t rawHead = *reinterpret_cast<const uint64_t*>(list + 0x10);
    const uint8_t* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<const uint8_t*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        if (*reinterpret_cast<const uint32_t*>(node + 0x10) == spellId && node[0x31] != 0u) {
            const uint32_t start = *reinterpret_cast<const uint32_t*>(node + 0x1c);
            const uint32_t dur = *reinterpret_cast<const uint32_t*>(node + 0x20);
            const uint32_t end = start + dur;
            if (static_cast<int32_t>(end - latestEnd) >= 0) {
                if (outDur != nullptr) {
                    *outDur = (node[0x30] != 0u) ? 1u : dur;
                }
                if (outStart != nullptr) {
                    *outStart = (node[0x30] != 0u) ? now : start;
                }
                latestEnd = end;
            }
        }
        node = *reinterpret_cast<const uint8_t* const*>(node + 8);
    }
    return latestEnd != now;
}
