#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void* sub_140714870();
void* sub_14075F680();
void* sub_140763610();
void* sub_14078CD90();
void* sub_1407DD5F0();
void* sub_140888A50();
extern const uint8_t* g_db2_fb_1426F3390;
extern const uint8_t* g_db2_fb_14270D640;
extern const uint8_t* g_db2_fb_14270E970;
extern const uint8_t* g_db2_fb_14271BBD0;
extern const uint8_t* g_db2_fb_142737990;
extern const uint8_t* g_db2_fb_1427600A0;
}

namespace {
struct Db2ArrMetaR7 {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
struct Db2ArrTableR7 {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};
struct Db2ArrStorageR7 {
    uint8_t pad00[0x10];
    const uint8_t* fieldMetaBase;
    uint8_t pad18[0x28];
    const uint8_t* paletteStruct;
    uint8_t pad48[0xF8];
    const Db2ArrTableR7* table;
};
template <typename T>
T read_db2_pal_array(void* (*getStorage)(), const uint8_t* row, uint32_t index,
                     uint32_t rowAdj, uint32_t metaBase, uint32_t elemCount,
                     uint32_t palOff, const uint8_t* fbInfo, uint32_t fbOffByte) {
    const uint8_t* baseRow = row - rowAdj;
    auto* storage = static_cast<Db2ArrStorageR7*>(getStorage());
    const Db2ArrTableR7* table = storage->table;
    if (table != nullptr && (reinterpret_cast<uintptr_t>(baseRow) - table->rowBase) < static_cast<uint64_t>(table->rowCount * table->rowStride)) {
        storage = static_cast<Db2ArrStorageR7*>(getStorage());
        const auto* meta = reinterpret_cast<const Db2ArrMetaR7*>(storage->fieldMetaBase + metaBase);
        if (meta->storageType != 4u) {
            return static_cast<T>(0);
        }
        uint32_t shiftR = 64u - meta->bitWidth;
        uint32_t shiftL = shiftR - (meta->bitOffset & 7u);
        uint64_t word = *reinterpret_cast<const uint64_t*>(row + (meta->bitOffset >> 3));
        uint32_t palIdx = static_cast<uint32_t>((word << shiftL) >> shiftR);
        storage = static_cast<Db2ArrStorageR7*>(getStorage());
        const uint8_t* palData = *reinterpret_cast<const uint8_t* const*>(storage->paletteStruct + palOff);
        const auto* elems = reinterpret_cast<const T*>(palData + (palIdx * elemCount + index) * 4u);
        return *elems;
    }
    int32_t relOff = *reinterpret_cast<const int32_t*>(fbInfo + fbOffByte);
    return *reinterpret_cast<const T*>(baseRow + relOff + index * sizeof(T));
}
} // namespace

// 0x1412AA7B0 (226B) - unit_db2_get_array_1412AA7B0
extern "C" uint32_t unit_db2_get_array_1412AA7B0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1407DD5F0, row, index, 0x4u, 0xC0u, 4u, 0x40u, g_db2_fb_142737990, 0x20u);
}

// 0x14139C500 (208B) - unit_db2_get_array_14139C500
extern "C" uint32_t unit_db2_get_array_14139C500(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_14078CD90, row, index, 0x0u, 0x378u, 4u, 0x128u, g_db2_fb_14271BBD0, 0x94u);
}

// 0x1413D0D20 (230B) - unit_db2_get_array_1413D0D20
extern "C" uint8_t unit_db2_get_array_1413D0D20(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint8_t>(sub_140714870, row, index, 0xCu, 0x5B8u, 3u, 0x1E8u, g_db2_fb_1426F3390, 0xF4u);
}

// 0x1413D0E10 (238B) - unit_db2_get_array_1413D0E10
extern "C" uint8_t unit_db2_get_array_1413D0E10(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint8_t>(sub_140714870, row, index, 0xCu, 0x6A8u, 4u, 0x238u, g_db2_fb_1426F3390, 0x11Cu);
}

// 0x1413D0F00 (238B) - unit_db2_get_array_1413D0F00
extern "C" uint8_t unit_db2_get_array_1413D0F00(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint8_t>(sub_140714870, row, index, 0xCu, 0x6F0u, 4u, 0x250u, g_db2_fb_1426F3390, 0x128u);
}

// 0x1413D0FF0 (238B) - unit_db2_get_array_1413D0FF0
extern "C" uint16_t unit_db2_get_array_1413D0FF0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_140714870, row, index, 0xCu, 0x558u, 4u, 0x1C8u, g_db2_fb_1426F3390, 0xE4u);
}

// 0x1413D10E0 (230B) - unit_db2_get_array_1413D10E0
extern "C" uint16_t unit_db2_get_array_1413D10E0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_140714870, row, index, 0xCu, 0x660u, 1u, 0x220u, g_db2_fb_1426F3390, 0x110u);
}

// 0x1413D12C0 (238B) - unit_db2_get_array_1413D12C0
extern "C" uint16_t unit_db2_get_array_1413D12C0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_140714870, row, index, 0xCu, 0x6D8u, 4u, 0x248u, g_db2_fb_1426F3390, 0x124u);
}

// 0x1413D1590 (236B) - unit_db2_get_array_1413D1590
extern "C" uint32_t unit_db2_get_array_1413D1590(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140714870, row, index, 0xCu, 0x690u, 4u, 0x230u, g_db2_fb_1426F3390, 0x118u);
}

// 0x1413D1680 (228B) - unit_db2_get_array_1413D1680
extern "C" uint32_t unit_db2_get_array_1413D1680(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140714870, row, index, 0xCu, 0x780u, 1u, 0x280u, g_db2_fb_1426F3390, 0x140u);
}

// 0x1413D1950 (236B) - unit_db2_get_array_1413D1950
extern "C" uint32_t unit_db2_get_array_1413D1950(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140714870, row, index, 0xCu, 0x5E8u, 4u, 0x1F8u, g_db2_fb_1426F3390, 0xFCu);
}

// 0x1413D1D10 (236B) - unit_db2_get_array_1413D1D10
extern "C" uint32_t unit_db2_get_array_1413D1D10(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140714870, row, index, 0xCu, 0x738u, 4u, 0x268u, g_db2_fb_1426F3390, 0x134u);
}

// 0x14140D440 (202B) - unit_db2_get_array_14140D440
extern "C" uint32_t unit_db2_get_array_14140D440(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_14075F680, row, index, 0x0u, 0x78u, 8u, 0x28u, g_db2_fb_14270D640, 0x14u);
}

// 0x141423120 (222B) - unit_db2_get_array_141423120
extern "C" uint32_t unit_db2_get_array_141423120(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140763610, row, index, 0x20u, 0x138u, 1u, 0x68u, g_db2_fb_14270E970, 0x34u);
}

// 0x141429E40 (225B) - unit_db2_get_array_141429E40
extern "C" uint32_t unit_db2_get_array_141429E40(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140888A50, row, index, 0x18u, 0x1E0u, 1u, 0xA0u, g_db2_fb_1427600A0, 0x50u);
}
