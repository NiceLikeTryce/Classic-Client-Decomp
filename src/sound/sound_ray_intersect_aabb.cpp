// 0x1415ABB70 (403B) - Sound_RayIntersectAabb  [real=0x1415AC770]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern float g_soundRayEps_1426AA728; // 0x1426AA728
extern float g_soundRayNegInf_1425E4BF8; // 0x1425E4BF8
extern float g_soundRayPosInf_1425E4BF4; // 0x1425E4BF4
}

namespace {

struct SoundSegment {
    float start[3];
    float end[3];
};

struct SoundAabb {
    float minPt[3];
    float maxPt[3];
};

} // namespace

// 0x1415ABB70 (403B) - Sound_RayIntersectAabb
extern "C" uint8_t Sound_RayIntersectAabb(const uint8_t* segPtr, const uint8_t* boxPtr, float* outT) {
    const auto* seg = reinterpret_cast<const SoundSegment*>(segPtr);
    const auto* box = reinterpret_cast<const SoundAabb*>(boxPtr);

    float dx = seg->end[0] - seg->start[0];
    float dy = seg->end[1] - seg->start[1];
    float dz = seg->end[2] - seg->start[2];
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq < g_soundRayEps_1426AA728) {
        return 0;
    }

    float len = std::sqrt(lenSq);
    float invLen = 1.0f / len;
    float dir[3]{ dx * invLen, dy * invLen, dz * invLen };

    float tMin = g_soundRayNegInf_1425E4BF8;
    float tMax = g_soundRayPosInf_1425E4BF4;
    for (int i = 0; i < 3; ++i) {
        if (std::fabs(dir[i]) <= g_soundRayEps_1426AA728) {
            if (seg->start[i] < box->minPt[i] || seg->start[i] > box->maxPt[i]) {
                return 0;
            }
            continue;
        }
        float invD = 1.0f / dir[i];
        float t0 = (box->minPt[i] - seg->start[i]) * invD;
        float t1 = (box->maxPt[i] - seg->start[i]) * invD;
        float lo = (t0 < t1) ? t0 : t1;
        float hi = (t0 > t1) ? t0 : t1;
        if (lo > tMin) {
            tMin = lo;
        }
        if (hi < tMax) {
            tMax = hi;
        }
        if (tMin > tMax || tMax < 0.0f) {
            return 0;
        }
    }

    float hitT = (tMin >= 0.0f) ? tMin : tMax;
    if (hitT > len) {
        return 0;
    }
    if (outT) {
        *outT = hitT;
    }
    return 1;
}
