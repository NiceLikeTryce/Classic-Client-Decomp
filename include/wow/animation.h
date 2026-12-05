#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u16 kAnimStand = 0;
static constexpr u16 kAnimWalk = 4;
static constexpr u16 kAnimRun = 5;
static constexpr u16 kAnimSwimIdle = 41;
static constexpr u16 kAnimSwim = 42;
static constexpr f32 kAnimCrossfadeSecs = 0.15f;

u16 select_locomotion_anim(bool is_swimming, bool is_moving, bool walk_mode);

} // namespace wow
