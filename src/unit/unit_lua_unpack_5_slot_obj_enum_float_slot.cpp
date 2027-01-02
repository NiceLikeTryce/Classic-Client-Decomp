// 0x141446900 (453B) - Unit_LuaUnpack5SlotObjEnumFloatSlot  [real=0x141446900]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaUnpackScope5B {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaUnpackInfo5B {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaUnpackScope5B* scope;
};
static_assert(offsetof(UnitLuaUnpackInfo5B, scope) == 0x10, "scope offset");

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_1413A72F0(void* luaState, int32_t idx, void* outVal);
int32_t sub_141438080(void* luaState, int32_t idx, void* outVal);
int32_t sub_141437F90(void* luaState, int32_t idx, int32_t* outVal);
int32_t sub_141438000(void* luaState, int32_t idx, float* outVal);
void* sub_141471360();
void* sub_1414718E0();
void* sub_1402DA9C0(void* typeInfo);
void* sub_141437370(void* argDesc);
void* sub_141437360(const float* val);
}

}  // namespace

int32_t Unit_LuaUnpack5SlotObjEnumFloatSlot(
    void* luaState,
    const UnitLuaUnpackInfo5B* info,
    void* unusedArg,
    void* outSlot1,
    void* outObj,
    int32_t* outEnum,
    float* outFloat,
    void* outSlot2) {
    (void)unusedArg;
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

    if (sub_1413A72F0(luaState, 1, outSlot1) == 0) {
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

    if (sub_141438080(luaState, 2, outObj) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437370(outObj);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    int32_t enumVal = 1;
    int32_t enumOk = sub_141437F90(luaState, 3, &enumVal);
    *outEnum = enumVal;
    if (enumOk == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_1414718E0());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_141438000(luaState, 4, outFloat) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_141437360(outFloat);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_1413A72F0(luaState, 5, outSlot2) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_141471360());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 5 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    return 1;
}
