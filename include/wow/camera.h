#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kCameraMinDistanceYds = 0.0f;
static constexpr f32 kCameraMaxDistanceYds = 50.0f;
static constexpr f32 kCameraDefaultDistanceYds = 10.0f;
static constexpr f32 kCameraShoulderHeightYds = 1.6f;
static constexpr u32 kCommentatorLuaIndexOffset = 1; // Verified at 0x7FF744BCC26B

f32 clamp_camera_distance(f32 distance_yds);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 2 | 5 classes, 3 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Source: Classic/Source/Object/ObjectClient/VehicleCamera_C.cpp (18 funcs, sampled 18)
struct VehicleCamera_CLayout {
    static constexpr u64 kFirstFuncVa = 0x141430130ULL;
    void* off_0x0_voidptr; // +0x0 (13 refs, first 0x141430130)
    u32 off_0x8_u32; // +0x8 (5 refs, first 0x141430d40)
    u8 pad_00[0x4]; // +0xC..+0xF
    u32 off_0x10_u32; // +0x10 (2 refs, first 0x141431d50)
    u8 pad_01[0x94]; // +0x14..+0xA7
    u32 off_0xA8_u32; // +0xA8 (2 refs, first 0x141431d50)
};
static_assert(offsetof(VehicleCamera_CLayout, off_0x0_voidptr) == 0x0, "VehicleCamera_CLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(VehicleCamera_CLayout, off_0x8_u32) == 0x8, "VehicleCamera_CLayout::off_0x8_u32 offset mismatch");
static_assert(offsetof(VehicleCamera_CLayout, off_0x10_u32) == 0x10, "VehicleCamera_CLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(VehicleCamera_CLayout, off_0xA8_u32) == 0xA8, "VehicleCamera_CLayout::off_0xA8_u32 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
