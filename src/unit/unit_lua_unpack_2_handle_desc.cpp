// 0x141445C80 (369B) - Unit_LuaUnpack2HandleDesc  [real=0x141445C80]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaUnpackScope2H {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaUnpackInfo2H {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaUnpackScope2H* scope;
};
static_assert(offsetof(UnitLuaUnpackInfo2H, scope) == 0x10, "scope offset");

struct UnitLuaHandleDesc {
    uint32_t value00;
    uint8_t flag04;
    uint8_t pad05[3];
    uint32_t id08;
    uint32_t id0C;
    uint32_t id10;
    uint32_t value14;
    uint32_t value18;
    uint8_t flag1C;
    uint8_t pad1D[3];
    uint64_t extra20;
    uint32_t extra28;
};
static_assert(offsetof(UnitLuaHandleDesc, id08) == 0x08, "id08 offset");
static_assert(offsetof(UnitLuaHandleDesc, extra20) == 0x20, "extra20 offset");
static_assert(offsetof(UnitLuaHandleDesc, extra28) == 0x28, "extra28 offset");

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
int32_t sub_14143F3D0(void* luaState, int32_t idx, void** outVal);
void* sub_141471760();
void* sub_141471560();
void* sub_1402DA9C0(void* typeInfo);
int32_t sub_141437C00(void* desc, void* luaState, int32_t idx, void* outVal);
}

}  // namespace

int32_t Unit_LuaUnpack2HandleDesc(
    void* luaState,
    const UnitLuaUnpackInfo2H* info,
    void* unusedArg,
    void** outHandle,
    UnitLuaHandleDesc* outDesc) {
    (void)unusedArg;
    if (sub_14058F200(luaState) != 2) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected 2 parameters",
            info->scope->name,
            info->methodName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_14143F3D0(luaState, 1, outHandle) == 0) {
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

    UnitLuaHandleDesc initDesc{};
    initDesc.id08 = 0xFFFFFFFFu;
    initDesc.id0C = 0xFFFFFFFFu;
    initDesc.id10 = 0xFFFFFFFFu;
    *outDesc = initDesc;

    if (sub_14058F200(luaState) >= 2 &&
        sub_140590AD0(luaState, 2) == 5 &&
        sub_141437C00(sub_141471560(), luaState, 2, outDesc) != 0) {
        return 1;
    }

    sub_14058E890(luaState, 1);
    void* typeName = sub_1402DA9C0(sub_141471560());
    sub_14058FAB0(
        luaState,
        "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
        info->scope->name,
        info->methodName,
        typeName);
    sub_14058EBF0(luaState);
    return 0;
}
