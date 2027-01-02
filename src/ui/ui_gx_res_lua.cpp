#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_1404DFDF0(const char*, const char*); // 0x1404DFDF0
extern int sub_140590130(void*, int); // 0x140590130
extern void sub_140590540(void*, int32_t); // 0x140590540
extern void sub_1405907F0(void*, double); // 0x1405907F0
extern const char* sub_140591520(void*, int32_t, size_t*); // 0x140591520
extern void* sub_1406CDB60(const char*); // 0x1406CDB60
extern void sub_1406CEE60(void*, const char*, uint8_t, uint8_t, uint8_t); // 0x1406CEE60
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
}

namespace wow {

// 0x141728A50 (155B) - Script_SetGxNewResolution
int Script_SetGxNewResolution_w307(void* luaState) {
    using IsStrFn   = int(__fastcall*)(void*, int);
    using ToLStrFn  = const char*(__fastcall*)(void*, int, size_t*);
    using GetCVarFn = void*(__fastcall*)(const char*);
    using GetLocFn  = const char*(__fastcall*)(const char*, int, int, int);
    using CmpFn     = int(__fastcall*)(const char*, const char*);
    using SetCVarFn = void(__fastcall*)(void*, const char*, uint8_t, uint8_t, uint8_t);

    if (!reinterpret_cast<IsStrFn>(&sub_140590130)(luaState, 1)) {
        return 0;
    }
    const char* str = reinterpret_cast<ToLStrFn>(&sub_140591520)(luaState, 1, nullptr);
    if (!str) {
        return 0;
    }
    void* cvar = reinterpret_cast<GetCVarFn>(&sub_1406CDB60)("gxNewResolution");
    if (!cvar) {
        return 0;
    }
    const char* autoLoc = reinterpret_cast<GetLocFn>(&w98b_loc_str_140962a00)("GX_ADAPTER_AUTO_DETECT", -1, 0, 0);
    const char* value = (reinterpret_cast<CmpFn>(&sub_1404DFDF0)(str, autoLoc) == 0)
        ? "auto"
        : str;
    reinterpret_cast<SetCVarFn>(&sub_1406CEE60)(cvar, value, 1, 0, 1);
    return 0;
}

// 0x141728C00 (111B) - Script_GetDefaultVideoQuality
int Script_GetDefaultVideoQuality_w307(void* luaState) {
    using PushIntFn = void(__fastcall*)(void*, int);
    using PushNumFn = void(__fastcall*)(void*, double);
    const auto pushInt = reinterpret_cast<PushIntFn>(&sub_140590540);
    pushInt(luaState, 1);
    pushInt(luaState, 1);
    pushInt(luaState, 1);
    pushInt(luaState, 1);
    pushInt(luaState, 1);
    reinterpret_cast<PushNumFn>(&sub_1405907F0)(luaState, 16.0);
    pushInt(luaState, 1);
    return 7;
}

} // namespace wow
