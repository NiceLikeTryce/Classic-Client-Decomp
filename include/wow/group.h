#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxPartyMembers = 5;
static constexpr u32 kMaxRaidMembers = 40;
static constexpr f32 kXpShareRangeYds = 100.0f;

bool is_party_full(u32 member_count);

} // namespace wow
