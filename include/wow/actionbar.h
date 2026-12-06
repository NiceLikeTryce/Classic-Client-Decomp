#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kTotalActionSlotsClassic = 120;
static constexpr u32 kActionBarPagesClassic = 6;
static constexpr u32 kMaxAccountMacros = 18;
static constexpr u32 kMaxCharacterMacros = 18;

u32 action_slot_index(u32 page_zero_based, u32 button_zero_based);

} // namespace wow
