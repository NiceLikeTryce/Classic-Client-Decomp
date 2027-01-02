// 0x14159D3D0 (274B) - Sound_BuildPlaneFromPoints  [real=0x14159D3D0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundPlaneVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundPlaneVec3) == 0x0C, "SoundPlaneVec3 size");

struct SoundPlaneOut {
    float nx;
    float ny;
    float nz;
    float d;
};
static_assert(sizeof(SoundPlaneOut) == 0x10, "SoundPlaneOut size");

// 0x14159D3D0 (274B) - Sound_BuildPlaneFromPoints
extern "C" void Sound_BuildPlaneFromPoints(
    SoundPlaneOut* out,
    const SoundPlaneVec3* p0,
    const SoundPlaneVec3* p1,
    const SoundPlaneVec3* p2)
{
    float e1x = p1->x - p0->x;
    float e1y = p1->y - p0->y;
    float e1z = p1->z - p0->z;

    float e2x = p2->x - p0->x;
    float e2y = p2->y - p0->y;
    float e2z = p2->z - p0->z;

    float nx = e1y * e2z - e1z * e2y;
    float ny = e1z * e2x - e1x * e2z;
    float nz = e1x * e2y - e1y * e2x;

    out->nx = nx;
    out->ny = ny;
    out->nz = nz;

    float lenSq = nx * nx + ny * ny + nz * nz;
    if (lenSq > 2.384185791015625e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        nx *= invLen;
        ny *= invLen;
        nz *= invLen;
        out->nx = nx;
        out->ny = ny;
        out->nz = nz;
        out->d = -(nx * p0->x + ny * p0->y + nz * p0->z);
    }
}
