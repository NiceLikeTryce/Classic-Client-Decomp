#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

} // namespace

extern "C" {
void sub_14159C5B0(void* outBounds, const Vec3f corners[8]);
}

// 0x14195CB20 (701B) - ui_build_obb_corners_from_segment
extern "C" void ui_build_obb_corners_from_segment(
    const Vec3f* endA,
    const Vec3f* endB,
    const Vec3f* axisRight,
    const Vec3f* axisUp,
    float radius,
    void* outBounds) {
    Vec3f r{axisRight->x * radius, axisRight->y * radius, axisRight->z * radius};
    Vec3f u{axisUp->x * radius, axisUp->y * radius, axisUp->z * radius};

    Vec3f corners[8]{};
    Vec3f bPos{endB->x + r.x, endB->y + r.y, endB->z + r.z};
    Vec3f bNeg{endB->x - r.x, endB->y - r.y, endB->z - r.z};
    corners[0] = {bPos.x - u.x, bPos.y - u.y, bPos.z - u.z};
    corners[1] = {bPos.x + u.x, bPos.y + u.y, bPos.z + u.z};
    corners[2] = {bNeg.x + u.x, bNeg.y + u.y, bNeg.z + u.z};
    corners[3] = {bNeg.x - u.x, bNeg.y - u.y, bNeg.z - u.z};

    Vec3f aPos{endA->x + r.x, endA->y + r.y, endA->z + r.z};
    Vec3f aNeg{endA->x - r.x, endA->y - r.y, endA->z - r.z};
    corners[4] = {aPos.x - u.x, aPos.y - u.y, aPos.z - u.z};
    corners[5] = {aPos.x + u.x, aPos.y + u.y, aPos.z + u.z};
    corners[6] = {aNeg.x + u.x, aNeg.y + u.y, aNeg.z + u.z};
    corners[7] = {aNeg.x - u.x, aNeg.y - u.y, aNeg.z - u.z};

    sub_14159C5B0(outBounds, corners);
}
