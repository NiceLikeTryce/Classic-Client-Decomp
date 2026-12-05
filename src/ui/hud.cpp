#include "wow/types.h"

namespace wow {

f32 clamp_unit_fraction(f32 value) {
    if (value < 0.0f) return 0.0f;
    if (value > 1.0f) return 1.0f;
    return value;
}

} // namespace wow
