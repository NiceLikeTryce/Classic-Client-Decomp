// 0x1413A4540 (437B) - Unit_LuaDispatch4StrFloatFloat  [real=0x1413A4540]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaDispatchScope4 {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaDispatchInfo4 {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaDispatchScope4* scope;
};
static_assert(offsetof(UnitLuaDispatchInfo4, scope) == 0x10, "scope offset");

using UnitMethod4Fn = void (*)(void*, void*, float, float);

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
void** sub_140590A90(void* luaState, int32_t idx);
void* sub_1414372E0(void* userdata);
int32_t sub_1413A1680(void* luaState, int32_t idx, void** outVal);
int32_t sub_141438000(void* luaState, int32_t idx, float* outVal);
void* sub_141437360(const float* val);
void* sub_14143E390(void* tag);
void* sub_1413B4C60();
void* sub_1402DA9C0(void* typeInfo);
}

}  // namespace

int32_t Unit_LuaDispatch4StrFloatFloat(
    void* luaState,
    const UnitLuaDispatchInfo4* info,
    UnitMethod4Fn target) {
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

    void* arg2 = nullptr;
    if (sub_1413A1680(luaState, 2, &arg2) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_14143E390(arg2));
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

    float arg4 = 0.0f;
    if (sub_141438000(luaState, 4, &arg4) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437360(&arg4);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    target(self, arg2, arg3, arg4);
    return 0;
}
