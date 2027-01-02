#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint32_t sub_141631410(void*); // 0x141631410
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern void sub_1410CC700(uint32_t, int32_t, uint32_t, uint32_t, uint32_t, void*, void*, uint32_t, uint8_t, uint8_t, uint32_t, uint8_t, uint32_t, uint8_t, uint8_t, uint8_t); // 0x1410CC700
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
extern uint8_t g_data_142D11B60[]; // 0x142D11B60
}

namespace wow {

struct SpellEffList {
    uint64_t pad00;
    void**   effects;
};

// 0x141638C70 (429B) - UI_GetSpellAuraModValue
int32_t UI_GetSpellAuraModValue(uint32_t recId, int32_t modKind) {
    if (modKind == 0) {
        return 0;
    }
    uint64_t dummy = 0;
    uint8_t* rec = w98b_db2_get_1408638b0(g_data_142D11B60, recId, 0, &dummy);
    if (!rec) {
        return 0;
    }
    uint32_t spellId = sub_141631410(rec);
    if (!w98a_db_has_1408864c0(g_data_142CCD020, spellId)) {
        return 0;
    }

    uint32_t effCount = 0;
    auto* effs = reinterpret_cast<SpellEffList*>(w97y_quest_objs_141106be0(spellId, &effCount));
    for (uint32_t i = 0; i < effCount; ++i) {
        void* eff = effs->effects[i];
        if (!eff || sub_1410B9060(eff) != 6) {
            continue;
        }
        uint16_t auraType = w98b_eff_type_14027c420(eff);
        bool match = false;
        if (modKind == 1) {
            match = (auraType == 0x20);
        } else if (modKind == 2) {
            match = (auraType == 0xCF);
        } else if (modKind == 3) {
            match = (auraType == 0x3A);
        }
        if (match) {
            float outVal = 0.0f;
            float outExtra = 0.0f;
            sub_1410CC700(0, -2, 0, sub_141631410(rec), i, &outExtra, &outVal,
                          0, 0, 0, 0, 0, 0, 0, 1, 0);
            return static_cast<int32_t>(outVal);
        }
    }
    return 0;
}

} // namespace wow
