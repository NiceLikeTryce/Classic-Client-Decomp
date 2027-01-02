// 0x141269390 (475B) - Player_GetEffectivePowerType  [real=0x141269F90]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t flag, void* outFound); // 0x1408644B0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t id, uint32_t* outCount); // 0x1411077E0
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern uint8_t* sub_14071DB80(); // 0x14071DB80

extern uint8_t g_playerClassDb_142CCA210[]; // 0x142CCA210
extern uint8_t* g_playerEffMeta_1426F7EC0; // 0x1426F7EC0
}

namespace {

struct UnitStatsData {
    uint8_t  pad00[0xB4];
    uint8_t  classId;
    uint8_t  padB5[0xB7];
    uint32_t flags;
};

struct EffectListView {
    uint64_t pad00;
    void**   items;
};

struct Db2Range {
    uint64_t  pad00;
    uintptr_t base;
    uint8_t   pad10[0x20];
    uint32_t  count;
    uint8_t   pad34[0x0C];
    uint32_t  stride;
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

static int32_t ReadPowerTypeTarget(void* eff) {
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
            const int32_t* pallet = *reinterpret_cast<const int32_t* const*>(db2->palletBase + 0xC0);
            return pallet[idx * 2];
        }
    }
    int32_t off = *reinterpret_cast<const int32_t*>(g_playerEffMeta_1426F7EC0 + 0x60);
    return *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(eff) + off);
}

} // namespace

struct PowerAuraEntry {
    uint8_t  pad00[0x90];
    uint32_t spellId;
    uint8_t  pad94[0x1C];
};
static_assert(sizeof(PowerAuraEntry) == 0xB0, "PowerAuraEntry size");

struct PowerUnitView {
    uint8_t        pad00[0x188];
    UnitStatsData* stats;
    uint8_t        pad190[0x19E8];
    uint32_t       auraCount;
    uint8_t        pad1B7C[0x8C];
    PowerAuraEntry auras[1];
};

// 0x141269390 (475B) - Player_GetEffectivePowerType
extern "C" int32_t Player_GetEffectivePowerType(PowerUnitView* unit) {
    UnitStatsData* stats = unit->stats;
    uint32_t found = 0;
    uint8_t* classRec = w98b_db2_get_1408638b0(g_playerClassDb_142CCA210, stats->classId, 0, &found);
    int32_t basePower = classRec ? static_cast<int8_t>(classRec[0xC8]) : 0;

    if ((unit->stats->flags & 0x40u) == 0) {
        return basePower;
    }

    for (uint32_t i = 0; i < unit->auraCount; ++i) {
        uint32_t spellId = unit->auras[i].spellId;
        uint32_t effCount = 0;
        auto* list = reinterpret_cast<EffectListView*>(w97y_quest_objs_141106be0(spellId, &effCount));
        for (uint32_t e = 0; e < effCount; ++e) {
            void* eff = list->items[e];
            if (!eff) {
                continue;
            }
            if (w98b_eff_type_14027c420(eff) == 0x1E9 && ReadPowerTypeTarget(eff) == basePower) {
                if (basePower == 1) {
                    return 7;
                }
                if (basePower == 7) {
                    return 1;
                }
                return basePower;
            }
        }
    }
    return basePower;
}
