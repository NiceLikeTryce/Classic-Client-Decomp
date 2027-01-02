#include "wow/net.h"

#include <cstdint>

namespace {

struct NetTrapMotion {
    std::uint8_t pad00[0x50];
    float maxVel; // 0x50
    std::uint32_t pad54;
    float accel;  // 0x58
};

} // namespace

// 0x14249C3F0 (275B)
float NetMotion_EvalTrapezoid_14249C3F0(
    const void* motionPtr,
    float t,
    float duration,
    std::int32_t* outPhase,
    float* outVel) {
    const auto* m = reinterpret_cast<const NetTrapMotion*>(motionPtr);
    const float vMax = m->maxVel;
    const float accel = m->accel;
    const float halfDur = duration * 0.5f;
    const float tRampFull = vMax / accel;
    const float tRamp = (halfDur < tRampFull) ? halfDur : tRampFull;
    const float tDecelStart = duration - tRamp;

    if (t > tDecelStart) {
        const float dt = t - tDecelStart;
        const float vPeak = accel * tRamp;
        const float vEnd = vPeak - accel * dt;
        *outVel = vEnd;
        *outPhase = 3;
        const float cruiseDur = duration - (tRamp + tRamp);
        const float posCruise = cruiseDur * vMax;
        const float posRamp = (vPeak * 0.5f) * tRamp;
        const float posDecel = ((vPeak + vPeak - accel * dt) * 0.5f) * dt;
        return posCruise + posRamp + posDecel;
    }

    if (t > tRamp) {
        const float dt = t - tRampFull;
        *outPhase = 2;
        *outVel = vMax;
        return dt * vMax + (vMax * 0.5f) * tRampFull;
    }

    const float v = accel * t;
    *outVel = v;
    *outPhase = 1;
    return (v * 0.5f) * t;
}
