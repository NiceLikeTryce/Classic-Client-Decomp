#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxDungeonPlayers = 5;
static constexpr u32 kMaxRaidPlayersClassic = 40;
static constexpr u32 kMaxInstancesPerHour = 5;

bool is_instance_throttle_reached(u32 entries_last_hour);

} // namespace wow
