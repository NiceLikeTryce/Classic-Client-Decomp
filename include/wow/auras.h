#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxUnitBuffSlots = 32;
static constexpr u32 kMaxUnitDebuffSlots = 16;
static constexpr f32 kAuraTickDefaultSecs = 3.0f;

bool can_apply_debuff_slot(u32 active_debuffs);

} // namespace wow
