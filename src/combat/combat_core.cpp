#include "wow/combat.h"

namespace wow {

bool is_within_range_yds(f32 dist_yds, f32 max_range_yds) {
    return dist_yds >= 0.0f && dist_yds <= max_range_yds;
}

} // namespace wow
