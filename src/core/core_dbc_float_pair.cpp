#include "wow/core.h"
#include <cstdint>

struct CoreDbcFieldMeta_Fam017 {
    std::uint8_t pad00[0x140];
    std::uint32_t storageType;    // +0x140
    std::uint32_t bitOffset;      // +0x144
    std::uint32_t bitWidth;       // +0x148
};

struct CoreDbcPallet_Fam017 {
    std::uint8_t pad00[0x68];
    const float* floats;          // +0x68
};

struct CoreDbcDenseInfo_Fam017 {
    std::uint8_t pad00[0x08];
    std::uint64_t basePtr;        // +0x08
    std::uint8_t pad10[0x20];
    std::uint32_t rowCount;       // +0x30
    std::uint8_t pad34[0x0C];
    std::uint32_t recordSize;     // +0x40
};

struct CoreDbcStorage_Fam017 {
    std::uint8_t pad00[0x10];
    const CoreDbcFieldMeta_Fam017* fieldMeta; // +0x10
    std::uint8_t pad18[0x28];
    const CoreDbcPallet_Fam017* pallet;       // +0x40
    std::uint8_t pad48[0xF8];
    const CoreDbcDenseInfo_Fam017* denseInfo; // +0x140
};

struct CoreDbcColumnOffsets_Fam017 {
    std::uint8_t pad00[0x34];
    std::int32_t offset;          // +0x34
};

extern const CoreDbcStorage_Fam017* CoreDbc_GetStorageB_1408978C0(); // 0x1408978C0
extern const CoreDbcColumnOffsets_Fam017* g_dbcColOffsetsB_142765CF0; // 0x142765CF0

// 0x1423A72D0 (227B)
float CoreDbc_GetFloatPair_1423A72D0(const std::uint8_t* recordPtr, std::uint32_t index) {
    const std::uint8_t* recBase = recordPtr - 0x0C;
    const CoreDbcStorage_Fam017* storage = CoreDbc_GetStorageB_1408978C0();
    const CoreDbcDenseInfo_Fam017* dense = storage->denseInfo;
    if (dense != nullptr) {
        const std::uint64_t byteSpan = std::uint64_t(dense->recordSize) * std::uint64_t(dense->rowCount);
        const std::uint64_t delta = reinterpret_cast<std::uintptr_t>(recBase) - dense->basePtr;
        if (delta < byteSpan) {
            const CoreDbcFieldMeta_Fam017* meta = storage->fieldMeta;
            if (meta->storageType != 4u) {
                return 0.0f;
            }
            const std::uint32_t shiftLeft = (64u - meta->bitWidth) - (meta->bitOffset & 7u);
            const std::uint32_t shiftRight = 64u - meta->bitWidth;
            const std::uint64_t raw = *reinterpret_cast<const std::uint64_t*>(recordPtr + (meta->bitOffset >> 3));
            const std::uint32_t palletIdx = static_cast<std::uint32_t>((raw << shiftLeft) >> shiftRight);
            return storage->pallet->floats[std::size_t(palletIdx) * 2u + index];
        }
    }
    const float* rawFloats = reinterpret_cast<const float*>(recBase + g_dbcColOffsetsB_142765CF0->offset);
    return rawFloats[index];
}
