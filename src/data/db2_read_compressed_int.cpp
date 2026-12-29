#include "wow/db2_read_compressed_int.h"

#include <cstring>

namespace wow {

struct Db2CompFindResult {
    void*               pad0;
    Db2CompCommonEntry* entry;
};

extern void Db2CompFindCommonEntry(const Db2CompCommonMap* map, Db2CompFindResult* outResult, const int32_t* recordId);

namespace {

static inline uint32_t ExtractBitpackedUnsigned(const uint8_t* base, uint32_t bitOffset, uint32_t bitWidth) {
    uint64_t word = 0;
    std::memcpy(&word, base + (bitOffset >> 3), sizeof(uint64_t));
    uint32_t shiftLeft = 64u - (bitWidth & 0xFFu) - (bitOffset & 7u);
    uint32_t shiftRight = 64u - (bitWidth & 0xFFu);
    return static_cast<uint32_t>((word << shiftLeft) >> shiftRight);
}

static inline uint32_t ExtractBitpackedSigned(const uint8_t* base, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t raw = ExtractBitpackedUnsigned(base, bitOffset, bitWidth);
    uint32_t signBit = 1u << (bitWidth - 1u);
    return (raw ^ signBit) - signBit;
}

static inline uint32_t ReadRaw32(const uint8_t* ptr) {
    uint32_t val = 0;
    std::memcpy(&val, ptr, sizeof(uint32_t));
    return val;
}

static inline uint16_t ReadRaw16(const uint8_t* ptr) {
    uint16_t val = 0;
    std::memcpy(&val, ptr, sizeof(uint16_t));
    return val;
}

static inline uint32_t LookupCommonRaw32(const Db2CompCommonMap* map, int32_t recordId, uint32_t defaultVal) {
    Db2CompFindResult res = {};
    Db2CompFindCommonEntry(map, &res, &recordId);
    if (res.entry == map->entries + map->bucketCount) {
        return defaultVal;
    }
    return res.entry->rawValue;
}

}  // namespace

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
    int32_t arrayElementIndex) {
    int32_t fieldType = schema->fieldTypes[fieldIndex];
    uint32_t storageType = colMeta->storageType;
    const Db2CompCommonMap* commonMap = &(*commonMaps)[fieldIndex];
    const Db2CompPalletTable* palletTable = &(*palletTables)[fieldIndex];

    if (fieldType == 3) {
        switch (storageType) {
            case 0: {
                int32_t rawInt = static_cast<int32_t>(ReadRaw32(rawRecord + (colMeta->rawBitOffset >> 3) + 4LL * arrayElementIndex));
                return static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(rawInt)));
            }
            case 1: {
                int32_t rawInt = static_cast<int32_t>(ExtractBitpackedUnsigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth));
                return static_cast<uint32_t>(static_cast<int32_t>(static_cast<float>(rawInt)));
            }
            case 2: {
                uint32_t rawBits = LookupCommonRaw32(commonMap, recordId, colMeta->bitOffsetOrDefault);
                float f = 0.0f;
                std::memcpy(&f, &rawBits, sizeof(float));
                return static_cast<uint32_t>(static_cast<int32_t>(f));
            }
            case 3: {
                uint32_t idx = ExtractBitpackedUnsigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
                float f = 0.0f;
                std::memcpy(&f, &palletTable->values[idx], sizeof(float));
                return static_cast<uint32_t>(static_cast<int32_t>(f));
            }
            case 4: {
                uint32_t idx = ExtractBitpackedUnsigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
                float f = 0.0f;
                std::memcpy(&f, &palletArrayData[arrayElementIndex + colMeta->arrayCardinality * idx], sizeof(float));
                return static_cast<uint32_t>(static_cast<int32_t>(f));
            }
            case 5: {
                uint32_t rawBits = ExtractBitpackedSigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
                float f = 0.0f;
                std::memcpy(&f, &rawBits, sizeof(float));
                return static_cast<uint32_t>(static_cast<int32_t>(f));
            }
            default:
                return 0u;
        }
    }

    bool isUnsigned = (schema->fieldFlags[fieldIndex] & 4u) != 0;

    uint32_t rawVal = 0;
    switch (storageType) {
        case 0:
            if (fieldType == 4) {
                rawVal = rawRecord[arrayElementIndex + (colMeta->rawBitOffset >> 3)];
            } else if (fieldType == 5) {
                rawVal = ReadRaw16(rawRecord + (colMeta->rawBitOffset >> 3) + 2LL * arrayElementIndex);
            } else {
                rawVal = ReadRaw32(rawRecord + (colMeta->rawBitOffset >> 3) + 4LL * arrayElementIndex);
            }
            break;
        case 1:
            rawVal = ExtractBitpackedUnsigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
            break;
        case 2:
            rawVal = LookupCommonRaw32(commonMap, recordId, colMeta->bitOffsetOrDefault);
            break;
        case 3: {
            uint32_t idx = ExtractBitpackedUnsigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
            rawVal = palletTable->values[idx];
            break;
        }
        case 4: {
            uint32_t idx = ExtractBitpackedUnsigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
            rawVal = palletArrayData[arrayElementIndex + colMeta->arrayCardinality * idx];
            break;
        }
        case 5:
            rawVal = ExtractBitpackedSigned(bitpackRecord, colMeta->bitOffsetOrDefault, colMeta->bitWidth);
            break;
        default:
            return 0u;
    }

    if (fieldType == 4) {
        return isUnsigned
                   ? static_cast<uint32_t>(static_cast<uint8_t>(rawVal))
                   : static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(rawVal)));
    }
    if (fieldType == 5) {
        return isUnsigned
                   ? static_cast<uint32_t>(static_cast<uint16_t>(rawVal))
                   : static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(rawVal)));
    }
    return rawVal;
}

}  // namespace wow
