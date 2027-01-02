// 0x141447510 (324B) - Unit_LuaUnpack2SlotRange  [real=0x141447510]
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
int32_t sub_1413A72F0(void*, int32_t, void*);
void* sub_141471360();
void* sub_1414715E0();
int32_t sub_141437C00(void*, void*, int32_t, void*);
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

int32_t Unit_LuaUnpack2SlotRange(
    void* luaState, const UnitLuaFnInfo* info, void* unusedArg, void* outSlot, UnitLuaRangePair* outPair) {
    (void)unusedArg;
    if (sub_14058F200(luaState) != 2) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected 2 parameters", nullptr);
    }
    if (sub_1413A72F0(luaState, 1, outSlot) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", sub_1402DA9C0(sub_141471360()));
    }
    UnitLuaRangePair defPair = { 1.0f, 2000u };
    *outPair = defPair;
    if (sub_14058F200(luaState) >= 2 && sub_140590AD0(luaState, 2) == 5 &&
        sub_141437C00(sub_1414715E0(), luaState, 2, outPair) != 0) {
        return 1;
    }
    return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", sub_1402DA9C0(sub_1414715E0()));
}
