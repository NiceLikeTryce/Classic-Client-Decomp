#include "wow/unit.h"
#include <cstdint>
#include <cstddef>
#include <cmath>

extern "C" {
extern uint8_t g_data_1425E5458[]; // 0x1425E5458
extern uint8_t g_data_1425E82D4[]; // 0x1425E82D4
extern uint8_t g_data_14276F480[]; // 0x14276F480
}

namespace wow {

struct SphereDef {
    float x;
    float y;
    float z;
    float radius;
};
static_assert(sizeof(SphereDef) == 0x10, "SphereDef");

// 0x1412FF8A0 (425B) - Unit_IntersectRaySpheres
float Unit_IntersectRaySpheres(const float* origin, const float* dir, const SphereDef* spheres) {
    float lenSq = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    float len = sqrtf(lenSq);
    if (len < *reinterpret_cast<const float*>(g_data_14276F480)) {
        return *reinterpret_cast<const float*>(g_data_1425E82D4);
    }
    float invLen = *reinterpret_cast<const float*>(g_data_1425E5458) / len;
    float dx = dir[0] * invLen;
    float dy = dir[1] * invLen;
    float dz = dir[2] * invLen;

    for (const SphereDef* s = spheres; s->radius > 0.0f; ++s) {
        float vx = s->x - origin[0];
        float vy = s->y - origin[1];
        float vz = s->z - origin[2];
        float proj = vx * dx + vy * dy + vz * dz;
        if (proj < 0.0f) {
            continue;
        }
        float distSq = (vx * vx + vy * vy + vz * vz) - proj * proj;
        if (distSq <= s->radius * s->radius && proj <= len) {
            return invLen * proj;
        }
    }
    return *reinterpret_cast<const float*>(g_data_1425E82D4);
}

} // namespace wow
