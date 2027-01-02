// 0x1414436B0 (329B) - Unit_LuaDispatch3SlotEnum3Int  [real=0x1414436B0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaScopeMeta {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaFnInfo {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaScopeMeta* scope;
};
static_assert(offsetof(UnitLuaFnInfo, scope) == 0x10, "scope offset");

struct UnitLuaVec3Val {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitLuaVec3Val) == 12, "UnitLuaVec3Val size");

struct UnitLuaRangePair {
    float scale;
    uint32_t durationMs;
};
static_assert(sizeof(UnitLuaRangePair) == 8, "UnitLuaRangePair size");

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
void** sub_140590A90(void* luaState, int32_t idx);
void* sub_1402DA9C0(void* typeInfo);
int32_t sub_141437F90(void*, int32_t, int32_t*);
void* sub_141437350(const int32_t*);
int32_t sub_141437F90(void*, int32_t, int32_t*);
void* sub_141471360();
int32_t sub_1413A72F0(void*, int32_t, void*);
void* sub_141471EE0();
}

static int32_t EmitLuaArgError(
    void* luaState,
    const UnitLuaFnInfo* info,
    const char* fmt,
    const void* typeName) {
    sub_14058E890(luaState, 1);
    if (typeName != nullptr) {
        sub_14058FAB0(luaState, fmt, info->scope->name, info->methodName, typeName);
    } else {
        sub_14058FAB0(luaState, fmt, info->scope->name, info->methodName);
    }
    sub_14058EBF0(luaState);
    return 0;
}

}  // namespace

int32_t Unit_LuaDispatch3SlotEnum3Int(void* luaState, const UnitLuaFnInfo* info, void (*target)(void*, int32_t, int32_t)) {
    if (sub_14058F200(luaState) != 3) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected 3 parameters", nullptr);
    }

    void* arg1 = nullptr;
    if (sub_1413A72F0(luaState, 1, &arg1) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", sub_1402DA9C0(sub_141471360()));
    }

    int32_t arg2 = 3;
    if (sub_141437F90(luaState, 2, &arg2) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", sub_1402DA9C0(sub_141471EE0()));
    }

    int32_t arg3 = 0;
    if (sub_141437F90(luaState, 3, &arg3) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", sub_141437350(&arg3));
    }

    target(arg1, arg2, arg3);
    return 0;
}
