#include "wow/animation.h"

#include <cstdint>

extern "C" {

// 0x14020B0A0
void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags);
// 0x140298490
void GamePadAxisVec_Relocate_140298490(void* vec, void* newBuf);
// 0x140200210
void BlzStr_AssignSlice_140200210(void* dst, const void* srcData, std::size_t len);

// 0x140C992E0
std::int32_t Lua_CreateTable_140C992E0(void** lPtr, std::int32_t arrCap, std::int32_t recCap);
// 0x14058E890
std::int32_t Lua_CheckStack_14058E890(void* L, std::int32_t extra);
// 0x140591520
void Lua_ErrorMsg_140591520(void* L, const char* msg);
// 0x14058FB50
void Lua_PushLString_14058FB50(void* L, const void* str, std::size_t len);
// 0x1405904B0
void Lua_SetField_1405904B0(void* L, std::int32_t idx, const char* key);
// 0x14058FBF0
void Lua_PushNumber_14058FBF0(void* L, double val);
// 0x140E5C9F0
void LuaPush_BoolArray_140E5C9F0(void** lPtr, const void* arr);
// 0x140E5C910
void LuaPush_FloatArray_140E5C910(void** lPtr, const void* arr);

} // extern "C"

namespace {

struct BlzOptStr {
    const void* data;    // 0x00
    std::size_t len;     // 0x08
    std::uint8_t pad10[0x18];
    std::uint8_t hasVal; // 0x28
    std::uint8_t pad29[0x07];
};
static_assert(sizeof(BlzOptStr) == 0x30, "BlzOptStr size");

struct GamePadAxisConfig {
    const void* nameData;    // 0x00
    std::size_t nameLen;     // 0x08
    std::uint8_t pad10[0x18];
    std::uint32_t optA;      // 0x28
    std::uint8_t hasOptA;    // 0x2C
    std::uint8_t pad2D[3];
    std::uint32_t optB;      // 0x30
    std::uint8_t hasOptB;    // 0x34
    std::uint8_t pad35[3];
    std::uint32_t optC;      // 0x38
    std::uint8_t hasOptC;    // 0x3C
    std::uint8_t pad3D[3];
    std::uint32_t optD;      // 0x40
    std::uint8_t hasOptD;    // 0x44
    std::uint8_t pad45[3];
    BlzOptStr strA;          // 0x48..0x77
    BlzOptStr strB;          // 0x78..0xA7
    BlzOptStr strC;          // 0xA8..0xD7
};
static_assert(sizeof(GamePadAxisConfig) == 0xD8, "GamePadAxisConfig size");
static_assert(offsetof(GamePadAxisConfig, strA) == 0x48, "strA offset");
static_assert(offsetof(GamePadAxisConfig, strB) == 0x78, "strB offset");
static_assert(offsetof(GamePadAxisConfig, strC) == 0xA8, "strC offset");

struct GamePadAxisConfigVec {
    GamePadAxisConfig* data; // 0x00
    std::uint64_t size;      // 0x08
    std::uint64_t capTagged; // 0x10 (MSB = inline)
};

struct GamePadRawState {
    const void* nameData;       // 0x00
    std::size_t nameLen;        // 0x08
    std::uint8_t pad10[0x18];
    std::int32_t vendorId;      // 0x28
    std::int32_t productId;     // 0x2C
    std::int32_t rawButtonCount;// 0x30
    std::int32_t rawAxisCount;  // 0x34
    std::uint8_t rawButtons[0x18]; // 0x38
    std::uint8_t rawAxes[0x18];    // 0x50
};
static_assert(offsetof(GamePadRawState, rawButtons) == 0x38, "rawButtons offset");
static_assert(offsetof(GamePadRawState, rawAxes) == 0x50, "rawAxes offset");

inline std::uint32_t Fnv1aAnimTag(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

inline void PushLuaIntField(void* L, std::int32_t tblIdx, const char* key, std::int32_t value) {
    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        Lua_ErrorMsg_140591520(L, "stack overflow");
    } else {
        Lua_PushNumber_14058FBF0(L, static_cast<double>(static_cast<std::uint32_t>(value)));
    }
    Lua_SetField_1405904B0(L, tblIdx, key);
}

} // namespace

// 0x140E5DA50 (473B)
void* GamePadAxisConfigVec_PushBack(void* vecPtr, const void* srcPtr) {
    auto* vec = reinterpret_cast<GamePadAxisConfigVec*>(vecPtr);
    const auto* src = reinterpret_cast<const GamePadAxisConfig*>(srcPtr);
    constexpr std::uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;

    std::uint64_t cap = vec->capTagged & kCapMask;
    if (vec->size == cap) {
        std::uint64_t need = cap + 1u;
        if (need > cap) {
            std::uint64_t half = (vec->capTagged >> 1u) & 0x3FFFFFFFFFFFFFFFULL;
            std::uint64_t grow = (cap + half >= need) ? half : 1u;
            std::uint64_t newCap = cap + grow;
            vec->capTagged = (vec->capTagged & ~kCapMask) | (newCap & kCapMask);

            static const char kTypeTag[] = ".?AUGamePadAxisConfig@@";
            void* newBuf = sub_14020B0A0(
                newCap * sizeof(GamePadAxisConfig),
                0x0B,
                kTypeTag,
                Fnv1aAnimTag(kTypeTag + 1),
                -6,
                0);
            GamePadAxisVec_Relocate_140298490(vec, newBuf);
            vec->capTagged &= kCapMask;
            vec->data = reinterpret_cast<GamePadAxisConfig*>(newBuf);
        }
    }

    GamePadAxisConfig* dst = &vec->data[vec->size];
    if (dst) {
        BlzStr_AssignSlice_140200210(dst, src->nameData, src->nameLen);
        dst->hasOptA = src->hasOptA;
        if (src->hasOptA != 0u) dst->optA = src->optA;
        dst->hasOptB = src->hasOptB;
        if (src->hasOptB != 0u) dst->optB = src->optB;
        dst->hasOptC = src->hasOptC;
        if (src->hasOptC != 0u) dst->optC = src->optC;
        dst->hasOptD = src->hasOptD;
        if (src->hasOptD != 0u) dst->optD = src->optD;

        dst->strA.hasVal = src->strA.hasVal;
        if (src->strA.hasVal != 0u) BlzStr_AssignSlice_140200210(&dst->strA, src->strA.data, src->strA.len);

        dst->strB.hasVal = src->strB.hasVal;
        if (src->strB.hasVal != 0u) BlzStr_AssignSlice_140200210(&dst->strB, src->strB.data, src->strB.len);

        dst->strC.hasVal = src->strC.hasVal;
        if (src->strC.hasVal != 0u) BlzStr_AssignSlice_140200210(&dst->strC, src->strC.data, src->strC.len);
    }

    ++vec->size;
    return dst;
}

// 0x140E64610 (471B)
std::int32_t GamePadRawState_PushToLua(void* L, const void* statePtr) {
    const auto* st = reinterpret_cast<const GamePadRawState*>(statePtr);
    void* lSlot = L;
    std::int32_t tblIdx = Lua_CreateTable_140C992E0(&lSlot, 0, 7);

    if (Lua_CheckStack_14058E890(L, 1) == 0) {
        Lua_ErrorMsg_140591520(L, "stack overflow");
    } else {
        Lua_PushLString_14058FB50(L, st->nameData, st->nameLen);
    }
    Lua_SetField_1405904B0(L, tblIdx, "name");

    PushLuaIntField(L, tblIdx, "vendorID", st->vendorId);
    PushLuaIntField(L, tblIdx, "productID", st->productId);
    PushLuaIntField(L, tblIdx, "rawButtonCount", st->rawButtonCount);
    PushLuaIntField(L, tblIdx, "rawAxisCount", st->rawAxisCount);

    LuaPush_BoolArray_140E5C9F0(&lSlot, st->rawButtons);
    Lua_SetField_1405904B0(L, tblIdx, "rawButtons");

    LuaPush_FloatArray_140E5C910(&lSlot, st->rawAxes);
    Lua_SetField_1405904B0(L, tblIdx, "rawAxes");

    return 1;
}
