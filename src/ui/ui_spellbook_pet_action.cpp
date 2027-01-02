#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void*, int32_t); // 0x140590100
extern int32_t sub_1405914A0(void*, int32_t); // 0x1405914A0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void sub_1409C5B40(void*); // 0x1409C5B40
extern void sub_140A0AFF0(void*); // 0x140A0AFF0
extern void sub_14152BE90(uint32_t, const void*, uint32_t, uint32_t, uint8_t, uint64_t, uint64_t); // 0x14152BE90
extern void sub_1416F6000(const uint32_t*, const void*, uint8_t, const void*); // 0x1416F6000
extern bool sub_141A2D230(const char*, int, void*, uint8_t, uint8_t); // 0x141A2D230
extern uint8_t g_data_1427FC518[]; // 0x1427FC518
extern uint8_t g_data_1427FC548[]; // 0x1427FC548
extern uint8_t g_data_142BB6AA0[]; // 0x142BB6AA0
extern uint8_t g_data_142F35F60[]; // 0x142F35F60
}


// 0x14163BBA0 (249B) - Script_SetSpellbookPetAction
extern "C" int32_t __cdecl Script_SetSpellbookPetAction(void* L) {
    using LuaIsNumFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToIntFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToLStringFn = const char*(__cdecl*)(void*, int32_t, size_t*);
    using LuaErrorFn = int32_t(__cdecl*)(void*, const char*);
    using ResolveGuidFn = uint8_t(__cdecl*)(const char*, uint32_t, uint8_t*, uint8_t, uint8_t);
    using SendActionFn = void(__cdecl*)(const uint32_t*, const uint8_t*, uint32_t, const void*);
    using InitSoundFn = void(__cdecl*)(void*);
    using PlaySoundFn = void(__cdecl*)(uint32_t, uint32_t, void*, uint32_t, void*, uint8_t, void*);
    using FreeSoundFn = void(__cdecl*)(void*);

    const auto luaIsNum = reinterpret_cast<LuaIsNumFn>(&sub_140590100);
    const auto luaToInt = reinterpret_cast<LuaToIntFn>(&sub_1405914A0);
    const auto luaToLString = reinterpret_cast<LuaToLStringFn>(&sub_140591520);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_140592120);
    const auto resolveGuid = reinterpret_cast<ResolveGuidFn>(&sub_141A2D230);
    const auto sendAction = reinterpret_cast<SendActionFn>(&sub_1416F6000);
    const auto initSound = reinterpret_cast<InitSoundFn>(&sub_140A0AFF0);
    const auto playSound = reinterpret_cast<PlaySoundFn>(&sub_14152BE90);
    const auto freeSound = reinterpret_cast<FreeSoundFn>(&sub_1409C5B40);

    const char* errUsage = reinterpret_cast<const char*>(g_data_1427FC518);
    const char* errSlot = reinterpret_cast<const char*>(g_data_1427FC548);
    const auto* slotTable = reinterpret_cast<const uint32_t*>(g_data_142BB6AA0);
    const auto* actionCtx = reinterpret_cast<const void*>(g_data_142F35F60);

    if (luaIsNum(L, 1) == 0) {
        luaError(L, errUsage);
        return 0;
    }

    const int32_t slot = luaToInt(L, 1) - 1;
    if (static_cast<uint32_t>(slot) >= 7U) {
        luaError(L, errSlot);
        return 0;
    }

    uint32_t actionId = slotTable[slot];
    const char* target = luaToLString(L, 2, nullptr);
    uint8_t guid[0x10]{};
    if (resolveGuid(target, 0U, guid, 1U, 0U) != 0U) {
        sendAction(&actionId, guid, 0U, actionCtx);
        uint8_t soundBuf[0x180]{};
        initSound(soundBuf);
        playSound(0x389U, 0U, soundBuf, 0U, nullptr, 0U, nullptr);
        freeSound(soundBuf);
    }
    return 0;
}
