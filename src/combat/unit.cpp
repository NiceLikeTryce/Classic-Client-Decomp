#include "wow/unit.h"

namespace wow {

f32 unit_health_fraction(u32 health, u32 max_health) {
    if (max_health == 0) {
        return 0.0f;
    }
    f32 frac = static_cast<f32>(health) / static_cast<f32>(max_health);
    if (frac < 0.0f) return 0.0f;
    if (frac > 1.0f) return 1.0f;
    return frac;
}

} // namespace wow
