#include "wow/detail_doodad_chunk.h"

#include <cmath>
#include <cstring>

namespace wow {

extern const uint32_t g_detailDoodadRngTable[];

namespace {

struct DetailDoodadRng {
    uint32_t state;
    uint32_t indices;
};

struct DetailDoodadTempSample {
    uint8_t cellSlotIndex;
    uint8_t layerAndDoodad;
    uint16_t pad02;
    float offsetX;
    float offsetY;
    float randomScale;
    float randomYaw;
};

static_assert(sizeof(DetailDoodadTempSample) == 20, "DetailDoodadTempSample size mismatch");

inline uint32_t Rol32(uint32_t v, unsigned int shift) {
    return (v << shift) | (v >> (32u - shift));
}

uint32_t NextRngU32(DetailDoodadRng& rng) {
    const uint32_t idx = rng.indices;
    uint32_t i3 = (idx >> 24) & 0xFFu;
    uint32_t i2 = (idx >> 16) & 0xFFu;
    uint32_t i1 = (idx >> 8) & 0xFFu;
    uint32_t i0 = idx & 0xFFu;

    i3 = (i3 >= 4u) ? (i3 - 4u) : (i3 + 184u);
    i2 = (i2 >= 12u) ? (i2 - 12u) : (i2 + 200u);
    i1 = (i1 >= 24u) ? (i1 - 24u) : (i1 + 212u);
    i0 = (i0 >= 28u) ? (i0 - 28u) : (i0 + 216u);

    const uint8_t* tableBytes = reinterpret_cast<const uint8_t*>(g_detailDoodadRngTable);
    uint32_t t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    std::memcpy(&t0, tableBytes + i0, sizeof(uint32_t));
    std::memcpy(&t1, tableBytes + i1, sizeof(uint32_t));
    std::memcpy(&t2, tableBytes + i2, sizeof(uint32_t));
    std::memcpy(&t3, tableBytes + i3, sizeof(uint32_t));

    rng.indices = i0 | (i1 << 8) | (i2 << 16) | (i3 << 24);
    rng.state += t0 ^ Rol32(t3, 1) ^ Rol32(t2, 2) ^ Rol32(t1, 3);
    return rng.state;
}

float NextRngSignedUnit(DetailDoodadRng& rng) {
    const int32_t raw = static_cast<int32_t>(NextRngU32(rng));
    const uint32_t bits = (static_cast<uint32_t>(raw) & 0x007FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(float));
    return (raw >= 0) ? (f - 2.0f) : (2.0f - f);
}

DetailDoodadPlane ComputeTrianglePlane(float cx, float cy, float cz,
                                       float x1, float y1, float z1,
                                       float x2, float y2, float z2) {
    const float e1x = x1 - cx;
    const float e1y = y1 - cy;
    const float e1z = z1 - cz;
    const float e2x = x2 - cx;
    const float e2y = y2 - cy;
    const float e2z = z2 - cz;

    const float nx = e2y * e1z - e1y * e2z;
    const float ny = e1x * e2z - e2x * e1z;
    const float nz = e2x * e1y - e2y * e1x;
    const float invLen = 1.0f / std::sqrt(nx * nx + ny * ny + nz * nz);

    DetailDoodadPlane p{};
    p.nx = nx * invLen;
    p.ny = ny * invLen;
    p.nz = nz * invLen;
    p.dist = -(cx * p.nx + cy * p.ny + cz * p.nz);
    return p;
}

} // namespace

extern DetailDoodadChunkHandle* DetailDoodadAcquireChunkData();
extern int64_t DetailDoodadCommitChunkData(DetailDoodadChunkHandle* handle);
extern int64_t DetailDoodadReleaseChunkData(DetailDoodadChunkHandle* handle);
extern const void* DetailDoodadLookupGroundEffectDb(void* db, uint32_t id, uint64_t unused, int32_t* outStatus);
extern void DetailDoodadSeedRng(DetailDoodadRng* rng, uint32_t seed);
extern uint32_t DetailDoodadGetEffectDensity(const void* record);
extern uint16_t DetailDoodadGetEffectDoodadId(const void* record, uint32_t slot);
extern void* DetailDoodadAllocArray(uint64_t bytes, uint32_t tag, void* caller, uint32_t hash, int32_t line, uint32_t flags);
extern void DetailDoodadFreeArray(void* ptr, const char* typeName, uint32_t line);

extern void* g_groundEffectTextureDb;
extern uint32_t g_detailDoodadSampleCount;
extern const float g_detailDoodadCellCenter[2];
extern const float g_detailDoodadCornerOffsets[5][3];
extern const int32_t g_detailDoodadTriCornerIndex[8];
extern const int32_t g_detailDoodadTriHeightOffset[8];

int64_t DetailDoodadChunkGeneratePlacements(DetailDoodadChunk* chunk) {
    DetailDoodadChunkHandle* handle = DetailDoodadAcquireChunkData();
    DetailDoodadChunkBuffer* buf = handle->buffer;

    const uint16_t layerCount = (chunk->layerCount < 4u) ? chunk->layerCount : 4u;
    int32_t dbStatus = 0;
    for (uint16_t l = 0; l < layerCount; ++l) {
        buf->layers[l].groundEffectRecord =
            DetailDoodadLookupGroundEffectDb(g_groundEffectTextureDb, chunk->layerDescs[l].effectId, 0, &dbStatus);
        buf->layers[l].activeCellCount = 0;
    }

    uint8_t cellComputedMask[8] = {};
    uint8_t cellRegisteredMask[8] = {};
    uint16_t bucketCounts[4][4] = {};

    DetailDoodadRng rng{};
    DetailDoodadSeedRng(&rng, 0);
    DetailDoodadSeedRng(&rng, chunk->chunkX | (chunk->chunkY << 16));

    const bool halfResShadow = (chunk->mapArea->shadowMapHalfRes != 0);
    const int32_t shadowShift = halfResShadow ? 2 : 3;
    const int32_t shadowBias = halfResShadow ? 2 : 4;
    const uint32_t defaultShadowColor = 0xFF000000u;

    uint32_t sampleCoords[256][2] = {};
    const uint32_t sampleCount = g_detailDoodadSampleCount;
    for (uint32_t s = 0; s < sampleCount; ++s) {
        sampleCoords[s][0] = NextRngU32(rng) & 7u;
        sampleCoords[s][1] = NextRngU32(rng) & 7u;
    }

    if (sampleCount == 0) {
        return DetailDoodadReleaseChunkData(handle);
    }

    DetailDoodadTempSample tempSamples[4096];
    uint32_t totalPlacements = 0;
    uint32_t totalActiveCells = 0;

    for (uint32_t s = 0; s < sampleCount; ++s) {
        const uint32_t tileX = sampleCoords[s][0];
        const uint32_t tileY = sampleCoords[s][1];
        const uint8_t tileBit = static_cast<uint8_t>(1u << tileX);

        const bool noEffect = ((chunk->noEffectRows[tileY] >> tileX) & 1u) != 0;
        const bool isHole = (chunk->holeMaskRows[tileY] & tileBit) != 0;
        if (noEffect || isHole) {
            continue;
        }

        const uint32_t layerIdx = (chunk->layerMapRows[tileY] >> (2u * tileX)) & 3u;
        DetailDoodadLayerState& layer = buf->layers[layerIdx];
        if (!layer.groundEffectRecord) {
            continue;
        }

        if ((cellComputedMask[tileY] & tileBit) == 0) {
            cellComputedMask[tileY] |= tileBit;
            const uint32_t cellIdx = tileX + 8u * tileY;
            const uint32_t vertBase = tileX + 17u * tileY;
            const float centerH = chunk->heightMap[vertBase + 9];
            const float cx = g_detailDoodadCellCenter[0];
            const float cy = g_detailDoodadCellCenter[1];

            for (int t = 0; t < 4; ++t) {
                const int c0 = g_detailDoodadTriCornerIndex[2 * t];
                const int c1 = g_detailDoodadTriCornerIndex[2 * t + 1];
                const float z0 = chunk->heightMap[vertBase + g_detailDoodadTriHeightOffset[2 * t]];
                const float z1 = chunk->heightMap[vertBase + g_detailDoodadTriHeightOffset[2 * t + 1]];
                buf->cellPlanes[cellIdx][t] = ComputeTrianglePlane(
                    cx, cy, centerH,
                    g_detailDoodadCornerOffsets[c0][0], g_detailDoodadCornerOffsets[c0][1], z0,
                    g_detailDoodadCornerOffsets[c1][0], g_detailDoodadCornerOffsets[c1][1], z1);
            }

            uint8_t shadowAlpha = 0xFFu;
            if (chunk->shadowMap) {
                const uint32_t sx = static_cast<uint32_t>(shadowBias + (static_cast<int32_t>(tileX) << shadowShift));
                const uint32_t sy = static_cast<uint32_t>(shadowBias + (static_cast<int32_t>(tileY) << shadowShift));
                const uint32_t byteIdx = (sx >> 3) + (sy << shadowShift);
                if ((chunk->shadowMap[byteIdx] & (1u << (sx & 7u))) != 0) {
                    shadowAlpha = 0;
                }
            }

            uint8_t avgR = 127;
            uint8_t avgG = 127;
            uint8_t avgB = 127;
            if (chunk->vertexColorMap) {
                const uint8_t* vc = chunk->vertexColorMap + 4u * vertBase;
                const uint32_t r = (static_cast<uint32_t>(vc[2]) + vc[6] + vc[70] + vc[74]) >> 2;
                const uint32_t g = (static_cast<uint32_t>(vc[1]) + vc[5] + vc[69] + vc[73]) >> 2;
                const uint32_t b = (static_cast<uint32_t>(vc[0]) + vc[4] + vc[68] + vc[72]) >> 2;
                avgR = (r > 255u) ? 255u : static_cast<uint8_t>(r);
                avgG = (g > 255u) ? 255u : static_cast<uint8_t>(g);
                avgB = (b > 255u) ? 255u : static_cast<uint8_t>(b);
            }

            buf->cellVertexColors[cellIdx] =
                static_cast<uint32_t>(avgR) |
                (static_cast<uint32_t>(avgG) << 8) |
                (static_cast<uint32_t>(avgB) << 16) |
                (static_cast<uint32_t>(shadowAlpha) << 24);
            buf->cellShadowValues[cellIdx] = defaultShadowColor;
        }

        uint32_t cellSlot = 0;
        if ((cellRegisteredMask[tileY] & tileBit) == 0) {
            cellSlot = layer.activeCellCount;
            layer.activeCellCoords[cellSlot] = static_cast<uint8_t>(tileX | (tileY << 4));
            ++layer.activeCellCount;
            ++totalActiveCells;
        }

        uint32_t density = DetailDoodadGetEffectDensity(layer.groundEffectRecord);
        if (density == 0) {
            density = 8;
        } else if (density > 16u) {
            density = 16;
        }

        for (uint32_t d = 0; d < density; ++d) {
            const float offX = NextRngSignedUnit(rng);
            const float offY = NextRngSignedUnit(rng);
            const uint32_t doodadSlot = (d + s) & 3u;
            if (DetailDoodadGetEffectDoodadId(layer.groundEffectRecord, doodadSlot) != 0) {
                ++bucketCounts[layerIdx][doodadSlot];
                DetailDoodadTempSample& out = tempSamples[totalPlacements++];
                out.cellSlotIndex = static_cast<uint8_t>(cellSlot);
                out.layerAndDoodad = static_cast<uint8_t>((layerIdx & 3u) | (doodadSlot << 2));
                out.offsetX = offX;
                out.offsetY = offY;
                out.randomScale = NextRngSignedUnit(rng);
                out.randomYaw = NextRngSignedUnit(rng);
            }
        }
    }

    if (totalActiveCells == 0) {
        return DetailDoodadReleaseChunkData(handle);
    }

    uint16_t runningStart = 0;
    for (uint32_t l = 0; l < 4; ++l) {
        for (uint32_t d = 0; d < 4; ++d) {
            buf->buckets[l][d].startIndex = runningStart;
            buf->buckets[l][d].count = 0;
            runningStart = static_cast<uint16_t>(runningStart + bucketCounts[l][d]);
        }
    }

    DetailDoodadPlacementArray& arr = buf->placements;
    if (totalPlacements > arr.count && totalPlacements > arr.capacity) {
        uint32_t chunkStep = arr.growChunk;
        if (chunkStep == 0) {
            if (totalPlacements >= 12u) {
                chunkStep = 12u;
                arr.growChunk = 12u;
            } else {
                chunkStep = totalPlacements;
                for (uint32_t bit = totalPlacements & (totalPlacements - 1u); bit != 0; bit &= (bit - 1u)) {
                    chunkStep = bit;
                }
                if (chunkStep == 0) {
                    chunkStep = 1u;
                }
            }
        }

        uint32_t newCap = totalPlacements;
        if ((totalPlacements % chunkStep) != 0) {
            newCap = totalPlacements + chunkStep - (totalPlacements % chunkStep);
        }

        DetailDoodadPlacement* oldData = arr.data;
        arr.data = nullptr;
        arr.capacity = newCap;
        if (newCap != 0) {
            arr.data = static_cast<DetailDoodadPlacement*>(
                DetailDoodadAllocArray(sizeof(DetailDoodadPlacement) * newCap, 8, nullptr, 0, -7, 0));
        }
        if (oldData) {
            const uint32_t copyCount = (newCap < arr.count) ? newCap : arr.count;
            for (uint32_t i = 0; i < copyCount; ++i) {
                arr.data[i] = oldData[i];
            }
            DetailDoodadFreeArray(oldData, ".?AV?$TSGrowableArray@USPlacement@CDetailDoodadChunkData@@$07@@", 0xFFFFFFFEu);
        }
    }

    arr.count = totalPlacements;
    for (uint32_t i = 0; i < totalPlacements; ++i) {
        const DetailDoodadTempSample& src = tempSamples[i];
        const uint32_t layerIdx = src.layerAndDoodad & 3u;
        const uint32_t doodadSlot = (src.layerAndDoodad >> 2) & 3u;
        DetailDoodadBucketRange& bucket = buf->buckets[layerIdx][doodadSlot];
        const uint32_t dstIdx = static_cast<uint32_t>(bucket.startIndex) + bucket.count;
        ++bucket.count;

        DetailDoodadPlacement& dst = arr.data[dstIdx];
        dst.cellSlotIndex = src.cellSlotIndex;
        dst.offsetX = src.offsetX;
        dst.offsetY = src.offsetY;
        dst.randomScale = src.randomScale;
        dst.randomYaw = src.randomYaw;
    }

    const int64_t commitResult = DetailDoodadCommitChunkData(handle);
    chunk->detailData = handle;
    return commitResult;
}

} // namespace wow
