#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct Db2CompColumnMeta {
    uint16_t rawBitOffset;
    uint16_t pad2;
    uint32_t pad4;
    uint32_t storageType;
    uint32_t bitOffsetOrDefault;
    uint32_t bitWidth;
    uint32_t arrayCardinality;
};
static_assert(offsetof(Db2CompColumnMeta, storageType) == 8, "storageType offset");
static_assert(offsetof(Db2CompColumnMeta, bitOffsetOrDefault) == 12, "bitOffsetOrDefault offset");
static_assert(offsetof(Db2CompColumnMeta, bitWidth) == 16, "bitWidth offset");
static_assert(offsetof(Db2CompColumnMeta, arrayCardinality) == 20, "arrayCardinality offset");

struct Db2CompCommonEntry {
    int32_t  recordId;
    uint32_t rawValue;
};

struct Db2CompCommonMap {
    uint64_t            bucketCount;
    Db2CompCommonEntry* entries;
    uint64_t            pad10[3];
};
static_assert(sizeof(Db2CompCommonMap) == 40, "Db2CompCommonMap size");

struct Db2CompPalletTable {
    const uint32_t* values;
    uint64_t        pad8[2];
};
static_assert(sizeof(Db2CompPalletTable) == 24, "Db2CompPalletTable size");

struct Db2CompSchema {
    uint8_t         pad0[72];
    const int32_t*  fieldTypes;
    const uint32_t* fieldFlags;
};
static_assert(offsetof(Db2CompSchema, fieldTypes) == 72, "fieldTypes offset");
static_assert(offsetof(Db2CompSchema, fieldFlags) == 80, "fieldFlags offset");

// Reconstructed from sub_14085B680 (REAL VA 0x14085C280, 3256 bytes)
uint32_t Db2ReadCompressedFieldAsInt(
    const uint8_t* rawRecord,
    const uint8_t* bitpackRecord,
    const Db2CompColumnMeta* colMeta,
    const Db2CompCommonMap* const* commonMaps,
    const Db2CompPalletTable* const* palletTables,
    const uint32_t* palletArrayData,
    int32_t recordId,
    const Db2CompSchema* schema,
    int32_t fieldIndex,
    int32_t arrayElementIndex);

}  // namespace wow
