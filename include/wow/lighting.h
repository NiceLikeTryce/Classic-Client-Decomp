#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kDayLengthHours = 24.0f;
static constexpr f32 kDawnStartHour = 6.0f;
static constexpr f32 kDuskStartHour = 20.0f;
static constexpr f32 kDefaultFogStartYds = 180.0f;
static constexpr f32 kDefaultFogEndYds = 620.0f;

bool is_daytime_hour(f32 hour_of_day);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 2 | 29 classes, 6 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Source: WoW/Source/WorldClient2/MapWeather.cpp (9 funcs, sampled 9)
struct MapWeatherLayout {
    static constexpr u64 kFirstFuncVa = 0x141a92100ULL;
    void* off_0x0_voidptr; // +0x0 (9 refs, first 0x141a92100)
    u32 off_0x8_u32; // +0x8 (7 refs, first 0x141a92100)
    u8 pad_00[0x4]; // +0xC..+0xF
    f64 off_0x10_f64; // +0x10 (4 refs, first 0x141a92100)
    u8 pad_01[0x8]; // +0x18..+0x1F
    f64 off_0x20_f64; // +0x20 (2 refs, first 0x141a92e40)
    u8 pad_02[0x8]; // +0x28..+0x2F
    f64 off_0x30_f64; // +0x30 (2 refs, first 0x141a92e40)
    u8 pad_03[0x8]; // +0x38..+0x3F
    void* off_0x40_voidptr; // +0x40 (2 refs, first 0x141a92e40)
    void* off_0x48_voidptr; // +0x48 (2 refs, first 0x141a92e40)
    void* off_0x50_voidptr; // +0x50 (2 refs, first 0x141a92e40)
    void* off_0x58_voidptr; // +0x58 (2 refs, first 0x141a92e40)
};
static_assert(offsetof(MapWeatherLayout, off_0x0_voidptr) == 0x0, "MapWeatherLayout::off_0x0_voidptr offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x8_u32) == 0x8, "MapWeatherLayout::off_0x8_u32 offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x10_f64) == 0x10, "MapWeatherLayout::off_0x10_f64 offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x20_f64) == 0x20, "MapWeatherLayout::off_0x20_f64 offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x30_f64) == 0x30, "MapWeatherLayout::off_0x30_f64 offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x40_voidptr) == 0x40, "MapWeatherLayout::off_0x40_voidptr offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x48_voidptr) == 0x48, "MapWeatherLayout::off_0x48_voidptr offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x50_voidptr) == 0x50, "MapWeatherLayout::off_0x50_voidptr offset mismatch");
static_assert(offsetof(MapWeatherLayout, off_0x58_voidptr) == 0x58, "MapWeatherLayout::off_0x58_voidptr offset mismatch");

// Source: Engine/Source/Services/Lightning.cpp (3 funcs, sampled 3)
struct LightningLayout {
    static constexpr u64 kFirstFuncVa = 0x1414d9a99ULL;
    u8 pad_00[0x68]; // +0x0..+0x67
    u32 off_0x68_u32; // +0x68 (2 refs, first 0x1414dbb10)
    u8 pad_01[0x9C]; // +0x6C..+0x107
    u32 off_0x108_u32; // +0x108 (5 refs, first 0x1414dbb10)
    u8 pad_02[0x3C]; // +0x10C..+0x147
    void* off_0x148_voidptr; // +0x148 (2 refs, first 0x1414dbb10)
};
static_assert(offsetof(LightningLayout, off_0x68_u32) == 0x68, "LightningLayout::off_0x68_u32 offset mismatch");
static_assert(offsetof(LightningLayout, off_0x108_u32) == 0x108, "LightningLayout::off_0x108_u32 offset mismatch");
static_assert(offsetof(LightningLayout, off_0x148_voidptr) == 0x148, "LightningLayout::off_0x148_voidptr offset mismatch");

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
