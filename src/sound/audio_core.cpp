#include "wow/sound.h"

namespace wow {

f32 compute_spatial_gain(f32 distance_yds, f32 max_range_yds) {
    if (max_range_yds <= 0.0f) {
        return 1.0f;
    }
    f32 d = distance_yds < 0.0f ? 0.0f : distance_yds;
    f32 norm = d / max_range_yds;
    if (norm > 1.0f) {
        norm = 1.0f;
    }
    f32 lin = 1.0f - norm;
    return lin * lin;
}

} // namespace wow
