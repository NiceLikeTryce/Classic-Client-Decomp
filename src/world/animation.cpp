#include "wow/animation.h"

namespace wow {

u16 select_locomotion_anim(bool is_swimming, bool is_moving, bool walk_mode) {
    if (is_swimming) {
        return is_moving ? kAnimSwim : kAnimSwimIdle;
    }
    if (!is_moving) {
        return kAnimStand;
    }
    return walk_mode ? kAnimWalk : kAnimRun;
}

} // namespace wow
