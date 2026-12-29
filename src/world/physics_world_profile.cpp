#include "wow/physics_world_profile.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

extern int32_t PhysicsBroadphaseGetTreeHeight(const PhysicsWorldProfileTree* tree);
extern float PhysicsBroadphaseGetTreeCost(const PhysicsWorldProfileTree* tree);

int64_t PhysicsWorldCollectProfileStats(
    PhysicsWorldProfileState* world,
    PhysicsWorldProfileSnapshot* outSnapshot)
{
    PhysicsWorldProfileSnapshot& snap = world->snapshot;
    snap.contactCount = world->liveContactCount;

    int32_t maxHeight = 0;
    for (int i = 0; i < 4; ++i) {
        const int32_t h = PhysicsBroadphaseGetTreeHeight(&world->trees[i]);
        if (h > maxHeight) {
            maxHeight = h;
        }
    }
    snap.maxTreeHeight = maxHeight;

    float maxCost = 0.0f;
    for (int i = 0; i < 4; ++i) {
        maxCost = std::fmax(maxCost, PhysicsBroadphaseGetTreeCost(&world->trees[i]));
    }
    snap.maxTreeCost = maxCost;

    snap.broadphasePairCount = world->liveBroadphasePairs;
    snap.narrowphasePairCount = world->liveNarrowphasePairs;
    snap.islandCount = world->liveIslandCount;
    snap.constraintCount = world->liveConstraintCount;

    snap.inactiveBodyCount = 0;
    snap.dynamicBodyCount = 0;
    snap.kinematicBodyCount = 0;
    snap.staticBodyCount = 0;
    snap.awakeBodyCount = 0;

    for (int32_t i = 0; i < world->bodyCapacity; ++i) {
        const PhysicsWorldProfileBody& body = world->bodies[i];
        if (body.bodyId != i) {
            continue;
        }
        if (!body.isActive) {
            ++snap.inactiveBodyCount;
            continue;
        }
        switch (body.bodyType) {
            case 0:
                ++snap.dynamicBodyCount;
                if (body.isAwake) {
                    ++snap.awakeBodyCount;
                }
                break;
            case 1:
                ++snap.kinematicBodyCount;
                if (body.isAwake) {
                    ++snap.awakeBodyCount;
                }
                break;
            case 2:
                ++snap.staticBodyCount;
                break;
            default:
                break;
        }
    }

    const int32_t sampleCount = world->ringCount;
    float minMs = FLT_MAX;
    float maxMs = 0.0f;
    float sumMs = 0.0f;
    snap.minStepMs = minMs;
    snap.maxStepMs = 0.0f;
    snap.meanStepMs = 0.0f;
    snap.stddevStepMs = 0.0f;

    int64_t lastIndex = snap.constraintCount;
    for (int32_t i = 0; i < sampleCount; ++i) {
        const int32_t idx = (i + world->ringHead) % 120;
        lastIndex = idx;
        const float ms = world->stepDurationsSec[idx] * 1000.0f;
        minMs = std::fmin(minMs, ms);
        maxMs = std::fmax(maxMs, ms);
        sumMs += ms;
        snap.minStepMs = minMs;
        snap.maxStepMs = maxMs;
        snap.meanStepMs = sumMs;
    }

    if (sampleCount > 0) {
        const float meanMs = sumMs / static_cast<float>(sampleCount);
        snap.meanStepMs = meanMs;

        float varianceSum = 0.0f;
        for (int32_t i = 0; i < sampleCount; ++i) {
            const int32_t idx = (i + world->ringHead) % 120;
            lastIndex = idx;
            const float diff = world->stepDurationsSec[idx] * 1000.0f - meanMs;
            varianceSum += diff * diff;
        }
        if (sampleCount > 1) {
            snap.stddevStepMs = std::sqrt(varianceSum / static_cast<float>(sampleCount - 1));
        }
    }

    std::memcpy(outSnapshot, &snap, sizeof(PhysicsWorldProfileSnapshot));
    return lastIndex;
}

} // namespace wow
