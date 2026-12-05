#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxClassicLevel = 60;
static constexpr f32 kBaseMeleeCritPct = 5.0f;
static constexpr f32 kRestedXpBonusMultiplier = 2.0f;

u32 next_level_xp(u32 current_level);

} // namespace wow
