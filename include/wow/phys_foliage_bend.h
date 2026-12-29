#pragma once
// PhysFoliage::UpdateBoneBend (0x1414A8030, 3,163B)
// Simulates spring-damped foliage bone deflection when colliding physics
// bodies pass through a model's physics trigger volume.

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysFoliageVec3 {
    float x;
    float y;
    float z;
};

struct PhysFoliageMat4 {
    float m[16];
};

struct PhysFoliageConfig {
    float maxBend;         // +0x00 (0)
    float bendRate;        // +0x04 (1)
    float relaxSpeed;      // +0x08 (2)
    float impulseAmp;      // +0x0C (3)
    float impulseFreq;     // +0x10 (4)
    float maxDistSq;       // +0x14 (5)
    float relaxDuration;   // +0x18 (6)
    float impulseDuration; // +0x1C (7)
    float relaxStartPhase; // +0x20 (8)
    float minAlignDot;     // +0x24 (9)
};
static_assert(sizeof(PhysFoliageConfig) == 40, "PhysFoliageConfig size");

struct PhysFoliageBoneState {
    PhysFoliageVec3 bendDir;      // +0x00 (0..2)
    uint32_t        boneIndex;    // +0x0C (3)
    float           relaxPhase;   // +0x10 (4)
    float           impulsePhase; // +0x14 (5)
    PhysFoliageVec3 impulseDir;   // +0x18 (6..8)
    float           amplitude;    // +0x24 (9)
    uint32_t        mode;         // +0x28 (10): 0=idle, 1=push, 2=relax
};
static_assert(sizeof(PhysFoliageBoneState) == 44, "PhysFoliageBoneState size");

struct PhysFoliageModel {
    uint8_t  pad00[8];
    uint32_t flags08;         // +0x008 (8) bit 0x08 = force active
    uint8_t  pad0C[12];
    void*    sceneHandle;     // +0x018 (24)
    uint8_t  pad20[1040];
    float    cameraDistSq;    // +0x430 (1072)
};
static_assert(offsetof(PhysFoliageModel, sceneHandle) == 24, "sceneHandle");
static_assert(offsetof(PhysFoliageModel, cameraDistSq) == 1072, "cameraDistSq");

struct PhysFoliageInstance {
    uint64_t              bodyHandle;   // +0x00 (0)
    uint64_t              pad08;        // +0x08 (1)
    PhysFoliageModel*     model;        // +0x10 (2)
    uint64_t              pad18;        // +0x18 (3)
    PhysFoliageBoneState* bones;        // +0x20 (4)
    uint64_t              boneCount;    // +0x28 (5)
    uint64_t              pad30;        // +0x30 (6)
    PhysFoliageConfig*    config;       // +0x38 (7)
};
static_assert(offsetof(PhysFoliageInstance, model) == 16, "model");
static_assert(offsetof(PhysFoliageInstance, bones) == 32, "bones");
static_assert(offsetof(PhysFoliageInstance, config) == 56, "config");

int64_t PhysFoliageUpdateBoneBend(PhysFoliageInstance* inst, float dt, uint64_t unusedArg, uint8_t forceActive);

} // namespace wow
