#include "wow/pvp.h"

namespace wow {

bool is_within_duel_area(f32 dist_from_flag_yds) {
    return dist_from_flag_yds >= 0.0f && dist_from_flag_yds <= kDuelFlagMaxRadiusYds;
}

} // namespace wow
