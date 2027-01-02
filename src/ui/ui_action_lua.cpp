#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern double sub_1405915C0(void*, int32_t); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern uint32_t w98c_item_spell_14132ecf0(void* item, int32_t idx); // 0x14132F8F0
extern int sub_14132FC10(uint32_t); // 0x14132FC10
extern uint32_t sub_1416508D0(uint32_t, uint32_t, uint8_t); // 0x1416508D0
extern void sub_141650D30(uint32_t, uint32_t*); // 0x141650D30
extern bool sub_1416567E0(uint32_t, int); // 0x1416567E0
extern void* sub_141695D30(uint32_t); // 0x141695D30
extern int sub_141696330(uint32_t); // 0x141696330
extern const uint32_t* sub_1416F4490(uint32_t); // 0x1416F4490
extern void* sub_141765880(uint32_t); // 0x141765880
extern uint32_t sub_141765C10(int); // 0x141765C10
extern void sub_141765CC0(int32_t, uint32_t*, uint32_t*); // 0x141765CC0
extern uint32_t sub_141766220(int); // 0x141766220
extern uint8_t g_data_142805FC8[]; // 0x142805FC8
extern uint8_t g_data_142805FF8[]; // 0x142805FF8
extern uint8_t g_data_1431B5350[]; // 0x1431B5350
}


namespace {

struct MacroActionEntry {
    uint8_t pad00[0x580];
    uint32_t spellId;
    uint32_t pad584;
    uint32_t isDynamic;
    uint32_t pad58C;
    uint8_t isAutoCast;
};
static_assert(offsetof(MacroActionEntry, spellId) == 0x580, "MacroActionEntry::spellId");
static_assert(offsetof(MacroActionEntry, isDynamic) == 0x588, "MacroActionEntry::isDynamic");
static_assert(offsetof(MacroActionEntry, isAutoCast) == 0x590, "MacroActionEntry::isAutoCast");

}  // namespace

// 0x141763020 (144B) - Script_GetActionLossOfControlCooldown
extern "C" int32_t __cdecl Script_GetActionLossOfControlCooldown(void* L) {
    using LuaIsNumFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToNumFn = double(__cdecl*)(void*, int32_t);
    using GetLocCdFn = void(__cdecl*)(int32_t, uint32_t*, uint32_t*);
    using LuaPushNumFn = void(__cdecl*)(void*, double);
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*);

    const auto luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
    const auto luaToNum = reinterpret_cast<LuaToNumFn>(&sub_1405915C0);
    const auto getLocCd = reinterpret_cast<GetLocCdFn>(&sub_141765CC0);
    const auto luaPushNum = reinterpret_cast<LuaPushNumFn>(&sub_1405907F0);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const char* usage = reinterpret_cast<const char*>(g_data_142805FC8);

    if (luaIsNum(L, 1) == 0) {
        luaError(L, usage);
        return 0;
    }

    const int32_t slot = static_cast<int32_t>(luaToNum(L, 1)) - 1;
    uint32_t startMs = 0U;
    uint32_t durationMs = 0U;
    getLocCd(slot, &startMs, &durationMs);
    luaPushNum(L, static_cast<double>(startMs) * 0.001);
    luaPushNum(L, static_cast<double>(durationMs) * 0.001);
    return 2;
}

// 0x1417630B0 (510B) - Script_GetActionAutocast
extern "C" int32_t __cdecl Script_GetActionAutocast(void* L) {
    using LuaIsNumFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToNumFn = double(__cdecl*)(void*, int32_t);
    using LuaPushBoolFn = void(__cdecl*)(void*, int32_t);
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*);
    using GetMacroIdxFn = int32_t(__cdecl*)(uint32_t);
    using GetMacroFn = const MacroActionEntry*(__cdecl*)(uint32_t);
    using GetActionItemFn = uint32_t(__cdecl*)(int32_t);
    using GetItemSpellFn = uint32_t(__cdecl*)(uint32_t);
    using FindItemObjFn = void*(__cdecl*)(uint32_t);
    using GetItemEquipSpellFn = uint32_t(__cdecl*)(void*, uint32_t);
    using GetItemActionSpellFn = uint32_t(__cdecl*)(int32_t);
    using HasPetSpellFn = uint8_t(__cdecl*)(uint32_t, uint32_t);
    using GetPetSpellIdxFn = uint32_t(__cdecl*)(uint32_t, uint32_t, uint8_t);
    using ResolvePetSpellFn = void(__cdecl*)(uint32_t, uint32_t*);
    using GetPetFlagsFn = const uint32_t*(__cdecl*)(uint32_t);

    const auto luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
    const auto luaToNum = reinterpret_cast<LuaToNumFn>(&sub_1405915C0);
    const auto luaPushBool = reinterpret_cast<LuaPushBoolFn>(&sub_140590540);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const auto getMacroIdx = reinterpret_cast<GetMacroIdxFn>(&sub_141696330);
    const auto getMacro = reinterpret_cast<GetMacroFn>(&sub_141695D30);
    const auto getActionItem = reinterpret_cast<GetActionItemFn>(&sub_141765C10);
    const auto getItemSpell = reinterpret_cast<GetItemSpellFn>(&sub_14132FC10);
    const auto findItemObj = reinterpret_cast<FindItemObjFn>(&sub_141765880);
    const auto getItemEquipSpell = reinterpret_cast<GetItemEquipSpellFn>(&w98c_item_spell_14132ecf0);
    const auto getItemActionSpell = reinterpret_cast<GetItemActionSpellFn>(&sub_141766220);
    const auto hasPetSpell = reinterpret_cast<HasPetSpellFn>(&sub_1416567E0);
    const auto getPetSpellIdx = reinterpret_cast<GetPetSpellIdxFn>(&sub_1416508D0);
    const auto resolvePetSpell = reinterpret_cast<ResolvePetSpellFn>(&sub_141650D30);
    const auto getPetFlags = reinterpret_cast<GetPetFlagsFn>(&sub_1416F4490);
    const auto* actions = reinterpret_cast<const uint32_t*>(g_data_1431B5350);
    const char* usage = reinterpret_cast<const char*>(g_data_142805FF8);

    if (luaIsNum(L, 1) == 0) {
        luaError(L, usage);
        return 0;
    }

    const int32_t rawSlot = static_cast<int32_t>(luaToNum(L, 1));
    const int32_t slot = rawSlot - 1;
    const uint32_t* petFlags = nullptr;
    bool checkAutocast = false;

    if (slot >= 0 && slot < 0xB4) {
        uint32_t spellId = 0U;
        const uint32_t action = actions[slot];
        if (action != 0U && (action & 0xF0000000U) == 0x40000000U && getMacroIdx(action & ~0x40000000U) != -1) {
            const uint32_t macroId = (action != 0U && (action & 0xF0000000U) == 0x40000000U)
                                         ? (action & ~0x40000000U)
                                         : 0U;
            const MacroActionEntry* macro = getMacro(macroId);
            if (macro != nullptr) {
                if (macro->isDynamic != 0U) {
                    const uint32_t itemId = getActionItem(slot);
                    spellId = getItemSpell(itemId);
                    if (spellId == 0U) {
                        void* itemObj = findItemObj(itemId);
                        spellId = (itemObj != nullptr) ? getItemEquipSpell(itemObj, 0U) : 0U;
                    }
                } else {
                    spellId = macro->spellId;
                    checkAutocast = (macro->isAutoCast != 0U);
                }
            }
        } else if (action != 0U) {
            const uint32_t kind = action & 0xF0000000U;
            if (kind == 0U) {
                spellId = action;
            } else if (kind == 0x80000000U) {
                spellId = getItemActionSpell(slot);
            }
        }

        if (hasPetSpell(spellId, 0U) != 0U) {
            const uint32_t petIdx = getPetSpellIdx(spellId, 0U, 1U);
            uint32_t resolved = 0U;
            resolvePetSpell(petIdx, &resolved);
            spellId = resolved;
        }
        if (checkAutocast) {
            petFlags = getPetFlags(spellId);
            if (petFlags != nullptr && ((*petFlags >> 31) & 1U) != 0U) {
                luaPushBool(L, 1);
                luaPushBool(L, ((*petFlags >> 30) & 1U) != 0U ? 1 : 0);
                return 2;
            }
        }
    }

    luaPushBool(L, 0);
    luaPushBool(L, (petFlags != nullptr && ((*petFlags >> 30) & 1U) != 0U) ? 1 : 0);
    return 2;
}
