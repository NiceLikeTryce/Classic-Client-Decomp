#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SoundZoneMusicDb2VTable {
    uint8_t pad00[80];
    void (*next)(void* db2, int32_t* iter);
    uint8_t* (*getRow)(void* db2, int32_t* iter);
};
static_assert(offsetof(SoundZoneMusicDb2VTable, next) == 80, "SoundZoneMusicDb2VTable::next");
static_assert(offsetof(SoundZoneMusicDb2VTable, getRow) == 88, "SoundZoneMusicDb2VTable::getRow");

struct SoundZoneMusicDb2Table {
    SoundZoneMusicDb2VTable* vtbl;
};

struct SoundZoneMusicFieldEntry {
    uint32_t pad00;
    uint32_t pad04;
    uint32_t storageType; // +8
    uint32_t bitOffset;   // +12
    uint32_t bitWidth;    // +16
    uint32_t pad14;
};
static_assert(sizeof(SoundZoneMusicFieldEntry) == 24, "SoundZoneMusicFieldEntry size mismatch");

struct SoundZoneMusicCommonMap {
    uint64_t capacity;    // +0
    uint8_t* entries;     // +8
    uint64_t pad10[3];
};
static_assert(sizeof(SoundZoneMusicCommonMap) == 40, "SoundZoneMusicCommonMap size mismatch");

struct SoundZoneMusicPallet {
    uint32_t* values;
    uint64_t pad08[2];
};
static_assert(sizeof(SoundZoneMusicPallet) == 24, "SoundZoneMusicPallet size mismatch");

struct SoundZoneMusicUncompressedMeta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets; // +32
};
static_assert(offsetof(SoundZoneMusicUncompressedMeta, fieldOffsets) == 32, "SoundZoneMusicUncompressedMeta::fieldOffsets");

struct SoundZoneMusicDataBlock {
    uint8_t pad00[8];
    uint8_t* basePtr;     // +8
    uint8_t pad10[32];
    uint32_t recordSize;  // +48
    uint8_t pad34[12];
    uint32_t recordCount; // +64
};
static_assert(offsetof(SoundZoneMusicDataBlock, basePtr) == 8, "SoundZoneMusicDataBlock::basePtr");
static_assert(offsetof(SoundZoneMusicDataBlock, recordCount) == 64, "SoundZoneMusicDataBlock::recordCount");

struct SoundZoneMusicDb2Storage {
    uint8_t pad00[8];
    SoundZoneMusicUncompressedMeta* uncompressedMeta; // +8
    SoundZoneMusicFieldEntry* fields;                 // +16
    uint8_t pad18[16];
    SoundZoneMusicPallet* pallets;                    // +40
    uint8_t pad30[40];
    SoundZoneMusicCommonMap* commonMaps;              // +88
    uint8_t pad60[224];
    SoundZoneMusicDataBlock* dataBlock;               // +320
};
static_assert(offsetof(SoundZoneMusicDb2Storage, fields) == 16, "SoundZoneMusicDb2Storage::fields");
static_assert(offsetof(SoundZoneMusicDb2Storage, pallets) == 40, "SoundZoneMusicDb2Storage::pallets");
static_assert(offsetof(SoundZoneMusicDb2Storage, commonMaps) == 88, "SoundZoneMusicDb2Storage::commonMaps");
static_assert(offsetof(SoundZoneMusicDb2Storage, dataBlock) == 320, "SoundZoneMusicDb2Storage::dataBlock");

struct SoundPhaseConditionEval {
    void* vtbl;                  // +0
    uint32_t flags;              // +8
    uint32_t pad0C;
    void* phaseData;             // +16
    uint64_t phaseCount;         // +24
    int64_t phaseCapAndFlags;    // +32
    uint8_t inlinePhases[256];   // +40..295
    uint64_t extraState[2];      // +296..311
};
static_assert(offsetof(SoundPhaseConditionEval, phaseData) == 16, "SoundPhaseConditionEval::phaseData");
static_assert(offsetof(SoundPhaseConditionEval, phaseCapAndFlags) == 32, "SoundPhaseConditionEval::phaseCapAndFlags");
static_assert(offsetof(SoundPhaseConditionEval, extraState) == 296, "SoundPhaseConditionEval::extraState");

struct SoundCommonMapFindResult {
    void* mapPtr;
    uint8_t* entryPtr;
};

uint8_t SoundResolveZoneMusicOverride(
    int32_t zoneId,
    int32_t subZoneId,
    int32_t mapId,
    int32_t areaGroupId,
    uint8_t useMapMode);

} // namespace wow
