// 0x1415A7D40 (606B) - SoundSphereIntersectsBox3D  [real=0x1415A8940]
#include "wow/sound.h"
#include <cstdint>

namespace {

struct SoundVec3 {
    float x;
    float y;
    float z;
};

static float AxisMinMaxSq(float c, float lo, float hi, float& dMax) {
    float a = c - lo;
    float b = c - hi;
    float a2 = a * a;
    float b2 = b * b;
    dMax += (a2 > b2) ? a2 : b2;
    if (c < lo) {
        return a2;
    }
    if (c > hi) {
        return b2;
    }
    return 0.0f;
}

static float AxisClampSq(float c, float lo, float hi) {
    if (c < lo) {
        float d = c - lo;
        return d * d;
    }
    if (c > hi) {
        float d = c - hi;
        return d * d;
    }
    return 0.0f;
}

} // namespace

// 0x1415A7D40 (606B) - SoundSphereIntersectsBox3D
extern "C" bool SoundSphereIntersectsBox3D(
    const SoundVec3* boxMin,
    const SoundVec3* boxMax,
    const SoundVec3* center,
    float radius,
    int32_t mode) {
    float r2 = radius * radius;
    float dMin = 0.0f;
    float dMax = 0.0f;

    switch (mode) {
    case 0: {
        // Sphere overlaps box boundary.
        int32_t cross = 0;
        if (center->x < boxMin->x) {
            float d = center->x - boxMin->x;
            dMin = d * d;
            cross = 1;
        } else if (center->x > boxMax->x) {
            float d = center->x - boxMax->x;
            dMin = d * d;
            cross = 1;
        } else if (center->x - boxMin->x <= radius || radius >= boxMax->x - center->x) {
            cross = 1;
        }

        if (center->y < boxMin->y) {
            float d = center->y - boxMin->y;
            dMin += d * d;
        } else if (center->y > boxMax->y) {
            float d = center->y - boxMax->y;
            dMin += d * d;
        } else if (center->y - boxMin->y > radius && radius >= boxMax->y - center->y) {
            cross = 1;
        }

        if (center->z < boxMin->z) {
            float d = center->z - boxMin->z;
            dMin += d * d;
        } else if (center->z > boxMax->z) {
            float d = center->z - boxMax->z;
            dMin += d * d;
        } else if (center->z - boxMin->z > radius && radius >= boxMax->z - center->z) {
            cross = 1;
        }
        return dMin <= r2 && cross != 0;
    }
    case 1: {
        // Hollow shell vs AABB.
        dMin += AxisMinMaxSq(center->x, boxMin->x, boxMax->x, dMax);
        dMin += AxisMinMaxSq(center->y, boxMin->y, boxMax->y, dMax);
        dMin += AxisMinMaxSq(center->z, boxMin->z, boxMax->z, dMax);
        return dMin <= r2 && r2 <= dMax;
    }
    case 2: {
        // Surface crosses box.
        dMin += AxisMinMaxSq(center->x, boxMin->x, boxMax->x, dMax);
        dMin += AxisMinMaxSq(center->y, boxMin->y, boxMax->y, dMax);
        dMin += AxisMinMaxSq(center->z, boxMin->z, boxMax->z, dMax);
        return dMin <= r2 && r2 <= dMax;
    }
    case 3: {
        // Solid sphere vs AABB.
        dMin += AxisClampSq(center->x, boxMin->x, boxMax->x);
        dMin += AxisClampSq(center->y, boxMin->y, boxMax->y);
        dMin += AxisClampSq(center->z, boxMin->z, boxMax->z);
        return dMin <= r2;
    }
    default:
        return false;
    }
}
