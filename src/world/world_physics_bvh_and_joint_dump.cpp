// Clean Tier 2 world reconstruction: physics joint serializer, BVH packer, math basis/rotation builders, map light collector, and WMO liquid cull.

#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <xmmintrin.h>

using namespace wow;

struct PhysVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct PhysJointDef {
    u8 pad00[0x10];
    PhysVec4 anchorA;
    PhysVec4 rotA;
    PhysVec4 anchorB;
    PhysVec4 rotB;
    u8 pad50[0x250];
    float motorFrequencyHz;
    float motorDampingRatio;
    std::int8_t motorMode;
    u8 pad2A9[0x03];
    float maxMotorTorque;
    u8 pad2B0[0x0C];
    u8 enableLimit;
    u8 pad2BD[0x03];
    float lowerAngle;
    float upperAngle;
};
static_assert(offsetof(PhysJointDef, anchorA) == 0x10, "anchorA");
static_assert(offsetof(PhysJointDef, motorFrequencyHz) == 0x2A0, "motorFrequencyHz");
static_assert(offsetof(PhysJointDef, lowerAngle) == 0x2C0, "lowerAngle");

struct PhysJointConn {
    u8 pad00[0xC2];
    u8 collideConnected;
};

struct PhysTriInput {
    u8 pad00[0x3C];
    u32 vertA;
    u32 vertB;
    u32 vertC;
    u32 edgeA;
    u32 edgeB;
    u32 edgeC;
    u16 matIdx;
    u16 flags;
    u16 userTag;
    u8 pad5A[0x06];
};
static_assert(sizeof(PhysTriInput) == 0x60, "PhysTriInput size");

struct PhysPackedTri {
    u32 words[6];
    u16 matIdx;
    u16 flags;
    u16 userTag;
    u16 pad1E;
};
static_assert(sizeof(PhysPackedTri) == 0x20, "PhysPackedTri size");

struct PhysPackedNode {
    float minBounds[3];
    float maxBounds[3];
    i32 childOrTriStart;
    u16 nodeFlags;
    u8 axisOrType;
    u8 triCount;
};
static_assert(sizeof(PhysPackedNode) == 0x20, "PhysPackedNode size");

struct PhysBuildNode {
    float minBounds[4];
    float maxBounds[4];
    PhysPackedNode* packedPtr;
    PhysTriInput* tris;
    u8 axisType;
    u8 pad31[0x03];
    i32 parentIdx;
    i32 nextSiblingIdx;
    i32 triCount;
    i32 maxDepth;
    u16 nodeFlags;
    u8 pad46[0x0A];
};
static_assert(sizeof(PhysBuildNode) == 0x50, "PhysBuildNode size");

struct PhysBvhBuilder {
    u8 pad00[0x2C];
    i32 totalTris;
    PhysBuildNode* nodes;
    i32 nodeCount;
};

struct PhysBvhOutput {
    PhysPackedNode* nodes;
    u8 pad08[0x08];
    PhysPackedTri* tris;
    i32 nodeCount;
    u8 pad1C[0x04];
    i32 triCount;
    i32 maxDepth;
};

struct WorldMat4 {
    PhysVec4 rows[4];
};

struct WorldBasis3 {
    float forward[3];
    float pad0C;
    float right[3];
    float pad1C;
    float up[3];
    float pad2C;
};

struct WorldMapObjLightCounts {
    u8 pad00[0x160];
    i32 numTypeA;
    i32 numTypeC;
    i32 numTypeB;
    i32 numTypeE;
    i32 numTypeD;
};

struct WorldMapObjEntry {
    u8 pad00[0x48];
    u32 flags;
    u8 pad4C[0x1C];
    void* extData;
    u8 pad70[0x80];
    u8 transform[0x24];
};

struct WorldMapObjDrawCtx {
    u8 pad00[0x18];
    WorldMapObjEntry* entry;
    WorldMapObjLightCounts* groups[8];
    u8 pad60[0x41];
    u8 activeGroupIdx;
};

struct WorldLightQueryParams {
    WorldMapObjEntry* entry;
    WorldMapObjLightCounts* group;
    void* lightVecA;
    void* lightVecB;
    float invTransform[9];
    float distScale;
    float fadeDist;
    u32 objFlags;
    u8 hasExtData;
};

extern PhysVec4 g_physBvhPadA;                                  // 0x142968550
extern PhysVec4 g_physBvhPadB;                                  // 0x14296C170
extern PhysVec4 g_physMatIdentityW;                             // 0x142968280

extern "C" int WorldFprintf(void* stream, const char* fmt, ...);                            // 0x140205510
extern "C" void* PhysAllocAligned(u32 bytes, u32 align, const char* file, i32 line, const char* tag); // 0x1423C6210
extern "C" void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
static inline void* Adapt_w93_memset_140500610(void* _a0, int _a1, u64 _a2) { w93_memset_140500610(_a0, static_cast<i32>(_a1), static_cast<std::size_t>(_a2)); return _a0; }
extern "C" __m128 PhysSinCosPair(__m128 angles);                                            // 0x142345943
extern "C" __m128 PhysSinCosSingle(__m128 angle);                                           // 0x142345900
extern "C" float* WorldCopyMat3x3(float* dst, const void* src);                             // 0x1415A0260
extern "C" float WorldMat3Det(const float* mat);                                            // 0x141596460
extern "C" void WorldMat3Scale(float* mat, float scale);                                    // 0x1415A29F0
extern "C" void MapObjCollectLightsA(void* mgr, WorldLightQueryParams* q);                  // 0x141B7D230
extern "C" void MapObjCollectLightsB(void* mgr, WorldLightQueryParams* q);                  // 0x141B7DC50
extern "C" void MapObjCollectPointLights(void* mgr, WorldLightQueryParams* q);              // 0x141B7CCE0
extern "C" void MapObjCollectLightsD(void* mgr, WorldLightQueryParams* q);                  // 0x141B7D6F0
extern "C" void MapObjCollectSpotLights(void* mgr, WorldLightQueryParams* q);               // 0x141B7C820
extern "C" void WmoLiquidFrustumCullAndEmit(void* a1, void* a2, void* a3, void* ctx, void* outObj); // 0x141B23510
extern "C" void WmoLiquidSubmitBatch(void* scratch, void* outBuf, void* target, u32 count); // 0x141A53A90

// 0x142410F00 (689B)
void DumpRevoluteJointDef(const PhysJointDef* joint, const PhysJointConn* conn, i32 bodyIdxA, i32 bodyIdxB, void* fileStream) {
    WorldFprintf(fileStream, "  dmRevoluteJointDef def;\n");
    WorldFprintf(fileStream, "  def.m_bodyIdA = aBodies[%d];\n", bodyIdxA);
    WorldFprintf(fileStream, "  def.m_bodyIdB = aBodies[%d];\n", bodyIdxB);
    WorldFprintf(fileStream, "  def.m_collideConnected = bool(%d);\n", static_cast<i32>(conn->collideConnected));
    WorldFprintf(
        fileStream,
        "  def.m_localAnchorA.m_q = dmQuat(%.15lef, %.15lef, %.15lef, %.15lef);\n",
        static_cast<double>(joint->rotA.x), static_cast<double>(joint->rotA.y),
        static_cast<double>(joint->rotA.z), static_cast<double>(joint->rotA.w));
    WorldFprintf(
        fileStream,
        "  def.m_localAnchorA.m_p = dmVec3(%.15lef, %.15lef, %.15lef);\n",
        static_cast<double>(joint->anchorA.x), static_cast<double>(joint->anchorA.y),
        static_cast<double>(joint->anchorA.z));
    WorldFprintf(
        fileStream,
        "  def.m_localAnchorB.m_q = dmQuat(%.15lef, %.15lef, %.15lef, %.15lef);\n",
        static_cast<double>(joint->rotB.x), static_cast<double>(joint->rotB.y),
        static_cast<double>(joint->rotB.z), static_cast<double>(joint->rotB.w));
    WorldFprintf(
        fileStream,
        "  def.m_localAnchorB.m_p = dmVec3(%.15lef, %.15lef, %.15lef);\n",
        static_cast<double>(joint->anchorB.x), static_cast<double>(joint->anchorB.y),
        static_cast<double>(joint->anchorB.z));
    WorldFprintf(fileStream, "  def.m_lowerAngle = %.15lef;\n", static_cast<double>(joint->lowerAngle));
    WorldFprintf(fileStream, "  def.m_upperAngle = %.15lef;\n", static_cast<double>(joint->upperAngle));
    WorldFprintf(fileStream, "  def.m_motorMode = dmMotorMode(%d);\n", static_cast<i32>(joint->motorMode));
    WorldFprintf(fileStream, "  def.m_maxMotorTorque = %.15lef;\n", static_cast<double>(joint->maxMotorTorque));
    WorldFprintf(fileStream, "  def.m_enableLimit = bool(%d);\n", joint->enableLimit != 0 ? 1 : 0);
    WorldFprintf(fileStream, "  def.m_motorFrequencyHz = %.15lef;\n", static_cast<double>(joint->motorFrequencyHz));
    WorldFprintf(fileStream, "  def.m_motorDampingRatio = %.15lef;\n", static_cast<double>(joint->motorDampingRatio));
    WorldFprintf(fileStream, "  dmWorld_CreateJoint(m_worldId, &def);\n");
}

// 0x142425750 (660B)
void PackPhysicsBvhTree(const PhysBvhBuilder* builder, PhysBvhOutput* outTree, i32 rootIdx) {
    outTree->triCount = builder->totalTris;
    outTree->tris = static_cast<PhysPackedTri*>(
        PhysAllocAligned(static_cast<u32>(builder->totalTris << 5), 16u, "", 0, ""));
    Adapt_w93_memset_140500610(outTree->tris, 0, static_cast<u64>(builder->totalTris) << 5);

    outTree->nodeCount = builder->nodeCount;
    outTree->nodes = static_cast<PhysPackedNode*>(
        PhysAllocAligned(static_cast<u32>(builder->nodeCount << 5), 16u, "", 0, ""));
    Adapt_w93_memset_140500610(outTree->nodes, 0, static_cast<u64>(builder->nodeCount) << 5);

    __m128 padVec = _mm_max_ps(
        _mm_loadu_ps(&g_physBvhPadA.x),
        _mm_loadu_ps(&g_physBvhPadB.x));

    PhysPackedTri* triCursor = outTree->tris;
    PhysPackedNode* nodeCursor = outTree->nodes;
    i32 maxDepth = 0;

    i32 stack[128]{};
    stack[0] = rootIdx;
    std::int64_t sp = 1;
    while (sp != 0) {
        i32 curIdx = stack[sp - 1];
        PhysBuildNode* src = &builder->nodes[curIdx];
        if (src->maxDepth > maxDepth) {
            maxDepth = src->maxDepth;
        }
        if (src->triCount > 0) {
            nodeCursor->triCount = static_cast<u8>(src->triCount);
            nodeCursor->childOrTriStart = static_cast<i32>(triCursor - outTree->tris);
            nodeCursor->axisOrType = 3u;
            nodeCursor->nodeFlags = src->nodeFlags;
            for (i32 t = 0; t < src->triCount; ++t) {
                const PhysTriInput& inTri = src->tris[t];
                triCursor->words[0] = inTri.vertA;
                triCursor->words[1] = inTri.vertB;
                triCursor->words[2] = inTri.vertC;
                triCursor->words[3] = inTri.edgeA;
                triCursor->words[4] = inTri.edgeB;
                triCursor->words[5] = inTri.edgeC;
                triCursor->matIdx = inTri.matIdx;
                triCursor->flags = inTri.flags;
                triCursor->userTag = inTri.userTag;
                ++triCursor;
            }
            --sp;
        } else {
            nodeCursor->childOrTriStart = 0;
            nodeCursor->triCount = 0u;
            nodeCursor->axisOrType = src->axisType;
            nodeCursor->nodeFlags = src->nodeFlags;
            stack[sp - 1] = src->nextSiblingIdx;
            stack[sp] = src->parentIdx;
            ++sp;
        }

        __m128 minV = _mm_sub_ps(_mm_loadu_ps(src->minBounds), padVec);
        __m128 maxV = _mm_add_ps(_mm_loadu_ps(src->maxBounds), padVec);
        _mm_store_ss(&nodeCursor->minBounds[0], minV);
        _mm_store_ss(&nodeCursor->minBounds[1], _mm_shuffle_ps(minV, minV, 0x55));
        _mm_store_ss(&nodeCursor->minBounds[2], _mm_shuffle_ps(minV, minV, 0xAA));
        _mm_store_ss(&nodeCursor->maxBounds[0], maxV);
        _mm_store_ss(&nodeCursor->maxBounds[1], _mm_shuffle_ps(maxV, maxV, 0x55));
        _mm_store_ss(&nodeCursor->maxBounds[2], _mm_shuffle_ps(maxV, maxV, 0xAA));
        src->packedPtr = nodeCursor;
        ++nodeCursor;
    }

    stack[0] = rootIdx;
    sp = 1;
    while (sp != 0) {
        i32 curIdx = stack[sp - 1];
        PhysBuildNode* src = &builder->nodes[curIdx];
        if (src->triCount > 0) {
            --sp;
        } else {
            PhysPackedNode* dst = src->packedPtr;
            PhysPackedNode* child = builder->nodes[src->nextSiblingIdx].packedPtr;
            dst->childOrTriStart = static_cast<i32>(child - dst);
            stack[sp - 1] = src->nextSiblingIdx;
            stack[sp] = src->parentIdx;
            ++sp;
        }
    }

    outTree->maxDepth = maxDepth;
}

// 0x1423B72E0 (359B)
WorldMat4* BuildYawPitchRollMatrix(WorldMat4* outMat, float pitch, float yaw, float roll) {
    __m128 pair = _mm_set_ps(0.0f, 0.0f, yaw, pitch);
    __m128 sc = PhysSinCosPair(pair);
    float sPitch = _mm_cvtss_f32(sc);
    float cPitch = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
    __m128 scYaw = _mm_shuffle_ps(sc, sc, 0x0E);
    float sYaw = _mm_cvtss_f32(scYaw);
    float cYaw = _mm_cvtss_f32(_mm_shuffle_ps(scYaw, scYaw, 1));

    __m128 scRoll = PhysSinCosSingle(_mm_set_ss(roll));
    float sRoll = _mm_cvtss_f32(scRoll);
    float cRoll = _mm_cvtss_f32(_mm_shuffle_ps(scRoll, scRoll, 1));

    float cycp = cYaw * cPitch;
    float cysp = cYaw * sPitch;
    float sycp = sYaw * cPitch;
    float sysp = sYaw * sPitch;

    outMat->rows[0] = {cycp, cysp, -sYaw, 0.0f};
    outMat->rows[1] = {sysp * sRoll - cPitch * cRoll, cycp * sRoll + sPitch * cRoll, cYaw * sRoll, 0.0f};
    outMat->rows[2] = {sysp * cRoll + sPitch * sRoll, cysp * cRoll - cPitch * sRoll, cYaw * cRoll, 0.0f};
    outMat->rows[3] = g_physMatIdentityW;
    return outMat;
}

// 0x1423B1CA0 (312B)
void BuildOrthonormalBasisFromNormal(const float* inNormal, WorldBasis3* outBasis) {
    outBasis->forward[0] = inNormal[0];
    outBasis->forward[1] = inNormal[1];
    outBasis->forward[2] = inNormal[2];

    float nx = outBasis->forward[0];
    float ny = outBasis->forward[1];
    float nz = outBasis->forward[2];
    float invLen = 1.0f / std::sqrt(nx * nx + ny * ny + nz * nz);
    nx *= invLen;
    ny *= invLen;
    nz *= invLen;
    outBasis->forward[0] = nx;
    outBasis->forward[1] = ny;
    outBasis->forward[2] = nz;

    float rx = -ny;
    float ry = nx;
    float rz = 0.0f;
    outBasis->right[2] = 0.0f;
    if (std::fabs(rx * nx) > 1.0e-5f) {
        float rInv = 1.0f / std::sqrt(rx * rx + ry * ry);
        rx *= rInv;
        ry *= rInv;
        outBasis->right[0] = rx;
        outBasis->right[1] = ry;
    } else {
        rx = 0.0f;
        ry = 1.0f;
        rz = 0.0f;
        outBasis->right[0] = 0.0f;
        outBasis->right[1] = 1.0f;
        outBasis->right[2] = 0.0f;
    }

    outBasis->up[0] = ny * rz - nz * ry;
    outBasis->up[1] = nz * rx - nx * rz;
    outBasis->up[2] = nx * ry - ny * rx;
}

// 0x141B7C690 (391B)
void CollectMapObjectLights(u8* mgr, const WorldMapObjDrawCtx* drawCtx) {
    WorldMapObjLightCounts* group = drawCtx->groups[drawCtx->activeGroupIdx];
    WorldMapObjEntry* entry = drawCtx->entry;
    if (group->numTypeA == 0 && group->numTypeB == 0 && group->numTypeC == 0 &&
        group->numTypeD == 0 && group->numTypeE == 0) {
        return;
    }

    u8* cfgObj = *reinterpret_cast<u8**>(mgr + 0x10);
    u8* camObj = *reinterpret_cast<u8**>(mgr + 0x20);
    WorldLightQueryParams params{};
    params.entry = entry;
    params.group = group;
    params.lightVecA = camObj + 0x488;
    params.lightVecB = camObj + 0x494;
    params.distScale = *reinterpret_cast<float*>(cfgObj + 0x14B0) * 0.01f;
    params.fadeDist = *reinterpret_cast<float*>(cfgObj + 0x14B4);
    params.objFlags = entry->flags;
    params.hasExtData = (entry->extData != nullptr) ? 1u : 0u;

    float copiedMat[9]{};
    WorldCopyMat3x3(copiedMat, entry->transform);
    std::memcpy(params.invTransform, copiedMat, sizeof(copiedMat));
    float det = WorldMat3Det(params.invTransform);
    WorldMat3Scale(params.invTransform, 1.0f / det);

    if (group->numTypeA != 0) MapObjCollectLightsA(mgr, &params);
    if (group->numTypeC != 0) MapObjCollectLightsB(mgr, &params);
    if (group->numTypeB != 0) MapObjCollectPointLights(mgr, &params);
    if (group->numTypeE != 0) MapObjCollectLightsD(mgr, &params);
    if (group->numTypeD != 0) MapObjCollectSpotLights(mgr, &params);
}

// 0x141B229E0 (252B)
bool CullAndEmitWmoLiquid(void* a1, void* a2, void* a3, void* outBuf, u8* ctx) {
    struct WmoLiquidScratch {
        u8 primary[0x6000];
        u8 secondary[0x27800];
        void* primaryPtr;
        void* secondaryPtr;
        u32 pad2D810;
        u32 pad2D814;
        u32 pad2D818;
        u32 emitCount;
        u32 pad2D820;
        float scaleX;
        float scaleY;
        float planeMin[4];
        float planeMax[4];
        float planeTint[4];
        float scaleZ;
    };
    static u8 scratchStorage[sizeof(WmoLiquidScratch)]{};
    WmoLiquidScratch* scratch = reinterpret_cast<WmoLiquidScratch*>(scratchStorage);
    std::memset(scratch->planeMin, 0, sizeof(scratch->planeMin) * 3);
    scratch->primaryPtr = scratch->primary;
    scratch->secondaryPtr = scratch->secondary;
    scratch->emitCount = 0;
    scratch->scaleX = 1.0f;
    scratch->scaleY = 0.0f;
    scratch->scaleZ = 1.0f;

    WmoLiquidFrustumCullAndEmit(a1, a2, a3, scratch, ctx);
    if (scratch->emitCount > 0) {
        u8* target = *reinterpret_cast<u8**>(ctx + 0x18) + 0x1B0;
        WmoLiquidSubmitBatch(scratch, outBuf, target, 6u);
        return true;
    }
    return false;
}
