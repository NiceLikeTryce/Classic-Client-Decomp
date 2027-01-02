#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern const void* sub_1402DB5C0(void*); // 0x1402DB5C0
extern void sub_14058F490(void*, int32_t); // 0x14058F490
extern void sub_14058F7F0(void*); // 0x14058F7F0
extern int32_t sub_14058FE00(void*); // 0x14058FE00
extern void sub_1405906B0(...); // 0x1405906B0
extern void* sub_140591690(void*, int32_t); // 0x140591690
extern int32_t sub_1405916D0(void*, int32_t); // 0x1405916D0
extern void sub_1413A1F90(void*, void*); // 0x1413A1F90
extern void* sub_1413B5860(); // 0x1413B5860
extern void* sub_1413B6090(void*, void*); // 0x1413B6090
extern void* sub_1413B6760(void*, uint32_t, uint8_t, uint32_t, uint8_t, uint64_t); // 0x1413B6760
extern void* sub_141437EE0(void*); // 0x141437EE0
extern uint64_t sub_141437F50(void*); // 0x141437F50
extern void sub_1414389E0(void*, void*); // 0x1414389E0
extern int32_t sub_141438B90(void*, int32_t, uint32_t*); // 0x141438B90
extern uint8_t g_data_1425ECDD8[]; // 0x1425ECDD8
extern uint8_t g_data_1427D1D40[]; // 0x1427D1D40
extern uint8_t g_data_1427D1D70[]; // 0x1427D1D70
extern uint8_t g_data_1427D1DB0[]; // 0x1427D1DB0
extern uint8_t g_data_1427D1DF0[]; // 0x1427D1DF0
extern uint8_t g_data_142F9E578[]; // 0x142F9E578
extern uint8_t g_data_142F9E580[]; // 0x142F9E580
extern uint8_t g_data_142F9EC08[]; // 0x142F9EC08
extern uint8_t g_data_142F9EC10[]; // 0x142F9EC10
}


namespace {

struct ScriptCmdInfo {
    uint64_t pad00;
    const char* name;
};

struct ScriptModelHandle {
    uint8_t pad00[0x10];
    const void* tag;
};

}  // namespace

// 0x1413AAB20 (291B) - ScriptCmd_CloneModel
extern "C" int32_t __cdecl ScriptCmd_CloneModel(void* L) {
    using LuaGetTopFn = int32_t(__cdecl*)(void*);
    using LuaRemoveFn = void(__cdecl*)(void*, int32_t);
    using LuaTypeFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToUserDataFn = void**(__cdecl*)(void*, int32_t);
    using CastModelFn = void*(__cdecl*)(void*);
    using CloneFn = ScriptModelHandle*(__cdecl*)(void*, void*);
    using PushHandleFn = void(__cdecl*)(void*, ScriptModelHandle*);
    using GetTypeNameObjFn = void*(__cdecl*)();
    using GetTypeNameStrFn = const char*(__cdecl*)(void*);
    using LuaPushFStrFn = void(__cdecl*)(void*, const char*, ...);
    using LuaErrorFn = void(__cdecl*)(void*);

    const auto luaGetTop = reinterpret_cast<LuaGetTopFn>(&sub_14058FE00);
    const auto luaRemove = reinterpret_cast<LuaRemoveFn>(&sub_14058F490);
    const auto luaType = reinterpret_cast<LuaTypeFn>(&sub_1405916D0);
    const auto luaToUserData = reinterpret_cast<LuaToUserDataFn>(&sub_140591690);
    const auto castModel = reinterpret_cast<CastModelFn>(&sub_141437EE0);
    const auto cloneModel = reinterpret_cast<CloneFn>(&sub_1413B6090);
    const auto pushHandle = reinterpret_cast<PushHandleFn>(&sub_1413A1F90);
    const auto getTypeObj = reinterpret_cast<GetTypeNameObjFn>(&sub_1413B5860);
    const auto getTypeStr = reinterpret_cast<GetTypeNameStrFn>(&sub_1402DB5C0);
    const auto luaPushFStr = reinterpret_cast<LuaPushFStrFn>(&sub_1405906B0);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_14058F7F0);

    const auto* cmdInfo = *reinterpret_cast<const ScriptCmdInfo* const*>(g_data_142F9E580);
    const char* cmdCtx = *reinterpret_cast<const char* const*>(g_data_142F9E578);
    const char* errCount = reinterpret_cast<const char*>(g_data_1427D1DF0);
    const char* errType1 = reinterpret_cast<const char*>(g_data_1427D1D70);
    const auto* defaultTag = reinterpret_cast<const void*>(g_data_1425ECDD8);

    if (luaGetTop(L) != 1) {
        luaRemove(L, 1);
        luaPushFStr(L, errCount, cmdInfo->name, cmdCtx);
        luaError(L);
        return 0;
    }

    void* model = nullptr;
    if (luaGetTop(L) >= 1 && (luaType(L, 1) == 0 || luaType(L, 1) == 7)) {
        model = castModel(*luaToUserData(L, 1));
    }
    if (model == nullptr) {
        luaRemove(L, 1);
        luaPushFStr(L, errType1, cmdInfo->name, cmdCtx, getTypeStr(getTypeObj()));
        luaError(L);
        return 0;
    }

    uint8_t outBuf[0x40]{};
    ScriptModelHandle* handle = cloneModel(model, outBuf);
    pushHandle(L, handle);
    handle->tag = defaultTag;
    return 1;
}

// 0x1413AAC50 (348B) - ScriptCmd_GetModelProperty
extern "C" int32_t __cdecl ScriptCmd_GetModelProperty(void* L) {
    using LuaGetTopFn = int32_t(__cdecl*)(void*);
    using LuaRemoveFn = void(__cdecl*)(void*, int32_t);
    using LuaTypeFn = int32_t(__cdecl*)(void*, int32_t);
    using LuaToUserDataFn = void**(__cdecl*)(void*, int32_t);
    using CastModelFn = void*(__cdecl*)(void*);
    using ReadArgFn = int32_t(__cdecl*)(void*, int32_t, uint32_t*);
    using ArgTypeNameFn = const char*(__cdecl*)(uint32_t*);
    using GetPropFn = void*(__cdecl*)(void*, uint32_t, uint8_t, uint32_t, uint8_t, uint64_t);
    using PushResultFn = void(__cdecl*)(void*, void*);
    using GetTypeNameObjFn = void*(__cdecl*)();
    using GetTypeNameStrFn = const char*(__cdecl*)(void*);
    using LuaPushFStrFn = void(__cdecl*)(void*, const char*, ...);
    using LuaErrorFn = void(__cdecl*)(void*);

    const auto luaGetTop = reinterpret_cast<LuaGetTopFn>(&sub_14058FE00);
    const auto luaRemove = reinterpret_cast<LuaRemoveFn>(&sub_14058F490);
    const auto luaType = reinterpret_cast<LuaTypeFn>(&sub_1405916D0);
    const auto luaToUserData = reinterpret_cast<LuaToUserDataFn>(&sub_140591690);
    const auto castModel = reinterpret_cast<CastModelFn>(&sub_141437EE0);
    const auto readArg = reinterpret_cast<ReadArgFn>(&sub_141438B90);
    const auto argTypeName = reinterpret_cast<ArgTypeNameFn>(&sub_141437F50);
    const auto getProp = reinterpret_cast<GetPropFn>(&sub_1413B6760);
    const auto pushResult = reinterpret_cast<PushResultFn>(&sub_1414389E0);
    const auto getTypeObj = reinterpret_cast<GetTypeNameObjFn>(&sub_1413B5860);
    const auto getTypeStr = reinterpret_cast<GetTypeNameStrFn>(&sub_1402DB5C0);
    const auto luaPushFStr = reinterpret_cast<LuaPushFStrFn>(&sub_1405906B0);
    const auto luaError = reinterpret_cast<LuaErrorFn>(&sub_14058F7F0);

    const auto* cmdInfo = *reinterpret_cast<const ScriptCmdInfo* const*>(g_data_142F9EC10);
    const char* cmdCtx = *reinterpret_cast<const char* const*>(g_data_142F9EC08);
    const char* errCount = reinterpret_cast<const char*>(g_data_1427D1D40);
    const char* errType1 = reinterpret_cast<const char*>(g_data_1427D1D70);
    const char* errType2 = reinterpret_cast<const char*>(g_data_1427D1DB0);

    if (luaGetTop(L) != 2) {
        luaRemove(L, 1);
        luaPushFStr(L, errCount, cmdInfo->name, cmdCtx);
        luaError(L);
        return 0;
    }

    void* model = nullptr;
    if (luaGetTop(L) >= 1 && (luaType(L, 1) == 0 || luaType(L, 1) == 7)) {
        model = castModel(*luaToUserData(L, 1));
    }
    if (model == nullptr) {
        luaRemove(L, 1);
        luaPushFStr(L, errType1, cmdInfo->name, cmdCtx, getTypeStr(getTypeObj()));
        luaError(L);
        return 0;
    }

    uint32_t propId = 0U;
    if (readArg(L, 2, &propId) == 0) {
        luaRemove(L, 1);
        luaPushFStr(L, errType2, cmdInfo->name, cmdCtx, argTypeName(&propId));
        luaError(L);
        return 0;
    }

    void* result = getProp(model, propId, 1U, 0U, 1U, 0ULL);
    pushResult(L, result);
    return 1;
}
