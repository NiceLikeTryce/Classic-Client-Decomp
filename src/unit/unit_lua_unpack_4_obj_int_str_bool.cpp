// 0x1413A65B0 (379B) - Unit_LuaUnpack4ObjIntStrBool  [real=0x1413A65B0]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaUnpackScope1 {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaUnpackInfo1 {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaUnpackScope1* scope;
};
static_assert(offsetof(UnitLuaUnpackInfo1, scope) == 0x10, "scope offset");

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_1413A1600(void* luaState, int32_t idx, void* outVal);
int32_t sub_141437F90(void* luaState, int32_t idx, int32_t* outVal);
int32_t sub_1413A1680(void* luaState, int32_t idx, void** outVal);
int32_t sub_1414381F0(void* luaState, int32_t idx, uint8_t* outVal);
void* sub_1413B4C60();
void* sub_1402DA9C0(void* typeInfo);
void* sub_141437350(const int32_t* val);
void* sub_14143E390(void* tag);
void* sub_1414373B0(const void* val);
}

}  // namespace

int32_t Unit_LuaUnpack4ObjIntStrBool(
    void* luaState,
    const UnitLuaUnpackInfo1* info,
    void* unusedArg,
    void* outObj,
    int32_t* outInt,
    void** outStr,
    uint8_t* outBool) {
    (void)unusedArg;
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

    if (sub_1413A1600(luaState, 1, outObj) == 0) {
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

    if (sub_141437F90(luaState, 2, outInt) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437350(outInt);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_1413A1680(luaState, 3, outStr) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_14143E390(*outStr));
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_1414381F0(luaState, 4, outBool) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1414373B0(outBool);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    return 1;
}
