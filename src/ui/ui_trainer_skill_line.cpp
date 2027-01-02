#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern int32_t sub_14027EB70(const uint8_t*, uint32_t); // 0x14027EB70
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907D0(void*); // 0x1405907D0
extern void sub_140590810(void*, const char*); // 0x140590810
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t* w98b_db2_get_1408638b0(void* db, uint32_t id, int32_t a, void* found); // 0x1408644B0
extern uint16_t w98a_eff_impl_1410adc80(void* eff, int32_t idx); // 0x1410AE880
extern uint16_t sub_1410B1EE0(const uint8_t*); // 0x1410B1EE0
extern uint32_t sub_1410B8180(void* eff); // 0x1410B8180
extern uint32_t sub_1410B9060(const void* spell); // 0x1410B9060
extern void sub_1410C2700(void*, uint32_t); // 0x1410C2700
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern void sub_141111FC0(uint32_t, uint32_t, uint32_t, void*); // 0x141111FC0
extern const char* sub_141245110(uint8_t* rec); // 0x141245110
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint8_t g_data_14280D660[]; // 0x14280D660
extern uint8_t g_data_142C25E50[]; // 0x142C25E50
extern uint8_t g_data_142CF6240[]; // 0x142CF6240
extern uint8_t g_data_1431C2D0C[]; // 0x1431C2D0C
extern uint8_t g_data_1431C3548[]; // 0x1431C3548
}

namespace wow {

namespace {

struct TrainerServiceEntry {
    uint32_t spellId;
};

struct SkillVec {
    uint32_t count;
    uint32_t pad04;
    void** items;
};

struct PlayerDescPtr {
    uint8_t pad0[0xB4];
    uint8_t raceId;      // +0xB4
    uint8_t classId;     // +0xB5
};

struct PlayerObj {
    uint8_t pad0[0x188];
    const PlayerDescPtr* desc; // +0x188
};

struct SkillMatchResult {
    void* inlinePtr;     // +0x00
    void** heapPtr;      // +0x08
};

using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToNumFn = double (*)(void* L, int32_t idx);
using LuaPushStrFn = void (*)(void* L, const char* s);
using LuaPushNilFn = void (*)(void* L);
using LuaErrorFn = int32_t (*)(void* L, const char* msg);
using GetPlayerFn = PlayerObj* (*)();
using GetSpellEffectsFn = SkillVec* (*)(uint32_t spellId, uint32_t* outCount);
using Db2GetM2U32Fn = uint32_t (*)(void* eff);
using Db2GetArgFn = uint32_t (*)(void* eff, uint32_t zero);
using Db2GetU16ArgFn = uint16_t (*)(void* eff, uint32_t zero);
using Db2GetMiscFn = uint32_t (*)(void* eff);
using GetDb2RecFn = uint8_t* (*)(void* db, int32_t id, uint32_t zero, uint32_t* outIdx);
using GetRecNameFn = const char* (*)(uint8_t* rec);
using LookupSkillLineFn = void (*)(uint32_t raceId, uint32_t classId, uint32_t spellId, void* outRes);
using Db2GetU16Fn = uint16_t (*)(uint8_t* rec);
using SMemFreeFn = void (*)(void* ptr, const char* file, int32_t line, uint32_t flags);
using FreeVecFn = void (*)(void* res, uint32_t zero);

const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(&sub_1405915C0);
const auto fn_luaPushStr = reinterpret_cast<LuaPushStrFn>(&sub_140590810);
const auto fn_luaPushNil = reinterpret_cast<LuaPushNilFn>(&sub_1405907D0);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
const auto fn_getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
const auto fn_getSpellEffects = reinterpret_cast<GetSpellEffectsFn>(&w97y_quest_objs_141106be0);
const auto fn_getEffectType = reinterpret_cast<Db2GetM2U32Fn>(&sub_1410B9060);
const auto fn_getEffectMisc = reinterpret_cast<Db2GetArgFn>(&sub_14027EB70);
const auto fn_getAuraType = reinterpret_cast<Db2GetU16ArgFn>(&w98a_eff_impl_1410adc80);
const auto fn_getEffectSpell = reinterpret_cast<Db2GetMiscFn>(&sub_1410B8180);
const auto fn_getDb2Rec = reinterpret_cast<GetDb2RecFn>(&w98b_db2_get_1408638b0);
const auto fn_getRecName = reinterpret_cast<GetRecNameFn>(&sub_141245110);
const auto fn_lookupSkillLine = reinterpret_cast<LookupSkillLineFn>(&sub_141111FC0);
const auto fn_db2GetU16 = reinterpret_cast<Db2GetU16Fn>(&sub_1410B1EE0);
const auto fn_sMemFree = reinterpret_cast<SMemFreeFn>(&w98d_free_14020b190);
const auto fn_freeVec = reinterpret_cast<FreeVecFn>(&sub_1410C2700);

static const uint32_t* const g_serviceCount = reinterpret_cast<const uint32_t*>(g_data_1431C2D0C);
static const TrainerServiceEntry* const* const g_services = reinterpret_cast<const TrainerServiceEntry* const*>(g_data_1431C3548);
static void* const g_skillLineDb = reinterpret_cast<void*>(g_data_142CF6240);
static const char* const g_usageStr = reinterpret_cast<const char*>(g_data_14280D660);
static const char* const g_vecTag = reinterpret_cast<const char*>(g_data_142C25E50);

} // namespace

// 0x14182AAB0 (721B) - Script_GetTrainerServiceSkillLine
int32_t Script_GetTrainerServiceSkillLine(void* L) {
    if (!fn_luaIsNum(L, 1)) {
        fn_luaError(L, g_usageStr);
        return 0;
    }

    PlayerObj* player = fn_getPlayer();
    const uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(fn_luaToNum(L, 1)) - 1);
    const TrainerServiceEntry* svc = (idx < *g_serviceCount) ? g_services[idx] : nullptr;

    if (player && svc) {
        uint32_t effCount = 0;
        SkillVec* effects = fn_getSpellEffects(svc->spellId, &effCount);
        for (uint32_t i = 0; i < effCount; ++i) {
            void* eff = effects->items[i];
            if (!eff) {
                continue;
            }
            const uint32_t effType = fn_getEffectType(eff);
            if (effType == 0) {
                continue;
            }
            if (effType == 0x2Cu) {
                uint32_t outIdx = 0;
                uint8_t* rec = fn_getDb2Rec(g_skillLineDb, static_cast<int32_t>(fn_getEffectMisc(eff, 0)), 0, &outIdx);
                if (rec) {
                    fn_luaPushStr(L, fn_getRecName(rec));
                    return 1;
                }
                continue;
            }

            uint32_t querySpell = svc->spellId;
            if (effType == 0x24u && fn_getAuraType(eff, 0) != 5u) {
                querySpell = fn_getEffectSpell(eff);
            }
            uint8_t resBuf[0x108]{};
            int32_t* countPtr = reinterpret_cast<int32_t*>(resBuf + 0x100);
            *countPtr = 0;
            fn_lookupSkillLine(player->desc->raceId, player->desc->classId, querySpell, resBuf);
            const int32_t rawCnt = *countPtr;
            const int32_t cnt = (rawCnt == -1) ? *reinterpret_cast<const int32_t*>(resBuf) : rawCnt;
            if (cnt != 0) {
                uint8_t** ptrList = (rawCnt == -1)
                    ? *reinterpret_cast<uint8_t***>(resBuf + 8)
                    : reinterpret_cast<uint8_t**>(resBuf);
                uint32_t outIdx = 0;
                const int16_t skillId = static_cast<int16_t>(fn_db2GetU16(ptrList[0] + 8));
                uint8_t* rec = fn_getDb2Rec(g_skillLineDb, skillId, 0, &outIdx);
                if (rec) {
                    fn_luaPushStr(L, fn_getRecName(rec));
                    if (*countPtr == -1) {
                        if (void* hp = *reinterpret_cast<void**>(resBuf + 8)) {
                            fn_sMemFree(hp, g_vecTag, -2, 0);
                        }
                    } else {
                        fn_freeVec(resBuf, 0);
                    }
                    return 1;
                }
            }
            if (*countPtr == -1) {
                if (void* hp = *reinterpret_cast<void**>(resBuf + 8)) {
                    fn_sMemFree(hp, g_vecTag, -2, 0);
                }
            } else {
                fn_freeVec(resBuf, 0);
            }
        }
    }

    fn_luaPushNil(L);
    return 1;
}

} // namespace wow
