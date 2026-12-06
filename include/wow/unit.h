#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kUnitTypePlayer = 4;
static constexpr u32 kUnitTypeCreature = 3;
static constexpr u32 kMaxUnitLevelClassic = 63;

f32 unit_health_fraction(u32 health, u32 max_health);

} // namespace wow
