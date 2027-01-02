#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct VelSample {
    Vec3f delta;
    uint32_t elapsedMs;
};

static_assert(sizeof(VelSample) == 0x10, "VelSample size mismatch");

} // namespace

extern "C" {
uint32_t sub_14097AA80();
}

// 0x141A97360 (724B) - ui_update_camera_velocity_history
extern "C" void ui_update_camera_velocity_history(
    uint8_t* state,
    const Vec3f* curPos,
    const Vec3f* extVel) {
    uint32_t nowMs = sub_14097AA80();
    static uint32_t s_lastTimeMs = nowMs;
    uint32_t dtMs = nowMs - s_lastTimeMs;

    auto* samples = reinterpret_cast<VelSample*>(state + 0x128C);
    auto* writeIdx = reinterpret_cast<uint32_t*>(state + 0x130C);
    auto* prevPos = reinterpret_cast<const Vec3f*>(state + 0x131C);
    auto* outVel = reinterpret_cast<Vec3f*>(state + 0x1310);

    if (dtMs != 0u) {
        VelSample& s = samples[*writeIdx];
        s.delta.x = curPos->x - prevPos->x;
        s.delta.y = curPos->y - prevPos->y;
        s.delta.z = curPos->z - prevPos->z;
        s.elapsedMs = dtMs;
        *writeIdx = (*writeIdx + 1u) & 7u;

        float sumX = 0.0f;
        float sumY = 0.0f;
        float sumZ = 0.0f;
        uint32_t totalMs = 1u;
        for (int i = 0; i < 8; ++i) {
            sumX += samples[i].delta.x;
            sumY += samples[i].delta.y;
            sumZ += samples[i].delta.z;
            totalMs += samples[i].elapsedMs;
        }
        s_lastTimeMs = nowMs;
        float invSec = 999.9999389648438f / static_cast<float>(totalMs);
        outVel->x = sumX * invSec;
        outVel->y = sumY * invSec;
        outVel->z = sumZ * invSec;
    }

    constexpr float kEps = 2.384185791015625e-07f;
    if (std::fabs(extVel->x) < kEps && std::fabs(extVel->y) < kEps && std::fabs(extVel->z) < kEps) {
        outVel->x = 0.0f;
        outVel->y = 0.0f;
        outVel->z = 0.0f;
    }
}
