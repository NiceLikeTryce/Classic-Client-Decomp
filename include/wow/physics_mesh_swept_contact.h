#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PhysMeshVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysMeshVec4) == 16, "PhysMeshVec4 size mismatch");

struct PhysMeshSweepPose {
    PhysMeshVec4 posStart;      // +0x00 (a5[0])
    PhysMeshVec4 quatStart;     // +0x10 (a5[1])
    PhysMeshVec4 localCom;      // +0x20 (a5[2])
    PhysMeshVec4 posEnd;        // +0x30 (a5[3])
    PhysMeshVec4 quatEnd;       // +0x40 (a5[4])
    PhysMeshVec4 extra;         // +0x50 (a5[5])
};
static_assert(sizeof(PhysMeshSweepPose) == 96, "PhysMeshSweepPose size mismatch");

struct PhysMeshCacheEntry {
    uint32_t triIndex;          // +0x00
    uint32_t cachedSimplexLo[2];// +0x04 (packed 8 bytes)
    uint32_t cachedSimplexHi;   // +0x0C
    uint8_t pad10[8];           // +0x10..0x17
    int16_t sepNormalQ[3];      // +0x18 (24)
    int16_t pad1E;              // +0x1E
};
static_assert(offsetof(PhysMeshCacheEntry, sepNormalQ) == 24, "sepNormalQ offset mismatch");
static_assert(sizeof(PhysMeshCacheEntry) == 32, "PhysMeshCacheEntry size mismatch");

struct PhysMeshTriPairCache {
    uint8_t pad00[48];
    int32_t entryCount;             // +0x30 (48)
    uint32_t pad34;
    PhysMeshCacheEntry* entries;    // +0x38 (56)
};
static_assert(offsetof(PhysMeshTriPairCache, entryCount) == 48, "entryCount offset mismatch");
static_assert(offsetof(PhysMeshTriPairCache, entries) == 56, "entries offset mismatch");

struct PhysMeshPairDesc {
    uint8_t pad00[20];
    int32_t shapeIndexA;        // +0x14 (20)
    uint8_t pad18[8];
    int32_t shapeIndexB;        // +0x20 (32)
};
static_assert(offsetof(PhysMeshPairDesc, shapeIndexA) == 20, "shapeIndexA offset mismatch");
static_assert(offsetof(PhysMeshPairDesc, shapeIndexB) == 32, "shapeIndexB offset mismatch");

struct PhysMeshShapeDesc {
    uint8_t pad00[32];
    uint8_t shapeKind;          // +0x20 (32, 3 = triangle mesh)
    uint8_t pad21[3];
    int32_t storageIndex;       // +0x24 (36)
    uint8_t tail[136];          // total 176 bytes
};
static_assert(offsetof(PhysMeshShapeDesc, shapeKind) == 32, "shapeKind offset mismatch");
static_assert(offsetof(PhysMeshShapeDesc, storageIndex) == 36, "storageIndex offset mismatch");
static_assert(sizeof(PhysMeshShapeDesc) == 176, "PhysMeshShapeDesc size mismatch");

struct PhysMeshWorldStorage {
    uint64_t pad00[197];
    const PhysMeshShapeDesc* shapes;    // [197]
    uint64_t pad198[11];
    const uint8_t* meshStore;           // [209] (stride 80)
    uint64_t pad210[2];
    const uint8_t* heightfieldStore;    // [212] (stride 48)
};
static_assert(offsetof(PhysMeshWorldStorage, shapes) == 197 * 8, "shapes offset mismatch");
static_assert(offsetof(PhysMeshWorldStorage, meshStore) == 209 * 8, "meshStore offset mismatch");
static_assert(offsetof(PhysMeshWorldStorage, heightfieldStore) == 212 * 8, "heightfieldStore offset mismatch");

struct PhysMeshTriangleProxy {
    PhysMeshVec4 verts[3];      // +0x00..0x2F
    PhysMeshVec4 extra[3];      // +0x30..0x5F
    int64_t edgeIds[3];         // +0x60..0x77
    int16_t flag78;
    uint8_t flag7A;
    uint8_t pad7B;
    int32_t matId;              // +0x7C
    int32_t triIndex;           // +0x80
    int16_t extraTag;           // +0x84
    int16_t pad86;
};

struct PhysMeshToiResult {
    PhysMeshVec4 simplexData;   // +0x00
    PhysMeshVec4 witnessA;      // +0x10
    PhysMeshVec4 witnessB;      // +0x20
    PhysMeshVec4 toiFraction;   // +0x30 (48)
    int32_t stateCode;          // +0x40 (64: 0=hit, 1=separated, 2=initial overlap)
    int32_t pad44[3];
};
static_assert(offsetof(PhysMeshToiResult, toiFraction) == 48, "toiFraction offset mismatch");
static_assert(offsetof(PhysMeshToiResult, stateCode) == 64, "stateCode offset mismatch");

struct PhysMeshToiInput {
    uint32_t simplexSeed[3];
    uint32_t pad0C;
    PhysMeshVec4 triProxyHeader[2];
    PhysMeshVec4 convexHeader[2];
    PhysMeshSweepPose poseA;
    PhysMeshSweepPose poseB;
};

struct PhysMeshSweptEnv {
    int32_t* statTotalTris;
    int32_t* statCachedSepHit;
    int32_t* statFaceSepHit;
    int32_t* statBackfaceCull;
    int32_t* statExactToiCalls;

    void (*GatherCandidateTriangles)(
        PhysMeshTriPairCache* cache,
        const PhysMeshWorldStorage* world,
        const PhysMeshPairDesc* pair,
        void* userCtx);
    const PhysMeshVec4* (*InitConvexShapeProxy)(const PhysMeshShapeDesc* shape, void* scratch, const PhysMeshWorldStorage* world);
    void (*GetConvexShapeCenter)(const PhysMeshShapeDesc* shape, PhysMeshVec4* outCenter, const PhysMeshWorldStorage* world);
    void (*FetchMeshTriangle)(const void* meshObj, PhysMeshTriangleProxy* outTri, uint32_t triIdx);
    void (*FetchHeightfieldTriangle)(const void* hfObj, PhysMeshTriangleProxy* outTri, uint32_t triIdx);
    void (*BindTriangleSupport)(void* triProxyOut, const PhysMeshTriangleProxy* tri);
    void (*EvaluateSupportPoint)(const void* proxy, PhysMeshVec4* outPoint, const PhysMeshVec4* localDir);
    void (*ComputeExactToi)(PhysMeshToiResult* outRes, const PhysMeshToiInput* input);
};

void PhysicsMeshSweptContactTest(
    PhysMeshTriPairCache* cache,
    PhysMeshToiResult* outBestToi,
    const PhysMeshWorldStorage* world,
    const PhysMeshPairDesc* pair,
    const PhysMeshSweepPose* poseA,
    const PhysMeshSweepPose* poseB,
    void* userCtx,
    const PhysMeshSweptEnv* env);

} // namespace wow
