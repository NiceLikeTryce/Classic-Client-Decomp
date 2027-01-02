#include "wow/sound.h"

#include <cstdint>

namespace {

struct Plane4f {
    float nx;
    float ny;
    float nz;
    float d;
};

struct Point3f {
    float x;
    float y;
    float z;
};

} // namespace

// 0x14159CFD0 (470B) - sound_compute_frustum_clip_mask
extern "C" void sound_compute_frustum_clip_mask(
    const Plane4f planes[6],
    const Point3f* point,
    uint8_t* outMask) {
    constexpr float kClipEps = -0.01944444328546524f;
    uint8_t mask = 0u;
    for (uint32_t i = 0u; i < 6u; ++i) {
        float dist = planes[i].nx * point->x +
                     planes[i].ny * point->y +
                     planes[i].nz * point->z +
                     planes[i].d;
        if (dist < kClipEps) {
            mask |= static_cast<uint8_t>(1u << i);
        }
    }
    *outMask = mask;
}
