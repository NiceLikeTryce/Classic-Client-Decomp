// 0x1414423C0 (422B) - Unit_LuaDispatch3SlotSlotVec3  [real=0x1414423C0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaDispatchScopeV2 {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaDispatchInfoV2 {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaDispatchScopeV2* scope;
};
static_assert(offsetof(UnitLuaDispatchInfoV2, scope) == 0x10, "scope offset");

struct UnitLuaVec3B {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitLuaVec3B) == 12, "UnitLuaVec3B size");

using UnitMethodSlotVec3Fn = void (*)(void*, void*, const UnitLuaVec3B*);

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
int32_t sub_1413A72F0(void* luaState, int32_t idx, void* outVal);
void* sub_141471360();
void* sub_1402DA9C0(void* typeInfo);
void sub_140A87F30(void* vec3);
void* sub_141438C60(const void* vec3);
int32_t sub_141437C00(void* desc, void* luaState, int32_t idx, void* outVal);
}

}  // namespace

int32_t Unit_LuaDispatch3SlotSlotVec3(
    void* luaState,
    const UnitLuaDispatchInfoV2* info,
    UnitMethodSlotVec3Fn target) {
    UnitLuaVec3B vec = { 0.0f, 0.0f, 0.0f };

    if (sub_14058F200(luaState) != 3) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected 3 parameters",
            info->scope->name,
            info->methodName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg1 = nullptr;
    if (sub_1413A72F0(luaState, 1, &arg1) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_141471360());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg2 = nullptr;
    if (sub_1413A72F0(luaState, 2, &arg2) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_141471360());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    sub_140A87F30(&vec);
    if (sub_14058F200(luaState) >= 3 &&
        sub_140590AD0(luaState, 3) == 5 &&
        sub_141437C00(sub_141438C60(&vec), luaState, 3, &vec) != 0) {
        UnitLuaVec3B copy = vec;
        target(arg1, arg2, &copy);
        return 0;
    }

    sub_14058E890(luaState, 1);
    void* typeName = sub_1402DA9C0(sub_141438C60(&vec));
    sub_14058FAB0(
        luaState,
        "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
        info->scope->name,
        info->methodName,
        typeName);
    sub_14058EBF0(luaState);
    return 0;
}
