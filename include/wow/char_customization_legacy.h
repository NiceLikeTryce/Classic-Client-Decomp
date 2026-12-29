#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct CharLegacyAppearance {
    int32_t  raceId;           // +0x00
    int8_t   sex;              // +0x04
    uint8_t  pad05[7];         // +0x05
    uint32_t hairStyle;        // +0x0C
    uint32_t skinColor;        // +0x10
    uint32_t faceId;           // +0x14
    uint32_t hairColor;        // +0x18
    uint32_t facialStyle;      // +0x1C
    uint8_t  customDisplay[3]; // +0x20 (indexed by type - 6 for types 6..8)
    uint8_t  pad23;            // +0x23
};
static_assert(offsetof(CharLegacyAppearance, sex) == 0x04, "CharLegacyAppearance::sex");
static_assert(offsetof(CharLegacyAppearance, hairStyle) == 0x0C, "CharLegacyAppearance::hairStyle");
static_assert(offsetof(CharLegacyAppearance, skinColor) == 0x10, "CharLegacyAppearance::skinColor");
static_assert(offsetof(CharLegacyAppearance, faceId) == 0x14, "CharLegacyAppearance::faceId");
static_assert(offsetof(CharLegacyAppearance, hairColor) == 0x18, "CharLegacyAppearance::hairColor");
static_assert(offsetof(CharLegacyAppearance, facialStyle) == 0x1C, "CharLegacyAppearance::facialStyle");
static_assert(offsetof(CharLegacyAppearance, customDisplay) == 0x20, "CharLegacyAppearance::customDisplay");

struct Db2CompressedFieldMeta {
    uint32_t storageType;  // +0x00 (1=bitpacked, 2=common, 3=pallet, 5=signed bitpacked)
    uint32_t bitOffset;    // +0x04 (or default value for type 2)
    uint32_t bitSize;      // +0x08
    uint32_t pad0C[3];     // +0x0C..+0x17
};
static_assert(sizeof(Db2CompressedFieldMeta) == 0x18, "Db2CompressedFieldMeta size");

struct Db2CommonHashEntry {
    int32_t  key;   // +0x00 (-2 empty, -3 tombstone)
    uint32_t value; // +0x04
};
static_assert(sizeof(Db2CommonHashEntry) == 0x08, "Db2CommonHashEntry size");

struct Db2CommonDataMap {
    uint64_t            bucketCount;  // +0x00
    Db2CommonHashEntry* entries;      // +0x08
    uint64_t            count;        // +0x10
    uint64_t            hasTombstone; // +0x18
    uint64_t            pad20;        // +0x20
};
static_assert(sizeof(Db2CommonDataMap) == 0x28, "Db2CommonDataMap size");

struct Db2RecordBlock {
    uint64_t pad00;        // +0x00
    uint64_t recordBase;   // +0x08
    uint8_t  pad10[0x20];  // +0x10
    uint32_t recordCount;  // +0x30 (48)
    uint8_t  pad34[0x0C];  // +0x34
    uint32_t recordStride; // +0x40 (64)
};
static_assert(offsetof(Db2RecordBlock, recordBase) == 0x08, "Db2RecordBlock::recordBase");
static_assert(offsetof(Db2RecordBlock, recordCount) == 0x30, "Db2RecordBlock::recordCount");
static_assert(offsetof(Db2RecordBlock, recordStride) == 0x40, "Db2RecordBlock::recordStride");

struct Db2UncompressedSchema {
    uint8_t   pad00[0x20];
    uint32_t* fieldOffsets; // +0x20 (32)
};
static_assert(offsetof(Db2UncompressedSchema, fieldOffsets) == 0x20, "Db2UncompressedSchema::fieldOffsets");

struct Db2StorageDesc {
    uint64_t                pad00;            // +0x00
    Db2UncompressedSchema*  uncompressed;     // +0x08
    uint8_t*                fieldMetaBase;    // +0x10 (entries start at +0x08, stride 0x18)
    uint8_t                 pad18[0x10];      // +0x18
    uint32_t**              palletArrays;     // +0x28 (40) - stride 24 bytes (3 pointers) per field
    uint8_t                 pad30[0x28];      // +0x30
    Db2CommonDataMap*       commonMaps;       // +0x58 (88)
    uint8_t                 pad60[0xE0];      // +0x60
    Db2RecordBlock*         recordBlock;      // +0x140 (320)
};
static_assert(offsetof(Db2StorageDesc, uncompressed) == 0x08, "Db2StorageDesc::uncompressed");
static_assert(offsetof(Db2StorageDesc, fieldMetaBase) == 0x10, "Db2StorageDesc::fieldMetaBase");
static_assert(offsetof(Db2StorageDesc, palletArrays) == 0x28, "Db2StorageDesc::palletArrays");
static_assert(offsetof(Db2StorageDesc, commonMaps) == 0x58, "Db2StorageDesc::commonMaps");
static_assert(offsetof(Db2StorageDesc, recordBlock) == 0x140, "Db2StorageDesc::recordBlock");

struct Db2ForeignKeyQuery {
    int32_t   index;             // +0x00 (-1)
    int32_t   foreignKey;        // +0x04
    uint8_t*  bufferPtr;         // +0x08
    uint64_t  count;             // +0x10
    uint64_t  capacityFlags;     // +0x18 (0x8000000000000400 = inline)
    uint8_t   inlineStorage[8192]; // +0x20
    void*     tablePtr;          // +0x2020
    int32_t   keyCopy;           // +0x2028
    int32_t   pad202C;           // +0x202C
};
static_assert(offsetof(Db2ForeignKeyQuery, inlineStorage) == 0x20, "Db2ForeignKeyQuery::inlineStorage");
static_assert(offsetof(Db2ForeignKeyQuery, tablePtr) == 0x2020, "Db2ForeignKeyQuery::tablePtr");

struct Db2ForeignKeyCursor {
    int32_t  currentId;          // +0x00 (-1 if done)
    int32_t  pad04;              // +0x04
    uint8_t* bufferPtr;          // +0x08
    uint64_t count;              // +0x10
    uint64_t capacityFlags;      // +0x18
    uint8_t  inlineStorage[8192];// +0x20
    void*    tableVtableObj;     // +0x2020
    uint64_t pad2028;            // +0x2028
};
static_assert(offsetof(Db2ForeignKeyCursor, tableVtableObj) == 0x2020, "Db2ForeignKeyCursor::tableVtableObj");

void CharCustomizationMatchLegacyOptions(
    int32_t chrModelId,
    CharLegacyAppearance* appearance,
    uint32_t flags,
    int32_t raceIdOverride);

} // namespace wow
