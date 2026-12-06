#include "wow/death.h"

namespace wow {

bool can_reclaim_corpse(f32 dist_to_corpse_yds) {
    return dist_to_corpse_yds >= 0.0f && dist_to_corpse_yds <= kCorpseReclaimRangeYds;
}

} // namespace wow
