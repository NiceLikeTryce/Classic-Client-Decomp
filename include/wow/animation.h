#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u16 kAnimStand = 0;
static constexpr u16 kAnimWalk = 4;
static constexpr u16 kAnimRun = 5;
static constexpr u16 kAnimSwimIdle = 41;
static constexpr u16 kAnimSwim = 42;
static constexpr f32 kAnimCrossfadeSecs = 0.15f;

u16 select_locomotion_anim(bool is_swimming, bool is_moving, bool walk_mode);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 2 | 83 classes, 39 source files, 1 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x142803ad0 (24 slots, 0 named) (Engine/Source/ShaderEffect/ASSAO.cpp)

// Source: Classic/Source/Object/ObjectClient/Effect_C.cpp (55 funcs, sampled 40)
struct Effect_CLayout {
    static constexpr u64 kFirstFuncVa = 0x14133c860ULL;
    void* off_0x0_voidptr; // +0x0 (4 refs, first 0x14133df80)
    u8 off_0x8_u8[16]; // +0x8 (13 refs, first 0x14133d270)
    u8 off_0x18_u8[16]; // +0x18 (7 refs, first 0x14133df80)
    u8 off_0x28_u8[16]; // +0x28 (7 refs, first 0x14133df80)
    u32 off_0x38_u32; // +0x38 (10 refs, first 0x14133c860)
    u32 off_0x3C_u32; // +0x3C (8 refs, first 0x14133d9a0)
    u8 pad_00[0x24]; // +0x40..+0x63
    u32 off_0x64_u32; // +0x64 (6 refs, first 0x14133e270)
    u32 off_0x68_u32; // +0x68 (8 refs, first 0x14133d270)
    u32 off_0x6C_u32; // +0x6C (2 refs, first 0x14133ee40)
    u32 off_0x70_u32; // +0x70 (7 refs, first 0x14133d270)
    u8 pad_01[0x14]; // +0x74..+0x87
    void* off_0x88_voidptr; // +0x88 (7 refs, first 0x14133d270)
    u8 pad_02[0x8]; // +0x90..+0x97
    f64 off_0x98_f64; // +0x98 (2 refs, first 0x14133e7c0)
    u8 pad_03[0xC4]; // +0xA0..+0x163
    u32 off_0x164_u32; // +0x164 (4 refs, first 0x14133e270)
    u8 pad_04[0x40]; // +0x168..+0x1A7
    u8 off_0x1A8_u8; // +0x1A8 (3 refs, first 0x1413455b0)
};
static_assert(offsetof(Effect_CLayout, off_0x0_voidptr) == 0x0, "Effect_CLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x8_u8) == 0x8, "Effect_CLayout::off_0x8_u8 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x18_u8) == 0x18, "Effect_CLayout::off_0x18_u8 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x28_u8) == 0x28, "Effect_CLayout::off_0x28_u8 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x38_u32) == 0x38, "Effect_CLayout::off_0x38_u32 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x3C_u32) == 0x3C, "Effect_CLayout::off_0x3C_u32 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x64_u32) == 0x64, "Effect_CLayout::off_0x64_u32 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x68_u32) == 0x68, "Effect_CLayout::off_0x68_u32 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x6C_u32) == 0x6C, "Effect_CLayout::off_0x6C_u32 offset mismatch");
static_assert(offsetof(Effect_CLayout, off_0x70_u32) == 0x70, "Effect_CLayout::off_0x70_u32 offset mismatch");

// Source: Classic/Source/Object/ObjectClient/ScriptActor.cpp (46 funcs, sampled 40)
struct ScriptActorLayout {
    static constexpr u64 kFirstFuncVa = 0x14144a4d0ULL;
    u8 pad_00[0x20]; // +0x0..+0x1F
    void* off_0x20_voidptr; // +0x20 (3 refs, first 0x141470eb0)
    u16 off_0x28_u16; // +0x28 (4 refs, first 0x141474e50)
    u8 pad_01[0x16]; // +0x2A..+0x3F
    void* off_0x40_voidptr; // +0x40 (2 refs, first 0x141474e50)
};
static_assert(offsetof(ScriptActorLayout, off_0x20_voidptr) == 0x20, "ScriptActorLayout::off_0x20_voidptr offset mismatch");
static_assert(offsetof(ScriptActorLayout, off_0x28_u16) == 0x28, "ScriptActorLayout::off_0x28_u16 offset mismatch");
static_assert(offsetof(ScriptActorLayout, off_0x40_voidptr) == 0x40, "ScriptActorLayout::off_0x40_voidptr offset mismatch");

// Source: Engine/Source/Model2/M2Shared.cpp (18 funcs, sampled 18)
struct M2SharedLayout {
    static constexpr u64 kFirstFuncVa = 0x141121f30ULL;
    void* off_0x0_voidptr; // +0x0 (3 refs, first 0x14112ae10)
    void* off_0x8_voidptr; // +0x8 (8 refs, first 0x141121f30)
    u32 off_0x10_u32; // +0x10 (22 refs, first 0x141121f30)
    u8 pad_00[0x1]; // +0x14..+0x14
    u8 off_0x15_u8; // +0x15 (2 refs, first 0x1411256d0)
    u8 pad_01[0x2]; // +0x16..+0x17
    void* off_0x18_voidptr; // +0x18 (3 refs, first 0x1411244e0)
    u8 pad_02[0x18]; // +0x20..+0x37
    void* off_0x38_voidptr; // +0x38 (3 refs, first 0x141121f30)
    void* off_0x40_voidptr; // +0x40 (3 refs, first 0x141121f30)
    u8 pad_03[0x180]; // +0x48..+0x1C7
    void* off_0x1C8_voidptr; // +0x1C8 (2 refs, first 0x141121f30)
    u8 pad_04[0x8]; // +0x1D0..+0x1D7
    void* off_0x1D8_voidptr; // +0x1D8 (8 refs, first 0x141121f30)
    u32 off_0x1E0_u32; // +0x1E0 (2 refs, first 0x141126660)
    u8 pad_05[0x1BC]; // +0x1E4..+0x39F
    void* off_0x3A0_voidptr; // +0x3A0 (3 refs, first 0x141121f30)
    u32 off_0x3A8_u32; // +0x3A8 (2 refs, first 0x141121f30)
    u8 pad_06[0x4]; // +0x3AC..+0x3AF
    void* off_0x3B0_voidptr; // +0x3B0 (4 refs, first 0x141121f30)
    u8 pad_07[0x38]; // +0x3B8..+0x3EF
    void* off_0x3F0_voidptr; // +0x3F0 (2 refs, first 0x141121f30)
    u8 pad_08[0x10]; // +0x3F8..+0x407
    void* off_0x408_voidptr; // +0x408 (5 refs, first 0x141121f30)
};
static_assert(offsetof(M2SharedLayout, off_0x0_voidptr) == 0x0, "M2SharedLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x8_voidptr) == 0x8, "M2SharedLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x10_u32) == 0x10, "M2SharedLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x15_u8) == 0x15, "M2SharedLayout::off_0x15_u8 offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x18_voidptr) == 0x18, "M2SharedLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x38_voidptr) == 0x38, "M2SharedLayout::off_0x38_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x40_voidptr) == 0x40, "M2SharedLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x1C8_voidptr) == 0x1C8, "M2SharedLayout::off_0x1C8_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x1D8_voidptr) == 0x1D8, "M2SharedLayout::off_0x1D8_voidptr offset mismatch");
static_assert(offsetof(M2SharedLayout, off_0x1E0_u32) == 0x1E0, "M2SharedLayout::off_0x1E0_u32 offset mismatch");

// Source: Classic/Source/Object/ObjectClient/Actor.cpp (14 funcs, sampled 14)
struct ActorLayout {
    static constexpr u64 kFirstFuncVa = 0x14140e860ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (2 refs, first 0x141412c30)
    u8 pad_01[0x50]; // +0x10..+0x5F
    u8 off_0x60_u8[16]; // +0x60 (5 refs, first 0x14140e860)
    u8 off_0x70_u8[16]; // +0x70 (5 refs, first 0x141411d60)
    u8 off_0x80_u8[16]; // +0x80 (3 refs, first 0x141411d60)
    u8 off_0x90_u8[16]; // +0x90 (2 refs, first 0x141411d60)
    f64 off_0xA0_f64; // +0xA0 (5 refs, first 0x14140e860)
    u32 off_0xA8_u32; // +0xA8 (3 refs, first 0x14140e860)
    u8 pad_02[0x84]; // +0xAC..+0x12F
    void* off_0x130_voidptr; // +0x130 (2 refs, first 0x141417370)
    void* off_0x138_voidptr; // +0x138 (10 refs, first 0x141411d60)
};
static_assert(offsetof(ActorLayout, off_0x8_voidptr) == 0x8, "ActorLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(ActorLayout, off_0x60_u8) == 0x60, "ActorLayout::off_0x60_u8 offset mismatch");
static_assert(offsetof(ActorLayout, off_0x70_u8) == 0x70, "ActorLayout::off_0x70_u8 offset mismatch");
static_assert(offsetof(ActorLayout, off_0x80_u8) == 0x80, "ActorLayout::off_0x80_u8 offset mismatch");
static_assert(offsetof(ActorLayout, off_0x90_u8) == 0x90, "ActorLayout::off_0x90_u8 offset mismatch");
static_assert(offsetof(ActorLayout, off_0xA0_f64) == 0xA0, "ActorLayout::off_0xA0_f64 offset mismatch");
static_assert(offsetof(ActorLayout, off_0xA8_u32) == 0xA8, "ActorLayout::off_0xA8_u32 offset mismatch");
static_assert(offsetof(ActorLayout, off_0x130_voidptr) == 0x130, "ActorLayout::off_0x130_voidptr offset mismatch");
static_assert(offsetof(ActorLayout, off_0x138_voidptr) == 0x138, "ActorLayout::off_0x138_voidptr offset mismatch");

// Source: Engine/Source/Model2/M2Model.cpp (14 funcs, sampled 14)
struct M2ModelLayout {
    static constexpr u64 kFirstFuncVa = 0x141137070ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    u8 off_0x8_u8; // +0x8 (2 refs, first 0x141146420)
    u8 pad_01[0xF]; // +0x9..+0x17
    void* off_0x18_voidptr; // +0x18 (2 refs, first 0x141146420)
    u8 pad_02[0x48]; // +0x20..+0x67
    void* off_0x68_voidptr; // +0x68 (4 refs, first 0x141146420)
    u8 pad_03[0x560]; // +0x70..+0x5CF
    void* off_0x5D0_voidptr; // +0x5D0 (4 refs, first 0x14114eb50)
};
static_assert(offsetof(M2ModelLayout, off_0x8_u8) == 0x8, "M2ModelLayout::off_0x8_u8 offset mismatch");
static_assert(offsetof(M2ModelLayout, off_0x18_voidptr) == 0x18, "M2ModelLayout::off_0x18_voidptr offset mismatch");
static_assert(offsetof(M2ModelLayout, off_0x68_voidptr) == 0x68, "M2ModelLayout::off_0x68_voidptr offset mismatch");
static_assert(offsetof(M2ModelLayout, off_0x5D0_voidptr) == 0x5D0, "M2ModelLayout::off_0x5D0_voidptr offset mismatch");

// Source: Classic/Source/Object/ObjectClient/TextEffectManager.cpp (13 funcs, sampled 13)
struct TextEffectManagerLayout {
    static constexpr u64 kFirstFuncVa = 0x1413945deULL;
    void* off_0x0_voidptr; // +0x0 (6 refs, first 0x141395cce)
    u8 pad_00[0xC0]; // +0x8..+0xC7
    void* off_0xC8_voidptr; // +0xC8 (2 refs, first 0x141395e80)
    u8 pad_01[0x8]; // +0xD0..+0xD7
    void* off_0xD8_voidptr; // +0xD8 (2 refs, first 0x141395e80)
    u8 pad_02[0x10]; // +0xE0..+0xEF
    void* off_0xF0_voidptr; // +0xF0 (2 refs, first 0x141395e80)
    u8 pad_03[0x8]; // +0xF8..+0xFF
    void* off_0x100_voidptr; // +0x100 (2 refs, first 0x141395e80)
    u8 pad_04[0x13C]; // +0x108..+0x243
    u32 off_0x244_u32; // +0x244 (3 refs, first 0x141394ac9)
};
static_assert(offsetof(TextEffectManagerLayout, off_0x0_voidptr) == 0x0, "TextEffectManagerLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(TextEffectManagerLayout, off_0xC8_voidptr) == 0xC8, "TextEffectManagerLayout::off_0xC8_voidptr offset mismatch");
static_assert(offsetof(TextEffectManagerLayout, off_0xD8_voidptr) == 0xD8, "TextEffectManagerLayout::off_0xD8_voidptr offset mismatch");
static_assert(offsetof(TextEffectManagerLayout, off_0xF0_voidptr) == 0xF0, "TextEffectManagerLayout::off_0xF0_voidptr offset mismatch");
static_assert(offsetof(TextEffectManagerLayout, off_0x100_voidptr) == 0x100, "TextEffectManagerLayout::off_0x100_voidptr offset mismatch");
static_assert(offsetof(TextEffectManagerLayout, off_0x244_u32) == 0x244, "TextEffectManagerLayout::off_0x244_u32 offset mismatch");

// Source: Classic/Source/Object/ObjectClient/ObjectDisplay.cpp (12 funcs, sampled 12)
struct ObjectDisplayLayout {
    static constexpr u64 kFirstFuncVa = 0x1412949c0ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (3 refs, first 0x141295330)
    u8 pad_01[0x188]; // +0x10..+0x197
    void* off_0x198_voidptr; // +0x198 (5 refs, first 0x141296ac0)
};
static_assert(offsetof(ObjectDisplayLayout, off_0x8_voidptr) == 0x8, "ObjectDisplayLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(ObjectDisplayLayout, off_0x198_voidptr) == 0x198, "ObjectDisplayLayout::off_0x198_voidptr offset mismatch");

// Source: Engine/Source/Model2/M2Scene.cpp (8 funcs, sampled 8)
struct M2SceneLayout {
    static constexpr u64 kFirstFuncVa = 0x141152650ULL;
    u8 pad_00[0x48]; // +0x0..+0x47
    void* off_0x48_voidptr; // +0x48 (2 refs, first 0x141152650)
    u8 pad_01[0x8]; // +0x50..+0x57
    void* off_0x58_voidptr; // +0x58 (4 refs, first 0x141152650)
};
static_assert(offsetof(M2SceneLayout, off_0x48_voidptr) == 0x48, "M2SceneLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(M2SceneLayout, off_0x58_voidptr) == 0x58, "M2SceneLayout::off_0x58_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
