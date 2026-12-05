#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kDefaultUiScale = 1.0f;
static constexpr f32 kMinimapRadiusPx = 62.0f;
static constexpr u32 kActionBarSlotsPerPage = 12;
static constexpr u32 kBagSlotCount = 5;

f32 compute_ui_pixel_scale(f32 screen_height_px, f32 ui_scale);

} // namespace wow
