#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kDefaultUiScale = 1.0f;
static constexpr f32 kMinimapRadiusPx = 62.0f;
static constexpr u32 kPortraitMaskSizePx = 64; // Verified at 0x7FF7457F6280 (0x40)
static constexpr u32 kPortraitTexSizePx = 128; // Verified at 0x7FF7457F6280 (0x80)
static constexpr u32 kActionBarSlotsPerPage = 12;
static constexpr u32 kBagSlotCount = 5;
static constexpr u32 kLoadingScreenSpellIntervalMs = 2000; // Verified at 0x7FF7440408E7
static constexpr u32 kSimpleAnimBaseBytes = 0x50; // Verified at 0x7FF744752E6F
static constexpr u32 kSimpleAnimScriptMaxBytes = 0xE0; // Verified at 0x7FF744766596
static constexpr u32 kBinaryXmlBufferBytes = 0x8000; // Verified at 0x7FF744796A50
static constexpr u32 kBinaryXmlMaxTagLen = 127; // Verified at 0x7FF744796B0E
static constexpr u32 kMinimapTileGridCount = 4; // Verified at 0x7FF7447C0BF6
static constexpr u32 kTooltipStatePushCount = 3; // Verified at 0x7FF744D7F74C
static constexpr u32 kIconAndTextWidgetStateCount = 4; // Verified at 0x7FF744DCF9E2
static constexpr u32 kMinimapBlobLayerCount = 6; // Verified at 0x7FF745661E40
static constexpr u32 kMaxTooltipSlotIndex = 10; // Verified at 0x7FF7458042F9
static constexpr u32 kLuaMemPoolHeaderBytes = 0x40; // Verified at 0x7FF746168FA5
static constexpr u32 kSimpleSceneLayerBytes = 0x30; // Verified at 0x7FF746261C10

f32 compute_ui_pixel_scale(f32 screen_height_px, f32 ui_scale);

} // namespace wow
