// 0x1413A4000 (508B) - Unit_LuaDispatch5IntFloatStrStr  [real=0x1413A4000]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaDispatchScope {
    uint8_t pad00[0x08];
    const char* name;
};
static_assert(offsetof(UnitLuaDispatchScope, name) == 0x08, "name offset");

struct UnitLuaDispatchInfo {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaDispatchScope* scope;
};
static_assert(offsetof(UnitLuaDispatchInfo, methodName) == 0x08, "methodName offset");
static_assert(offsetof(UnitLuaDispatchInfo, scope) == 0x10, "scope offset");

using UnitMethod5Fn = void (*)(void*, int32_t, float, void*, void*);

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
void** sub_140590A90(void* luaState, int32_t idx);
void* sub_1414372E0(void* userdata);
int32_t sub_141437F90(void* luaState, int32_t idx, int32_t* outVal);
int32_t sub_141438000(void* luaState, int32_t idx, float* outVal);
int32_t sub_1413A1680(void* luaState, int32_t idx, void** outVal);
void* sub_141437350(const int32_t* val);
void* sub_141437360(const float* val);
void* sub_14143E390(void* tag);
void* sub_1413B4C60();
void* sub_1402DA9C0(void* typeInfo);
}

}  // namespace

int32_t Unit_LuaDispatch5IntFloatStrStr(
    void* luaState,
    const UnitLuaDispatchInfo* info,
    UnitMethod5Fn target) {
    if (sub_14058F200(luaState) != 5) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected 5 parameters",
            info->scope->name,
            info->methodName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* self = nullptr;
    if (sub_14058F200(luaState) >= 1 &&
        (sub_140590AD0(luaState, 1) == 0 || sub_140590AD0(luaState, 1) == 7)) {
        self = sub_1414372E0(*sub_140590A90(luaState, 1));
    }
    if (self == nullptr) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_1413B4C60());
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

    float arg3 = 0.0f;
    if (sub_141438000(luaState, 3, &arg3) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437360(&arg3);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg4 = nullptr;
    if (sub_1413A1680(luaState, 4, &arg4) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_14143E390(arg4));
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg5 = nullptr;
    if (sub_1413A1680(luaState, 5, &arg5) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_14143E390(arg5));
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 5 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    target(self, arg2, arg3, arg4, arg5);
    return 0;
}
