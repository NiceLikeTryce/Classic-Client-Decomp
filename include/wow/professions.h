#pragma once

#include "wow/types.h"

namespace wow {

static constexpr u32 kMaxPrimaryProfessions = 2;
static constexpr u32 kMaxProfessionSkillClassic = 300;
static constexpr u32 kApprenticeSkillCap = 75;

bool is_profession_maxed(u32 skill_level);

} // namespace wow
