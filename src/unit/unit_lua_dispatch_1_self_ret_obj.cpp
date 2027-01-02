// 0x1413A3810 (286B) - Unit_LuaDispatch1SelfRetObj  [real=0x1413A3810]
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
extern void* g_unitLuaRetVtbl13A3810;
void* sub_1413B4C60();
void* sub_1414372E0(void*);
void sub_1413A1390(void*, void*);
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

int32_t Unit_LuaDispatch1SelfRetObj(
    void* luaState, const UnitLuaFnInfo* info, void* (*target)(void*, void*)) {
    if (sub_14058F200(luaState) != 1) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected 1 parameter", nullptr);
    }
    void* self = nullptr;
    if (sub_14058F200(luaState) >= 1 && (sub_140590AD0(luaState, 1) == 0 || sub_140590AD0(luaState, 1) == 7)) {
        self = sub_1414372E0(*sub_140590A90(luaState, 1));
    }
    if (self == nullptr) {
        return EmitLuaArgError(luaState, info, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s", sub_1402DA9C0(sub_1413B4C60()));
    }
    uint8_t outBuf[0x40];
    void* retObj = target(self, outBuf);
    sub_1413A1390(luaState, retObj);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(retObj) + 0x10) = &g_unitLuaRetVtbl13A3810;
    return 1;
}
