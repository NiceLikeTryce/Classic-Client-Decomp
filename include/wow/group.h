#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxPartyMembers = 5;
static constexpr u32 kMaxRaidMembers = 40;
static constexpr f32 kXpShareRangeYds = 100.0f;

bool is_party_full(u32 member_count);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 74 classes, 6 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Source: Build-Packages/tact_streaming/1.18.1.18/source/StaticArchiveIndexGroup.cpp (9 funcs, sampled 9)
struct StaticArchiveIndexGroupLayout {
    static constexpr u64 kFirstFuncVa = 0x1421c86b0ULL;
    u8 pad_00[0x38]; // +0x0..+0x37
    u8 off_0x38_u8; // +0x38 (3 refs, first 0x1421c86b0)
    u8 pad_01[0x17]; // +0x39..+0x4F
    void* off_0x50_voidptr; // +0x50 (4 refs, first 0x1421c86b0)
    void* off_0x58_voidptr; // +0x58 (2 refs, first 0x1421c86b0)
    u8 pad_02[0x10]; // +0x60..+0x6F
    void* off_0x70_voidptr; // +0x70 (3 refs, first 0x1421c86b0)
    void* off_0x78_voidptr; // +0x78 (2 refs, first 0x1421c86b0)
};
static_assert(offsetof(StaticArchiveIndexGroupLayout, off_0x38_u8) == 0x38, "StaticArchiveIndexGroupLayout::off_0x38_u8 offset mismatch");
static_assert(offsetof(StaticArchiveIndexGroupLayout, off_0x50_voidptr) == 0x50, "StaticArchiveIndexGroupLayout::off_0x50_voidptr offset mismatch");
static_assert(offsetof(StaticArchiveIndexGroupLayout, off_0x58_voidptr) == 0x58, "StaticArchiveIndexGroupLayout::off_0x58_voidptr offset mismatch");
static_assert(offsetof(StaticArchiveIndexGroupLayout, off_0x70_voidptr) == 0x70, "StaticArchiveIndexGroupLayout::off_0x70_voidptr offset mismatch");
static_assert(offsetof(StaticArchiveIndexGroupLayout, off_0x78_voidptr) == 0x78, "StaticArchiveIndexGroupLayout::off_0x78_voidptr offset mismatch");

// Source: WoW/Source/WorldClient2/MapObjGroup.cpp (2 funcs, sampled 2)
struct MapObjGroupLayout {
    static constexpr u64 kFirstFuncVa = 0x141b1cfc0ULL;
    u8 pad_00[0x80]; // +0x0..+0x7F
    void* off_0x80_voidptr; // +0x80 (2 refs, first 0x141b1cfc0)
    u8 pad_01[0x8]; // +0x88..+0x8F
    void* off_0x90_voidptr; // +0x90 (4 refs, first 0x141b1cfc0)
    void* off_0x98_voidptr; // +0x98 (3 refs, first 0x141b1cfc0)
    void* off_0xA0_voidptr; // +0xA0 (3 refs, first 0x141b1cfc0)
    u8 pad_02[0x8]; // +0xA8..+0xAF
    void* off_0xB0_voidptr; // +0xB0 (2 refs, first 0x141b1cfc0)
    void* off_0xB8_voidptr; // +0xB8 (2 refs, first 0x141b1cfc0)
    void* off_0xC0_voidptr; // +0xC0 (2 refs, first 0x141b1cfc0)
    void* off_0xC8_voidptr; // +0xC8 (2 refs, first 0x141b1cfc0)
    void* off_0xD0_voidptr; // +0xD0 (2 refs, first 0x141b1cfc0)
    u8 pad_03[0x30]; // +0xD8..+0x107
    void* off_0x108_voidptr; // +0x108 (2 refs, first 0x141b1cfc0)
    void* off_0x110_voidptr; // +0x110 (2 refs, first 0x141b1cfc0)
    void* off_0x118_voidptr; // +0x118 (2 refs, first 0x141b1cfc0)
    void* off_0x120_voidptr; // +0x120 (2 refs, first 0x141b1cfc0)
    u8 pad_04[0x74]; // +0x128..+0x19B
    u32 off_0x19C_u32; // +0x19C (4 refs, first 0x141b1cfc0)
    u8 pad_05[0x8]; // +0x1A0..+0x1A7
    u32 off_0x1A8_u32; // +0x1A8 (3 refs, first 0x141b1cfc0)
    u8 pad_06[0x25C]; // +0x1AC..+0x407
    u8 off_0x408_u8; // +0x408 (5 refs, first 0x141b1cfc0)
};
static_assert(offsetof(MapObjGroupLayout, off_0x80_voidptr) == 0x80, "MapObjGroupLayout::off_0x80_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0x90_voidptr) == 0x90, "MapObjGroupLayout::off_0x90_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0x98_voidptr) == 0x98, "MapObjGroupLayout::off_0x98_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0xA0_voidptr) == 0xA0, "MapObjGroupLayout::off_0xA0_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0xB0_voidptr) == 0xB0, "MapObjGroupLayout::off_0xB0_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0xB8_voidptr) == 0xB8, "MapObjGroupLayout::off_0xB8_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0xC0_voidptr) == 0xC0, "MapObjGroupLayout::off_0xC0_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0xC8_voidptr) == 0xC8, "MapObjGroupLayout::off_0xC8_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0xD0_voidptr) == 0xD0, "MapObjGroupLayout::off_0xD0_voidptr offset mismatch");
static_assert(offsetof(MapObjGroupLayout, off_0x108_voidptr) == 0x108, "MapObjGroupLayout::off_0x108_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
