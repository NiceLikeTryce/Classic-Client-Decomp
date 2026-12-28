#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kDynamicMapArtEntryBytes = 8; // Verified at 0x7FF744042AFE
static constexpr u8 kBindingJsonCloseBrace = 0x7D; // Verified at 0x7FF74409AC86
static constexpr u8 kBindingJsonNewline = 0x0A;    // Verified at 0x7FF74409AC86

bool is_json_object_end(u8 ch);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 2 | 92 classes, 13 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Source: Engine/Source/Frame/OldMovie.cpp (6 funcs, sampled 6)
struct OldMovieLayout {
    static constexpr u64 kFirstFuncVa = 0x1408ce5b0ULL;
    u8 pad_00[0xB8]; // +0x0..+0xB7
    void* off_0xB8_voidptr; // +0xB8 (2 refs, first 0x1408d3a60)
};
static_assert(offsetof(OldMovieLayout, off_0xB8_voidptr) == 0xB8, "OldMovieLayout::off_0xB8_voidptr offset mismatch");

// Source: WoW/Source/WowInput/InputControl.cpp (5 funcs, sampled 5)
struct InputControlLayout {
    static constexpr u64 kFirstFuncVa = 0x140266298ULL;
    u8 pad_00[0x98]; // +0x0..+0x97
    void* off_0x98_voidptr; // +0x98 (2 refs, first 0x14026ca80)
};
static_assert(offsetof(InputControlLayout, off_0x98_voidptr) == 0x98, "InputControlLayout::off_0x98_voidptr offset mismatch");

// Source: Engine/Source/FrameScript/FrameScript_Object.cpp (4 funcs, sampled 4)
struct FrameScript_ObjectLayout {
    static constexpr u64 kFirstFuncVa = 0x140963277ULL;
    u8 pad_00[0x8]; // +0x0..+0x7
    void* off_0x8_voidptr; // +0x8 (4 refs, first 0x1409654f0)
    u8 off_0x10_u8; // +0x10 (2 refs, first 0x1409654f0)
    u8 off_0x11_u8; // +0x11 (5 refs, first 0x1409654f0)
};
static_assert(offsetof(FrameScript_ObjectLayout, off_0x8_voidptr) == 0x8, "FrameScript_ObjectLayout::off_0x8_voidptr offset mismatch");
static_assert(offsetof(FrameScript_ObjectLayout, off_0x10_u8) == 0x10, "FrameScript_ObjectLayout::off_0x10_u8 offset mismatch");
static_assert(offsetof(FrameScript_ObjectLayout, off_0x11_u8) == 0x11, "FrameScript_ObjectLayout::off_0x11_u8 offset mismatch");

// Source: Engine/Source/SteelseriesMouse/hidmanagerimpl.cpp (3 funcs, sampled 3)
struct hidmanagerimplLayout {
    static constexpr u64 kFirstFuncVa = 0x1402ca120ULL;
    u8 pad_00[0x28]; // +0x0..+0x27
    void* off_0x28_voidptr; // +0x28 (6 refs, first 0x1402caf60)
    void* off_0x30_voidptr; // +0x30 (4 refs, first 0x1402caf60)
    u32 off_0x38_u32; // +0x38 (2 refs, first 0x1402caf60)
    u32 off_0x3C_u32; // +0x3C (2 refs, first 0x1402caf60)
    u32 off_0x40_u32; // +0x40 (2 refs, first 0x1402caf60)
    u32 off_0x44_u32; // +0x44 (2 refs, first 0x1402caf60)
};
static_assert(offsetof(hidmanagerimplLayout, off_0x28_voidptr) == 0x28, "hidmanagerimplLayout::off_0x28_voidptr offset mismatch");
static_assert(offsetof(hidmanagerimplLayout, off_0x30_voidptr) == 0x30, "hidmanagerimplLayout::off_0x30_voidptr offset mismatch");
static_assert(offsetof(hidmanagerimplLayout, off_0x38_u32) == 0x38, "hidmanagerimplLayout::off_0x38_u32 offset mismatch");
static_assert(offsetof(hidmanagerimplLayout, off_0x3C_u32) == 0x3C, "hidmanagerimplLayout::off_0x3C_u32 offset mismatch");
static_assert(offsetof(hidmanagerimplLayout, off_0x40_u32) == 0x40, "hidmanagerimplLayout::off_0x40_u32 offset mismatch");
static_assert(offsetof(hidmanagerimplLayout, off_0x44_u32) == 0x44, "hidmanagerimplLayout::off_0x44_u32 offset mismatch");

// Source: Engine/Source/ConsoleBase/ConsoleVar.cpp (2 funcs, sampled 2)
struct ConsoleVarLayout {
    static constexpr u64 kFirstFuncVa = 0x1406cc960ULL;
    u8 pad_00[0x3C]; // +0x0..+0x3B
    u32 off_0x3C_u32; // +0x3C (2 refs, first 0x1406ce260)
    u8 pad_01[0x10]; // +0x40..+0x4F
    void* off_0x50_voidptr; // +0x50 (3 refs, first 0x1406ce260)
};
static_assert(offsetof(ConsoleVarLayout, off_0x3C_u32) == 0x3C, "ConsoleVarLayout::off_0x3C_u32 offset mismatch");
static_assert(offsetof(ConsoleVarLayout, off_0x50_voidptr) == 0x50, "ConsoleVarLayout::off_0x50_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
