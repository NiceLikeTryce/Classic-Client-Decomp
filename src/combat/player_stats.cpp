#include "wow/player.h"

namespace wow {

u32 next_level_xp(u32 current_level) {
    if (current_level >= kMaxClassicLevel) {
        return 0;
    }
    return 400 + (current_level - 1) * 500;
}

} // namespace wow
