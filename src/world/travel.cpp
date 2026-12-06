#include "wow/travel.h"

namespace wow {

f32 mount_speed_for_tier(bool epic_mount) {
    return epic_mount ? kMount100SpeedYdsPerSec : kMount60SpeedYdsPerSec;
}

} // namespace wow
