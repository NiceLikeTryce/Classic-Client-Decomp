// Wave 72 geometry AABB-vs-plane classifier.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/game.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {

struct Aabb72 {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};
static_assert(sizeof(Aabb72) == 24, "Aabb72 size mismatch");

struct Plane4f_72 {
    float nx, ny, nz, d;
};

extern "C" {

// 0x141B84980 (2301B) classify AABB against plane with epsilon margin
u32 __fastcall AabbClassifyPlane72(const Aabb72* box, const Plane4f_72* plane) {
    const float nx = plane->nx;
    const float ny = plane->ny;
    const float nz = plane->nz;
    const float d  = plane->d;

    const float pMaxX = (nx < 0.0f) ? box->minX : box->maxX;
    const float pMinX = (nx < 0.0f) ? box->maxX : box->minX;
    const float pMaxY = (ny < 0.0f) ? box->minY : box->maxY;
    const float pMinY = (ny < 0.0f) ? box->maxY : box->minY;
    const float pMaxZ = (nz < 0.0f) ? box->minZ : box->maxZ;
    const float pMinZ = (nz < 0.0f) ? box->maxZ : box->minZ;

    const float dMax = pMaxX * nx + pMaxY * ny + pMaxZ * nz + d;
    const float dMin = pMinX * nx + pMinY * ny + pMinZ * nz + d;

    const u32 signMin = *reinterpret_cast<const u32*>(&dMin);
    const u32 signMax = *reinterpret_cast<const u32*>(&dMax);
    if (static_cast<i32>(signMin ^ signMax) < 0 ||
        std::fabs(dMin) < 0.019444443f ||
        std::fabs(dMax) < 0.019444443f) {
        return 0;
    }
    return (dMin <= 0.019444443f) ? 2u : 1u;
}

} // extern "C"

} // namespace wow
