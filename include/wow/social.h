#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxFriendsList = 50;
static constexpr u32 kMaxIgnoreList = 50;
static constexpr u32 kMaxGuildRanks = 10;

bool can_add_friend(u32 current_friends);

} // namespace wow
