// 0x14159CC80 (554B) - SoundFrustumTestObb  [real=0x14159D880]
#include "wow/sound.h"
#include <cstdint>

extern "C" {
extern float g_frustumEps_1427E0F08; // 0x1427E0F08
}

namespace {

struct SoundVec3 {
    float x;
    float y;
    float z;
};

struct SoundPlane {
    SoundVec3 normal;
    float     dist;
};

struct SoundBox {
    SoundVec3 mins;
    SoundVec3 maxs;
};

struct SoundMat3x3 {
    SoundVec3 row[3];
};

} // namespace

// 0x14159CC80 (554B) - SoundFrustumTestObb
extern "C" int32_t SoundFrustumTestObb(
    const SoundPlane* planes,
    const SoundBox* box,
    const SoundMat3x3* rot,
    const SoundVec3* offset) {
    for (int i = 0; i < 6; ++i) {
        const SoundVec3& n = planes[i].normal;
        float lx = n.x * rot->row[0].x + n.y * rot->row[0].y + n.z * rot->row[0].z;
        float ly = n.x * rot->row[1].x + n.y * rot->row[1].y + n.z * rot->row[1].z;
        float lz = n.x * rot->row[2].x + n.y * rot->row[2].y + n.z * rot->row[2].z;

        const SoundVec3* cornerX = (lx < 0.0f) ? &box->mins : &box->maxs;
        const SoundVec3* cornerY = (ly < 0.0f) ? &box->mins : &box->maxs;
        const SoundVec3* cornerZ = (lz < 0.0f) ? &box->mins : &box->maxs;

        float wx = cornerX->x * rot->row[0].x + cornerY->y * rot->row[1].x + cornerZ->z * rot->row[2].x + offset->x;
        float wy = cornerX->x * rot->row[0].y + cornerY->y * rot->row[1].y + cornerZ->z * rot->row[2].y + offset->y;
        float wz = cornerX->x * rot->row[0].z + cornerY->y * rot->row[1].z + cornerZ->z * rot->row[2].z + offset->z;

        if (wx * n.x + wy * n.y + wz * n.z + planes[i].dist < g_frustumEps_1427E0F08) {
            return 0;
        }
    }
    return 3;
}
