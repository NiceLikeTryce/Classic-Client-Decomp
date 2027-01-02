// 0x14140F150 (364B) - UnitAnimUpdatePitchRollMatrix
#include "wow/unit.h"
#include <cstdint>
#include <cmath>

extern "C" {
extern void sub_141596C50(void* mat, float yaw); // 0x141596C50
extern void sub_141596CE0(void* mat, float pitch); // 0x141596CE0
}

namespace {

struct Mat44 {
    float m[16];
};

} // namespace

// 0x14140F150 (364B) - UnitAnimUpdatePitchRollMatrix
extern "C" void UnitAnimUpdatePitchRollMatrix(uint8_t* self) {
    const uint8_t* cfg = *reinterpret_cast<const uint8_t* const*>(self + 0x130);
    if (!cfg) {
        return;
    }
    uint32_t flags = *reinterpret_cast<const uint32_t*>(cfg + 0x14);
    uint8_t doYaw = static_cast<uint8_t>((flags >> 4) & 1u);
    uint8_t doPitch = static_cast<uint8_t>((flags >> 5) & 1u);
    float pitch = 0.0f;
    if (doPitch) {
        pitch = *reinterpret_cast<const float*>(cfg + 0x44);
    } else if (*reinterpret_cast<const uint32_t*>(cfg + 0x0C) == 3) {
        float vx = *reinterpret_cast<const float*>(cfg + 0x58);
        float vy = *reinterpret_cast<const float*>(cfg + 0x5C);
        float vz = *reinterpret_cast<const float*>(cfg + 0x60);
        float len = std::sqrt(vx * vx + vy * vy + vz * vz);
        if (len > 0.0001f) {
            float s = vz / len;
            if (s < -1.0f) s = -1.0f;
            else if (s > 1.0f) s = 1.0f;
            pitch = std::asin(s);
            doPitch = 1;
        }
    }
    if (!doYaw) {
        return;
    }
    Mat44 mat = *reinterpret_cast<const Mat44*>(self + 0x70);
    float savedPos[3] = { mat.m[12], mat.m[13], mat.m[14] };
    mat.m[12] = 0.0f;
    mat.m[13] = 0.0f;
    mat.m[14] = 0.0f;
    if (doPitch) {
        sub_141596CE0(&mat, -pitch);
    }
    if (doYaw) {
        const uint8_t* cfg2 = *reinterpret_cast<const uint8_t* const*>(self + 0x130);
        sub_141596C50(&mat, *reinterpret_cast<const float*>(cfg2 + 0x40));
    }
    mat.m[12] = savedPos[0];
    mat.m[13] = savedPos[1];
    mat.m[14] = savedPos[2];
    *reinterpret_cast<Mat44*>(self + 0x70) = mat;
}
