#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint16_t sub_1410B33B0(const uint8_t*); // 0x1410B33B0
extern uint32_t sub_1410B4A30(const uint8_t*); // 0x1410B4A30
extern uint32_t sub_1410B6B30(const uint8_t*); // 0x1410B6B30
extern uint32_t sub_1410B7E00(const uint8_t*); // 0x1410B7E00
extern uint32_t sub_1410B8CC0(const uint8_t*); // 0x1410B8CC0
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern uint8_t sub_1410D0500(uint32_t spellId, uint32_t mod, float* outAdd, float* outMul); // 0x1410D0500
extern const uint8_t* sub_1410D13F0(uint32_t, uint32_t); // 0x1410D13F0
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t sub_1412CEB20(const uint8_t*, uint32_t); // 0x1412CEB20
extern uint32_t sub_142374670(uint32_t, uint32_t, uint32_t); // 0x142374670
extern const uint8_t* sub_142374A20(uint32_t, uint32_t); // 0x142374A20
extern uint8_t sub_142376580(void* info, uint32_t a, uint32_t b); // 0x142376580
extern void* w98a_spell_info_1423759e0(uint32_t id); // 0x1423765E0
extern uint8_t sub_142525440(uint32_t); // 0x142525440
extern uint8_t g_data_142CD68E0[]; // 0x142CD68E0
}


namespace {

struct SpellEffectList {
    uint64_t pad00;
    const uint8_t** items;
};
static_assert(offsetof(SpellEffectList, items) == 0x08, "SpellEffectList::items");

struct PlayerDescPower {
    uint8_t pad00[0x1C4];
    float powerScale;
};
static_assert(offsetof(PlayerDescPower, powerScale) == 0x1C4, "PlayerDescPower::powerScale");

struct PlayerPowerObj {
    uint8_t pad00[0x188];
    const PlayerDescPower* desc;
};
static_assert(offsetof(PlayerPowerObj, desc) == 0x188, "PlayerPowerObj::desc");

}  // namespace

// 0x1410CBBE0 (668B) - Spell_CalcPowerCost
extern "C" int32_t __cdecl Spell_CalcPowerCost(
    uint32_t spellId,
    uint8_t slotType,
    uint8_t slotArg,
    uint8_t ignoreMods,
    uint8_t checkScale,
    uint32_t rankArg) {
    using GetSpellMiscFn = const uint8_t*(__cdecl*)();
    using HasFlagFn = uint8_t(__cdecl*)(const uint8_t*, uint32_t, uint32_t);
    using GetSpellRecFn = const uint8_t*(__cdecl*)(uint32_t, uint32_t);
    using GetU16Fn = uint16_t(__cdecl*)(const uint8_t*);
    using GetU32Fn = uint32_t(__cdecl*)(const uint8_t*);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, uint32_t, uint32_t, uint8_t*);
    using GetUnitCtxFn = const uint8_t*(__cdecl*)(uint32_t, uint32_t);
    using GetUnitLevelFn = uint32_t(__cdecl*)(const uint8_t*, uint32_t);
    using GetBaseLevelFn = uint32_t(__cdecl*)(uint32_t, uint32_t, uint32_t);
    using ApplyModFn = uint8_t(__cdecl*)(uint32_t, uint32_t, float*, float*);
    using GetPlayerFn = const PlayerPowerObj*(__cdecl*)();
    using GetEffectsFn = const SpellEffectList*(__cdecl*)(uint32_t, uint32_t*);
    using IsPowerEffFn = uint8_t(__cdecl*)(uint32_t);

    const auto getSpellMisc = reinterpret_cast<GetSpellMiscFn>(&w98a_spell_info_1423759e0);
    const auto hasFlag = reinterpret_cast<HasFlagFn>(&sub_142376580);
    const auto getSpellRec = reinterpret_cast<GetSpellRecFn>(&sub_142374A20);
    const auto getCostId = reinterpret_cast<GetU16Fn>(&sub_1410B33B0);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto getUnitCtx = reinterpret_cast<GetUnitCtxFn>(&sub_1410D13F0);
    const auto getUnitLevel = reinterpret_cast<GetUnitLevelFn>(&sub_1412CEB20);
    const auto getBaseLevel = reinterpret_cast<GetBaseLevelFn>(&sub_142374670);
    const auto getPerLevel = reinterpret_cast<GetU32Fn>(&sub_1410B8CC0);
    const auto getFlat = reinterpret_cast<GetU32Fn>(&sub_1410B7E00);
    const auto getMaxCost = reinterpret_cast<GetU32Fn>(&sub_1410B4A30);
    const auto applyMod = reinterpret_cast<ApplyModFn>(&sub_1410D0500);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto getEffects = reinterpret_cast<GetEffectsFn>(&w97y_quest_objs_141106be0);
    const auto getEffType = reinterpret_cast<GetU32Fn>(&sub_1410B9060);
    const auto isPowerEff = reinterpret_cast<IsPowerEffFn>(&sub_142525440);
    const auto getEffVal = reinterpret_cast<GetU32Fn>(&sub_1410B6B30);
    auto* const dbCost = reinterpret_cast<void*>(g_data_142CD68E0);

    if (hasFlag(getSpellMisc(), 0U, 0x40U) != 0U) {
        return -1;
    }

    const uint8_t* spellRec = getSpellRec(spellId, rankArg);
    const uint32_t costId = (spellRec != nullptr) ? getCostId(spellRec) : 0U;
    uint8_t dummy = 0;
    const uint8_t* costRec = getRecord(dbCost, costId, 0U, &dummy);
    if (costRec == nullptr) {
        return 0;
    }

    const uint8_t* unitCtx = getUnitCtx(slotType, slotArg);
    const uint32_t lvl = (unitCtx != nullptr) ? getUnitLevel(unitCtx, spellId) : 0U;
    const int32_t scaledLvl = static_cast<int32_t>(getBaseLevel(spellId, lvl, rankArg));
    const int32_t rawCost = scaledLvl * static_cast<int32_t>(getPerLevel(costRec)) + static_cast<int32_t>(getFlat(costRec));
    int32_t cost = (rawCost < static_cast<int32_t>(getMaxCost(costRec)))
                       ? rawCost
                       : static_cast<int32_t>(getMaxCost(costRec));

    if (ignoreMods == 0U) {
        float addMod = 0.0f;
        float mulMod = 1.0f;
        if (applyMod(spellId, 1U, &addMod, &mulMod) != 0U) {
            cost = static_cast<int32_t>((static_cast<float>(cost) + addMod) * mulMod);
        }
    }

    if (cost <= 0) {
        return cost;
    }

    const PlayerPowerObj* player = getPlayer();
    const bool f20k = (hasFlag(spellRec, 8U, 0x20000U) != 0U);
    const bool f2k = (hasFlag(spellRec, 5U, 0x2000U) != 0U);
    const bool f400k = (hasFlag(spellRec, 8U, 0x400000U) != 0U);
    (void)f2k;

    if (player == nullptr || checkScale == 0U || hasFlag(spellRec, 3U, 0x20000000U) != 0U) {
        return cost;
    }

    if (!f400k && !f20k) {
        return cost;
    }

    if (!f400k) {
        uint32_t effCount = 0U;
        const SpellEffectList* list = getEffects(spellId, &effCount);
        bool matched = false;
        for (uint32_t i = 0U; i < effCount; ++i) {
            const uint8_t* eff = list->items[i];
            const bool isPow = (eff != nullptr && isPowerEff(getEffType(eff)) != 0U && f20k);
            if (getEffVal(eff) != 0U || isPow) {
                matched = true;
                break;
            }
        }
        if (!matched) {
            return cost;
        }
    }

    const float scale = player->desc->powerScale;
    if (scale >= 0.001f) {
        cost = static_cast<int32_t>(static_cast<float>(cost) * scale);
    }
    return cost;
}
