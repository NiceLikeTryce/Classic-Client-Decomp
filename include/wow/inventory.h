#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kBackpackSlotCount = 16;
static constexpr u32 kEquipmentSlotCount = 19;
static constexpr u32 kCopperPerSilver = 100;
static constexpr u32 kCopperPerGold = 10000;

u32 gold_from_copper(u32 total_copper);

} // namespace wow
