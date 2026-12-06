#include "wow/professions.h"

namespace wow {

bool is_profession_maxed(u32 skill_level) {
    return skill_level >= kMaxProfessionSkillClassic;
}

} // namespace wow
