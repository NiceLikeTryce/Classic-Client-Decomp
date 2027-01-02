#include "wow/world.h"
#include "wow/types.h"
#include <cmath>
#include <cstdint>

namespace wow {

struct WorldBvhQueryCtx {
    u8 pad00[0x138];
    i32 nextOffset; // +0x138
};

struct WorldBvhNode {
    u32 id;
    u8 pad04[4];
};

struct WorldBvhVec64 {
    u32 count;          // +0x00
    u32 pad04;
    u64* data;          // +0x08
    u8 pad10[0x3F0];
    i32 inlineCount;    // +0x400
};

extern "C" u8 world_bvh_test_box_141b53980(const WorldBvhNode* node, u32 lo, u32 hi); // 0x141B53980
extern "C" u8 world_bvh_test_seg_141b52a70(const WorldBvhNode* node, const u32* segA, u32* segB, float* outDist); // 0x141B52A70
extern "C" void world_vec64_grow_141b3de70(WorldBvhVec64* vec, u32 addCount, void* allocCtx); // 0x141B3DE70

// 0x141B05EB0 (320B) - WorldBvhWalkClosestHit
bool WorldBvhWalkClosestHit(const WorldBvhQueryCtx* ctx, const WorldBvhNode* node, u32 lo, u32 hi,
                            const float* targetPos, i32 preferClosest, i32 hasBest, u32 bestId, float bestDist,
                            u32* outId, float* outDist) {
    u32 segA[2] = {};
    u32 segB[2] = { lo, hi };
    float curDist = 0.0f;

    while (node && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        if (world_bvh_test_box_141b53980(node, segB[0], segB[1]) &&
            world_bvh_test_seg_141b52a70(node, segA, segB, &curDist)) {
            if (!hasBest) {
                *outId = node->id;
                *outDist = curDist;
                return true;
            }
            if (preferClosest) {
                const float diffNew = std::fabs(targetPos[2] - curDist);
                const float diffOld = std::fabs(targetPos[2] - bestDist);
                if (diffOld < diffNew) {
                    *outId = bestId;
                    *outDist = bestDist;
                } else {
                    *outId = node->id;
                    *outDist = curDist;
                }
                return true;
            }
            if (bestDist > curDist) {
                *outId = bestId;
                *outDist = bestDist;
            } else {
                *outId = node->id;
                *outDist = curDist;
            }
            return true;
        }
        auto* nextPtr = reinterpret_cast<const WorldBvhNode* const*>(
            reinterpret_cast<const u8*>(node) + ctx->nextOffset + 8);
        node = *nextPtr;
    }

    if (hasBest) {
        *outId = bestId;
        *outDist = bestDist;
        return true;
    }
    return false;
}

// 0x141B3E270 (270B) - WorldVec64FlushAndResize
void WorldVec64FlushAndResize(WorldBvhVec64* vec, u32 targetSize, const u64* tailSrc, u32 tailCount, void* allocCtx) {
    u64* dst = vec->data + vec->count;
    for (u32 i = 0; i < tailCount; ++i) {
        dst[i] = tailSrc[i];
    }
    vec->count += tailCount;
    vec->inlineCount = -1;
    if (targetSize > vec->count) {
        world_vec64_grow_141b3de70(vec, targetSize - vec->count, allocCtx);
    }
    vec->count = targetSize;
}

} // namespace wow
