#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

static inline Vec3 lerpVec3(const Vec3& a, const Vec3& b, float t) {
    return Vec3{
        a.x + (b.x - a.x) * t,
        a.y + (b.y - a.y) * t,
        a.z + (b.z - a.z) * t,
    };
}

extern "C" void core_box_get_corners(const void* box, const void* ctx, Vec3* corners); // 0x140a17130

} // namespace

// 0x1414E1820 (435B)
extern "C" void core_box_trilinear_pair(const void* box, const void* ctx, float u, float v,
                                        Vec3* outNear, Vec3* outFar) {
    Vec3 corners[8]{};
    core_box_get_corners(box, ctx, corners);

    const Vec3 nearBottom = lerpVec3(corners[0], corners[1], v);
    const Vec3 nearTop = lerpVec3(corners[3], corners[2], v);
    *outNear = lerpVec3(nearBottom, nearTop, u);

    const Vec3 farBottom = lerpVec3(corners[4], corners[5], v);
    const Vec3 farTop = lerpVec3(corners[7], corners[6], v);
    *outFar = lerpVec3(farBottom, farTop, u);
}

} // namespace core
} // namespace wow
