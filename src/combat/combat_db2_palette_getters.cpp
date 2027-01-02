#include "wow/combat.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void* sub_1407CE980();
void* sub_1407ED820();
extern const uint8_t* g_db2_fb_1427326D0;
extern const uint8_t* g_db2_fb_14273DC20;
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

// 0x1410AD3B0 (195B) - combat_db2_get_array_1410AD3B0
extern "C" uint16_t combat_db2_get_array_1410AD3B0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_1407CE980, row, index, 0x0u, 0x30u, 8u, 0x10u, g_db2_fb_1427326D0, 0x8u);
}

// 0x1410AD480 (187B) - combat_db2_get_array_1410AD480
extern "C" uint16_t combat_db2_get_array_1410AD480(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_1407ED820, row, index, 0x0u, 0x18u, 1u, 0x8u, g_db2_fb_14273DC20, 0x4u);
}

// 0x1410AD540 (193B) - combat_db2_get_array_1410AD540
extern "C" uint32_t combat_db2_get_array_1410AD540(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1407CE980, row, index, 0x0u, 0x18u, 8u, 0x8u, g_db2_fb_1427326D0, 0x4u);
}

// 0x1410AD6D0 (185B) - combat_db2_get_array_1410AD6D0
extern "C" uint32_t combat_db2_get_array_1410AD6D0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1407ED820, row, index, 0x0u, 0x30u, 1u, 0x10u, g_db2_fb_14273DC20, 0x8u);
}
