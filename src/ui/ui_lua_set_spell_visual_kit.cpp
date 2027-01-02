#include "wow/ui.h"

extern "C" {
extern void* sub_1418DCF20(void* L, uint32_t idx); // 0x1418dcf20
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern int32_t sub_140590AD0(void* L, int32_t idx); // 0x140590ad0
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern int32_t sub_140590840(void* luaState, int32_t argIndex); // 0x140590840
extern uint32_t sub_140592230(void* L, int32_t idx, uint64_t def); // 0x140592230
extern void sub_14171FF10(void* obj, uint32_t kitId, uint8_t oneShot); // 0x14171ff10
}

// 0x1418dcb10 (200B) - ui_lua_set_spell_visual_kit
extern "C" int32_t sub_1418DCB10(void* L) {
    auto* obj = static_cast<uint8_t*>(sub_1418DCF20(L, 0u));
    if (sub_14058F500(L, 2) == 0 && sub_140590AD0(L, 2) > 0) {
        using GetNameFn = const char*(*)(void*);
        void** vtbl = *reinterpret_cast<void***>(obj);
        const char* name = reinterpret_cast<GetNameFn>(vtbl[1])(obj);
        sub_140591520(L, "Usage: %s:SetSpellVisualKit(spellVisualKitID[, oneShot])", name != nullptr ? name : "<unnamed>");
        return 0;
    }
    bool oneShot = sub_140590840(L, 3) != 0;
    uint32_t kitId = sub_140592230(L, 2, 0u);
    *reinterpret_cast<uint32_t*>(obj + 0x64) = kitId;
    uint8_t flags = static_cast<uint8_t>((obj[0xbc] & 0x7Fu) | (oneShot ? 0x80u : 0u));
    obj[0xbc] = flags;
    sub_14171FF10(obj, kitId, static_cast<uint8_t>(flags >> 7));
    return 0;
}
