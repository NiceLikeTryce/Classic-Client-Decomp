#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern int sub_1410D0010(uint32_t, uint8_t, int*, int*, int*, float*); // 0x1410D0010
extern uint32_t w98c_item_spell_14132ecf0(void* item, int32_t idx); // 0x14132F8F0
extern int sub_14132FC10(uint32_t); // 0x14132FC10
extern uint32_t sub_1416508D0(uint32_t, uint32_t, uint8_t); // 0x1416508D0
extern void sub_141650D30(uint32_t, uint32_t*); // 0x141650D30
extern bool sub_1416567E0(uint32_t, int); // 0x1416567E0
extern void* sub_141695D30(uint32_t); // 0x141695D30
extern int sub_141696330(uint32_t); // 0x141696330
extern void* sub_141765880(uint32_t); // 0x141765880
extern uint32_t sub_141765C10(int); // 0x141765C10
extern uint32_t sub_141766220(int); // 0x141766220
extern uint8_t g_data_1431B5350[]; // 0x1431B5350
}

namespace wow {

struct ActionSlotInfo_w260 {
    uint8_t  pad000[0x580];
    uint32_t spellOrItemId; // +0x580
    uint32_t pad584;
    uint32_t flag588;       // +0x588
    uint32_t pad58C;
    uint8_t  isItemOrPet;   // +0x590
};
static_assert(offsetof(ActionSlotInfo_w260, spellOrItemId) == 0x580, "spellOrItemId");
static_assert(offsetof(ActionSlotInfo_w260, flag588) == 0x588, "flag588");
static_assert(offsetof(ActionSlotInfo_w260, isItemOrPet) == 0x590, "isItemOrPet");

// 0x141762DD0 (589B) - Script_GetActionCharges
int Script_GetActionCharges_w260(void* luaState) {
    using IsNumFn       = int(__fastcall*)(void*, int);
    using ToIntFn       = int(__fastcall*)(void*, int);
    using PushNumFn     = void(__fastcall*)(void*, double);
    using ErrorFn       = void(__fastcall*)(void*, const char*);
    using GetMacroIdxFn = int(__fastcall*)(uint32_t);
    using GetSlotInfoFn = ActionSlotInfo_w260*(__fastcall*)(uint32_t);
    using GetMacroSpFn  = uint32_t(__fastcall*)(int);
    using CheckSpellFn  = int(__fastcall*)(uint32_t);
    using GetSpellObjFn = void*(__fastcall*)(uint32_t);
    using GetObjSpellFn = uint32_t(__fastcall*)(void*, int);
    using GetPetSlotFn  = uint32_t(__fastcall*)(int);
    using IsItemFn      = bool(__fastcall*)(uint32_t, int);
    using GetItemSpFn   = uint32_t(__fastcall*)(uint32_t, int, uint8_t);
    using GetItemRecFn  = void(__fastcall*)(uint32_t, uint32_t*);
    using GetChargesFn  = int(__fastcall*)(uint32_t, uint8_t, int*, int*, int*, float*);

    const auto isNum = reinterpret_cast<IsNumFn>(&sub_140590100);
    if (!isNum(luaState, 1)) {
        reinterpret_cast<ErrorFn>(&sub_140592120)(luaState, "Usage: GetActionCharges(slot)");
        return 0;
    }

    int slot = reinterpret_cast<ToIntFn>(&sub_1405914A0)(luaState, 1) - 1;
    uint8_t isItem = 0;
    uint32_t spellId = 0;

    if (slot >= 0 && static_cast<uint32_t>(slot) < 0xB4u) {
        const auto* slots = reinterpret_cast<const uint32_t*>(g_data_1431B5350);
        uint32_t raw = slots[slot];
        if (raw != 0 && (raw & 0xF0000000u) == 0x40000000u &&
            reinterpret_cast<GetMacroIdxFn>(&sub_141696330)(raw & ~0x40000000u) != -1) {
            uint32_t raw2 = slots[slot];
            uint32_t macroId = (raw2 != 0 && (raw2 & 0xF0000000u) == 0x40000000u)
                ? (raw2 & ~0x40000000u)
                : 0u;
            ActionSlotInfo_w260* info = reinterpret_cast<GetSlotInfoFn>(&sub_141695D30)(macroId);
            if (info) {
                if (info->flag588 == 0) {
                    spellId = info->spellOrItemId;
                    isItem = (info->isItemOrPet != 0) ? 1u : 0u;
                } else {
                    uint32_t sid = reinterpret_cast<GetMacroSpFn>(&sub_141765C10)(slot);
                    if (reinterpret_cast<CheckSpellFn>(&sub_14132FC10)(sid) != 0) {
                        spellId = sid;
                    } else {
                        void* obj = reinterpret_cast<GetSpellObjFn>(&sub_141765880)(sid);
                        if (obj) {
                            spellId = reinterpret_cast<GetObjSpellFn>(&w98c_item_spell_14132ecf0)(obj, 0);
                        }
                    }
                }
            }
        } else {
            uint32_t raw3 = slots[slot];
            if (raw3 != 0) {
                uint32_t tag = raw3 & 0xF0000000u;
                if (tag == 0) {
                    spellId = raw3;
                } else if (tag == 0x80000000u) {
                    uint32_t id = reinterpret_cast<GetPetSlotFn>(&sub_141766220)(slot);
                    if (reinterpret_cast<IsItemFn>(&sub_1416567E0)(id, 0)) {
                        uint32_t itemId = reinterpret_cast<GetItemSpFn>(&sub_1416508D0)(id, 0, 1);
                        uint32_t outId = 0;
                        reinterpret_cast<GetItemRecFn>(&sub_141650D30)(itemId, &outId);
                        spellId = outId;
                    } else {
                        spellId = id;
                    }
                }
            }
        }
    }

    int maxCharges = 0;
    int startTime = 0;
    int duration = 0;
    float chargeModRate = 1.0f;
    int charges = reinterpret_cast<GetChargesFn>(&sub_1410D0010)(
        spellId, isItem, &maxCharges, &startTime, &duration, &chargeModRate);

    const auto pushNum = reinterpret_cast<PushNumFn>(&sub_1405907F0);
    constexpr double kMsToSec = 0.001;
    pushNum(luaState, static_cast<double>(charges));
    pushNum(luaState, static_cast<double>(maxCharges));
    pushNum(luaState, static_cast<double>(static_cast<uint32_t>(startTime)) * kMsToSec);
    pushNum(luaState, static_cast<double>(static_cast<uint32_t>(duration)) * kMsToSec);
    pushNum(luaState, static_cast<double>(chargeModRate));
    return 5;
}

} // namespace wow
