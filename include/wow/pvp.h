#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr f32 kDuelFlagMaxRadiusYds = 50.0f;
static constexpr f32 kPvpFlagCooldownSecs = 300.0f;
static constexpr u32 kMaxHonorRankClassic = 14;

bool is_within_duel_area(f32 dist_from_flag_yds);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 11 classes, 0 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
