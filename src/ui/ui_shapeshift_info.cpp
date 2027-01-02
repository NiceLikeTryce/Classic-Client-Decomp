#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint16_t w98b_eff_type_14027c420(void* eff); // 0x14027D020
extern int32_t sub_14027EB70(const uint8_t*, uint32_t); // 0x14027EB70
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_140590700(void*, uint64_t); // 0x140590700
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint8_t w98a_db_has_1408864c0(void* db, uint32_t id); // 0x1408870C0
extern void sub_140966660(void*, uint32_t); // 0x140966660
extern uint8_t w98c_on_cd_1410d9130(uint32_t sp, void* p); // 0x1410D9D30
extern uint32_t sub_1410F2100(uint32_t, void*); // 0x1410F2100
extern uint8_t* w97y_quest_objs_141106be0(uint32_t quest_id, uint32_t* out_count); // 0x1411077E0
extern uint32_t sub_14110EE50(uint32_t, uint32_t, uint32_t); // 0x14110EE50
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern uint32_t sub_1412CE830(const void*); // 0x1412CE830
extern uint32_t sub_1416508D0(uint32_t, uint32_t, uint8_t); // 0x1416508D0
extern uint8_t g_data_1427FC578[]; // 0x1427FC578
extern uint8_t g_data_142CCD020[]; // 0x142CCD020
extern uint8_t g_data_1431A63C0[]; // 0x1431A63C0
extern uint8_t g_data_1431A63C8[]; // 0x1431A63C8
}

namespace wow {

struct ShapeForm_w366 {
    uint32_t spellId;
    uint8_t  flag4;
    uint8_t  flag5;
    uint16_t pad6;
};
static_assert(sizeof(ShapeForm_w366) == 8, "ShapeForm_w366");

struct SpellEffList_w366 {
    uint64_t pad00;
    void**   effects;
};

// 0x14163D020 (479B) - Script_GetShapeshiftFormInfo
int32_t Script_GetShapeshiftFormInfo_w366(void* L) {
    using ToNumFn       = double(__fastcall*)(void*, int32_t);
    using ErrorFn       = void(__fastcall*)(void*, const char*);
    using ToIntFn       = int32_t(__fastcall*)(void*, int32_t);
    using GetPlayerFn   = void*(__fastcall*)();
    using MapSpellFn    = uint32_t(__fastcall*)(uint32_t, uint32_t, uint8_t);
    using HasSpellFn    = bool(__fastcall*)(void*, uint32_t);
    using GetEffsFn     = SpellEffList_w366*(__fastcall*)(uint32_t, uint32_t*);
    using GetEffTypeFn  = uint16_t(__fastcall*)(void*);
    using GetEffMiscFn  = uint32_t(__fastcall*)(void*, uint32_t);
    using GetFormFn     = uint32_t(__fastcall*)(void*);
    using IsActiveFn    = bool(__fastcall*)(uint32_t, void*);
    using OverrideFn    = uint32_t(__fastcall*)(uint32_t, void*);
    using GetIconFn     = uint32_t(__fastcall*)(uint32_t, uint32_t, uint32_t);
    using PushIconFn    = void(__fastcall*)(void*, uint32_t);
    using PushBoolFn    = void(__fastcall*)(void*, int32_t);
    using PushIntFn     = void(__fastcall*)(void*, uint32_t);

    if (reinterpret_cast<ToNumFn>(&sub_1405915C0)(L, 1) == 0.0) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(
            L, reinterpret_cast<const char*>(g_data_1427FC578));
        return 0;
    }

    uint32_t idx = static_cast<uint32_t>(reinterpret_cast<ToIntFn>(&sub_1405914A0)(L, 1) - 1);
    void* player = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0)();
    uint32_t count = *reinterpret_cast<const uint32_t*>(g_data_1431A63C0);
    if (idx >= count || !player) {
        return 0;
    }

    const ShapeForm_w366* forms = *reinterpret_cast<const ShapeForm_w366* const*>(g_data_1431A63C8);
    uint32_t spellId = reinterpret_cast<MapSpellFn>(&sub_1416508D0)(forms[idx].spellId, 0, 1);
    void* spellDb = reinterpret_cast<void*>(g_data_142CCD020);
    if (!reinterpret_cast<HasSpellFn>(&w98a_db_has_1408864c0)(spellDb, spellId)) {
        return 0;
    }

    uint32_t effCount = 0;
    SpellEffList_w366* effs = reinterpret_cast<GetEffsFn>(&w97y_quest_objs_141106be0)(spellId, &effCount);
    bool isActive = false;
    bool foundStance = false;
    for (uint32_t i = 0; i < effCount; ++i) {
        if (reinterpret_cast<GetEffTypeFn>(&w98b_eff_type_14027c420)(effs->effects[i]) == 0x24) {
            uint32_t stance = reinterpret_cast<GetEffMiscFn>(&sub_14027EB70)(effs->effects[i], 0);
            if (stance != 0) {
                isActive = (reinterpret_cast<GetFormFn>(&sub_1412CE830)(player) == stance);
            }
            foundStance = true;
            break;
        }
    }
    if (!foundStance) {
        isActive = reinterpret_cast<IsActiveFn>(&w98c_on_cd_1410d9130)(spellId, player);
    }

    int32_t isCastable = 0;
    if (!isActive) {
        if (forms[idx].flag4 && !forms[idx].flag5) {
            isCastable = 1;
        }
    }

    uint32_t ovrSpell = reinterpret_cast<OverrideFn>(&sub_1410F2100)(spellId, player);
    uint32_t iconSpell = reinterpret_cast<HasSpellFn>(&w98a_db_has_1408864c0)(spellDb, ovrSpell)
                             ? ovrSpell : spellId;
    uint32_t tex = reinterpret_cast<GetIconFn>(&sub_14110EE50)(iconSpell, 0, isActive ? 1 : 0);
    reinterpret_cast<PushIconFn>(&sub_140966660)(L, tex);
    reinterpret_cast<PushBoolFn>(&sub_140590540)(L, isActive ? 1 : 0);
    reinterpret_cast<PushBoolFn>(&sub_140590540)(L, isCastable);
    reinterpret_cast<PushIntFn>(&sub_140590700)(L, spellId);
    return 4;
}

} // namespace wow
