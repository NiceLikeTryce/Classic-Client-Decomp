#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kBackpackSlotCount = 16;
static constexpr u32 kEquipmentSlotCount = 19;
static constexpr u32 kCopperPerSilver = 100;
static constexpr u32 kCopperPerGold = 10000;
static constexpr u32 kItemRefundWindowSecs = 7200; // Verified at 0x7FF74580E580 (0x1c20)

u32 gold_from_copper(u32 total_copper);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 40 classes, 4 source files, 1 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x14273a080 (5 slots, 1 named) (Build/src/DB/DBClient/AutoCode/ItemSparseRec_C.cpp)

// Source: Classic/Source/Object/ObjectClient/Item_C.cpp (24 funcs, sampled 24)
struct Item_CLayout {
    static constexpr u64 kFirstFuncVa = 0x141329220ULL;
    void* off_0x0_voidptr; // +0x0 (3 refs, first 0x141331740)
    void* off_0x8_voidptr; // +0x8 (2 refs, first 0x141329220)
    void* off_0x10_voidptr; // +0x10 (25 refs, first 0x14132a430)
    u8 pad_00[0x170]; // +0x18..+0x187
    void* off_0x188_voidptr; // +0x188 (13 refs, first 0x14132a430)
};
static_assert(offsetof(Item_CLayout, off_0x0_voidptr) == 0x0, "Item_CLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(Item_CLayout, off_0x8_voidptr) == 0x8, "Item_CLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(Item_CLayout, off_0x10_voidptr) == 0x10, "Item_CLayout::off_0x10_voidptr offset mismatch");
static_assert(offsetof(Item_CLayout, off_0x188_voidptr) == 0x188, "Item_CLayout::off_0x188_voidptr offset mismatch");

// Source: Classic/Source/Object/ObjectClient/Bag_C.cpp (9 funcs, sampled 9)
struct Bag_CLayout {
    static constexpr u64 kFirstFuncVa = 0x1413ce6f0ULL;
    u32 off_0x0_u32; // +0x0 (23 refs, first 0x1413ce6f0)
    u8 pad_00[0x4]; // +0x4..+0x7
    void* off_0x8_voidptr; // +0x8 (8 refs, first 0x1413ce6f0)
    u8 pad_01[0x10]; // +0x10..+0x1F
    u8 off_0x20_u8; // +0x20 (14 refs, first 0x1413ce6f0)
};
static_assert(offsetof(Bag_CLayout, off_0x0_u32) == 0x0, "Bag_CLayout::off_0x0_u32 offset mismatch");
static_assert(offsetof(Bag_CLayout, off_0x8_voidptr) == 0x8, "Bag_CLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(Bag_CLayout, off_0x20_u8) == 0x20, "Bag_CLayout::off_0x20_u8 offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
