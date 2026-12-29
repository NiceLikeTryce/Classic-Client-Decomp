#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct ImpactVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(ImpactVec3) == 12, "ImpactVec3 size mismatch");

struct ImpactVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(ImpactVec4) == 16, "ImpactVec4 size mismatch");

struct ImpactMat4 {
    ImpactVec4 rows[4];
};
static_assert(sizeof(ImpactMat4) == 64, "ImpactMat4 size mismatch");

struct ImpactRequestSlot {
    ImpactVec3 origin;          // +0x00
    ImpactVec3 direction;       // +0x0C
    float maxDistance;          // +0x18
    ImpactVec3 hitWorldPos;     // +0x1C
    ImpactVec3 hitLocalOffset;  // +0x28
    float hitFraction;          // +0x34
    float bestFallbackDot;      // +0x38
    uint8_t allowFallback;      // +0x3C
    uint8_t pad3D[3];
};
static_assert(offsetof(ImpactRequestSlot, maxDistance) == 24, "maxDistance offset mismatch");
static_assert(offsetof(ImpactRequestSlot, hitWorldPos) == 28, "hitWorldPos offset mismatch");
static_assert(offsetof(ImpactRequestSlot, hitLocalOffset) == 40, "hitLocalOffset offset mismatch");
static_assert(offsetof(ImpactRequestSlot, hitFraction) == 52, "hitFraction offset mismatch");
static_assert(offsetof(ImpactRequestSlot, bestFallbackDot) == 56, "bestFallbackDot offset mismatch");
static_assert(offsetof(ImpactRequestSlot, allowFallback) == 60, "allowFallback offset mismatch");
static_assert(sizeof(ImpactRequestSlot) == 64, "ImpactRequestSlot size mismatch");

struct ImpactRequestPool {
    ImpactRequestSlot slots[64];    // +0x0000 (4096 bytes)
    uint16_t generations[64];       // +0x1000 (128 bytes)
    int8_t states[64];              // +0x1080 (64 bytes)
};
static_assert(offsetof(ImpactRequestPool, generations) == 4096, "generations offset mismatch");
static_assert(offsetof(ImpactRequestPool, states) == 4224, "states offset mismatch");

struct ImpactRequestHandle {
    uint16_t slotIndex;
    uint16_t generation;
};
static_assert(sizeof(ImpactRequestHandle) == 4, "ImpactRequestHandle size mismatch");

struct ImpactRequestTempData {
    ImpactRequestSlot* slot;        // +0x00
    int8_t* statePtr;               // +0x08
    ImpactVec3 localOrigin;         // +0x10
    ImpactVec3 localRaySpan;        // +0x1C
    float bestT;                    // +0x28
    uint32_t pad2C;
    ImpactVec3 localUnitDir;        // +0x30
    float planeDot;                 // +0x3C
    ImpactVec3 fallbackPoint;       // +0x40
    float fallbackDot;              // +0x4C
};
static_assert(offsetof(ImpactRequestTempData, bestT) == 40, "bestT offset mismatch");
static_assert(offsetof(ImpactRequestTempData, localUnitDir) == 48, "localUnitDir offset mismatch");
static_assert(offsetof(ImpactRequestTempData, fallbackPoint) == 64, "fallbackPoint offset mismatch");
static_assert(sizeof(ImpactRequestTempData) == 80, "ImpactRequestTempData size mismatch");

struct ImpactJobParams {
    uint64_t reserved;              // +0x00
    ImpactVec3* skinnedVerts;       // +0x08
    uint64_t skinnedCapacity;       // +0x10
};
static_assert(offsetof(ImpactJobParams, skinnedVerts) == 8, "skinnedVerts offset mismatch");
static_assert(offsetof(ImpactJobParams, skinnedCapacity) == 16, "skinnedCapacity offset mismatch");

struct ImpactModelSkinDesc {
    uint32_t pad00;                 // +0x00
    uint32_t vertIndexCount;        // +0x04
    uint32_t vertIndexRelOffset;    // +0x08
    uint32_t triIndexCount;         // +0x0C
    uint32_t triIndexRelOffset;     // +0x10
    uint8_t pad14[10];              // +0x14..0x1D
    uint16_t submeshBaseHi;         // +0x1E
    uint32_t submeshBaseLo;         // +0x20
    uint8_t pad24[8];               // +0x24..0x2B
    uint32_t vertexBatchOffset;     // +0x2C (index 11)
};
static_assert(offsetof(ImpactModelSkinDesc, vertexBatchOffset) == 44, "vertexBatchOffset offset mismatch");

struct ImpactSubmeshDesc {
    uint16_t pad00;
    uint16_t triStartHi;            // +0x02
    uint16_t vertStart;             // +0x04
    uint16_t vertCount;             // +0x06
    uint16_t triStartLo;            // +0x08
    uint16_t triCountLo;            // +0x0A
    uint32_t pad0C;
    uint8_t maxBoneWeights;         // +0x10
    uint8_t triCountHi;             // +0x11
    uint8_t pad12[30];
};
static_assert(sizeof(ImpactSubmeshDesc) == 48, "ImpactSubmeshDesc size mismatch");

struct ImpactModelWork {
    void* modelInstance;                // +0x00
    const uint8_t* sharedModel;         // +0x08
    uint32_t skinIndex;                 // +0x10
    uint32_t pad14[2];
    uint32_t totalVertexCount;          // +0x1C
    ImpactMat4 modelToWorld;            // +0x20..0x5F
    void* boneMatrices;                 // +0x60
    uint64_t pad68;
    uint64_t pad70;
    const uint16_t* submeshIndices;     // +0x78
    uint32_t submeshCount;              // +0x80
    uint32_t pad84;
    uint64_t pad88;
    uint64_t pad90;
    const ImpactRequestHandle* requests;// +0x98
    uint64_t requestCount;              // +0xA0
};
static_assert(offsetof(ImpactModelWork, totalVertexCount) == 0x1C, "totalVertexCount offset mismatch");
static_assert(offsetof(ImpactModelWork, modelToWorld) == 0x20, "modelToWorld offset mismatch");
static_assert(offsetof(ImpactModelWork, boneMatrices) == 0x60, "boneMatrices offset mismatch");
static_assert(offsetof(ImpactModelWork, submeshIndices) == 0x78, "submeshIndices offset mismatch");
static_assert(offsetof(ImpactModelWork, submeshCount) == 0x80, "submeshCount offset mismatch");
static_assert(offsetof(ImpactModelWork, requests) == 0x98, "requests offset mismatch");
static_assert(offsetof(ImpactModelWork, requestCount) == 0xA0, "requestCount offset mismatch");

struct ImpactTempVec {
    ImpactRequestTempData* data;
    uint64_t count;
    int64_t capFlags;
};

using ImpactSkinSubmeshFn = void (*)(
    ImpactVec3* dstVerts,
    const void* srcVerts,
    uint16_t vertStart,
    uint16_t vertCount,
    const void* vertIndices,
    void* boneMatrices,
    uint32_t zeroA,
    const ImpactVec3* scaleBias,
    uint32_t zeroB);

struct ImpactModelWorkEnv {
    ImpactRequestPool* pool;
    ImpactSkinSubmeshFn skinSingleWeightFn;
    ImpactSkinSubmeshFn skinMultiWeightFn;

    void (*ResizeTempVec)(ImpactTempVec* vec, uint64_t count);
    void (*InvertMat4)(const ImpactMat4* inMat, ImpactMat4* outInv);
    const uint8_t* (*ResolveSharedModel)(void* modelInstance, uint64_t flags);
    void (*GrowSkinnedVertBuffer)(ImpactVec3** bufPtr, uint32_t alignedCount);
    void (*IntersectRayTriangle)(
        const ImpactVec3* rayOriginAndSpan,
        const ImpactVec3 tri[3],
        float* inOutT,
        uint32_t a,
        uint32_t b);
    void (*FreeTracked)(void* ptr, const char* typeTag, uint64_t line);
};

void ImpactPointThreadProcessModelWork(
    ImpactJobParams* jobParams,
    const ImpactModelWork* work,
    const ImpactModelWorkEnv* env);

} // namespace wow
