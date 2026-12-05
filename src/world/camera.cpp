#include "wow/camera.h"

namespace wow {

f32 clamp_camera_distance(f32 distance_yds) {
    if (distance_yds < kCameraMinDistanceYds) return kCameraMinDistanceYds;
    if (distance_yds > kCameraMaxDistanceYds) return kCameraMaxDistanceYds;
    return distance_yds;
}

} // namespace wow
