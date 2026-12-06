#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kLootInteractRangeYds = 10.0f;
static constexpr f32 kTradeInteractRangeYds = 11.11f;
static constexpr u32 kMaxTradeItemSlots = 6;
static constexpr u32 kMailCodFeeCopper = 30;

bool is_within_loot_range(f32 dist_yds);

} // namespace wow
