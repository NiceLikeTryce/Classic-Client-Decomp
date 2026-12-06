#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kDuelFlagMaxRadiusYds = 50.0f;
static constexpr f32 kPvpFlagCooldownSecs = 300.0f;
static constexpr u32 kMaxHonorRankClassic = 14;

bool is_within_duel_area(f32 dist_from_flag_yds);

} // namespace wow
