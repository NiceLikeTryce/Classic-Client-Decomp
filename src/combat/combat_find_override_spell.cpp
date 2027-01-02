// 0x1410F1500 (572B) - Combat_FindOverrideSpell  [real=0x1410F2100]
#include "wow/combat.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_1411EC030(void* auraList); // 0x1411EC030
extern uint32_t sub_1411EC040(void* auraList, uint32_t idx); // 0x1411EC040
extern uint8_t* w97y_quest_objs_141106be0(uint32_t id, uint32_t* outCount); // 0x1411077E0
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern int32_t sub_14027EB70(const uint8_t* eff, uint32_t zero); // 0x14027EB70
extern uint8_t* sub_14071DB80(); // 0x14071DB80

extern uint8_t* g_auraEffectMeta_1426F7EC0; // 0x1426F7EC0
}

namespace {

struct EffectListView {
    uint64_t pad00;
    void**   items;
};

struct Db2Range {
    uint64_t pad00;
    uintptr_t base;
    uint8_t  pad10[0x20];
    uint32_t count;
    uint8_t  pad34[0x0C];
    uint32_t stride;
};

struct Db2ColDesc {
    uint8_t  pad00[0x248];
    uint32_t type;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2TableView {
    uint8_t     pad00[0x10];
    Db2ColDesc* cols;
    uint8_t     pad18[0x28];
    uint8_t*    palletBase;
    uint8_t     pad48[0xF8];
    Db2Range*   range;
};

static uint32_t ReadEffectOverrideTarget(void* eff) {
    auto* db = reinterpret_cast<Db2TableView*>(sub_14071DB80());
    Db2Range* range = db->range;
    if (range) {
        uint64_t span = static_cast<uint64_t>(range->stride * range->count);
        if (reinterpret_cast<uintptr_t>(eff) - range->base < span) {
            Db2ColDesc* cols = reinterpret_cast<Db2TableView*>(sub_14071DB80())->cols;
            if (cols->type != 4) {
                return 0;
            }
            uint32_t bitOff = cols->bitOffset;
            uint32_t shift = 64u - cols->bitWidth;
            uint32_t bitRem = bitOff & 7u;
            const uint8_t* bytePtr = static_cast<const uint8_t*>(eff) + (bitOff >> 3);
            uint64_t raw = *reinterpret_cast<const uint64_t*>(bytePtr);
            uint32_t idx = static_cast<uint32_t>((raw << (shift - bitRem)) >> shift);
            auto* db2 = reinterpret_cast<Db2TableView*>(sub_14071DB80());
            const uint32_t* pallet = *reinterpret_cast<const uint32_t* const*>(db2->palletBase + 0xC0);
            return pallet[idx * 2];
        }
    }
    int32_t off = *reinterpret_cast<const int32_t*>(g_auraEffectMeta_1426F7EC0 + 0x60);
    return *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(eff) + off);
}

} // namespace

// 0x1410F1500 (572B) - Combat_FindOverrideSpell
extern "C" uint32_t Combat_FindOverrideSpell(uint32_t spellId, uint8_t* unit) {
    if (!unit) {
        return spellId;
    }

    if ((unit[0xE7FE] & 8) != 0) {
        void* auraVec = unit + 0x180;
        uint32_t auraCount = sub_1411EC030(auraVec);
        for (uint32_t i = 0; i < auraCount; ++i) {
            uint32_t auraSpell = sub_1411EC040(auraVec, i);
            if (!auraSpell) {
                continue;
            }
            uint32_t effCount = 0;
            auto* list = reinterpret_cast<EffectListView*>(w97y_quest_objs_141106be0(auraSpell, &effCount));
            for (uint32_t e = 0; e < effCount; ++e) {
                void* eff = list->items[e];
                if (!eff) {
                    continue;
                }
                if (w98b_eff_type_14027c420(eff) == 0x193 && sub_14027EB70(static_cast<const uint8_t*>(eff), 0) == spellId) {
                    return sub_14027EB70(static_cast<const uint8_t*>(eff), 1);
                }
            }
        }
    }

    if ((unit[0xE7BE] & 8) != 0) {
        uint32_t slotCount = *reinterpret_cast<const uint32_t*>(unit + 0x1B78);
        for (uint32_t i = 0; i < slotCount; ++i) {
            const uint8_t* slot = unit + 0x1C08 + i * 0xB0;
            uint32_t slotSpell = *reinterpret_cast<const uint32_t*>(slot);
            uint32_t effCount = 0;
            auto* list = reinterpret_cast<EffectListView*>(w97y_quest_objs_141106be0(slotSpell, &effCount));
            for (uint32_t e = 0; e < effCount; ++e) {
                void* eff = list->items[e];
                if (!eff) {
                    continue;
                }
                if (w98b_eff_type_14027c420(eff) == 0x193 && ReadEffectOverrideTarget(eff) == spellId) {
                    return sub_14027EB70(static_cast<const uint8_t*>(eff), 1);
                }
            }
        }
    }

    return spellId;
}
