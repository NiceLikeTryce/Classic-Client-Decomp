#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysicsWorldProfileBody {
    int32_t bodyId;           // 0x00 (0)
    uint8_t pad04[424];
    uint8_t bodyType;         // 0x1AC (428): 0=dynamic, 1=kinematic, 2=static
    uint8_t pad1AD;
    uint8_t isAwake;          // 0x1AE (430)
    uint8_t isActive;         // 0x1AF (431)
    uint8_t pad1B0[16];
};
static_assert(sizeof(PhysicsWorldProfileBody) == 448, "PhysicsWorldProfileBody size mismatch");
static_assert(offsetof(PhysicsWorldProfileBody, bodyType) == 428, "PhysicsWorldProfileBody::bodyType");
static_assert(offsetof(PhysicsWorldProfileBody, isAwake) == 430, "PhysicsWorldProfileBody::isAwake");
static_assert(offsetof(PhysicsWorldProfileBody, isActive) == 431, "PhysicsWorldProfileBody::isActive");

struct PhysicsWorldProfileTree {
    uint8_t opaque[40];
};
static_assert(sizeof(PhysicsWorldProfileTree) == 40, "PhysicsWorldProfileTree size mismatch");

struct PhysicsWorldProfileSnapshot {
    float minStepMs;              // 0x00 (272)
    float maxStepMs;              // 0x04 (276)
    float meanStepMs;             // 0x08 (280)
    float stddevStepMs;           // 0x0C (284)
    uint8_t pad10[56];            // 0x10 (288..343)
    int32_t inactiveBodyCount;    // 0x48 (344)
    int32_t dynamicBodyCount;     // 0x4C (348)
    int32_t kinematicBodyCount;   // 0x50 (352)
    int32_t staticBodyCount;      // 0x54 (356)
    int32_t awakeBodyCount;       // 0x58 (360)
    int32_t contactCount;         // 0x5C (364)
    int32_t broadphasePairCount;  // 0x60 (368)
    int32_t narrowphasePairCount; // 0x64 (372)
    int32_t islandCount;          // 0x68 (376)
    int32_t constraintCount;      // 0x6C (380)
    int32_t maxTreeHeight;        // 0x70 (384)
    float maxTreeCost;            // 0x74 (388)
};
static_assert(sizeof(PhysicsWorldProfileSnapshot) == 120, "PhysicsWorldProfileSnapshot size mismatch");
static_assert(offsetof(PhysicsWorldProfileSnapshot, inactiveBodyCount) == 72, "PhysicsWorldProfileSnapshot::inactiveBodyCount");
static_assert(offsetof(PhysicsWorldProfileSnapshot, contactCount) == 92, "PhysicsWorldProfileSnapshot::contactCount");
static_assert(offsetof(PhysicsWorldProfileSnapshot, maxTreeHeight) == 112, "PhysicsWorldProfileSnapshot::maxTreeHeight");

struct PhysicsWorldProfileState {
    uint8_t pad00[272];
    PhysicsWorldProfileSnapshot snapshot; // 0x110 (272..391)
    uint8_t pad188[276];
    float stepDurationsSec[120];          // 0x29C (668..1147)
    int32_t ringHead;                     // 0x47C (1148)
    int32_t ringCount;                    // 0x480 (1152)
    uint8_t pad484[168];
    int32_t liveBroadphasePairs;          // 0x52C (1324)
    uint8_t pad530[12];
    int32_t liveIslandCount;              // 0x53C (1340)
    uint32_t pad540;
    int32_t liveNarrowphasePairs;         // 0x544 (1348)
    int32_t liveConstraintCount;          // 0x548 (1352)
    uint32_t pad54C;
    PhysicsWorldProfileTree trees[4];     // 0x550 (1360..1519)
    int32_t liveContactCount;             // 0x5F0 (1520)
    uint32_t pad5F4;
    const PhysicsWorldProfileBody* bodies;// 0x5F8 (1528)
    uint64_t pad600;
    int32_t bodyCapacity;                 // 0x608 (1544)
};
static_assert(offsetof(PhysicsWorldProfileState, snapshot) == 272, "PhysicsWorldProfileState::snapshot");
static_assert(offsetof(PhysicsWorldProfileState, stepDurationsSec) == 668, "PhysicsWorldProfileState::stepDurationsSec");
static_assert(offsetof(PhysicsWorldProfileState, ringHead) == 1148, "PhysicsWorldProfileState::ringHead");
static_assert(offsetof(PhysicsWorldProfileState, ringCount) == 1152, "PhysicsWorldProfileState::ringCount");
static_assert(offsetof(PhysicsWorldProfileState, liveBroadphasePairs) == 1324, "PhysicsWorldProfileState::liveBroadphasePairs");
static_assert(offsetof(PhysicsWorldProfileState, liveIslandCount) == 1340, "PhysicsWorldProfileState::liveIslandCount");
static_assert(offsetof(PhysicsWorldProfileState, liveNarrowphasePairs) == 1348, "PhysicsWorldProfileState::liveNarrowphasePairs");
static_assert(offsetof(PhysicsWorldProfileState, trees) == 1360, "PhysicsWorldProfileState::trees");
static_assert(offsetof(PhysicsWorldProfileState, liveContactCount) == 1520, "PhysicsWorldProfileState::liveContactCount");
static_assert(offsetof(PhysicsWorldProfileState, bodies) == 1528, "PhysicsWorldProfileState::bodies");
static_assert(offsetof(PhysicsWorldProfileState, bodyCapacity) == 1544, "PhysicsWorldProfileState::bodyCapacity");

int64_t PhysicsWorldCollectProfileStats(
    PhysicsWorldProfileState* world,
    PhysicsWorldProfileSnapshot* outSnapshot);

} // namespace wow
