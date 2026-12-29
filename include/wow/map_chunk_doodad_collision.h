#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MapChunkDoodadDef {
    uint32_t nameOrFileDataId;  // 0x00 (0)
    uint32_t uniqueId;          // 0x04 (4)
    float mapPosZ;              // 0x08 (8)
    float mapPosY;              // 0x0C (12)
    float mapPosX;              // 0x10 (16)
    float rotX;                 // 0x14 (20)
    float rotY;                 // 0x18 (24)
    float rotZ;                 // 0x1C (28)
    uint16_t scale;             // 0x20 (32)
    uint16_t flags;             // 0x22 (34)
};
static_assert(sizeof(MapChunkDoodadDef) == 36, "MapChunkDoodadDef size mismatch");
static_assert(offsetof(MapChunkDoodadDef, flags) == 34, "MapChunkDoodadDef::flags");

struct MapChunkDoodadModel {
    uint8_t pad00[48];
    uint8_t collisionFlags;     // 0x30 (48)
    uint8_t pad31[19];
    float localBounds[6];       // 0x44 (68)
};
static_assert(offsetof(MapChunkDoodadModel, collisionFlags) == 48, "MapChunkDoodadModel::collisionFlags");
static_assert(offsetof(MapChunkDoodadModel, localBounds) == 68, "MapChunkDoodadModel::localBounds");

struct MapChunkDoodadEntry {
    uint32_t uniqueId;               // 0x00 (0)
    float transform[15];             // 0x04 (4..63), pos at [12..14]
    uint64_t pad40;                  // 0x40 (64)
    MapChunkDoodadModel* model;      // 0x48 (72)
};
static_assert(sizeof(MapChunkDoodadEntry) == 80, "MapChunkDoodadEntry size mismatch");
static_assert(offsetof(MapChunkDoodadEntry, model) == 72, "MapChunkDoodadEntry::model");

struct MapChunkDoodadBatch {
    uint32_t count;                  // 0x00 (0)
    uint32_t nonCollidableCount;     // 0x04 (4)
    uint8_t entryFlags[8];           // 0x08 (8)
    float entryWorldBounds[8][6];    // 0x10 (16..207)
    MapChunkDoodadEntry entries[8];  // 0xD0 (208..847)
};
static_assert(offsetof(MapChunkDoodadBatch, entryWorldBounds) == 16, "MapChunkDoodadBatch::entryWorldBounds");
static_assert(offsetof(MapChunkDoodadBatch, entries) == 208, "MapChunkDoodadBatch::entries");

struct MapChunkDoodadLink {
    MapChunkDoodadLink* next;
    uint64_t prevTagged;
};

struct MapChunkDoodadCollisionSet {
    uint32_t pad00;
    uint32_t totalDoodads;           // 0x04 (4)
    uint32_t nonCollidableCount;     // 0x08 (8)
    float worldBoundsMin[3];         // 0x0C (12)
    float worldBoundsMax[3];         // 0x18 (24)
    uint32_t pad24;                  // 0x24 (36)
    int32_t linkOffset;              // 0x28 (40)
    uint32_t pad2C;                  // 0x2C (44)
    MapChunkDoodadLink* batchHead;   // 0x30 (48)
};
static_assert(offsetof(MapChunkDoodadCollisionSet, totalDoodads) == 4, "MapChunkDoodadCollisionSet::totalDoodads");
static_assert(offsetof(MapChunkDoodadCollisionSet, worldBoundsMin) == 12, "MapChunkDoodadCollisionSet::worldBoundsMin");
static_assert(offsetof(MapChunkDoodadCollisionSet, worldBoundsMax) == 24, "MapChunkDoodadCollisionSet::worldBoundsMax");
static_assert(offsetof(MapChunkDoodadCollisionSet, linkOffset) == 40, "MapChunkDoodadCollisionSet::linkOffset");
static_assert(offsetof(MapChunkDoodadCollisionSet, batchHead) == 48, "MapChunkDoodadCollisionSet::batchHead");

struct MapChunkAreaRoot {
    uint8_t pad00[1256];
    const MapChunkDoodadDef* doodadDefs; // 0x4E8 (1256 = 157*8)
    uint8_t pad4F0[40];
    void* nameOffsetTable;               // 0x518 (1304 = 163*8)
    void* nameStringBlock;               // 0x520 (1312 = 164*8)
};
static_assert(offsetof(MapChunkAreaRoot, doodadDefs) == 1256, "MapChunkAreaRoot::doodadDefs");
static_assert(offsetof(MapChunkAreaRoot, nameOffsetTable) == 1304, "MapChunkAreaRoot::nameOffsetTable");
static_assert(offsetof(MapChunkAreaRoot, nameStringBlock) == 1312, "MapChunkAreaRoot::nameStringBlock");

struct MapChunkDoodadOwner {
    uint8_t pad00[24];
    const MapChunkAreaRoot* areaRoot;             // 0x18 (24)
    uint8_t pad20[144];
    uint16_t doodadRefCount;                      // 0xB0 (176)
    uint8_t padB2[198];
    const uint32_t* doodadRefIndices;             // 0x178 (376)
    uint8_t pad180[8];
    MapChunkDoodadCollisionSet* collisionSet;     // 0x188 (392)
};
static_assert(offsetof(MapChunkDoodadOwner, areaRoot) == 24, "MapChunkDoodadOwner::areaRoot");
static_assert(offsetof(MapChunkDoodadOwner, doodadRefCount) == 176, "MapChunkDoodadOwner::doodadRefCount");
static_assert(offsetof(MapChunkDoodadOwner, doodadRefIndices) == 376, "MapChunkDoodadOwner::doodadRefIndices");
static_assert(offsetof(MapChunkDoodadOwner, collisionSet) == 392, "MapChunkDoodadOwner::collisionSet");

int64_t MapChunkBuildDoodadCollisionSet(MapChunkDoodadOwner* chunk);

} // namespace wow
