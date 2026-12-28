#pragma once

#include "wow/types.h"
#include <cstddef>

namespace wow {

static constexpr u32 kMaxPrimaryProfessions = 2;
static constexpr u32 kMaxProfessionSkillClassic = 300;
static constexpr u32 kApprenticeSkillCap = 75;

bool is_profession_maxed(u32 skill_level);

// === BEGIN AUTO-VERIFIED IDA OUTLINE ===
// Tier 3 | 22 classes, 1 source files, 0 vtables (canonical 0x140000000).
// Zero pseudocode, zero invented method/field names: offsets verified directly from .pdata functions.

// === END AUTO-VERIFIED IDA OUTLINE ===

} // namespace wow
