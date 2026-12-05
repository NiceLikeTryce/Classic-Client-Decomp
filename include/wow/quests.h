#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxActiveQuests = 20;
static constexpr i32 kReputationMin = -42000;
static constexpr i32 kReputationExalted = 42000;

bool is_quest_log_full(u32 active_quest_count);

} // namespace wow
