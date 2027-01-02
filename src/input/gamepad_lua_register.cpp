#include "wow/input.h"

#include <cstdint>

extern "C" {

// 0x140C99800
void LuaApi_RegisterNamespaceFn_140C99800(void** ctxPtr, const char* ns, const char* name, void (*fn)());
// 0x141056DB0
void GamePad_RegisterEventA_141056DB0(void* handler);
// 0x141056DD0
void GamePad_RegisterEventB_141056DD0(void* handler);
// 0x141056DF0
void GamePad_RegisterEventC_141056DF0(void* handler);
// 0x141056E10
void GamePad_RegisterEventD_141056E10(void* handler);

// 0x140E67B69
void GamePad_ApplyConfigs_stub();
// 0x140E680B0
void GamePad_AxisIndexToConfigName_stub();
// 0x140E68B40
void GamePad_ButtonBindingToIndex_stub();
// 0x140E695D0
void GamePad_ButtonIndexToBinding_stub();
// 0x140E6A060
void GamePad_ButtonIndexToConfigName_stub();
// 0x140E6AAF0
void GamePad_ClearLedColor_stub();
// 0x140E6B030
void GamePad_DeleteConfig_stub();
// 0x140E6BAD0
void GamePad_GetActiveDeviceID_stub();
// 0x140E6C040
void GamePad_GetAllConfigIDs_stub();
// 0x140E6CB40
void GamePad_GetAllDeviceIDs_stub();
// 0x140E6D600
void GamePad_GetCombinedDeviceID_stub();
// 0x140E6DB70
void GamePad_GetConfig_stub();
// 0x140E6E790
void GamePad_GetDeviceMappedState_stub();
// 0x140E6F3A0
void GamePad_GetDeviceRawState_stub();
// 0x140E6FFA0
void GamePad_GetLedColor_stub();
// 0x140E705C0
void GamePad_IsEnabled_stub();
// 0x140E70B30
void GamePad_SetConfig_stub();
// 0x140E71760
void GamePad_SetLedColor_stub();
// 0x140E71CE0
void GamePad_SetVibration_stub();
// 0x140E72340
void GamePad_StickIndexToConfigName_stub();
// 0x140E72DD0
void GamePad_StopVibration_stub();

// 0x140E5B820
void GamePad_OnEventA_stub();
// 0x140E5B900
void GamePad_OnEventB_stub();
// 0x140E5B9E0
void GamePad_OnEventC_stub();
// 0x140E5BAC0
void GamePad_OnEventD_stub();

} // extern "C"

// 0x140E678A0 (713B)
void Input_RegisterGamePadLuaApi(void* luaCtx) {
    void* ctx = luaCtx;
    static const char kNamespace[] = "C_GamePad";

    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "ApplyConfigs", &GamePad_ApplyConfigs_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "AxisIndexToConfigName", &GamePad_AxisIndexToConfigName_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "ButtonBindingToIndex", &GamePad_ButtonBindingToIndex_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "ButtonIndexToBinding", &GamePad_ButtonIndexToBinding_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "ButtonIndexToConfigName", &GamePad_ButtonIndexToConfigName_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "ClearLedColor", &GamePad_ClearLedColor_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "DeleteConfig", &GamePad_DeleteConfig_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetActiveDeviceID", &GamePad_GetActiveDeviceID_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetAllConfigIDs", &GamePad_GetAllConfigIDs_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetAllDeviceIDs", &GamePad_GetAllDeviceIDs_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetCombinedDeviceID", &GamePad_GetCombinedDeviceID_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetConfig", &GamePad_GetConfig_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetDeviceMappedState", &GamePad_GetDeviceMappedState_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetDeviceRawState", &GamePad_GetDeviceRawState_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "GetLedColor", &GamePad_GetLedColor_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "IsEnabled", &GamePad_IsEnabled_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "SetConfig", &GamePad_SetConfig_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "SetLedColor", &GamePad_SetLedColor_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "SetVibration", &GamePad_SetVibration_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "StickIndexToConfigName", &GamePad_StickIndexToConfigName_stub);
    LuaApi_RegisterNamespaceFn_140C99800(&ctx, kNamespace, "StopVibration", &GamePad_StopVibration_stub);

    GamePad_RegisterEventA_141056DB0(reinterpret_cast<void*>(&GamePad_OnEventA_stub));
    GamePad_RegisterEventB_141056DD0(reinterpret_cast<void*>(&GamePad_OnEventB_stub));
    GamePad_RegisterEventC_141056DF0(reinterpret_cast<void*>(&GamePad_OnEventC_stub));
    GamePad_RegisterEventD_141056E10(reinterpret_cast<void*>(&GamePad_OnEventD_stub));
}
