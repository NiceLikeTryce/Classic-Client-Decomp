#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern int32_t sub_14027EB70(const uint8_t*, uint32_t); // 0x14027EB70
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern int8_t sub_1410AF260(const uint8_t*); // 0x1410AF260
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint32_t w98a_spell_ctx_rank_14110c2e0(); // 0x14110CEE0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t w98a_unit_hostile_1412b7220(void* a, void* b, int32_t f); // 0x1412B7E20
extern void* sub_1423747E0(uint32_t spellId, uint32_t slot); // 0x1423747E0
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142525880(uint32_t); // 0x142525880
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
extern uint8_t g_data_1431A619C[]; // 0x1431A619C
extern uint8_t g_data_1431A61B4[]; // 0x1431A61B4
extern uint8_t g_data_1431A61B8[]; // 0x1431A61B8
extern uint8_t g_data_1431A6328[]; // 0x1431A6328
extern uint8_t g_data_1431A6330[]; // 0x1431A6330
}


namespace {

struct AuraCheckSlot {
    uint8_t pad00[0x91];
    uint8_t flags91;
    uint8_t pad92[0x0E];
    uint32_t effMask;
};
static_assert(offsetof(AuraCheckSlot, flags91) == 0x91, "AuraCheckSlot::flags91");
static_assert(offsetof(AuraCheckSlot, effMask) == 0xA0, "AuraCheckSlot::effMask");

struct SpellEffVec {
    uint64_t pad00;
    const uint8_t** items;
};

}  // namespace

// 0x14164CC80 (404B) - SpellBook_CanShowAuraModifier
extern "C" int32_t __cdecl SpellBook_CanShowAuraModifier(
    const void* caster,
    const AuraCheckSlot* aura,
    uint32_t spellId) {
    using GetModeFn = int32_t(__cdecl*)();
    using GetPlayerFn = const void*(__cdecl*)();
    using CanSeeFn = uint8_t(__cdecl*)(const void*, const void*, uint32_t);
    using GetSpellMiscFn = const uint8_t*(__cdecl*)(uint32_t);
    using HasFlagFn = uint8_t(__cdecl*)(const uint8_t*, uint32_t, uint32_t);
    using GetEffectsFn = const SpellEffVec*(__cdecl*)(uint32_t, uint32_t*);
    using GetEffTypeFn = uint32_t(__cdecl*)(const uint8_t*);
    using IsHiddenEffFn = uint8_t(__cdecl*)(uint32_t);
    using GetSpellSubFn = const uint8_t*(__cdecl*)(uint32_t, int32_t);
    using GetSubSchoolFn = int8_t(__cdecl*)(const uint8_t*);

    const auto getMode = reinterpret_cast<GetModeFn>(&w98a_spell_ctx_rank_14110c2e0);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto canSee = reinterpret_cast<CanSeeFn>(&w98a_unit_hostile_1412b7220);
    const auto getSpellMisc = reinterpret_cast<GetSpellMiscFn>(&w98a_spell_info_1423759e0);
    const auto hasFlag = reinterpret_cast<HasFlagFn>(&sub_142376580);
    const auto getEffects = reinterpret_cast<GetEffectsFn>(&w97y_quest_objs_141106be0);
    const auto getEffType = reinterpret_cast<GetEffTypeFn>(&sub_1410B9060);
    const auto isHiddenEff = reinterpret_cast<IsHiddenEffFn>(&sub_142525880);
    const auto getSpellSub = reinterpret_cast<GetSpellSubFn>(&sub_1423747E0);
    const auto getSubSchool = reinterpret_cast<GetSubSchoolFn>(&sub_1410AF260);

    const uint32_t stateFlag = *reinterpret_cast<const uint32_t*>(g_data_1431A619C);
    const uint32_t maskLo = *reinterpret_cast<const uint32_t*>(g_data_1431A61B4);
    const uint32_t maskHi = *reinterpret_cast<const uint32_t*>(g_data_1431A61B8);

    const int32_t mode = getMode();
    if (stateFlag == 0U && (maskLo | maskHi) == 0U) {
        return 0;
    }

    const void* player = getPlayer();
    if (player == nullptr || canSee(player, caster, 0U) == 0U || (aura->flags91 & 1U) == 0U) {
        return 0;
    }

    const uint8_t* misc = getSpellMisc(spellId);
    if (hasFlag(misc, 0U, 0x40U) != 0U) {
        return 0;
    }

    uint32_t effCount = 0U;
    const SpellEffVec* list = getEffects(spellId, &effCount);
    for (uint32_t i = 0U; i < effCount; ++i) {
        const uint8_t* eff = list->items[i];
        if (eff != nullptr && ((aura->effMask >> i) & 1U) != 0U && isHiddenEff(getEffType(eff)) != 0U) {
            return 0;
        }
    }

    if (stateFlag != 0U && (maskLo | maskHi) == 0U && hasFlag(misc, 1U, 0x44U) != 0U) {
        return 0;
    }

    const uint8_t* sub = getSpellSub(spellId, mode);
    const int32_t school = (sub != nullptr) ? getSubSchool(sub) : 0;
    if (((maskLo | maskHi) & (1U << school)) != 0U) {
        return 1;
    }
    if (stateFlag != 0U && hasFlag(misc, 4U, 0x40U) == 0U) {
        return 1;
    }
    return 0;
}

// 0x14164CE20 (177B) - SpellBook_HasTrackedAuraEffect
extern "C" uint8_t __cdecl SpellBook_HasTrackedAuraEffect() {
    using IsKnownFn = uint8_t(__cdecl*)(void*, uint32_t);
    using GetEffectsFn = const SpellEffVec*(__cdecl*)(uint32_t, uint32_t*);
    using GetEffAuraFn = uint16_t(__cdecl*)(const uint8_t*);
    using GetEffMiscFn = uint32_t(__cdecl*)(const uint8_t*, uint32_t);

    const auto isKnown = reinterpret_cast<IsKnownFn>(&w98a_db_has_1408864c0);
    const auto getEffects = reinterpret_cast<GetEffectsFn>(&w97y_quest_objs_141106be0);
    const auto getEffAura = reinterpret_cast<GetEffAuraFn>(&w98b_eff_type_14027c420);
    const auto getEffMisc = reinterpret_cast<GetEffMiscFn>(&sub_14027EB70);

    const int32_t count = *reinterpret_cast<const int32_t*>(g_data_1431A6328);
    const uint32_t* const spellIds = *reinterpret_cast<const uint32_t* const*>(g_data_1431A6330);
    auto* const db = reinterpret_cast<void*>(g_data_142CCD020);

    for (int32_t i = 0; i < count; ++i) {
        const uint32_t spellId = spellIds[i];
        if (isKnown(db, spellId) == 0U) {
            continue;
        }
        uint32_t effCount = 0U;
        const SpellEffVec* list = getEffects(spellId, &effCount);
        for (uint32_t j = 0U; j < effCount; ++j) {
            const uint8_t* eff = list->items[j];
            if (eff != nullptr && getEffAura(eff) == 0x2CU) {
                (void)getEffMisc(eff, 0U);
                return 1U;
            }
        }
    }
    return 0U;
}
