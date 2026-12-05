#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kTalentUnlockLevel = 10;
static constexpr u32 kMaxTalentPointsClassic = 51;
static constexpr u32 kTalentTreesPerClass = 3;

u32 total_talent_points_at_level(u32 level);

} // namespace wow
