#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct DetailDoodadPlane {
    float nx;
    float ny;
    float nz;
    float dist;
};

static_assert(sizeof(DetailDoodadPlane) == 16, "DetailDoodadPlane size mismatch");

struct DetailDoodadLayerState {
    const void* groundEffectRecord;
    uint32_t activeCellCount;
    uint8_t activeCellCoords[256];
    uint32_t pad10C;
};

static_assert(sizeof(DetailDoodadLayerState) == 272, "DetailDoodadLayerState size mismatch");

struct DetailDoodadBucketRange {
    uint16_t startIndex;
    uint16_t count;
};

static_assert(sizeof(DetailDoodadBucketRange) == 4, "DetailDoodadBucketRange size mismatch");

struct DetailDoodadPlacement {
    uint8_t cellSlotIndex;
    uint8_t pad01[3];
    float offsetX;
    float offsetY;
    float randomScale;
    float randomYaw;
};

static_assert(sizeof(DetailDoodadPlacement) == 20, "DetailDoodadPlacement size mismatch");

struct DetailDoodadPlacementArray {
    uint32_t count;
    uint32_t pad04;
    DetailDoodadPlacement* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t growChunk;
    uint32_t pad1C;
};

static_assert(offsetof(DetailDoodadPlacementArray, data) == 8, "DetailDoodadPlacementArray::data offset mismatch");
static_assert(offsetof(DetailDoodadPlacementArray, capacity) == 16, "DetailDoodadPlacementArray::capacity offset mismatch");
static_assert(offsetof(DetailDoodadPlacementArray, growChunk) == 24, "DetailDoodadPlacementArray::growChunk offset mismatch");

struct DetailDoodadChunkBuffer {
    DetailDoodadPlane cellPlanes[64][4];
    uint32_t cellVertexColors[64];
    uint32_t cellShadowValues[64];
    DetailDoodadLayerState layers[4];
    DetailDoodadBucketRange buckets[4][4];
    DetailDoodadPlacementArray placements;
};

static_assert(offsetof(DetailDoodadChunkBuffer, cellVertexColors) == 4096, "DetailDoodadChunkBuffer::cellVertexColors offset mismatch");
static_assert(offsetof(DetailDoodadChunkBuffer, cellShadowValues) == 4352, "DetailDoodadChunkBuffer::cellShadowValues offset mismatch");
static_assert(offsetof(DetailDoodadChunkBuffer, layers) == 4608, "DetailDoodadChunkBuffer::layers offset mismatch");
static_assert(offsetof(DetailDoodadChunkBuffer, buckets) == 5696, "DetailDoodadChunkBuffer::buckets offset mismatch");
static_assert(offsetof(DetailDoodadChunkBuffer, placements) == 5760, "DetailDoodadChunkBuffer::placements offset mismatch");

struct DetailDoodadChunkHandle {
    uint8_t pad00[72];
    DetailDoodadChunkBuffer* buffer;
};

static_assert(offsetof(DetailDoodadChunkHandle, buffer) == 72, "DetailDoodadChunkHandle::buffer offset mismatch");

struct DetailDoodadMapArea {
    uint8_t pad00[1192];
    uint32_t shadowMapHalfRes;
};

struct DetailDoodadLayerDesc {
    uint32_t textureId;
    uint32_t flags;
    uint32_t offsetInMcal;
    uint32_t effectId;
};

struct DetailDoodadChunk {
    uint8_t pad00[24];
    const DetailDoodadMapArea* mapArea;
    uint8_t pad20[100];
    uint32_t chunkX;
    uint32_t chunkY;
    uint8_t holeMaskRows[8];
    uint32_t pad94;
    DetailDoodadChunkHandle* detailData;
    uint8_t padA0[20];
    uint16_t layerCount;
    uint16_t padB6;
    const uint16_t* layerMapRows;
    const uint8_t* noEffectRows;
    DetailDoodadLayerDesc layerDescs[4];
    uint8_t pad108[72];
    const float* heightMap;
    const uint8_t* vertexColorMap;
    uint64_t pad160;
    const uint8_t* shadowMap;
};

static_assert(offsetof(DetailDoodadChunk, mapArea) == 24, "DetailDoodadChunk::mapArea offset mismatch");
static_assert(offsetof(DetailDoodadChunk, chunkX) == 132, "DetailDoodadChunk::chunkX offset mismatch");
static_assert(offsetof(DetailDoodadChunk, holeMaskRows) == 140, "DetailDoodadChunk::holeMaskRows offset mismatch");
static_assert(offsetof(DetailDoodadChunk, detailData) == 152, "DetailDoodadChunk::detailData offset mismatch");
static_assert(offsetof(DetailDoodadChunk, layerCount) == 180, "DetailDoodadChunk::layerCount offset mismatch");
static_assert(offsetof(DetailDoodadChunk, layerMapRows) == 184, "DetailDoodadChunk::layerMapRows offset mismatch");
static_assert(offsetof(DetailDoodadChunk, noEffectRows) == 192, "DetailDoodadChunk::noEffectRows offset mismatch");
static_assert(offsetof(DetailDoodadChunk, layerDescs) == 200, "DetailDoodadChunk::layerDescs offset mismatch");
static_assert(offsetof(DetailDoodadChunk, heightMap) == 336, "DetailDoodadChunk::heightMap offset mismatch");
static_assert(offsetof(DetailDoodadChunk, vertexColorMap) == 344, "DetailDoodadChunk::vertexColorMap offset mismatch");
static_assert(offsetof(DetailDoodadChunk, shadowMap) == 360, "DetailDoodadChunk::shadowMap offset mismatch");

int64_t DetailDoodadChunkGeneratePlacements(DetailDoodadChunk* chunk);

} // namespace wow
