#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kMount60SpeedYdsPerSec = 11.2f;
static constexpr f32 kMount100SpeedYdsPerSec = 14.0f;
static constexpr f32 kFlightTaxiSpeedYdsPerSec = 32.0f;
static constexpr f32 kMountCastSecs = 3.0f;

f32 mount_speed_for_tier(bool epic_mount);

} // namespace wow
