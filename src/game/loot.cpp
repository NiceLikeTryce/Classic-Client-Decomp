#include "wow/loot.h"

namespace wow {

bool is_within_loot_range(f32 dist_yds) {
    return dist_yds >= 0.0f && dist_yds <= kLootInteractRangeYds;
}

} // namespace wow
