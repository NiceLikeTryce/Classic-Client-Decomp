#include "wow/animation.h"

#include <cstdint>

extern "C" {

// 0x14058E890
std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra);
// 0x140591520
void Lua_ErrorMsg_140591520(void* L, const char* msg);
// 0x14058F0E0
void Lua_GetField_14058F0E0(void* L, std::int32_t idx, const char* field);
// 0x14058F200
std::int32_t Lua_GetTop_14058F200(void* L);
// 0x140590650
void CoreLua_SetTop_140590650(void* L, std::int32_t idx);
// 0x140590AD0
std::int32_t CoreLua_GetType_140590AD0(void* L, std::int32_t idx);
// 0x140590840
std::int32_t Lua_ToBoolean_140590840(void* L, std::int32_t idx);
// 0x140CD26F0
void LuaRead_StringField_140CD26F0(void** lPtr, const std::int32_t* idxPtr, const char* ctx, std::uint32_t flag, void* dst);
// 0x140C9D160
void LuaRead_IntField_140C9D160(void** lPtr, const std::int32_t* idxPtr, const char* ctx, std::uint32_t flag, void* dst);
// 0x140CADC80
void LuaRead_Vec2Field_140CADC80(void** lPtr, const std::int32_t* idxPtr, const char* ctx, std::uint32_t flag, void* dst);

} // extern "C"

namespace {

struct MapLayerDesc {
    std::uint8_t name[0x28];    // 0x00
    std::int32_t textureIndex;  // 0x28
    float posX;                 // 0x2C
    float posY;                 // 0x30
    std::uint8_t inBattleMap;   // 0x34
    std::uint8_t pad35[3];
};
static_assert(offsetof(MapLayerDesc, textureIndex) == 0x28, "textureIndex offset");
static_assert(offsetof(MapLayerDesc, posX) == 0x2C, "posX offset");
static_assert(offsetof(MapLayerDesc, inBattleMap) == 0x34, "inBattleMap offset");

} // namespace

// 0x140E776B0 (503B)
void AnimMapLayer_ReadFromLua(void* L, std::int32_t tableIdx, const char* errCtx, void* outDescPtr) {
    auto* out = reinterpret_cast<MapLayerDesc*>(outDescPtr);
    void* lSlot = L;

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        Lua_ErrorMsg_140591520(L, "stack overflow");
    } else {
        Lua_GetField_14058F0E0(L, tableIdx, "name");
        std::int32_t top = Lua_GetTop_14058F200(L);
        LuaRead_StringField_140CD26F0(&lSlot, &top, errCtx, 0u, out->name);
        CoreLua_SetTop_140590650(L, -2);
    }

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        Lua_ErrorMsg_140591520(L, "stack overflow");
    } else {
        Lua_GetField_14058F0E0(L, tableIdx, "textureIndex");
        std::int32_t top = Lua_GetTop_14058F200(L);
        LuaRead_IntField_140C9D160(&lSlot, &top, errCtx, 0u, &out->textureIndex);
        CoreLua_SetTop_140590650(L, -2);
    }

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        Lua_ErrorMsg_140591520(L, "stack overflow");
    } else {
        Lua_GetField_14058F0E0(L, tableIdx, "position");
        std::int32_t top = Lua_GetTop_14058F200(L);
        LuaRead_Vec2Field_140CADC80(&lSlot, &top, errCtx, 0u, &out->posX);
        CoreLua_SetTop_140590650(L, -2);
    }

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        Lua_ErrorMsg_140591520(L, "stack overflow");
    } else {
        Lua_GetField_14058F0E0(L, tableIdx, "inBattleMap");
        std::int32_t top = Lua_GetTop_14058F200(L);
        if (CoreLua_GetType_140590AD0(L, top) <= 0) {
            Lua_ErrorMsg_140591520(L, errCtx);
        } else if (Lua_CheckStack_14058E890(L, 1) == 0) {
            Lua_ErrorMsg_140591520(L, "stack overflow");
        } else {
            out->inBattleMap = (Lua_ToBoolean_140590840(L, top) != 0) ? 1u : 0u;
        }
        CoreLua_SetTop_140590650(L, -2);
    }
}
