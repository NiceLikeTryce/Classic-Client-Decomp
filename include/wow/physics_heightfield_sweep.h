#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysHfVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysHfVec4) == 16, "PhysHfVec4 size mismatch");

struct PhysHfTransform {
    PhysHfVec4 translation;     // +0x00
    PhysHfVec4 rotationQuat;    // +0x10 (x, y, z, w)
};
static_assert(sizeof(PhysHfTransform) == 32, "PhysHfTransform size mismatch");

struct PhysHfGrid {
    int32_t cellsX;             // +0x00
    int32_t cellsY;             // +0x04
    float cellSize;             // +0x08
    uint32_t pad0C;
};
static_assert(offsetof(PhysHfGrid, cellSize) == 8, "cellSize offset mismatch");

struct PhysHfSweepQuery {
    PhysHfVec4 startPos;        // +0x00
    PhysHfVec4 endPos;          // +0x10
    PhysHfVec4 maxFraction;     // +0x20
    const PhysHfVec4* hullVerts;// +0x30
    int32_t hullVertCount;      // +0x38
    uint32_t pad3C;
    PhysHfVec4 hullRotation;    // +0x40
    PhysHfVec4 halfExtents;     // +0x50
    PhysHfVec4 userFilter;      // +0x60
    uint16_t pad70;             // +0x70
    uint8_t queryFlag72;        // +0x72
    uint8_t pad73[13];
};
static_assert(offsetof(PhysHfSweepQuery, hullVerts) == 48, "hullVerts offset mismatch");
static_assert(offsetof(PhysHfSweepQuery, hullVertCount) == 56, "hullVertCount offset mismatch");
static_assert(offsetof(PhysHfSweepQuery, hullRotation) == 64, "hullRotation offset mismatch");
static_assert(offsetof(PhysHfSweepQuery, halfExtents) == 80, "halfExtents offset mismatch");
static_assert(offsetof(PhysHfSweepQuery, queryFlag72) == 114, "queryFlag72 offset mismatch");

struct PhysHfLocalSweep {
    PhysHfVec4 localStart;      // +0x00
    PhysHfVec4 localEnd;        // +0x10
    PhysHfVec4 curFraction;     // +0x20
    PhysHfVec4* hullVerts;      // +0x30
    int32_t hullVertCount;      // +0x38
    uint32_t pad3C;
    PhysHfVec4 reserved40;      // +0x40
    PhysHfVec4 halfExtents;     // +0x50
    PhysHfVec4 userFilter;      // +0x60
    int16_t sentinel70;         // +0x70
    uint8_t queryFlag;          // +0x72
    uint8_t pad73[13];
};

struct PhysHfSweepBounds {
    PhysHfVec4 boxMin;          // +0x00
    PhysHfVec4 boxMax;          // +0x10
    PhysHfVec4 delta;           // +0x20
    PhysHfVec4 absDelta;        // +0x30
    PhysHfVec4 inflatedExtents; // +0x40
};

struct PhysHfHitResult {
    PhysHfVec4 hitPoint;        // +0x00
    PhysHfVec4 hitNormal;       // +0x10
    PhysHfVec4 hitFraction;     // +0x20
    int32_t cellId;             // +0x30
    int32_t subFeature;         // +0x34
    int16_t extraTag;           // +0x38
    uint16_t pad3A;
    int32_t visitedCells;       // +0x3C
    int32_t triTests;           // +0x40
    int32_t pad44[3];
};
static_assert(offsetof(PhysHfHitResult, cellId) == 0x30, "cellId offset mismatch");
static_assert(offsetof(PhysHfHitResult, visitedCells) == 0x3C, "visitedCells offset mismatch");
static_assert(offsetof(PhysHfHitResult, triTests) == 0x40, "triTests offset mismatch");

struct PhysHfCellHit {
    PhysHfVec4 localPoint;      // +0x00
    PhysHfVec4 localNormal;     // +0x10
    PhysHfVec4 hitFraction;     // +0x20
    int32_t cellId;             // +0x30
    int32_t subFeature;         // +0x34
    int32_t pad38[2];
    int32_t triTestCount;       // +0x40
    int32_t pad44[3];
};

struct PhysHfSweepEnv {
    void* (*AllocAligned)(uint32_t size, size_t alignment, const char* tag, uint64_t a, const char* tag2);
    void (*FreeAligned)(void* ptr);
    bool (*TestHeightfieldCell)(
        const PhysHfGrid* grid,
        PhysHfCellHit* outCellHit,
        const PhysHfLocalSweep* sweep,
        const PhysHfSweepBounds* bounds,
        int32_t cellX,
        int32_t cellY);
};

uint8_t PhysicsHeightfieldRaycastSweep(
    const PhysHfGrid* grid,
    PhysHfHitResult* outHit,
    const PhysHfSweepQuery* query,
    const PhysHfTransform* hfTransform,
    const PhysHfSweepEnv* env);

} // namespace wow
