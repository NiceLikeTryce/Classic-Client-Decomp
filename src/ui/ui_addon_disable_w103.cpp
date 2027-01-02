#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using LuaIsStrFn = int32_t (*)(void* L, int32_t idx);
using LuaIsNumFn = int32_t (*)(void* L, int32_t idx);
using LuaToNumFn = double (*)(void* L, int32_t idx);
using LuaToLStrFn = const char* (*)(void* L, int32_t idx, size_t* len);
using LuaTypeFn = int32_t (*)(void* L, int32_t idx);
using LuaToBoolFn = int32_t (*)(void* L, int32_t idx);
using LuaErrorFn = int32_t (*)(void* L, const char* fmt, ...);
using GetAddOnCountFn = uint32_t (*)();
using GetAddOnByIdxFn = const char* (*)(uint32_t idx);
using SetAddOnStateFn = void (*)(const char* name, const char* character, uint32_t state);
using GetCurrentCharFn = const char* (*)();

const auto fn_luaIsStr = reinterpret_cast<LuaIsStrFn>(0x140590130ULL);
const auto fn_luaIsNum = reinterpret_cast<LuaIsNumFn>(0x140590100ULL);
const auto fn_luaToNum = reinterpret_cast<LuaToNumFn>(0x1405915C0ULL);
const auto fn_luaToLStr = reinterpret_cast<LuaToLStrFn>(0x140591520ULL);
const auto fn_luaType = reinterpret_cast<LuaTypeFn>(0x1405916D0ULL);
const auto fn_luaToBool = reinterpret_cast<LuaToBoolFn>(0x140591440ULL);
const auto fn_luaError = reinterpret_cast<LuaErrorFn>(0x140592120ULL);
const auto fn_getAddOnCount = reinterpret_cast<GetAddOnCountFn>(0x1419510E0ULL);
const auto fn_getAddOnByIdx = reinterpret_cast<GetAddOnByIdxFn>(0x141950350ULL);
const auto fn_setAddOnState = reinterpret_cast<SetAddOnStateFn>(0x141954ED0ULL);
const auto fn_getCurrentChar = reinterpret_cast<GetCurrentCharFn>(0x1402BB9F0ULL);

static const char* const g_rangeErr = reinterpret_cast<const char*>(0x1427E2A50ULL);
static const char* const g_disableUsage = reinterpret_cast<const char*>(0x142824D30ULL);

} // namespace

// 0x1419EAC80 (121B) - Script_DisableAllAddOns
int32_t Script_DisableAllAddOns(void* L) {
    const char* character = nullptr;
    if (fn_luaIsStr(L, 1)) {
        const char* s = fn_luaToLStr(L, 1, nullptr);
        character = (s && *s != '\0') ? s : nullptr;
    }
    const uint32_t count = fn_getAddOnCount();
    for (uint32_t i = 0; i < count; ++i) {
        fn_setAddOnState(fn_getAddOnByIdx(i), character, 0);
    }
    return 0;
}

// 0x1419EAE40 (303B) - Script_DisableAddOn
int32_t Script_DisableAddOn(void* L) {
    const char* name = nullptr;
    if (fn_luaIsNum(L, 1)) {
        const int32_t idx = static_cast<int32_t>(fn_luaToNum(L, 1)) - 1;
        name = fn_getAddOnByIdx(static_cast<uint32_t>(idx));
        if (!name) {
            fn_luaError(L, g_rangeErr, fn_getAddOnCount());
            return 0;
        }
    } else if (fn_luaIsStr(L, 1)) {
        name = fn_luaToLStr(L, 1, nullptr);
    } else {
        fn_luaError(L, g_disableUsage);
        return 0;
    }

    bool forAll = false;
    const char* character = nullptr;
    if (fn_luaType(L, 2) == 1) {
        if (fn_luaToBool(L, 2)) {
            forAll = true;
        } else {
            character = fn_getCurrentChar();
        }
    } else if (fn_luaIsStr(L, 2)) {
        character = fn_luaToLStr(L, 2, nullptr);
        if (!character) {
            character = fn_getCurrentChar();
        }
    } else {
        character = fn_getCurrentChar();
    }

    fn_setAddOnState(name, forAll ? nullptr : character, 0);
    return 0;
}

} // namespace wow
