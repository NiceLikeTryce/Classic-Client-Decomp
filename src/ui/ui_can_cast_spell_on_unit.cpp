// 0x14164C080 (404B) - UI_CanCastSpellOnUnit  [real=0x14164CC80]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t w98a_unit_hostile_1412b7220(void* a, void* b, int32_t f); // 0x1412B7E20
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142376580(void* info, uint32_t idx, uint32_t mask); // 0x142376580
extern uint8_t* w97y_quest_objs_141106be0(uint32_t id, uint32_t* outCount); // 0x1411077E0
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern uint8_t sub_142525880(uint32_t school); // 0x142525880
extern void* sub_1423747E0(uint32_t spellId, uint32_t diff); // 0x1423747E0
extern int8_t sub_1410AF260(const uint8_t*); // 0x1410AF260

extern uint32_t g_uiCastMaskGlobal_1431A551C; // 0x1431A551C
extern uint32_t g_uiCastMaskA_1431A5534; // 0x1431A5534
extern uint32_t g_uiCastMaskB_1431A5538; // 0x1431A5538
}

namespace {

struct EffectListView {
    uint64_t pad00;
    void**   items;
};

struct AuraData {
    uint8_t  pad00[0x91];
    uint8_t  flags;
    uint8_t  pad92[0x0E];
    uint32_t effectMask;
};

} // namespace

// 0x14164C080 (404B) - UI_CanCastSpellOnUnit
extern "C" int32_t UI_CanCastSpellOnUnit(void* target, uint8_t* auraPtr, uint32_t spellId) {
    auto* aura = reinterpret_cast<AuraData*>(auraPtr);
    uint32_t diff = w98a_spell_ctx_rank_14110c2e0();
    if (g_uiCastMaskGlobal_1431A551C == 0 && (g_uiCastMaskA_1431A5534 | g_uiCastMaskB_1431A5538) == 0) {
        return 0;
    }

    uint8_t* player = w98b_active_player_141268af0();
    if (!player || !w98a_unit_hostile_1412b7220(player, target, 0)) {
        return 0;
    }
    if ((aura->flags & 1u) == 0) {
        return 0;
    }

    void* info = w98a_spell_info_1423759e0(spellId);
    if (sub_142376580(info, 0, 0x40u)) {
        return 0;
    }

    uint32_t effCount = 0;
    auto* list = reinterpret_cast<EffectListView*>(w97y_quest_objs_141106be0(spellId, &effCount));
    for (uint32_t i = 0; i < effCount; ++i) {
        void* eff = list->items[i];
        if (!eff || ((aura->effectMask >> i) & 1u) == 0) {
            continue;
        }
        if (sub_142525880(sub_1410B9060(eff))) {
            return 0;
        }
    }

    if (g_uiCastMaskGlobal_1431A551C != 0 && (g_uiCastMaskA_1431A5534 | g_uiCastMaskB_1431A5538) == 0) {
        if (sub_142376580(info, 1u, 0x44u)) {
            return 0;
        }
    }

    void* rec = sub_1423747E0(spellId, diff);
    int32_t idx = rec ? sub_1410AF260(static_cast<const uint8_t*>(rec)) : 0;
    if (((g_uiCastMaskA_1431A5534 | g_uiCastMaskB_1431A5538) & (1u << idx)) == 0) {
        if ((g_uiCastMaskGlobal_1431A551C & 1u) == 0) {
            return 0;
        }
        if (sub_142376580(info, 4u, 0x40u)) {
            return 0;
        }
    }
    return 1;
}
