#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kTalentUnlockLevel = 10;
static constexpr u32 kMaxTalentPointsClassic = 51;
static constexpr u32 kTalentTreesPerClass = 3;

u32 total_talent_points_at_level(u32 level);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 23 classes, 0 source files, 3 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// Verified .rdata vtable addresses:
//   - 0x1428d86d8 (5 slots, 5 named)
//   - 0x1428d63c8 (4 slots, 3 named)
//   - 0x1428d5e88 (5 slots, 2 named)

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
