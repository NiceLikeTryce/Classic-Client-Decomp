#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kGlobalCooldownSecs = 1.5f;
static constexpr f32 kMeleeReachYds = 5.0f;
static constexpr f32 kSpellCastMaxRangeYds = 35.0f;
static constexpr u32 kSpellIdFireballRank1 = 133;
static constexpr u32 kSpellIdFrostboltRank1 = 116;
static constexpr u32 kSpellPowerPercentDivisor = 100; // Verified at 0x7FF744EDE9A0

bool is_within_range_yds(f32 dist_yds, f32 max_range_yds);

} // namespace wow
