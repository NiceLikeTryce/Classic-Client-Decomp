#include "wow/unit.h"

using u16 = uint16_t;

extern "C" {
extern uint8_t* sub_141106BE0(uint32_t spellId, uint32_t* outCount); // 0x141106be0
extern u16 sub_14027C420(void* effect); // 0x14027c420
extern int32_t sub_14027DF70(void* effect, uint32_t idx); // 0x14027df70
}

// 0x1412d3050 (252B) - unit_has_active_aura_effect_1e4
extern "C" bool sub_1412D3050(const uint8_t* unit, uint32_t matchVal) {
    if ((unit[0xe7c8] & 0x10u) == 0u) {
        return false;
    }
    uint32_t auraCount = *reinterpret_cast<const uint32_t*>(unit + 0x1b78);
    for (uint32_t i = 0; i < auraCount; ++i) {
        const uint8_t* aura = unit + static_cast<size_t>(i + 0x28u) * 0xb0u;
        uint32_t spellId = *reinterpret_cast<const uint32_t*>(aura + 0x88);
        uint32_t effCount = 0u;
        const uint8_t* effList = sub_141106BE0(spellId, &effCount);
        void* const* effects = *reinterpret_cast<void* const* const*>(effList + 8);
        uint32_t activeMask = *reinterpret_cast<const uint32_t*>(aura + 0xa0);
        for (uint32_t j = 0; j < effCount; ++j) {
            void* eff = effects[j];
            if (eff == nullptr) {
                continue;
            }
            if (sub_14027C420(eff) == 0x1e4u && ((activeMask >> j) & 1u) != 0u) {
                if (sub_14027DF70(eff, 0u) == matchVal) {
                    return true;
                }
            }
        }
    }
    return false;
}
