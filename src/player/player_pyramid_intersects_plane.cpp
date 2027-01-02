// 0x1411B5D00 (391B) - Player_PyramidIntersectsPlane  [real=0x1411B5D00]
#include "wow/player.h"
#include <cmath>
#include <cstdint>

struct PlayerVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(PlayerVec3) == 0x0C, "PlayerVec3 size");

struct PlayerPlane4 {
    float nx;
    float ny;
    float nz;
    float d;
};
static_assert(sizeof(PlayerPlane4) == 0x10, "PlayerPlane4 size");

struct PlayerPyramidObj {
    uint8_t pad00[0x20];
    PlayerVec3 baseCenter;  // 0x20
    uint8_t pad2C[0xE0];
    float radius;           // 0x10C
};
static_assert(offsetof(PlayerPyramidObj, baseCenter) == 0x20, "baseCenter offset");
static_assert(offsetof(PlayerPyramidObj, radius) == 0x10C, "radius offset");

// 0x1411B5D00 (391B) - Player_PyramidIntersectsPlane
extern "C" bool Player_PyramidIntersectsPlane(
    const PlayerPyramidObj* obj,
    const PlayerPlane4* plane)
{
    const float kApexScale = 1.8493989706039429f;
    const float kEps = 0.0013888889225199819f;

    float r = obj->radius;
    float apexZ = obj->baseCenter.z + r * kApexScale;
    PlayerVec3 pts[5] = {
        { obj->baseCenter.x,     obj->baseCenter.y,     obj->baseCenter.z },
        { obj->baseCenter.x + r, obj->baseCenter.y + r, apexZ },
        { obj->baseCenter.x - r, obj->baseCenter.y + r, apexZ },
        { obj->baseCenter.x + r, obj->baseCenter.y - r, apexZ },
        { obj->baseCenter.x - r, obj->baseCenter.y - r, apexZ },
    };

    for (int32_t i = 0; i < 5; ++i) {
        float dist = plane->nx * pts[i].x + plane->ny * pts[i].y + plane->nz * pts[i].z + plane->d;
        if (std::fabs(dist) < kEps) {
            return true;
        }
    }
    return false;
}
