// 0x141448380 (454B) - Unit_LuaUnpack5HandleSlotByteBoolBool  [real=0x141448380]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaUnpackScope5A {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaUnpackInfo5A {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaUnpackScope5A* scope;
};
static_assert(offsetof(UnitLuaUnpackInfo5A, scope) == 0x10, "scope offset");

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_14143F3D0(void* luaState, int32_t idx, void** outVal);
int32_t sub_1413A72F0(void* luaState, int32_t idx, void* outVal);
int32_t sub_141437F90(void* luaState, int32_t idx, int32_t* outVal);
int32_t sub_1414381F0(void* luaState, int32_t idx, uint8_t* outVal);
void* sub_141471760();
void* sub_141471360();
void* sub_141471C60();
void* sub_1402DA9C0(void* typeInfo);
void* sub_1414373B0(const void* val);
}

}  // namespace

int32_t Unit_LuaUnpack5HandleSlotByteBoolBool(
    void* luaState,
    const UnitLuaUnpackInfo5A* info,
    void* unusedArg,
    void** outHandle,
    void* outSlot,
    uint8_t* outByte,
    uint8_t* outBool1,
    uint8_t* outBool2) {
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

    if (sub_1413A72F0(luaState, 2, outSlot) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_141471360());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    int32_t rawByte = 0;
    int32_t byteOk = sub_141437F90(luaState, 3, &rawByte);
    *outByte = static_cast<uint8_t>(rawByte);
    if (byteOk == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1402DA9C0(sub_141471C60());
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_1414381F0(luaState, 4, outBool1) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1414373B0(outBool1);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
            info->scope->name,
            info->methodName,
            typeName);
        sub_14058EBF0(luaState);
        return 0;
    }

    if (sub_1414381F0(luaState, 5, outBool2) == 0) {
        sub_14058E890(luaState, 1);
        void* typeName = sub_1414373B0(outBool2);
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
