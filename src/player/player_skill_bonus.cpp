#include "wow/player.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern int32_t sub_14027EB70(const uint8_t*, uint32_t); // 0x14027EB70
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint16_t sub_1410B1EE0(const uint8_t*); // 0x1410B1EE0
extern void sub_1410C2700(void*, uint32_t); // 0x1410C2700
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern void sub_141111FC0(uint32_t, uint32_t, uint32_t, void*); // 0x141111FC0
extern uint32_t sub_1416502D0(int32_t); // 0x1416502D0
extern uint8_t sub_141C51080(int32_t); // 0x141C51080
extern uint8_t g_data_142C25E50[]; // 0x142C25E50
extern uint8_t g_data_142CF6240[]; // 0x142CF6240
}


namespace {

struct PlayerDescSkill {
    uint8_t pad00[0xB4];
    uint8_t raceId;
    uint8_t classId;
    uint8_t padB6[0xB2];
    uint32_t flags168;
};
static_assert(offsetof(PlayerDescSkill, raceId) == 0xB4, "PlayerDescSkill::raceId");
static_assert(offsetof(PlayerDescSkill, classId) == 0xB5, "PlayerDescSkill::classId");
static_assert(offsetof(PlayerDescSkill, flags168) == 0x168, "PlayerDescSkill::flags168");

struct PlayerSkillTable {
    uint8_t pad00[0x884];
    uint16_t skillIds[0x100];
    uint8_t padA84[0x200];
    uint16_t skillRanks[0x100];
    uint8_t padE84[0x400];
    int16_t skillBonusA[0x100];
    uint16_t skillBonusB[0x100];
};
static_assert(offsetof(PlayerSkillTable, skillIds) == 0x884, "PlayerSkillTable::skillIds");
static_assert(offsetof(PlayerSkillTable, skillRanks) == 0xC84, "PlayerSkillTable::skillRanks");
static_assert(offsetof(PlayerSkillTable, skillBonusA) == 0x1284, "PlayerSkillTable::skillBonusA");
static_assert(offsetof(PlayerSkillTable, skillBonusB) == 0x1484, "PlayerSkillTable::skillBonusB");

struct PlayerAuraSlot {
    uint8_t pad00[0x88];
    uint32_t spellId;
    uint8_t pad8C[0x24];
};
static_assert(sizeof(PlayerAuraSlot) == 0xB0, "PlayerAuraSlot size");

struct PlayerSkillObj {
    uint8_t pad00[0x188];
    const PlayerDescSkill* desc;
    uint8_t pad190[0x19E8];
    uint32_t auraCount;
    uint8_t pad1B7C[0x8C];
    PlayerAuraSlot auras[1];
};
static_assert(offsetof(PlayerSkillObj, desc) == 0x188, "PlayerSkillObj::desc");
static_assert(offsetof(PlayerSkillObj, auraCount) == 0x1B78, "PlayerSkillObj::auraCount");
static_assert(offsetof(PlayerSkillObj, auras) == 0x1C08, "PlayerSkillObj::auras");

struct SpellEffVec {
    uint64_t pad00;
    const uint8_t** items;
};

struct SkillVecOut {
    uint32_t inlineCount;
    uint32_t pad04;
    const uint8_t** heapPtr;
    uint8_t inlineBuf[0xF0];
    int32_t mode;
};

}  // namespace

// 0x14126B2D0 (604B) - Player_GetEffectiveSkillRank
extern "C" int32_t __cdecl Player_GetEffectiveSkillRank(
    const PlayerSkillObj* player,
    int32_t spellOrSkillId,
    int32_t* outRank) {
    using IsOverrideFn = uint8_t(__cdecl*)(int32_t);
    using ResolveSpellFn = uint32_t(__cdecl*)(int32_t);
    using GetEffectsFn = const SpellEffVec*(__cdecl*)(uint32_t, uint32_t*);
    using GetEffAuraFn = uint16_t(__cdecl*)(const uint8_t*);
    using GetEffMiscFn = int32_t(__cdecl*)(const uint8_t*, uint32_t);
    using LookupSkillsFn = void(__cdecl*)(uint32_t, uint32_t, uint32_t, SkillVecOut*);
    using GetSkillIdFn = uint16_t(__cdecl*)(const uint8_t*);
    using GetRecordFn = const uint8_t*(__cdecl*)(void*, int32_t, uint32_t, uint8_t*);
    using SMemFreeFn = void(__cdecl*)(void*, const char*, int32_t, uint32_t);
    using FreeVecFn = void(__cdecl*)(SkillVecOut*, uint32_t);

    const auto isOverride = reinterpret_cast<IsOverrideFn>(&sub_141C51080);
    const auto resolveSpell = reinterpret_cast<ResolveSpellFn>(&sub_1416502D0);
    const auto getEffects = reinterpret_cast<GetEffectsFn>(&w97y_quest_objs_141106be0);
    const auto getEffAura = reinterpret_cast<GetEffAuraFn>(&w98b_eff_type_14027c420);
    const auto getEffMisc = reinterpret_cast<GetEffMiscFn>(&sub_14027EB70);
    const auto lookupSkills = reinterpret_cast<LookupSkillsFn>(&sub_141111FC0);
    const auto getSkillId = reinterpret_cast<GetSkillIdFn>(&sub_1410B1EE0);
    const auto getRecord = reinterpret_cast<GetRecordFn>(&w98b_db2_get_1408638b0);
    const auto smemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
    const auto freeVec = reinterpret_cast<FreeVecFn>(&sub_1410C2700);
    auto* const dbSkillLine = reinterpret_cast<void*>(g_data_142CF6240);
    const char* vecTag = reinterpret_cast<const char*>(g_data_142C25E50);
    const auto* skills = *reinterpret_cast<const PlayerSkillTable* const*>(
        reinterpret_cast<const uint8_t*>(player) + 0x11EB8);

    *outRank = 0;
    if (isOverride(spellOrSkillId) != 0U) {
        return 0;
    }

    const uint32_t mappedSpell = resolveSpell(spellOrSkillId);
    if (mappedSpell == 0U) {
        if (((player->desc->flags168 >> 3) & 1U) == 0U) {
            return 0;
        }
        for (uint32_t i = 0U; i < player->auraCount; ++i) {
            uint32_t effCount = 0U;
            const SpellEffVec* list = getEffects(player->auras[i].spellId, &effCount);
            for (uint32_t j = 0U; j < effCount; ++j) {
                const uint8_t* eff = list->items[j];
                if (eff != nullptr && getEffAura(eff) == 0xF4U && getEffMisc(eff, 0U) == spellOrSkillId) {
                    *outRank = 0x12C;
                    return 1;
                }
            }
        }
        return 0;
    }

    SkillVecOut res{};
    res.mode = 0;
    lookupSkills(player->desc->raceId, player->desc->classId, mappedSpell, &res);
    const uint32_t count = (res.mode == -1) ? res.inlineCount : static_cast<uint32_t>(res.mode);
    int32_t found = 0;
    if (count != 0U) {
        const uint8_t* const* items =
            (res.mode == -1) ? res.heapPtr : reinterpret_cast<const uint8_t* const*>(&res);
        const uint8_t* first = items[0];
        const int32_t wantSkill = static_cast<int16_t>(getSkillId(first + 8));
        for (uint32_t i = 0U; i < 0x100U; ++i) {
            if (skills->skillIds[i] == static_cast<uint16_t>(wantSkill)) {
                uint8_t dummy = 0;
                if (getRecord(dbSkillLine, wantSkill, 0U, &dummy) != nullptr && skills->skillRanks[i] != 0U) {
                    *outRank = static_cast<int32_t>(skills->skillRanks[i]) +
                               static_cast<int32_t>(skills->skillBonusB[i]) +
                               static_cast<int32_t>(skills->skillBonusA[i]);
                    found = 1;
                }
                break;
            }
        }
    }

    if (res.mode == -1) {
        if (res.heapPtr != nullptr) {
            smemFree(res.heapPtr, vecTag, -2, 0U);
        }
    } else {
        freeVec(&res, 0U);
    }
    return found;
}
