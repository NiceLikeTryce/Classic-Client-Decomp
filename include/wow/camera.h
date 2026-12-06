#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kCameraMinDistanceYds = 0.0f;
static constexpr f32 kCameraMaxDistanceYds = 50.0f;
static constexpr f32 kCameraDefaultDistanceYds = 10.0f;
static constexpr f32 kCameraShoulderHeightYds = 1.6f;
static constexpr u32 kCommentatorLuaIndexOffset = 1; // Verified at 0x7FF744BCC26B

f32 clamp_camera_distance(f32 distance_yds);

} // namespace wow
