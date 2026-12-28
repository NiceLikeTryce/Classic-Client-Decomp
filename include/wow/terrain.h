#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kChunkSizeYds = 33.333332f;
static constexpr f32 kUnitSizeYds = 4.1666665f;
static constexpr u32 kChunksPerTileAxis = 16;
static constexpr u32 kVerticesPerChunkRow = 9;

i32 world_coord_to_tile_index(f32 coord_yds);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 2 | 41 classes, 7 source files, 1 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1427c56a0 (3 slots, 0 named) (Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp)

// Source: Classic/Source/Object/ObjectClient/AreaTrigger_C.cpp (22 funcs, sampled 22)
struct AreaTrigger_CLayout {
    static constexpr u64 kFirstFuncVa = 0x141320175ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (3 refs, first 0x141321440)
    u8 pad_01[0x28]; // +0x10..+0x37
    u8 off_0x38_u8; // +0x38 (2 refs, first 0x141320630)
    u8 pad_02[0x147]; // +0x39..+0x17F
    void* off_0x180_voidptr; // +0x180 (3 refs, first 0x1413233e0)
    u8 pad_03[0x18]; // +0x188..+0x19F
    u8 off_0x1A0_u8[16]; // +0x1A0 (6 refs, first 0x141320bc0)
    u8 pad_04[0x69C]; // +0x1B0..+0x84B
    u32 off_0x84C_u32; // +0x84C (2 refs, first 0x1413233e0)
};
static_assert(offsetof(AreaTrigger_CLayout, off_0x8_voidptr) == 0x8, "AreaTrigger_CLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(AreaTrigger_CLayout, off_0x38_u8) == 0x38, "AreaTrigger_CLayout::off_0x38_u8 offset mismatch");
static_assert(offsetof(AreaTrigger_CLayout, off_0x180_voidptr) == 0x180, "AreaTrigger_CLayout::off_0x180_voidptr offset mismatch");
static_assert(offsetof(AreaTrigger_CLayout, off_0x1A0_u8) == 0x1A0, "AreaTrigger_CLayout::off_0x1A0_u8 offset mismatch");
static_assert(offsetof(AreaTrigger_CLayout, off_0x84C_u32) == 0x84C, "AreaTrigger_CLayout::off_0x84C_u32 offset mismatch");

// Source: WoW/Source/WorldClient2/MapChunk.cpp (2 funcs, sampled 2)
struct MapChunkLayout {
    static constexpr u64 kFirstFuncVa = 0x141b156e0ULL;
    void* off_0x0_voidptr; // +0x0 (2 refs, first 0x141b156e0)
    u8 pad_00[0x19C]; // +0x8..+0x1A3
    u16 off_0x1A4_u16; // +0x1A4 (2 refs, first 0x141b156e0)
    u8 pad_01[0xA]; // +0x1A6..+0x1AF
    void* off_0x1B0_voidptr; // +0x1B0 (2 refs, first 0x141b156e0)
};
static_assert(offsetof(MapChunkLayout, off_0x0_voidptr) == 0x0, "MapChunkLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(MapChunkLayout, off_0x1A4_u16) == 0x1A4, "MapChunkLayout::off_0x1A4_u16 offset mismatch");
static_assert(offsetof(MapChunkLayout, off_0x1B0_voidptr) == 0x1B0, "MapChunkLayout::off_0x1B0_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
