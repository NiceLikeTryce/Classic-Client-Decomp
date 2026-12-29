#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldMapPreloadCvar {
    uint8_t pad00[88];
    float floatValue;    // +88
    int32_t intValue;    // +92
};
static_assert(offsetof(WorldMapPreloadCvar, floatValue) == 88, "WorldMapPreloadCvar::floatValue");
static_assert(offsetof(WorldMapPreloadCvar, intValue) == 92, "WorldMapPreloadCvar::intValue");

struct WorldMapPreloadWmoGroup {
    uint8_t pad00[16];
    uint8_t flags;       // +16 (bit 0x40 = loaded)
    uint8_t pad11[83];
    float boundsMin[3];  // +100, +104, +108
    float boundsMax[3];  // +112, +116, +120
};
static_assert(offsetof(WorldMapPreloadWmoGroup, flags) == 16, "WorldMapPreloadWmoGroup::flags");
static_assert(offsetof(WorldMapPreloadWmoGroup, boundsMin) == 100, "WorldMapPreloadWmoGroup::boundsMin");
static_assert(offsetof(WorldMapPreloadWmoGroup, boundsMax) == 112, "WorldMapPreloadWmoGroup::boundsMax");

struct WorldMapPreloadWmoInst {
    uint8_t pad00[16];
    uint8_t flags;                     // +16
    uint8_t pad11[151];
    uint32_t lastPreloadTick;          // +168
    uint8_t padAC[212];
    WorldMapPreloadWmoGroup** groups;  // +384
    uint8_t pad188[8];
    uint32_t groupCount;               // +400
};
static_assert(offsetof(WorldMapPreloadWmoInst, lastPreloadTick) == 168, "WorldMapPreloadWmoInst::lastPreloadTick");
static_assert(offsetof(WorldMapPreloadWmoInst, groups) == 384, "WorldMapPreloadWmoInst::groups");
static_assert(offsetof(WorldMapPreloadWmoInst, groupCount) == 400, "WorldMapPreloadWmoInst::groupCount");

struct WorldMapPreloadChunk {
    uint8_t pad00[24];
    void* ownerMap;           // +24
    uint8_t pad20[146];
    uint16_t wmoRefCount;     // +178
    uint8_t padB4[204];
    uint32_t* wmoRefIds;      // +384
};
static_assert(offsetof(WorldMapPreloadChunk, ownerMap) == 24, "WorldMapPreloadChunk::ownerMap");
static_assert(offsetof(WorldMapPreloadChunk, wmoRefCount) == 178, "WorldMapPreloadChunk::wmoRefCount");
static_assert(offsetof(WorldMapPreloadChunk, wmoRefIds) == 384, "WorldMapPreloadChunk::wmoRefIds");

struct WorldMapPreloadQuadNode {
    uint8_t pad00[120];
    WorldMapPreloadChunk* chunks[4]; // +120
};
static_assert(offsetof(WorldMapPreloadQuadNode, chunks) == 120, "WorldMapPreloadQuadNode::chunks");

struct WorldMapPreloadTile {
    uint8_t pad00[16];
    uint8_t flags;                     // +16
    uint8_t pad11[1415];
    WorldMapPreloadQuadNode* quads[64];// +1432
};
static_assert(offsetof(WorldMapPreloadTile, quads) == 1432, "WorldMapPreloadTile::quads");

struct WorldMapPreloadGridCell {
    uint8_t flags;                // +0 (bit 0 = active, bit 2 = excluded)
    uint8_t pad01[7];
    WorldMapPreloadTile* tiles[7];// +8 (total cell stride = 64 bytes)
};
static_assert(sizeof(WorldMapPreloadGridCell) == 64, "WorldMapPreloadGridCell size mismatch");

struct WorldMapPreloadArea {
    uint8_t pad00[920];
    int32_t minTileY;               // +920
    int32_t minTileX;               // +924
    int32_t maxTileY;               // +928
    int32_t maxTileX;               // +932
    int32_t gridPitchX;             // +936
    int32_t gridPitchY;             // +940
    uint8_t pad3B0[8];
    WorldMapPreloadGridCell* cells; // +952
};
static_assert(offsetof(WorldMapPreloadArea, minTileY) == 920, "WorldMapPreloadArea::minTileY");
static_assert(offsetof(WorldMapPreloadArea, gridPitchX) == 936, "WorldMapPreloadArea::gridPitchX");
static_assert(offsetof(WorldMapPreloadArea, cells) == 952, "WorldMapPreloadArea::cells");

struct WorldMapPreloadScene {
    uint8_t pad00[40];
    void* physicsHost; // +40
};
static_assert(offsetof(WorldMapPreloadScene, physicsHost) == 40, "WorldMapPreloadScene::physicsHost");

struct WorldMapPreloadContext {
    uint8_t pad00[16];
    WorldMapPreloadScene* scene; // +16
    uint8_t pad18[12];
    uint8_t flags;               // +36
    uint8_t pad25[3];
    WorldMapPreloadArea* areas[24]; // +40..231
    void* lightEnv;              // +232
};
static_assert(offsetof(WorldMapPreloadContext, scene) == 16, "WorldMapPreloadContext::scene");
static_assert(offsetof(WorldMapPreloadContext, flags) == 36, "WorldMapPreloadContext::flags");
static_assert(offsetof(WorldMapPreloadContext, areas) == 40, "WorldMapPreloadContext::areas");
static_assert(offsetof(WorldMapPreloadContext, lightEnv) == 232, "WorldMapPreloadContext::lightEnv");

struct WorldMapPreloadState {
    uint32_t passIndex;          // +0  (v97[0])
    int32_t areaIndices[24];     // +4  (v97[1..24])
    uint32_t areaCount;          // +100 (v98)
    uint64_t reserved68[5];      // +104..143 (v99..v103)
    float reserved90[4];         // +144..159 (v104)
    float reservedA0[4];         // +160..175 (v105)
    float reservedB0;            // +176 (v106.x)
    float boundsMax[3];          // +180..191 (v106.yzw)
    float boundsMin[3];          // +192..203 (v107.xy, v108.x)
    int32_t chunkMinY;           // +204 (HIDWORD(v108))
    int32_t chunkMinX;           // +208 (LODWORD(v109))
    int32_t chunkMaxY;           // +212 (HIDWORD(v109))
    int32_t chunkMaxX;           // +216 (LODWORD(v110[0]))
    uint32_t passTargets[7];     // +220..247 (v110[0].hi .. v110[3].hi)
    uint32_t passCompleted[7];   // +248..275 (v111[0..2] + v112)
};
static_assert(offsetof(WorldMapPreloadState, areaCount) == 100, "WorldMapPreloadState::areaCount");
static_assert(offsetof(WorldMapPreloadState, boundsMax) == 180, "WorldMapPreloadState::boundsMax");
static_assert(offsetof(WorldMapPreloadState, boundsMin) == 192, "WorldMapPreloadState::boundsMin");
static_assert(offsetof(WorldMapPreloadState, chunkMinY) == 204, "WorldMapPreloadState::chunkMinY");
static_assert(offsetof(WorldMapPreloadState, passTargets) == 220, "WorldMapPreloadState::passTargets");
static_assert(offsetof(WorldMapPreloadState, passCompleted) == 248, "WorldMapPreloadState::passCompleted");

int64_t WorldMapPreload(WorldMapPreloadContext* map, int32_t flushPending);

} // namespace wow
