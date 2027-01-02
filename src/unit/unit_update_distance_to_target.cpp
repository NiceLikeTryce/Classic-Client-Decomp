// 0x141364970 (345B) - Unit_UpdateDistanceToTarget  [real=0x141364970]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern void sub_141389430(void* target, uint32_t flag); // 0x141389430
}

struct UnitDistVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitDistVec3) == 0x0C, "UnitDistVec3 size");

struct UnitDistParent {
    uint8_t pad00[0x198];
    void* listener; // 0x198
};
static_assert(offsetof(UnitDistParent, listener) == 0x198, "listener offset");

struct UnitDistOwner {
    uint8_t pad00[0x08];
    const UnitDistParent* parent; // 0x08
    uint8_t pad10[0x1A0];
    UnitDistVec3 pos;             // 0x1B0
};
static_assert(offsetof(UnitDistOwner, pos) == 0x1B0, "pos offset");

struct UnitDistTracker {
    uint8_t pad00[0x08];
    const UnitDistOwner* owner; // 0x08
    uint8_t pad10[0x3C];
    float lastSpeedMetric;      // 0x4C
};
static_assert(offsetof(UnitDistTracker, lastSpeedMetric) == 0x4C, "lastSpeedMetric offset");

// 0x141364970 (345B) - Unit_UpdateDistanceToTarget
extern "C" float Unit_UpdateDistanceToTarget(
    UnitDistTracker* tracker,
    uint32_t durationMs,
    const UnitDistVec3* targetPos,
    UnitDistVec3* outDir)
{
    const UnitDistOwner* owner = tracker->owner;
    void* listener = owner->parent->listener;

    float dx = targetPos->x - owner->pos.x;
    float dy = targetPos->y - owner->pos.y;
    float dz = targetPos->z - owner->pos.z;
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);

    float metric = (durationMs != 0)
        ? (999.9999389648438f / static_cast<float>(durationMs)) * dist
        : 0.0f;

    if (metric != tracker->lastSpeedMetric && listener != nullptr) {
        sub_141389430(listener, 1);
        tracker->lastSpeedMetric = metric;
    }

    if (outDir != nullptr && std::fabs(dist) >= 2.384185791015625e-07f) {
        float invDist = 1.0f / dist;
        outDir->x = dx * invDist;
        outDir->y = dy * invDist;
        outDir->z = dz * invDist;
    }
    return dist;
}
