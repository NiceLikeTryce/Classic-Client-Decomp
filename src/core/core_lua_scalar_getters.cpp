#include "wow/core.h"

#include <cstdint>

extern "C" {
void sub_14058FBF0(void* luaState, double value); // 0x14058FBF0

struct SlotEntry88 {
    std::uint32_t id;
    std::uint8_t pad0[0x84];
};
static_assert(sizeof(SlotEntry88) == 0x88);

extern SlotEntry88 gSlotListA[10];         // 0x1431EDD1C
extern SlotEntry88 gSlotListB[10];         // 0x1431EDCA0
extern std::uint32_t gActiveGuidValue;     // 0x1431B6CE0
extern std::uint64_t gActiveGuidLo;        // 0x1431B6CE8
extern std::uint64_t gActiveGuidHi;        // 0x1431B6CF0
extern std::int32_t gLuaOffsetCounter;     // 0x142BB9890
extern float kByteToNormScale;             // 0x1427725D8
extern std::uint32_t gLuaSumA;             // 0x1431B7470
extern std::uint32_t gLuaSumB;             // 0x1431B7440
extern float gLuaScaledVal;                // 0x142D276D4
extern float kLuaScaleFactor;              // 0x1425EB8C4

struct PtrCountBox {
    std::uint64_t pad0;
    std::uint32_t count;
};
extern PtrCountBox* gLuaCountBox;          // 0x1431EE418
extern std::uint32_t gLuaIncU32;           // 0x1431D1A04
extern std::int32_t gLuaIncI32;            // 0x1431D18C8
extern std::uint32_t gLuaU32_A;            // 0x1431EE438
extern std::uint32_t gLuaU32_B;            // 0x1431EE1F0
extern std::uint32_t gLuaU32_C;            // 0x1431ADC98
extern std::uint32_t gLuaU32_D;            // 0x1431ADF68
extern std::uint32_t gLuaU32_E;            // 0x1431AD3D4
extern std::uint32_t gLuaU32_F;            // 0x1431A6F9C
extern std::uint32_t gLuaU32_G;            // 0x143173238
extern std::uint32_t gLuaU32_H;            // 0x143171E74
extern std::int32_t gLuaI32_A;             // 0x1431DEC0C
extern std::int32_t gLuaI32_B;             // 0x1431DEC18
extern std::int32_t gLuaI32_C;             // 0x1431ED868
extern std::int32_t gLuaI32_D;             // 0x1431D18C4
extern std::int32_t gLuaI32_E;             // 0x142CF3EB4
extern std::int32_t gLuaI32_F;             // 0x142CA8528
extern double kLuaConstA;                  // 0x14279A8C0
extern double kLuaConstB;                  // 0x1427984C0
extern double kLuaConstC;                  // 0x142803560
extern double kLuaConstD;                  // 0x142798498
extern double kLuaConstE;                  // 0x1426D8C50
}

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct ByteField83 {
    u8 pad0[0x83];
    u8 value;
};

struct DoubleField8 {
    u8 pad0[0x08];
    double value;
};

inline i32 CountActiveSlots(const SlotEntry88* slots) {
    u32 count = 0;
    while (count < 10u && slots[count].id != 0) {
        ++count;
    }
    return static_cast<i32>(count);
}

inline i32 PushLuaNumber(void* L, double value) {
    sub_14058FBF0(L, value);
    return 1;
}

} // namespace

// 0x141865FB0 (58B)
extern "C" i32 Lua_GetSlotListACount(void* L) {
    return PushLuaNumber(L, static_cast<double>(CountActiveSlots(gSlotListA)));
}

// 0x141865F40 (58B)
extern "C" i32 Lua_GetSlotListBCount(void* L) {
    return PushLuaNumber(L, static_cast<double>(CountActiveSlots(gSlotListB)));
}

// 0x1417A5DF0 (58B)
extern "C" i32 Lua_GetActiveGuidValue(void* L) {
    const double val = ((gActiveGuidHi >> 58) != 0) ? static_cast<double>(gActiveGuidValue) : 0.0;
    return PushLuaNumber(L, val);
}

// 0x141763080 (58B)
extern "C" i32 Lua_GetAdjustedOffset(void* L) {
    const i32 v = gLuaOffsetCounter;
    return PushLuaNumber(L, (v >= 0) ? static_cast<double>(v - 5) : 0.0);
}

// 0x14093D280 (47B)
extern "C" i32 Lua_PushScaledByte83(void* unused, const ByteField83* src, void* L) {
    (void)unused;
    const float scaled = static_cast<float>(src->value) * kByteToNormScale;
    return PushLuaNumber(L, static_cast<double>(scaled));
}

// 0x1417AF630 (39B)
extern "C" i32 Lua_GetCombinedSum(void* L) {
    return PushLuaNumber(L, static_cast<double>(gLuaSumA + gLuaSumB));
}

// 0x1409F2910 (38B)
extern "C" i32 Lua_GetScaledFloat(void* L) {
    return PushLuaNumber(L, static_cast<double>(gLuaScaledVal * kLuaScaleFactor));
}

// 0x14187CC10 (37B)
extern "C" i32 Lua_GetCountBoxValue(void* L) {
    return PushLuaNumber(L, static_cast<double>(gLuaCountBox->count));
}

// 0x141848570 (35B)
extern "C" i32 Lua_GetIncU32(void* L) {
    return PushLuaNumber(L, static_cast<double>(gLuaIncU32 + 1u));
}

// 0x14183A3F0 (35B)
extern "C" i32 Lua_GetIncI32(void* L) {
    return PushLuaNumber(L, static_cast<double>(gLuaIncI32 + 1));
}

// 0x14187D860 (33B)
extern "C" i32 Lua_GetU32A(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_A)); }
// 0x141865F80 (33B)
extern "C" i32 Lua_GetU32B(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_B)); }
// 0x1416CCEC0 (33B)
extern "C" i32 Lua_GetU32C(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_C)); }
// 0x1416CC600 (33B)
extern "C" i32 Lua_GetU32D(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_D)); }
// 0x1416CBC50 (33B)
extern "C" i32 Lua_GetU32E(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_E)); }
// 0x1416C0970 (33B)
extern "C" i32 Lua_GetU32F(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_F)); }
// 0x1415FAC10 (33B)
extern "C" i32 Lua_GetU32G(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_G)); }
// 0x1415FABE0 (33B)
extern "C" i32 Lua_GetU32H(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaU32_H)); }

// 0x1418669E0 (31B)
extern "C" i32 Lua_GetI32A(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaI32_A)); }
// 0x141865F20 (31B)
extern "C" i32 Lua_GetI32B(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaI32_B)); }
// 0x141865A80 (31B)
extern "C" i32 Lua_GetI32C(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaI32_C)); }
// 0x141843EF0 (31B)
extern "C" i32 Lua_GetI32D(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaI32_D)); }
// 0x1416DD470 (31B)
extern "C" i32 Lua_GetI32E(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaI32_E)); }
// 0x14027A750 (31B)
extern "C" i32 Lua_GetI32F(void* L) { return PushLuaNumber(L, static_cast<double>(gLuaI32_F)); }

// 0x141881850 (27B)
extern "C" i32 Lua_GetConstA(void* L) { return PushLuaNumber(L, kLuaConstA); }
// 0x141763150 (27B)
extern "C" i32 Lua_GetConstB(void* L) { return PushLuaNumber(L, kLuaConstB); }
// 0x141728AA0 (27B)
extern "C" i32 Lua_GetConstC(void* L) { return PushLuaNumber(L, kLuaConstC); }
// 0x141699910 (27B)
extern "C" i32 Lua_GetConstD(void* L) { return PushLuaNumber(L, kLuaConstD); }
// 0x14161C650 (27B)
extern "C" i32 Lua_GetConstE(void* L) { return PushLuaNumber(L, kLuaConstE); }

// 0x14127E9B0 (27B)
extern "C" i32 Lua_PushDoubleField8(const DoubleField8* src, void* L) {
    return PushLuaNumber(L, src->value);
}
