// 0x1414453F0 (318B) - Unit_LuaUnpack3HandleIntSpec  [real=0x1414453F0]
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
void* sub_1413A1000(const void*);
int32_t sub_14143F530(void*, int32_t, void*);
void* sub_141437350(const int32_t*);
int32_t sub_141437F90(void*, int32_t, int32_t*);
void* sub_141471760();
int32_t sub_14143F3D0(void*, int32_t, void*);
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

int32_t Unit_LuaUnpack3HandleIntSpec(
    void* luaState,
    const UnitLuaFnInfo* info,
    void* unusedArg,
    void** outArg1,
    int32_t* outArg2,
    void** outArg3) {
    (void)unusedArg;
    if (sub_14058F200(luaState) != 3) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected 3 parameters", nullptr);
    }

    if (sub_14143F3D0(luaState, 1, outArg1) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", sub_1402DA9C0(sub_141471760()));
    }

    if (sub_141437F90(luaState, 2, outArg2) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s", sub_141437350(outArg2));
    }

    if (sub_14143F530(luaState, 3, outArg3) == 0) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s", sub_1402DA9C0(sub_1413A1000(outArg3)));
    }

    return 1;
}
