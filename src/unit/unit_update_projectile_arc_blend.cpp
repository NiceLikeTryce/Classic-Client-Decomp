// 0x141381560 (273B) - unit_update_projectile_arc_blend  [real=0x141381560]
// Matches 0x141381560: computes remaining distance to destination, blends target/current angular speed, and stores updated pitch/offset.

#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace {

struct UnitVec3 {
    float x;
    float y;
    float z;
};

struct UnitProjectileData {
    uint8_t pad00[0x78];
    float speed;
    uint8_t pad7C[0x08];
    float blendWeight;
    uint8_t pad88[0x1C];
    float destX;
    float destY;
    float destZ;
};
static_assert(offsetof(UnitProjectileData, speed) == 0x78, "speed offset");
static_assert(offsetof(UnitProjectileData, blendWeight) == 0x84, "blendWeight offset");
static_assert(offsetof(UnitProjectileData, destX) == 0xA4, "destX offset");

struct UnitProjectileArc {
    UnitProjectileData* proj;
    float targetRate;
    float curRate;
    float blendedRate;
    float leadOffset;
};
static_assert(offsetof(UnitProjectileArc, targetRate) == 0x08, "targetRate offset");
static_assert(offsetof(UnitProjectileArc, curRate) == 0x0C, "curRate offset");
static_assert(offsetof(UnitProjectileArc, blendedRate) == 0x10, "blendedRate offset");
static_assert(offsetof(UnitProjectileArc, leadOffset) == 0x14, "leadOffset offset");

} // namespace

extern "C" const UnitVec3* sub_14137CC80(UnitProjectileData* proj, UnitVec3* outPos);

extern "C" void unit_update_projectile_arc_blend(UnitProjectileArc* arc) {
    constexpr float kEps = 2.384185791015625e-07f;
    UnitProjectileData* proj = arc->proj;
    bool zeroSpeed = std::fabs(proj->speed) < kEps;

    UnitVec3 posBuf{};
    const UnitVec3* pos = sub_14137CC80(proj, &posBuf);
    float dx = pos->x - proj->destX;
    float dy = pos->y - proj->destY;
    float dz = pos->z - proj->destZ;
    float distSq = dy * dy + dx * dx + dz * dz;
    float dist = (distSq > kEps) ? std::sqrt(distSq) : 0.0f;

    UnitProjectileData* curProj = arc->proj;
    float timeRem = zeroSpeed ? 0.0f : (dist / curProj->speed);
    float weight = curProj->blendWeight;
    float targetRate = arc->targetRate;
    float totalWeight = weight + timeRem;

    float blended = 0.0f;
    if (std::fabs(totalWeight) >= kEps) {
        blended = (weight * arc->curRate + targetRate * timeRem) / totalWeight;
    }

    arc->blendedRate = blended;
    arc->leadOffset = blended * dist - targetRate * dist;
}
