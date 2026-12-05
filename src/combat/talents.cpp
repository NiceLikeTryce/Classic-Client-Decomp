#include "wow/talents.h"

namespace wow {

u32 total_talent_points_at_level(u32 level) {
    if (level < kTalentUnlockLevel) {
        return 0;
    }
    u32 pts = level - (kTalentUnlockLevel - 1);
    return pts > kMaxTalentPointsClassic ? kMaxTalentPointsClassic : pts;
}

} // namespace wow
