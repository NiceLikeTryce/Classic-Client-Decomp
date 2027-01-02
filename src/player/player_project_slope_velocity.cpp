// 0x1411AE880 (455B) - Player_ProjectSlopeVelocity  [real=0x1411AF480]
#include "wow/player.h"
#include <cstdint>

extern "C" {
extern float sub_14119E520(void* mover); // 0x14119E520
extern float w98b_mv_step_14119d960(void* mover); // 0x14119E560

extern float g_playerSlopeLimit_1427BB948; // 0x1427BB948
extern float g_playerSlopeEps_1425E7958; // 0x1425E7958
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct MoverState {
    uint8_t  pad00[0x58];
    uint32_t moveFlags;
};

} // namespace

// 0x1411AE880 (455B) - Player_ProjectSlopeVelocity
extern "C" Vec3* Player_ProjectSlopeVelocity(
    uint8_t* moverPtr, Vec3* outVel, const Vec3* dir, float* inOutSpeed,
    Vec3* normal, uint8_t flipNormal, const Vec3* altNormal) {
    auto* mover = reinterpret_cast<MoverState*>(moverPtr);
    if (flipNormal != 0 && normal->z < g_playerSlopeLimit_1427BB948) {
        float ax = altNormal->x;
        float ay = altNormal->y;
        float az = altNormal->z;
        float lenSq = ax * ax + ay * ay + az * az;
        if (lenSq >= g_playerSlopeEps_1425E7958) {
            normal->x = -ax;
            normal->y = -ay;
            normal->z = -az;
        }
    }

    float maxUp = sub_14119E520(mover);
    float nz = normal->z;
    float absNz = (nz < 0.0f) ? -nz : nz;
    float speed = *inOutSpeed;
    float dot = dir->x * normal->x + dir->y * normal->y + dir->z * normal->z;
    float projected = -(dot * speed);

    outVel->x = 0.0f;
    outVel->y = 0.0f;

    if (absNz < g_playerSlopeEps_1425E7958) {
        *inOutSpeed = 0.0f;
        outVel->z = (projected < 0.0f) ? -maxUp : projected;
        return outVel;
    }

    float vz = projected / nz;
    if ((mover->moveFlags & 0x2000000u) != 0 && vz < 0.0f) {
        *inOutSpeed = 0.0f;
        outVel->z = maxUp;
        return outVel;
    }

    if (vz > maxUp) {
        *inOutSpeed = (speed / vz) * maxUp;
        outVel->z = maxUp;
        return outVel;
    }

    float maxDown = w98b_mv_step_14119d960(mover);
    if (vz < -maxDown) {
        *inOutSpeed = -(speed * (w98b_mv_step_14119d960(mover) / vz));
        outVel->z = -w98b_mv_step_14119d960(mover);
        return outVel;
    }

    outVel->z = vz;
    return outVel;
}
