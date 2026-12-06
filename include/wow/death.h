#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kCorpseReclaimRangeYds = 39.0f;
static constexpr f32 kSpiritRezSicknessSecs = 600.0f;
static constexpr f32 kGhostSpeedBonusMultiplier = 1.25f;

bool can_reclaim_corpse(f32 dist_to_corpse_yds);

} // namespace wow
