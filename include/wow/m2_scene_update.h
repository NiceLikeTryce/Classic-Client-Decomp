#pragma once
// Engine/Source/Model2/M2Scene.cpp
// M2SceneUpdateBuckets (0x141154DE0, 3,840B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct M2SceneFloat4 {
    float minX;
    float minY;
    float maxX;
    float maxY;
};
static_assert(sizeof(M2SceneFloat4) == 16, "M2SceneFloat4 size");

struct M2SceneVecSlot {
    void*    data;
    uint64_t count;
    int64_t  capacityAndFlags;
};
static_assert(sizeof(M2SceneVecSlot) == 24, "M2SceneVecSlot size");

struct M2SceneBucketWorkspace {
    void*          scene;            // +0x000 (0)
    M2SceneVecSlot elements;         // +0x008 (8)
    M2SceneVecSlot passListA[14];    // +0x020 (32)
    M2SceneVecSlot passListB[14];    // +0x170 (368)
    M2SceneVecSlot callbacks;        // +0x2C0 (704)
    M2SceneFloat4  bounds;           // +0x2D8 (728)
    uint32_t       pad2E8;           // +0x2E8 (744)
    uint32_t       bucketIndex;      // +0x2EC (748)
    uint32_t       flags;            // +0x2F0 (752)
    uint32_t       drawCount;        // +0x2F4 (756)
};
static_assert(sizeof(M2SceneBucketWorkspace) == 760, "M2SceneBucketWorkspace size");
static_assert(offsetof(M2SceneBucketWorkspace, callbacks) == 704, "callbacks");
static_assert(offsetof(M2SceneBucketWorkspace, bounds) == 728, "bounds");
static_assert(offsetof(M2SceneBucketWorkspace, bucketIndex) == 748, "bucketIndex");
static_assert(offsetof(M2SceneBucketWorkspace, flags) == 752, "flags");
static_assert(offsetof(M2SceneBucketWorkspace, drawCount) == 756, "drawCount");

struct M2SceneConfig {
    uint8_t pad00[28];
    uint8_t flags; // +0x1C (28)
};

struct M2SceneTrackedNode {
    void*               modelPtr;  // +0x00
    uint32_t            frameId;   // +0x08
    uint8_t             pad0C[132];
    M2SceneTrackedNode* next;      // +0x90 (144)
};
static_assert(offsetof(M2SceneTrackedNode, next) == 144, "next");

struct M2SceneState {
    uint8_t                pad00[32];
    M2SceneConfig*         config;            // +0x0020 (32)
    uint8_t                pad28[84];
    uint32_t               callbacksEnabled;  // +0x007C (124)
    uint32_t               currentFrameId;    // +0x0080 (128)
    uint8_t                pad84[12];
    uint32_t               sceneFlags;        // +0x0090 (144)
    uint8_t                pad94[12];
    M2SceneTrackedNode*    trackedHead;       // +0x00A0 (160)
    uint8_t                padA8[96];
    void*                  bucketHeads[64];   // +0x0108 (264)
    uint8_t                pad308[4184];
    M2SceneBucketWorkspace buckets[64];       // +0x1360 (4960 .. 53600)
    uint8_t                padD160[1252];
    M2SceneFloat4          screenBounds;      // +0xD644 (54852)
    uint8_t                padD654[1117];
    uint8_t                multiBucketEnabled;// +0xDAB1 (55985)
    uint8_t                padDAB2[70];
    uint32_t               totalDrawCount;    // +0xDAF8 (56056)
    uint32_t               padDAFC;
    void*                  jobSyncGroup;      // +0xDB00 (56064)
};
static_assert(offsetof(M2SceneState, config) == 32, "config");
static_assert(offsetof(M2SceneState, callbacksEnabled) == 124, "callbacksEnabled");
static_assert(offsetof(M2SceneState, currentFrameId) == 128, "currentFrameId");
static_assert(offsetof(M2SceneState, sceneFlags) == 144, "sceneFlags");
static_assert(offsetof(M2SceneState, trackedHead) == 160, "trackedHead");
static_assert(offsetof(M2SceneState, bucketHeads) == 264, "bucketHeads");
static_assert(offsetof(M2SceneState, buckets) == 4960, "buckets");
static_assert(offsetof(M2SceneState, screenBounds) == 54852, "screenBounds");
static_assert(offsetof(M2SceneState, multiBucketEnabled) == 55985, "multiBucketEnabled");
static_assert(offsetof(M2SceneState, totalDrawCount) == 56056, "totalDrawCount");
static_assert(offsetof(M2SceneState, jobSyncGroup) == 56064, "jobSyncGroup");

uint32_t M2SceneUpdateBuckets(M2SceneState* scene, uint8_t allowParallel);

} // namespace wow
