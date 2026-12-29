#include "wow/wmo_footprint_rasterizer.h"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <vector>

namespace wow {

extern const WmoFootprintGroup* WmoRootGetGroup(void* wmoRoot, uint64_t flags, uint32_t groupIndex, uint64_t reserved);
extern void WmoTransformBoundsToLocal(const WmoFootprintMat4* invWorld, const WmoFootprintGridQuery* worldBounds, float* outLocalBounds6);
extern void WmoGroupCollectBspNodes(const WmoFootprintGroup* group, const float* localBounds6, WmoFootprintBspHitList* outHits);
extern const WmoFootprintCachedTriBatch* WmoGroupGetCachedBspBatch(
    const WmoFootprintGroup* group,
    const WmoFootprintBspNode* node,
    uint16_t nodeIndex,
    void* scratchLock);

namespace {

constexpr float kMinAreaSq = 1.0e-6f;
constexpr float kMinNormalZ = 0.1f;

struct FootprintVertexCache {
    WmoFootprintVec3 worldPos[16];
    uint32_t cachedIndex[16];
    uint8_t outcode[16];

    void Reset() {
        for (int i = 0; i < 16; ++i) {
            cachedIndex[i] = 0xFFFFFFFFu;
            outcode[i] = 0;
        }
    }
};

uint8_t ComputeOutcode(const WmoFootprintVec3& p, const WmoFootprintVec3& bmin, const WmoFootprintVec3& bmax) {
    uint8_t code = 0;
    if (p.x < bmin.x) code |= 0x01u;
    if (p.y < bmin.y) code |= 0x02u;
    if (p.z < bmin.z) code |= 0x04u;
    if (p.x > bmax.x) code |= 0x10u;
    if (p.y > bmax.y) code |= 0x20u;
    if (p.z > bmax.z) code |= 0x40u;
    return code;
}

WmoFootprintVec3 FetchCachedVertex(
    FootprintVertexCache& cache,
    uint16_t vertIdx,
    const WmoFootprintVec3* vertices,
    const WmoFootprintMat4& worldMat,
    const WmoFootprintVec3& boxMin,
    const WmoFootprintVec3& boxMax,
    uint8_t& outCode)
{
    const uint32_t slot = vertIdx & 0xFu;
    if (cache.cachedIndex[slot] == vertIdx) {
        outCode = cache.outcode[slot];
        return cache.worldPos[slot];
    }

    const WmoFootprintVec3& v = vertices[vertIdx];
    WmoFootprintVec3 w{
        worldMat.col0.x * v.x + worldMat.col1.x * v.y + worldMat.col2.x * v.z + worldMat.col3.x,
        worldMat.col0.y * v.x + worldMat.col1.y * v.y + worldMat.col2.y * v.z + worldMat.col3.y,
        worldMat.col0.z * v.x + worldMat.col1.z * v.y + worldMat.col2.z * v.z + worldMat.col3.z
    };
    const uint8_t code = ComputeOutcode(w, boxMin, boxMax);
    cache.worldPos[slot] = w;
    cache.cachedIndex[slot] = vertIdx;
    cache.outcode[slot] = code;
    outCode = code;
    return w;
}

bool RasterizeTriangleToGrid(
    const WmoFootprintVec3& p0World,
    const WmoFootprintVec3& p1World,
    const WmoFootprintVec3& p2World,
    WmoFootprintGridQuery* query)
{
    const float invCell = query->invCellSize;
    const WmoFootprintVec3 g0{
        (p0World.x - query->boxMin.x) * invCell,
        (p0World.y - query->boxMin.y) * invCell,
        (p0World.z - query->boxMin.z) * invCell
    };
    const WmoFootprintVec3 g1{
        (p1World.x - query->boxMin.x) * invCell,
        (p1World.y - query->boxMin.y) * invCell,
        (p1World.z - query->boxMin.z) * invCell
    };
    const WmoFootprintVec3 g2{
        (p2World.x - query->boxMin.x) * invCell,
        (p2World.y - query->boxMin.y) * invCell,
        (p2World.z - query->boxMin.z) * invCell
    };

    const float e1x = g1.x - g0.x;
    const float e1y = g1.y - g0.y;
    const float e1z = g1.z - g0.z;
    const float e2x = g2.x - g0.x;
    const float e2y = g2.y - g0.y;
    const float e2z = g2.z - g0.z;

    const float nx = e2z * e1y - e2y * e1z;
    const float ny = e2x * e1z - e2z * e1x;
    const float nz = e2y * e1x - e2x * e1y;

    const float areaSq = nx * nx + ny * ny + nz * nz;
    if (areaSq <= kMinAreaSq) {
        return true;
    }

    const float invLen = 1.0f / std::sqrt(areaSq);
    const float unx = nx * invLen;
    const float uny = ny * invLen;
    const float unz = nz * invLen;
    if (std::fabs(unz) < kMinNormalZ) {
        return true;
    }

    const float planeD = unx * g0.x + uny * g0.y + unz * g0.z;
    const float invNormalZ = 1.0f / unz;

    const int32_t minX = static_cast<int32_t>(std::max(0.0f, std::min({g0.x, g1.x, g2.x})));
    const int32_t minY = static_cast<int32_t>(std::max(0.0f, std::min({g0.y, g1.y, g2.y})));
    const int32_t maxX = static_cast<int32_t>(std::min(query->gridMaxCoord.x, std::max({g0.x, g1.x, g2.x})));
    const int32_t maxY = static_cast<int32_t>(std::min(query->gridMaxCoord.y, std::max({g0.y, g1.y, g2.y})));

    const float vx[3] = {g0.x, g1.x, g2.x};
    const float vy[3] = {g0.y, g1.y, g2.y};
    const float edx[3] = {g2.x - g0.x, g0.x - g1.x, g1.x - g2.x};
    const float edy[3] = {g2.y - g0.y, g0.y - g1.y, g1.y - g2.y};

    for (int32_t cy = minY; cy <= maxY; ++cy) {
        const float py = static_cast<float>(cy) + 0.5f;
        uint16_t& rowMask = query->cellBitRows[cy];
        for (int32_t cx = minX; cx <= maxX; ++cx) {
            const float px = static_cast<float>(cx) + 0.5f;
            const float c0 = (px - vx[0]) * edy[0] - (py - vy[0]) * edx[0];
            const float c1 = (px - vx[1]) * edy[1] - (py - vy[1]) * edx[1];
            const float c2 = (px - vx[2]) * edy[2] - (py - vy[2]) * edx[2];

            const bool allNeg = (c0 < 0.0f && c1 < 0.0f && c2 < 0.0f);
            const bool allPos = (c0 > 0.0f && c1 > 0.0f && c2 > 0.0f);
            if (!allNeg && !allPos) {
                continue;
            }

            const float hitZ = ((planeD - (px * unx + py * uny)) * invNormalZ) * query->cellSize;
            if (std::fabs(hitZ - query->targetZ) < query->heightTolerance) {
                const uint16_t bit = static_cast<uint16_t>(1u << cx);
                if ((rowMask & bit) == 0) {
                    rowMask |= bit;
                    ++query->coveredCellCount;
                }
                query->minHitZ = std::fmin(hitZ, query->minHitZ);
                query->maxHitZ = std::fmax(hitZ, query->maxHitZ);
            }
        }
    }

    return query->coveredCellCount <= 2u;
}

} // namespace

int64_t WmoGroupRasterizeFootprintGrid(
    const WmoFootprintInstance* instance,
    WmoFootprintGridQuery* query)
{
    const WmoFootprintModelRef* modelRef = instance->modelRef;
    const WmoFootprintTransformNode* transformNode = modelRef->transformNode;
    const WmoFootprintGroup* group = WmoRootGetGroup(transformNode->wmoRoot, 0, modelRef->groupIndex, 0);
    if (!group || !group->render) {
        return 0;
    }
    const WmoFootprintHeader* hdr = group->render->header;
    if (!hdr->hasBspTree || !hdr->hasGeometry || group->bspNodeCount == 0) {
        return 0;
    }

    float localBounds[6]{};
    WmoTransformBoundsToLocal(&transformNode->invWorldMatrix, query, localBounds);

    WmoFootprintBspHitList bspHits{};
    bspHits.count = 0;
    WmoGroupCollectBspNodes(group, localBounds, &bspHits);
    if (bspHits.count == 0) {
        return 0;
    }

    const uint8_t excludeMask = static_cast<uint8_t>(
        (group->groupFlags & 4u) ? (query->excludeFlags | 4u) : query->excludeFlags);

    FootprintVertexCache vertCache{};
    if (group->vertices) {
        vertCache.Reset();
    }

    const size_t visitedBytes = (group->totalTriCount >> 3) + 1;
    std::vector<uint8_t> visitedTriBits(visitedBytes, 0);

    uint64_t lockScratch = 0;
    for (uint16_t h = 0; h < bspHits.count; ++h) {
        const uint16_t nodeIndex = bspHits.nodeIndices[h];
        const WmoFootprintBspNode* node = &group->bspNodes[nodeIndex];
        const WmoFootprintCachedTriBatch* cachedBatch = WmoGroupGetCachedBspBatch(group, node, nodeIndex, &lockScratch);
        const uint16_t* faceRefs = &group->bspFaceRefs[node->firstFaceRef];

        if (cachedBatch) {
            for (uint32_t t = 0; t < cachedBatch->triCount; ++t) {
                if ((excludeMask & cachedBatch->triFlags[t]) != 0) {
                    continue;
                }
                const uint16_t triId = faceRefs[t];
                const uint32_t byteIdx = triId >> 3;
                const uint8_t bitMask = static_cast<uint8_t>(1u << (triId & 7u));
                if ((visitedTriBits[byteIdx] & bitMask) != 0) {
                    continue;
                }
                visitedTriBits[byteIdx] |= bitMask;

                const uint16_t* idx = &cachedBatch->triIndices[t * 3];
                uint8_t c0 = 0;
                uint8_t c1 = 0;
                uint8_t c2 = 0;
                const WmoFootprintVec3 v0 = FetchCachedVertex(
                    vertCache, idx[0], group->vertices, transformNode->worldMatrix, query->boxMin, query->boxMax, c0);
                const WmoFootprintVec3 v1 = FetchCachedVertex(
                    vertCache, idx[1], group->vertices, transformNode->worldMatrix, query->boxMin, query->boxMax, c1);
                const WmoFootprintVec3 v2 = FetchCachedVertex(
                    vertCache, idx[2], group->vertices, transformNode->worldMatrix, query->boxMin, query->boxMax, c2);

                if ((c0 & c1 & c2) != 0) {
                    continue;
                }
                if (!RasterizeTriangleToGrid(v0, v1, v2, query)) {
                    return 0;
                }
            }
        } else {
            for (uint16_t t = 0; t < node->faceCount; ++t) {
                const uint16_t triId = faceRefs[t];
                const uint32_t byteIdx = triId >> 3;
                const uint8_t bitMask = static_cast<uint8_t>(1u << (triId & 7u));
                if ((visitedTriBits[byteIdx] & bitMask) != 0) {
                    continue;
                }
                visitedTriBits[byteIdx] |= bitMask;

                const uint8_t matFlags = static_cast<uint8_t>(group->triMaterialFlags[triId] & 0xFFu);
                if ((excludeMask & matFlags) != 0) {
                    continue;
                }

                const uint16_t* idx = &group->triIndices[static_cast<uint32_t>(triId) * 3u];
                uint8_t c0 = 0;
                uint8_t c1 = 0;
                uint8_t c2 = 0;
                const WmoFootprintVec3 v0 = FetchCachedVertex(
                    vertCache, idx[0], group->vertices, transformNode->worldMatrix, query->boxMin, query->boxMax, c0);
                const WmoFootprintVec3 v1 = FetchCachedVertex(
                    vertCache, idx[1], group->vertices, transformNode->worldMatrix, query->boxMin, query->boxMax, c1);
                const WmoFootprintVec3 v2 = FetchCachedVertex(
                    vertCache, idx[2], group->vertices, transformNode->worldMatrix, query->boxMin, query->boxMax, c2);

                if ((c0 & c1 & c2) != 0) {
                    continue;
                }
                if (!RasterizeTriangleToGrid(v0, v1, v2, query)) {
                    return 0;
                }
            }
        }
    }

    return 1;
}

} // namespace wow
