#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

// 0x141645840 (448B) - ui_db2_read_u8_field0_141645840
// 0x141645A00 (448B) - ui_db2_read_u8_field1_141645A00
// Two back-to-back DB2 bit-packed uint8 field readers with fallback array lookup.

extern "C" {
void* sub_14022D8A0(void* map, void* outIter, const uint32_t* key);
void* sub_140753B30();
void* sub_1407ED0F0();
uint32_t sub_140863740(void* db, const void* row);
}

namespace {

struct Db2FieldMeta {
    uint8_t pad00[0x08];
    uint32_t storageType;
    uint32_t bitOffset;
    uint32_t bitWidth;
};
static_assert(offsetof(Db2FieldMeta, storageType) == 0x08, "storageType offset");
static_assert(offsetof(Db2FieldMeta, bitOffset) == 0x0C, "bitOffset offset");
static_assert(offsetof(Db2FieldMeta, bitWidth) == 0x10, "bitWidth offset");

struct Db2TableData {
    uint8_t pad00[0x08];
    uintptr_t rowBase;
    uint8_t pad10[0x20];
    uint32_t rowStride;
    uint8_t pad34[0x0C];
    uint32_t rowCount;
};
static_assert(offsetof(Db2TableData, rowBase) == 0x08, "rowBase offset");
static_assert(offsetof(Db2TableData, rowStride) == 0x30, "rowStride offset");
static_assert(offsetof(Db2TableData, rowCount) == 0x40, "rowCount offset");

struct Db2SparseMap {
    uint64_t count;
    uintptr_t entries;
};

struct Db2IterOut {
    uint64_t word0;
    uintptr_t ptr;
};

struct Db2PaletteTable {
    const uint32_t* entries;
};

struct Db2DefaultOffsets {
    uint32_t offset0;
    uint32_t offset1;
};

struct Db2Header {
    uint8_t pad00[0x20];
    const Db2DefaultOffsets* defaultOffsets;
};

struct Db2Storage {
    uint8_t pad00[0x08];
    const Db2Header* header;
    const Db2FieldMeta* fields;
    uint8_t pad18[0x10];
    const Db2PaletteTable* palettes;
    uint8_t pad30[0x28];
    Db2SparseMap* sparseMaps;
    uint8_t pad60[0xE0];
    const Db2TableData* tableData;
};
static_assert(offsetof(Db2Storage, header) == 0x08, "header offset");
static_assert(offsetof(Db2Storage, fields) == 0x10, "fields offset");
static_assert(offsetof(Db2Storage, palettes) == 0x28, "palettes offset");
static_assert(offsetof(Db2Storage, sparseMaps) == 0x58, "sparseMaps offset");
static_assert(offsetof(Db2Storage, tableData) == 0x140, "tableData offset");

uint64_t read_bitfield(const uint8_t* row, uint32_t bitOffset, uint32_t bitWidth) {
    uint32_t shiftR = 64u - bitWidth;
    uint32_t shiftL = shiftR - (bitOffset & 7u);
    uint64_t raw = *reinterpret_cast<const uint64_t*>(row + (bitOffset >> 3));
    return (raw << shiftL) >> shiftR;
}

uint8_t read_db2_u8_field(void* (*getStorage)(), const uint8_t* row,
                          uint32_t fieldOffset, uint32_t paletteByteOffset,
                          uint32_t sparseByteOffset, uint32_t defaultIdx,
                          uintptr_t rowAdjust) {
    auto* storage = static_cast<Db2Storage*>(getStorage());
    const Db2TableData* table = storage->tableData;
    const uint8_t* adjRow = row - rowAdjust;
    if (!table || (reinterpret_cast<uintptr_t>(adjRow) - table->rowBase) >=
                      static_cast<uint64_t>(table->rowCount * table->rowStride)) {
        auto* fallback = static_cast<Db2Storage*>(getStorage());
        const uint32_t* offs = &fallback->header->defaultOffsets->offset0;
        return *reinterpret_cast<const uint8_t*>(
            reinterpret_cast<uintptr_t>(adjRow) + offs[defaultIdx]);
    }

    auto* metaStorage = static_cast<Db2Storage*>(getStorage());
    const auto* meta = reinterpret_cast<const Db2FieldMeta*>(
        reinterpret_cast<const uint8_t*>(metaStorage->fields) + fieldOffset);
    switch (meta->storageType) {
        case 1: {
            uint64_t val = read_bitfield(row, meta->bitOffset, meta->bitWidth);
            return static_cast<uint8_t>(val);
        }
        case 2: {
            uint32_t key = sub_140863740(metaStorage, adjRow);
            auto* mapStorage = static_cast<Db2Storage*>(getStorage());
            auto* map = reinterpret_cast<Db2SparseMap*>(
                reinterpret_cast<uint8_t*>(mapStorage->sparseMaps) + sparseByteOffset);
            Db2IterOut out{};
            sub_14022D8A0(map, &out, &key);
            uintptr_t end = map->entries + static_cast<uintptr_t>(map->count * 8u);
            if (out.ptr == end) {
                return static_cast<uint8_t>(meta->bitOffset);
            }
            return *reinterpret_cast<const uint8_t*>(out.ptr + 4u);
        }
        case 3: {
            uint64_t idx = read_bitfield(row, meta->bitOffset, meta->bitWidth);
            auto* palStorage = static_cast<Db2Storage*>(getStorage());
            const auto* pal = *reinterpret_cast<const uint8_t* const*>(
                reinterpret_cast<const uint8_t*>(palStorage->palettes) + paletteByteOffset);
            return pal[idx * 4u];
        }
        case 5: {
            uint64_t val = read_bitfield(row, meta->bitOffset, meta->bitWidth);
            uint8_t signBit = static_cast<uint8_t>(1u << (meta->bitWidth - 1u));
            return static_cast<uint8_t>((static_cast<uint8_t>(val) ^ signBit) - signBit);
        }
        default:
            return 0u;
    }
}

}  // namespace

uint8_t ui_db2_read_u8_field0_141645840(const uint8_t* row) {
    return read_db2_u8_field(sub_140753B30, row, 0x00u, 0x00u, 0x00u, 0u, 0u);
}

uint8_t ui_db2_read_u8_field1_141645A00(const uint8_t* row) {
    return read_db2_u8_field(sub_1407ED0F0, row, 0x18u, 0x18u, 0x28u, 1u, 4u);
}
