// 0x1415A7AA0 (671B) - SoundCircleIntersectsRect2D  [real=0x1415A86A0]
#include "wow/sound.h"
#include <cstdint>

namespace {

struct SoundVec2 {
    float x;
    float y;
};

} // namespace

// 0x1415A7AA0 (671B) - SoundCircleIntersectsRect2D
extern "C" bool SoundCircleIntersectsRect2D(
    const SoundVec2* boxMin,
    const SoundVec2* boxMax,
    const SoundVec2* center,
    float radius,
    int32_t mode) {
    float r2 = radius * radius;
    float dMin = 0.0f;
    float dMax = 0.0f;

    switch (mode) {
    case 0: {
        // Circle overlaps or encloses box (strict).
        int32_t insideX = 0;
        float loX = center->x - boxMin->x;
        float hiX = center->x - boxMax->x;
        float loX2 = loX * loX;
        float hiX2 = hiX * hiX;
        dMax = loX2 > hiX2 ? loX2 : hiX2;
        if (center->x < boxMin->x) {
            dMin = loX2;
        } else if (center->x > boxMax->x) {
            dMin = hiX2;
        } else if ((loX2 < hiX2 ? loX2 : hiX2) <= r2) {
            insideX = 1;
        }

        float loY = center->y - boxMin->y;
        float hiY = center->y - boxMax->y;
        float loY2 = loY * loY;
        float hiY2 = hiY * hiY;
        dMax += loY2 > hiY2 ? loY2 : hiY2;
        if (center->y < boxMin->y) {
            dMin += loY2;
        } else if (center->y > boxMax->y) {
            dMin += hiY2;
        } else {
            float nearY2 = loY2 < hiY2 ? loY2 : hiY2;
            if (nearY2 > r2 && !insideX) {
                return false;
            }
        }
        return dMin <= r2 && r2 <= dMax;
    }
    case 1: {
        // Circle edge crosses box perimeter.
        int32_t insideX = 0;
        if (center->x < boxMin->x) {
            float d = center->x - boxMin->x;
            dMin = d * d;
        } else if (center->x > boxMax->x) {
            float d = center->x - boxMax->x;
            dMin = d * d;
        } else if (center->x - boxMin->x > radius && boxMax->x - center->x <= radius) {
            insideX = 1;
        }

        if (center->y < boxMin->y) {
            float d = center->y - boxMin->y;
            return (dMin + d * d) <= r2;
        }
        if (center->y > boxMax->y) {
            float d = center->y - boxMax->y;
            return (dMin + d * d) <= r2;
        }
        if (center->y - boxMin->y > radius && boxMax->y - center->y > radius && !insideX) {
            return false;
        }
        return dMin <= r2;
    }
    case 2: {
        // Box contains or touches circle boundary.
        float loX = center->x - boxMin->x;
        float hiX = center->x - boxMax->x;
        float loX2 = loX * loX;
        float hiX2 = hiX * hiX;
        dMax = loX2 > hiX2 ? loX2 : hiX2;
        if (center->x < boxMin->x) {
            dMin = loX2;
        } else if (center->x > boxMax->x) {
            dMin = hiX2;
        }

        float loY = center->y - boxMin->y;
        float hiY = center->y - boxMax->y;
        float loY2 = loY * loY;
        float hiY2 = hiY * hiY;
        dMax += loY2 > hiY2 ? loY2 : hiY2;
        if (center->y < boxMin->y) {
            dMin += loY2;
        } else if (center->y > boxMax->y) {
            dMin += hiY2;
        }
        return dMin <= r2 && r2 <= dMax;
    }
    case 3: {
        // Standard closest-point circle vs AABB intersection.
        if (center->x < boxMin->x) {
            float d = center->x - boxMin->x;
            dMin = d * d;
        } else if (center->x > boxMax->x) {
            float d = center->x - boxMax->x;
            dMin = d * d;
        }
        if (center->y < boxMin->y) {
            float d = center->y - boxMin->y;
            dMin += d * d;
        } else if (center->y > boxMax->y) {
            float d = center->y - boxMax->y;
            dMin += d * d;
        }
        return dMin <= r2;
    }
    default:
        return false;
    }
}
