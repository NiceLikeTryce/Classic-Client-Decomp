#include "wow/lighting.h"

namespace wow {

bool is_daytime_hour(f32 hour_of_day) {
    return hour_of_day >= kDawnStartHour && hour_of_day < kDuskStartHour;
}

} // namespace wow
