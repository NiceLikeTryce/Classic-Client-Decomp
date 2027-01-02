// 0x14159D1B0 (277B) - Sound_FrustumTestAABB6Planes  [real=0x14159D1B0]
#include "wow/sound.h"
#include <cstdint>

struct SoundPlane4f {
    float nx;
    float ny;
    float nz;
    float d;
};
static_assert(sizeof(SoundPlane4f) == 0x10, "SoundPlane4f size");

struct SoundAABB3f {
    float min[3];
    float max[3];
};
static_assert(sizeof(SoundAABB3f) == 0x18, "SoundAABB3f size");

// 0x14159D1B0 (277B) - Sound_FrustumTestAABB6Planes
extern "C" int32_t Sound_FrustumTestAABB6Planes(
    const SoundPlane4f* planes,
    const SoundAABB3f* box,
    uint32_t* outIntersectMask)
{
    const float kPosEps = 0.01944444328546524f;
    const float kNegEps = -0.01944444328546524f;

    const float* bounds[2] = { box->min, box->max };
    *outIntersectMask = 0;
    uint32_t bit = 1u;

    for (int32_t i = 0; i < 6; ++i) {
        const SoundPlane4f& p = planes[i];
        uint32_t sx = (p.nx < 0.0f) ? 1u : 0u;
        uint32_t sy = (p.ny < 0.0f) ? 1u : 0u;
        uint32_t sz = (p.nz < 0.0f) ? 1u : 0u;

        float distNeg =
            p.nx * bounds[sx][0] +
            p.ny * bounds[sy][1] +
            p.nz * bounds[sz][2] + p.d;
        if (distNeg < kNegEps) {
            return 0;
        }

        float distPos =
            p.nx * bounds[sx ^ 1u][0] +
            p.ny * bounds[sy ^ 1u][1] +
            p.nz * bounds[sz ^ 1u][2] + p.d;
        if (distPos > kPosEps) {
            *outIntersectMask |= bit;
        }
        bit <<= 1;
    }

    return 3;
}
