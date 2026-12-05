#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kDayLengthHours = 24.0f;
static constexpr f32 kDawnStartHour = 6.0f;
static constexpr f32 kDuskStartHour = 20.0f;
static constexpr f32 kDefaultFogStartYds = 180.0f;
static constexpr f32 kDefaultFogEndYds = 620.0f;

bool is_daytime_hour(f32 hour_of_day);

} // namespace wow
