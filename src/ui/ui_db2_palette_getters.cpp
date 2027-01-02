#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
void* sub_1407431C0();
void* sub_140747CA0();
void* sub_140773200();
void* sub_140776FE0();
void* sub_1407B5F70();
void* sub_1407DC790();
void* sub_1408467F0();
void* sub_14084C4E0();
void* sub_1408A4140();
extern const uint8_t* g_db2_fb_142703F00;
extern const uint8_t* g_db2_fb_142705860;
extern const uint8_t* g_db2_fb_142713860;
extern const uint8_t* g_db2_fb_142714B90;
extern const uint8_t* g_db2_fb_14272A030;
extern const uint8_t* g_db2_fb_1427371D0;
extern const uint8_t* g_db2_fb_14275ACE0;
extern const uint8_t* g_db2_fb_14275CC20;
extern const uint8_t* g_db2_fb_14276AC50;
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

// 0x1415CE3A0 (195B) - ui_db2_get_array_1415CE3A0
extern "C" uint16_t ui_db2_get_array_1415CE3A0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_1407DC790, row, index, 0x0u, 0x18u, 8u, 0x8u, g_db2_fb_1427371D0, 0x4u);
}

// 0x1415CE470 (225B) - ui_db2_get_array_1415CE470
extern "C" uint32_t ui_db2_get_array_1415CE470(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1408467F0, row, index, 0x10u, 0x228u, 3u, 0xB8u, g_db2_fb_14275ACE0, 0x5Cu);
}

// 0x1416BC330 (185B) - ui_db2_get_array_1416BC330
extern "C" uint32_t ui_db2_get_array_1416BC330(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_140747CA0, row, index, 0x0u, 0x30u, 1u, 0x10u, g_db2_fb_142705860, 0x8u);
}

// 0x1417A6C10 (200B) - ui_db2_get_array_1417A6C10
extern "C" uint16_t ui_db2_get_array_1417A6C10(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_1407431C0, row, index, 0x0u, 0xA8u, 5u, 0x38u, g_db2_fb_142703F00, 0x1Cu);
}

// 0x1417A6CE0 (200B) - ui_db2_get_array_1417A6CE0
extern "C" uint16_t ui_db2_get_array_1417A6CE0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_1407431C0, row, index, 0x0u, 0xC0u, 5u, 0x40u, g_db2_fb_142703F00, 0x20u);
}

// 0x1417A6DB0 (198B) - ui_db2_get_array_1417A6DB0
extern "C" uint32_t ui_db2_get_array_1417A6DB0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1407431C0, row, index, 0x0u, 0x90u, 5u, 0x30u, g_db2_fb_142703F00, 0x18u);
}

// 0x1417A6E80 (198B) - ui_db2_get_array_1417A6E80
extern "C" uint32_t ui_db2_get_array_1417A6E80(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1407431C0, row, index, 0x0u, 0xD8u, 5u, 0x48u, g_db2_fb_142703F00, 0x24u);
}

// 0x141866F90 (224B) - ui_db2_get_array_141866F90
extern "C" uint8_t ui_db2_get_array_141866F90(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint8_t>(sub_14084C4E0, row, index, 0x28u, 0x168u, 1u, 0x78u, g_db2_fb_14275CC20, 0x3Cu);
}

// 0x1418F9920 (198B) - ui_db2_get_array_1418F9920
extern "C" uint32_t ui_db2_get_array_1418F9920(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1407B5F70, row, index, 0x0u, 0x120u, 3u, 0x60u, g_db2_fb_14272A030, 0x30u);
}

// 0x1419FC1D0 (215B) - ui_db2_get_array_1419FC1D0
extern "C" uint16_t ui_db2_get_array_1419FC1D0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_140773200, row, index, 0x4u, 0x18u, 5u, 0x8u, g_db2_fb_142713860, 0x4u);
}

// 0x1419FC2B0 (215B) - ui_db2_get_array_1419FC2B0
extern "C" uint16_t ui_db2_get_array_1419FC2B0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint16_t>(sub_140776FE0, row, index, 0x4u, 0x18u, 5u, 0x8u, g_db2_fb_142714B90, 0x4u);
}

// 0x141AAB1B0 (233B) - ui_db2_get_array_141AAB1B0
extern "C" uint32_t ui_db2_get_array_141AAB1B0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<uint32_t>(sub_1408A4140, row, index, 0x1Cu, 0x1C8u, 4u, 0x98u, g_db2_fb_14276AC50, 0x4Cu);
}

// 0x141AAB2A0 (238B) - ui_db2_get_array_141AAB2A0
extern "C" float ui_db2_get_array_141AAB2A0(const uint8_t* row, uint32_t index) {
    return read_db2_pal_array<float>(sub_1408A4140, row, index, 0x1Cu, 0x1E0u, 4u, 0xA0u, g_db2_fb_14276AC50, 0x50u);
}
