#include "wow/game.h"
#include <cstdint>

namespace wow {

template <typename T>
static inline T& w101ga_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

using FnLuaGetTop = std::uint32_t(__fastcall*)(std::uintptr_t);
using FnLuaReserveStack = void(__fastcall*)(std::uintptr_t, std::int64_t);
using FnLuaPushFString = const char*(__cdecl*)(std::uintptr_t, const char*, ...);
using FnLuaErrorThrow = void(__fastcall*)();
using FnScriptCheckParam1 = std::uint32_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::uintptr_t);
using FnScriptCheckParamN = std::uint32_t(__fastcall*)(std::uintptr_t, std::int64_t, std::uintptr_t);
using FnGetTypeDesc0 = std::uintptr_t(__fastcall*)();
using FnGetTypeName0 = const char*(__fastcall*)(std::uintptr_t);
using FnGetTypeNameN = const char*(__fastcall*)(std::uintptr_t);

// 0x1414462A0 (1390B) - ScriptValidateFourParamsTypeChecked
std::uint64_t ScriptValidateFourParamsTypeChecked(
    std::uintptr_t lua_state,
    std::uintptr_t method_info,
    std::uintptr_t unused_a3,
    std::uintptr_t out_p1,
    std::uintptr_t out_p2,
    std::uintptr_t out_p3,
    std::uintptr_t out_p4) {
    (void)unused_a3;
    auto lua_gettop = reinterpret_cast<FnLuaGetTop>(0x14058FE00ULL);
    auto lua_reserve = reinterpret_cast<FnLuaReserveStack>(0x14058F490ULL);
    auto lua_pushfstr = reinterpret_cast<FnLuaPushFString>(0x1405906B0ULL);
    auto lua_throw = reinterpret_cast<FnLuaErrorThrow>(0x14058F7F0ULL);

    const char* class_name = w101ga_at<const char*>(w101ga_at<std::uintptr_t>(method_info, 16), 8);
    const char* fn_name = w101ga_at<const char*>(method_info, 8);

    if (lua_gettop(lua_state) != 4) {
        lua_reserve(lua_state, 1);
        lua_pushfstr(lua_state, "SYNTAX ERROR - %s:%s : Expected 4 parameters", class_name, fn_name);
        lua_throw();
        return 0;
    }

    auto check_p1 = reinterpret_cast<FnScriptCheckParam1>(0x14143FFD0ULL);
    if (check_p1(lua_state, 1u, out_p1) == 0) {
        lua_reserve(lua_state, 1);
        std::uintptr_t desc = reinterpret_cast<FnGetTypeDesc0>(0x141472360ULL)();
        const char* tname = reinterpret_cast<FnGetTypeName0>(0x1402DB5C0ULL)(desc);
        lua_pushfstr(lua_state, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", class_name, fn_name, tname);
        lua_throw();
        return 0;
    }

    auto check_p2 = reinterpret_cast<FnScriptCheckParamN>(0x141438C80ULL);
    if (check_p2(lua_state, 2, out_p2) == 0) {
        lua_reserve(lua_state, 1);
        const char* tname = reinterpret_cast<FnGetTypeNameN>(0x141437F70ULL)(out_p2);
        lua_pushfstr(lua_state, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", class_name, fn_name, tname);
        lua_throw();
        return 0;
    }

    auto check_p34 = reinterpret_cast<FnScriptCheckParamN>(0x141438B90ULL);
    auto get_tname34 = reinterpret_cast<FnGetTypeNameN>(0x141437F50ULL);
    if (check_p34(lua_state, 3, out_p3) == 0) {
        lua_reserve(lua_state, 1);
        const char* tname = get_tname34(out_p3);
        lua_pushfstr(lua_state, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", class_name, fn_name, tname);
        lua_throw();
        return 0;
    }

    if (check_p34(lua_state, 4, out_p4) == 0) {
        lua_reserve(lua_state, 1);
        const char* tname = get_tname34(out_p4);
        lua_pushfstr(lua_state, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s", class_name, fn_name, tname);
        lua_throw();
        return 0;
    }

    return 1;
}

using FnObjGetTransportGuid = std::uintptr_t(__fastcall*)(void*);
using FnObjGetHeight = float(__fastcall*)(void*);
using FnObjLookupByGuid = void*(__fastcall*)(std::uintptr_t, std::int64_t, const char*, std::int64_t);

// 0x1414322C0 (1327B) - VehicleCameraAccumulateSeatHeight
std::uint64_t VehicleCameraAccumulateSeatHeight(float* out_height, float* obj) {
    if (obj == nullptr) {
        return 0;
    }
    auto obj_base = reinterpret_cast<std::uintptr_t>(obj);
    std::uint8_t type_id = w101ga_at<std::uint8_t>(obj_base, 32);
    std::uintptr_t vtbl = w101ga_at<std::uintptr_t>(obj_base, 0);
    const auto* type_flags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);

    float added_h = 0.0f;
    if ((type_flags[type_id] & 8u) != 0) {
        std::uintptr_t guid = w101ga_at<FnObjGetTransportGuid>(vtbl, 528)(obj);
        auto lookup_obj = reinterpret_cast<FnObjLookupByGuid>(0x141485370ULL);
        auto* parent_obj = static_cast<float*>(lookup_obj(
            guid,
            1,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\VehicleCamera_C.cpp",
            1253));
        float nested_h = obj[1705];
        VehicleCameraAccumulateSeatHeight(&nested_h, parent_obj);
        added_h = nested_h;
    } else {
        added_h = w101ga_at<FnObjGetHeight>(vtbl, 464)(obj);
    }

    *out_height += added_h;
    return 1;
}

} // namespace wow
