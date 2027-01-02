#include "wow/animation.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct AnimKeyframeSpec {
    u32 startMs; // +0x00
    u32 pad04;
    float weightA; // +0x08
    u32 pad0C;
    u32 durationMs; // +0x10
    u32 pad14;
    float weightB; // +0x18
    u8 curveA[8]; // +0x1C
    u8 curveB[8]; // +0x24
    u8 curveC[8]; // +0x2C
    float paramX; // +0x34
    float paramY; // +0x38
    float paramZ; // +0x3C
};

extern "C" void anim_lua_read_u32_field(void** statePtr, void* table, void* ctx, u32 zero, u32* outVal); // 0x140CD23D0
extern "C" void core_lua_read_coord_x(void** statePtr, int* typeCode, void* ctx, u32 zero, float* outX); // 0x140C9D160
extern "C" void anim_lua_read_curve_field(void** statePtr, void* table, void* ctx, u32 zero, void* outCurve); // 0x140ECDD20

} // namespace

// 0x140ECF2A0 (315B)
extern "C" void anim_lua_read_keyframe_spec(void* luaState,
                                            void* table,
                                            void* ctx,
                                            AnimKeyframeSpec* outSpec) {
    void* stateBox = luaState;
    anim_lua_read_u32_field(&stateBox, table, ctx, 0, &outSpec->startMs);
    core_lua_read_coord_x(&stateBox, static_cast<int*>(table), ctx, 0, &outSpec->weightA);
    anim_lua_read_u32_field(&stateBox, table, ctx, 0, &outSpec->durationMs);
    core_lua_read_coord_x(&stateBox, static_cast<int*>(table), ctx, 0, &outSpec->weightB);
    anim_lua_read_curve_field(&stateBox, table, ctx, 0, outSpec->curveA);
    anim_lua_read_curve_field(&stateBox, table, ctx, 0, outSpec->curveB);
    anim_lua_read_curve_field(&stateBox, table, ctx, 0, outSpec->curveC);
    core_lua_read_coord_x(&stateBox, static_cast<int*>(table), ctx, 0, &outSpec->paramX);
    core_lua_read_coord_x(&stateBox, static_cast<int*>(table), ctx, 0, &outSpec->paramY);
    core_lua_read_coord_x(&stateBox, static_cast<int*>(table), ctx, 0, &outSpec->paramZ);
}
