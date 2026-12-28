#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kPi = 3.14159265f;
static constexpr f32 kDegToRad = 0.017453292f;
static constexpr f32 kRadToDeg = 57.2957795f;

struct Quat {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

f32 deg_to_rad(f32 degrees);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 1 | 40 classes, 2 source files, 2 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1427f8990 (59 slots, 3 named)
//   - 0x1428d97d8 (6 slots, 1 named)

// Source: Engine/Source/Base/BitArray.h (5 funcs, sampled 5)
struct BitArrayLayout {
    static constexpr u64 kFirstFuncVa = 0x1401e54d0ULL;
    u8 pad_00[0x310]; // +0x0..+0x30F
    u32 off_0x310_u32; // +0x310 (4 refs, first 0x141a19370)
    u8 pad_01[0x4]; // +0x314..+0x317
    u32 off_0x318_u32; // +0x318 (3 refs, first 0x141a19370)
    u8 pad_02[0x4]; // +0x31C..+0x31F
    void* off_0x320_voidptr; // +0x320 (4 refs, first 0x141a19370)
    u32 off_0x328_u32; // +0x328 (2 refs, first 0x141a19370)
    u8 pad_03[0x4]; // +0x32C..+0x32F
    u32 off_0x330_u32; // +0x330 (2 refs, first 0x141a19370)
    u8 pad_04[0x4]; // +0x334..+0x337
    u32 off_0x338_u32; // +0x338 (3 refs, first 0x141a19370)
    u8 pad_05[0x4]; // +0x33C..+0x33F
    void* off_0x340_voidptr; // +0x340 (4 refs, first 0x141a19370)
    u32 off_0x348_u32; // +0x348 (2 refs, first 0x141a19370)
    u8 pad_06[0x4]; // +0x34C..+0x34F
    u32 off_0x350_u32; // +0x350 (2 refs, first 0x141a19370)
    u8 pad_07[0x4]; // +0x354..+0x357
    void* off_0x358_voidptr; // +0x358 (2 refs, first 0x141a19370)
    u32 off_0x360_u32; // +0x360 (2 refs, first 0x141a19370)
    u8 off_0x364_u8; // +0x364 (2 refs, first 0x141a19370)
    u8 pad_08[0x3]; // +0x365..+0x367
    void* off_0x368_voidptr; // +0x368 (2 refs, first 0x141a19370)
    void* off_0x370_voidptr; // +0x370 (2 refs, first 0x141a19370)
};
static_assert(offsetof(BitArrayLayout, off_0x310_u32) == 0x310, "BitArrayLayout::off_0x310_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x318_u32) == 0x318, "BitArrayLayout::off_0x318_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x320_voidptr) == 0x320, "BitArrayLayout::off_0x320_voidptr offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x328_u32) == 0x328, "BitArrayLayout::off_0x328_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x330_u32) == 0x330, "BitArrayLayout::off_0x330_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x338_u32) == 0x338, "BitArrayLayout::off_0x338_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x340_voidptr) == 0x340, "BitArrayLayout::off_0x340_voidptr offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x348_u32) == 0x348, "BitArrayLayout::off_0x348_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x350_u32) == 0x350, "BitArrayLayout::off_0x350_u32 offset mismatch");
static_assert(offsetof(BitArrayLayout, off_0x358_voidptr) == 0x358, "BitArrayLayout::off_0x358_voidptr offset mismatch");

// Source: Engine/Source/Tempest/NSpline.cpp (3 funcs, sampled 3)
struct NSplineLayout {
    static constexpr u64 kFirstFuncVa = 0x14159e640ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (3 refs, first 0x14159e640)
    void* off_0x10_voidptr; // +0x10 (2 refs, first 0x14159e820)
    u8 pad_01[0x8]; // +0x18..+0x1F
    void* off_0x20_voidptr; // +0x20 (2 refs, first 0x14159e640)
};
static_assert(offsetof(NSplineLayout, off_0x8_voidptr) == 0x8, "NSplineLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(NSplineLayout, off_0x10_voidptr) == 0x10, "NSplineLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(NSplineLayout, off_0x20_voidptr) == 0x20, "NSplineLayout::off_0x20_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
