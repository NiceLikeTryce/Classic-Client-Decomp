#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kLootInteractRangeYds = 10.0f;
static constexpr f32 kTradeInteractRangeYds = 11.11f;
static constexpr u32 kMaxTradeItemSlots = 6;
static constexpr u32 kMailCodFeeCopper = 30;

bool is_within_loot_range(f32 dist_yds);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 8 classes, 2 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
