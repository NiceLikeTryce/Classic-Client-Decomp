#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kMount60SpeedYdsPerSec = 11.2f;
static constexpr f32 kMount100SpeedYdsPerSec = 14.0f;
static constexpr f32 kFlightTaxiSpeedYdsPerSec = 32.0f;
static constexpr f32 kMountCastSecs = 3.0f;

f32 mount_speed_for_tier(bool epic_mount);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 10 classes, 2 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Source: Classic/Source/Object/Taxi.cpp (7 funcs, sampled 7)
struct TaxiLayout {
    static constexpr u64 kFirstFuncVa = 0x1425288b0ULL;
    void* off_0x0_voidptr; // +0x0 (3 refs, first 0x1425290c0)
    void* off_0x8_voidptr; // +0x8 (4 refs, first 0x1425290c0)
    u32 off_0x10_u32; // +0x10 (3 refs, first 0x142529a50)
    u8 off_0x14_u8; // +0x14 (2 refs, first 0x1425290c0)
};
static_assert(offsetof(TaxiLayout, off_0x0_voidptr) == 0x0, "TaxiLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(TaxiLayout, off_0x8_voidptr) == 0x8, "TaxiLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(TaxiLayout, off_0x10_u32) == 0x10, "TaxiLayout::off_0x10_u32 offset mismatch");
static_assert(offsetof(TaxiLayout, off_0x14_u8) == 0x14, "TaxiLayout::off_0x14_u8 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
