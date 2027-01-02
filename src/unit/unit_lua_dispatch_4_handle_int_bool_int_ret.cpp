// 0x141441000 (400B) - Unit_LuaDispatch4HandleIntBoolIntRet  [real=0x141441000]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaDispatchScopeR {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaDispatchInfoR {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaDispatchScopeR* scope;
};
static_assert(offsetof(UnitLuaDispatchInfoR, scope) == 0x10, "scope offset");

using UnitMethodRetFn = void* (*)(void*, int32_t, uint8_t, int32_t);

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_14143F3D0(void* luaState, int32_t idx, void** outVal);
int32_t sub_141437F90(void* luaState, int32_t idx, int32_t* outVal);
int32_t sub_1414381F0(void* luaState, int32_t idx, uint8_t* outVal);
void* sub_141471760();
void* sub_1402DA9C0(void* typeInfo);
void* sub_141437350(const int32_t* val);
void* sub_1414373B0(const void* val);
void sub_141437DE0(void* luaState, void* retVal);
}

}  // namespace

int32_t Unit_LuaDispatch4HandleIntBoolIntRet(
    void* luaState,
    const UnitLuaDispatchInfoR* info,
    UnitMethodRetFn target) {
    if (sub_14058F200(luaState) != 4) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected 4 parameters",
            info->scope->name,
            info->methodName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg1 = nullptr;
    if (sub_14143F3D0(luaState, 1, &arg1) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_141471760());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    int32_t arg2 = 0;
    if (sub_141437F90(luaState, 2, &arg2) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437350(&arg2);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    uint8_t arg3 = 0;
    if (sub_1414381F0(luaState, 3, &arg3) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1414373B0(&arg3);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    int32_t arg4 = 0;
    if (sub_141437F90(luaState, 4, &arg4) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437350(&arg4);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* result = target(arg1, arg2, arg3, arg4);
    sub_141437DE0(luaState, result);
    return 1;
}
