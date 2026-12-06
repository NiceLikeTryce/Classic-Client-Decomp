#include "wow/instances.h"

namespace wow {

bool is_instance_throttle_reached(u32 entries_last_hour) {
    return entries_last_hour >= kMaxInstancesPerHour;
}

} // namespace wow
