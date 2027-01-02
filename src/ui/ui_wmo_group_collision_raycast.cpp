#include "wow/ui.h"
#include <cstdint>

extern "C" {
void* sub_141A8A2E0(void* wmoData, int32_t arg1, uint32_t groupId, int32_t arg3);
bool sub_141B216D0(
    const void* groupData,
    const void* segment,
    float* outDistA,
    int32_t* outIdxA,
    float* outDistB,
    int32_t* outIdxB);
bool sub_141A8E110(
    void* wmoData,
    uint32_t groupIdx,
    const void* segment,
    float* outDist,
    uint32_t* outHitGroup,
    int32_t* outHitExtra);
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct RaySegment {
    Vec3f start;
    Vec3f end;
};

struct RayQueryCtx {
    uint8_t pad00[0x25];
    uint8_t flags25;
};

struct WmoGroupMeta {
    uint8_t pad00[0x28];
    uint32_t groupFlags;
};

struct WmoGroupEntry {
    uint8_t pad00[0x48];
    uint32_t groupId;
};

struct WmoMapObj {
    uint8_t pad00[0x58];
    void* wmoData;
    uint8_t pad60[0x120];
    WmoGroupEntry** groups;
};

struct WmoHitResult {
    const WmoMapObj* mapObj;
    WmoGroupEntry* group;
    float distance;
    int32_t triIndex;
    int32_t isExterior;
};

} // namespace

// 0x141abc380 (501B) - wmo_group_collision_raycast
void wmo_group_collision_raycast(
    const RayQueryCtx* ctx,
    const WmoMapObj* mapObj,
    uint32_t groupIdx,
    const Vec3f* rayStart,
    const Vec3f* rayEnd,
    WmoHitResult* hitA,
    WmoHitResult* hitB) {
    void* wmoData = mapObj->wmoData;
    WmoGroupMeta* groupMeta = static_cast<WmoGroupMeta*>(sub_141A8A2E0(wmoData, 0, groupIdx, 0));
    if (groupMeta == nullptr) {
        return;
    }

    const uint8_t isExterior = static_cast<uint8_t>((~(groupMeta->groupFlags >> 3)) & 1u);
    RaySegment seg = { *rayStart, *rayEnd };
    int32_t triA = -1;
    int32_t triB = -1;

    if (sub_141B216D0(groupMeta, &seg, &hitA->distance, &triA, &hitB->distance, &triB)) {
        if (triA != -1) {
            hitA->mapObj = mapObj;
            hitA->group = mapObj->groups[groupIdx];
            hitA->triIndex = triA;
            hitA->isExterior = isExterior;
        }
        if (triB != -1) {
            hitB->mapObj = mapObj;
            hitB->group = mapObj->groups[groupIdx];
            hitB->triIndex = triB;
            hitB->isExterior = isExterior;
        }
    }

    if (isExterior == 0 && (ctx->flags25 & 0x20u) != 0) {
        float hitDist = 1.05f;
        uint32_t hitGroupIdx = 0;
        int32_t hitExtra = 0;
        if (sub_141A8E110(wmoData, groupIdx, &seg, &hitDist, &hitGroupIdx, &hitExtra)) {
            if ((hitDist - hitA->distance) < 0.0001f) {
                WmoGroupEntry* hitGroup = mapObj->groups[hitGroupIdx];
                hitA->mapObj = mapObj;
                hitA->group = hitGroup;
                hitA->distance = hitDist;
                hitA->triIndex = -1;
                WmoGroupMeta* newMeta = static_cast<WmoGroupMeta*>(
                    sub_141A8A2E0(wmoData, 0, hitGroup->groupId, 0));
                hitA->isExterior = static_cast<int32_t>((~(newMeta->groupFlags >> 3)) & 1u);
            }
        }
    }
}
