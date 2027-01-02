// 0x141443F50 (485B) - Unit_LuaDispatch3HandleIntMat4  [real=0x141443F50]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UnitLuaDispatchScopeM {
    uint8_t pad00[0x08];
    const char* name;
};

struct UnitLuaDispatchInfoM {
    uint8_t pad00[0x08];
    const char* methodName;
    const UnitLuaDispatchScopeM* scope;
};
static_assert(offsetof(UnitLuaDispatchInfoM, scope) == 0x10, "scope offset");

struct UnitLuaMat4 {
    float row0[4];
    float row1[4];
    float row2[4];
    float row3[4];
};
static_assert(sizeof(UnitLuaMat4) == 0x40, "UnitLuaMat4 size");

using UnitMethodMat4Fn = void (*)(void*, int32_t, const UnitLuaMat4*);

extern "C" {
int32_t sub_14058F200(void* luaState);
void sub_14058E890(void* luaState, int32_t count);
void sub_14058FAB0(void* luaState, const char* fmt, const char* scopeName, const char* methodName, ...);
void sub_14058EBF0(void* luaState);
int32_t sub_140590AD0(void* luaState, int32_t idx);
int32_t sub_14143F3D0(void* luaState, int32_t idx, void** outVal);
void* sub_141471760();
void* sub_1402DA9C0(void* typeInfo);
int32_t sub_141437F90(void* luaState, int32_t idx, int32_t* outVal);
void* sub_141437350(const int32_t* val);
void sub_1414396F0(UnitLuaMat4* mat);
void* sub_141438C70(const UnitLuaMat4* mat);
int32_t sub_141437C00(void* desc, void* luaState, int32_t idx, void* outVal);
}

}  // namespace

int32_t Unit_LuaDispatch3HandleIntMat4(
    void* luaState,
    const UnitLuaDispatchInfoM* info,
    UnitMethodMat4Fn target) {
    UnitLuaMat4 mat = {
        { 1.0f, 0.0f, 0.0f, 0.0f },
        { 0.0f, 1.0f, 0.0f, 0.0f },
        { 1.0f, 1.0f, 0.0f, 0.0f },
        { 0.0f, 0.0f, 1.0f, 0.0f }
    };

    if (sub_14058F200(luaState) != 3) {
        sub_14058E890(luaState, 1);
        sub_14058FAB0(
            luaState,
            "SYNTAX ERROR - %s:%s : Expected 3 parameters",
            info->scope->name,
            info->methodName);
        sub_14058EBF0(luaState);
        return 0;
    }

    void* arg1 = nullptr;
    if (sub_14143F3D0(luaState, 1, &arg1) == 0) {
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

    sub_1414396F0(&mat);
    if (sub_14058F200(luaState) >= 3 &&
        sub_140590AD0(luaState, 3) == 5 &&
        sub_141437C00(sub_141438C70(&mat), luaState, 3, &mat) != 0) {
        UnitLuaMat4 copy = mat;
        target(arg1, arg2, &copy);
        return 0;
    }

    sub_14058E890(luaState, 1);
    void* typeName = sub_1402DA9C0(sub_141438C70(&mat));
    sub_14058FAB0(
        luaState,
        "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
        info->scope->name,
        info->methodName,
        typeName);
    sub_14058EBF0(luaState);
    return 0;
}
