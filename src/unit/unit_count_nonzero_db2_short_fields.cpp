// 0x1413c2070 (280B) - unit_count_nonzero_db2_short_fields  [real=0x1413c2070]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct Db2FieldMeta {
    uint8_t head[0x188];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};

struct Db2PaletteTable {
    uint8_t head[0x80];
    const uint16_t* entries;
};

struct Db2ColumnLayout {
    uint8_t head[0x08];
    uint64_t baseAddr;
    uint8_t mid[0x20];
    uint32_t recordSize;
    uint8_t mid2[0x0c];
    uint32_t recordCount;
};

struct Db2TableMeta {
    uint8_t head[0x10];
    Db2FieldMeta* fieldMeta;
    uint8_t mid[0x28];
    Db2PaletteTable* palette;
    uint8_t mid2[0xf8];
    Db2ColumnLayout* layout;
};

struct Db2FieldOffsetDesc {
    uint8_t head[0x40];
    int32_t byteOffset;
};

extern void* g_unitShortArrayDb2;
extern Db2FieldOffsetDesc* g_unitShortArrayOffsetDesc;

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
Db2TableMeta* sub_14071B9F0();
}

namespace {

static_assert(offsetof(Db2FieldMeta, storageType) == 0x188, "storageType offset");
static_assert(offsetof(Db2TableMeta, palette) == 0x40, "palette offset");
static_assert(offsetof(Db2TableMeta, layout) == 0x140, "layout offset");

} // namespace

uint32_t unit_count_nonzero_db2_short_fields(const int32_t* ownerIds) {
    uint32_t outIndex = 0;
    auto* row = static_cast<const uint8_t*>(
        sub_1408638B0(&g_unitShortArrayDb2, ownerIds[2], 0u, &outIndex));
    if (!row) {
        return 0;
    }

    uint32_t count = 0;
    for (int64_t i = 0; i < 8; ++i) {
        Db2TableMeta* meta = sub_14071B9F0();
        const Db2ColumnLayout* layout = meta->layout;
        uint16_t value = 0;

        if (layout && (reinterpret_cast<uintptr_t>(row) - layout->baseAddr)
                          < static_cast<uint64_t>(layout->recordCount * layout->recordSize)) {
            const Db2FieldMeta* field = sub_14071B9F0()->fieldMeta;
            if (field->storageType == 4u) {
                const uint32_t bitPos = field->bitOffset;
                const uint32_t shiftR = 64u - field->bitWidth;
                const uint32_t shiftL = shiftR - (bitPos & 7u);
                uint64_t word = *reinterpret_cast<const uint64_t*>(row + (bitPos >> 3));
                word = (word << shiftL) >> shiftR;
                const uint16_t* palette = sub_14071B9F0()->palette->entries;
                value = palette[(static_cast<uint64_t>(word) * 8 + i) * 2];
            }
        } else {
            const uint8_t* ptr = row + g_unitShortArrayOffsetDesc->byteOffset;
            value = reinterpret_cast<const uint16_t*>(ptr)[i];
        }

        if (value != 0) {
            ++count;
        }
    }
    return count;
}
