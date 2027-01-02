#include "wow/data.h"
#include <cstdint>

struct DataDbcFieldMeta_Fam017 {
    std::uint8_t pad00[0x98];
    std::uint32_t storageTypeA;   // +0x98
    std::uint32_t bitOffsetA;     // +0x9C
    std::uint32_t bitWidthA;      // +0xA0
    std::uint8_t padA4[0x0C];
    std::uint32_t storageTypeB;   // +0xB0
    std::uint32_t bitOffsetB;     // +0xB4
    std::uint32_t bitWidthB;      // +0xB8
};

struct DataDbcPallet_Fam017 {
    std::uint8_t pad00[0x30];
    const float* floatsA;         // +0x30
    const float* floatsB;         // +0x38
};

struct DataDbcDenseInfo_Fam017 {
    std::uint8_t pad00[0x08];
    std::uint64_t basePtr;        // +0x08
    std::uint8_t pad10[0x20];
    std::uint32_t rowCount;       // +0x30
    std::uint8_t pad34[0x0C];
    std::uint32_t recordSize;     // +0x40
};

struct DataDbcStorage_Fam017 {
    std::uint8_t pad00[0x10];
    const DataDbcFieldMeta_Fam017* fieldMeta; // +0x10
    std::uint8_t pad18[0x28];
    const DataDbcPallet_Fam017* pallet;       // +0x40
    std::uint8_t pad48[0xF8];
    const DataDbcDenseInfo_Fam017* denseInfo; // +0x140
};

struct DataDbcColumnOffsets_Fam017 {
    std::uint8_t pad00[0x18];
    std::int32_t offsetA;         // +0x18
    std::int32_t offsetB;         // +0x1C
};

extern const DataDbcStorage_Fam017* DataDbc_GetStorageA_14088A8C0(); // 0x14088A8C0
extern const DataDbcColumnOffsets_Fam017* g_dbcColOffsetsA_1427614E0; // 0x1427614E0

static float ReadDenseFloatArray(
    const std::uint8_t* recordPtr,
    std::uint32_t index,
    std::uint32_t storageType,
    std::uint32_t bitOffset,
    std::uint32_t bitWidth,
    const float* palletFloats,
    std::int32_t fallbackOffset)
{
    const std::uint8_t* recBase = recordPtr - 0x0C;
    const DataDbcStorage_Fam017* storage = DataDbc_GetStorageA_14088A8C0();
    const DataDbcDenseInfo_Fam017* dense = storage->denseInfo;
    if (dense != nullptr) {
        const std::uint64_t byteSpan = std::uint64_t(dense->recordSize) * std::uint64_t(dense->rowCount);
        const std::uint64_t delta = reinterpret_cast<std::uintptr_t>(recBase) - dense->basePtr;
        if (delta < byteSpan) {
            if (storageType != 4u) {
                return 0.0f;
            }
            const std::uint32_t shiftLeft = (64u - bitWidth) - (bitOffset & 7u);
            const std::uint32_t shiftRight = 64u - bitWidth;
            const std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(recordPtr + (bitOffset >> 3));
            const std::uint32_t palletIdx = static_cast<std::uint32_t>((raw << shiftLeft) >> shiftRight);
            return palletFloats[std::size_t(palletIdx) * 3u + index];
        }
    }
    const float* rawFloats = reinterpret_cast<const float*>(recBase + fallbackOffset);
    return rawFloats[index];
}

// 0x140605D80 (227B)
float DataDbc_GetFloatArrayA_140605D80(const std::uint8_t* recordPtr, std::uint32_t index) {
    const DataDbcStorage_Fam017* s = DataDbc_GetStorageA_14088A8C0();
    return ReadDenseFloatArray(
        recordPtr, index, s->fieldMeta->storageTypeA, s->fieldMeta->bitOffsetA, s->fieldMeta->bitWidthA,
        s->pallet->floatsA, g_dbcColOffsetsA_1427614E0->offsetA);
}

// 0x140605E70 (227B)
float DataDbc_GetFloatArrayB_140605E70(const std::uint8_t* recordPtr, std::uint32_t index) {
    const DataDbcStorage_Fam017* s = DataDbc_GetStorageA_14088A8C0();
    return ReadDenseFloatArray(
        recordPtr, index, s->fieldMeta->storageTypeB, s->fieldMeta->bitOffsetB, s->fieldMeta->bitWidthB,
        s->pallet->floatsB, g_dbcColOffsetsA_1427614E0->offsetB);
}
