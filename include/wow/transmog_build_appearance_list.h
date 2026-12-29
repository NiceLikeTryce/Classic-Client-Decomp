#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct TransmogDb2VTable {
    uint8_t pad00[80];
    void (*next)(void* db2, int32_t* iter);
    uint8_t* (*getRow)(void* db2, int32_t* iter);
};
static_assert(offsetof(TransmogDb2VTable, next) == 80, "TransmogDb2VTable::next");
static_assert(offsetof(TransmogDb2VTable, getRow) == 88, "TransmogDb2VTable::getRow");

struct TransmogDb2Table {
    TransmogDb2VTable* vtbl;
};

struct TransmogDb2FieldMeta {
    uint8_t pad00[8];
    uint32_t storageType0;   // +8
    uint32_t bitOffset0;     // +12
    uint32_t bitWidth0;      // +16
    uint8_t pad14[12];
    uint32_t storageType1;   // +32
    uint32_t bitOffset1;     // +36
    uint32_t bitWidth1;      // +40
};
static_assert(offsetof(TransmogDb2FieldMeta, storageType0) == 8, "TransmogDb2FieldMeta::storageType0");
static_assert(offsetof(TransmogDb2FieldMeta, storageType1) == 32, "TransmogDb2FieldMeta::storageType1");

struct TransmogDb2CommonHashMap {
    uint64_t capacity;       // +0
    uint8_t* entries;        // +8 (8 bytes each: int32 key, uint32 value)
    uint64_t pad10;          // +16
    uint64_t hasTombstones;  // +24
    uint64_t pad20;          // +32
};
static_assert(sizeof(TransmogDb2CommonHashMap) == 40, "TransmogDb2CommonHashMap size");

struct TransmogDb2PalletSlot {
    uint32_t* values;        // +0
    uint64_t pad08;          // +8
    uint64_t pad10;          // +16
};
static_assert(sizeof(TransmogDb2PalletSlot) == 24, "TransmogDb2PalletSlot size");

struct TransmogDb2UncompressedMeta {
    uint8_t pad00[32];
    uint32_t* fieldOffsets;  // +32
};
static_assert(offsetof(TransmogDb2UncompressedMeta, fieldOffsets) == 32, "TransmogDb2UncompressedMeta::fieldOffsets");

struct TransmogDb2DataBlock {
    uint8_t pad00[8];
    uint8_t* basePtr;        // +8
    uint8_t pad10[32];
    uint32_t recordSize;     // +48
    uint8_t pad34[12];
    uint32_t recordCount;    // +64
};
static_assert(offsetof(TransmogDb2DataBlock, basePtr) == 8, "TransmogDb2DataBlock::basePtr");
static_assert(offsetof(TransmogDb2DataBlock, recordSize) == 48, "TransmogDb2DataBlock::recordSize");
static_assert(offsetof(TransmogDb2DataBlock, recordCount) == 64, "TransmogDb2DataBlock::recordCount");

struct TransmogDb2Storage {
    uint8_t pad00[8];
    TransmogDb2UncompressedMeta* uncompressedMeta; // +8
    TransmogDb2FieldMeta* fieldMeta;               // +16
    uint8_t pad18[16];
    TransmogDb2PalletSlot* pallets;                // +40
    uint8_t pad30[40];
    TransmogDb2CommonHashMap* commonMaps;          // +88
    uint8_t pad60[224];
    TransmogDb2DataBlock* dataBlock;               // +320
};
static_assert(offsetof(TransmogDb2Storage, uncompressedMeta) == 8, "TransmogDb2Storage::uncompressedMeta");
static_assert(offsetof(TransmogDb2Storage, fieldMeta) == 16, "TransmogDb2Storage::fieldMeta");
static_assert(offsetof(TransmogDb2Storage, pallets) == 40, "TransmogDb2Storage::pallets");
static_assert(offsetof(TransmogDb2Storage, commonMaps) == 88, "TransmogDb2Storage::commonMaps");
static_assert(offsetof(TransmogDb2Storage, dataBlock) == 320, "TransmogDb2Storage::dataBlock");

struct TransmogVisibleIdArray {
    uint32_t* data;          // +0
    uint64_t count;          // +8
    uint64_t capAndFlags;    // +16
};
static_assert(sizeof(TransmogVisibleIdArray) == 24, "TransmogVisibleIdArray size");

struct TransmogAppearanceEntry {
    uint8_t pad00[40];
    uint32_t appearanceId;   // +40
    uint8_t pad2C[12];
    int32_t countA;          // +56
    int32_t countB;          // +60
};
static_assert(offsetof(TransmogAppearanceEntry, appearanceId) == 40, "TransmogAppearanceEntry::appearanceId");
static_assert(offsetof(TransmogAppearanceEntry, countA) == 56, "TransmogAppearanceEntry::countA");
static_assert(offsetof(TransmogAppearanceEntry, countB) == 60, "TransmogAppearanceEntry::countB");

struct TransmogHashBucket {
    int32_t linkOffset;      // +0
    uint32_t pad04;          // +4
    uint64_t pad08;          // +8
    uintptr_t head;          // +16
};
static_assert(sizeof(TransmogHashBucket) == 24, "TransmogHashBucket size");

int64_t TransmogBuildUncollectedAppearanceList();

} // namespace wow
