// 0x1415A6A60 (323B) - Sound_BuildTrianglePlane  [real=0x1415A6A60]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundTriVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(SoundTriVec3) == 0x0C, "SoundTriVec3 size");

struct SoundTrianglePlane {
    SoundTriVec3 normal; // 0x00
    float d;             // 0x0C
    SoundTriVec3 v0;     // 0x10
    SoundTriVec3 v1;     // 0x1C
    SoundTriVec3 v2;     // 0x28
};
static_assert(sizeof(SoundTrianglePlane) == 0x34, "SoundTrianglePlane size");

// 0x1415A6A60 (323B) - Sound_BuildTrianglePlane
extern "C" void Sound_BuildTrianglePlane(
    SoundTrianglePlane* out,
    const SoundTriVec3* v0,
    const SoundTriVec3* v1,
    const SoundTriVec3* v2)
{
    out->v0 = *v0;
    out->v1 = *v1;
    out->v2 = *v2;

    float e1x = v1->x - v0->x;
    float e1y = v1->y - v0->y;
    float e1z = v1->z - v0->z;

    float e2x = v2->x - v0->x;
    float e2y = v2->y - v0->y;
    float e2z = v2->z - v0->z;

    float nx = e1y * e2z - e1z * e2y;
    float ny = e1z * e2x - e1x * e2z;
    float nz = e1x * e2y - e1y * e2x;

    out->normal.x = nx;
    out->normal.y = ny;
    out->normal.z = nz;

    float lenSq = nx * nx + ny * ny + nz * nz;
    if (lenSq > 2.384185791015625e-07f) {
        float invLen = 1.0f / std::sqrt(lenSq);
        nx *= invLen;
        ny *= invLen;
        nz *= invLen;
        out->normal.x = nx;
        out->normal.y = ny;
        out->normal.z = nz;
        out->d = -(nx * v0->x + ny * v0->y + nz * v0->z);
    }
}
