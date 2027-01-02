#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct Db2PaletteField {
    i32 storageType;
    i32 bitOffset;
    i32 bitWidth;
};

struct Db2SparseRange {
    u8 pad00[0x08];
    const u8* sectionBase;
    u8 pad10[0x20];
    i32 recordSize;
    u8 pad34[0x0C];
    i32 recordCount;
};

struct Db2ColumnMeta {
    u8 pad00[0x10];
    const u8* fieldsBase;
    u8 pad18[0x28];
    const u8* paletteTableBase;
    u8 pad48[0xF8];
    const Db2SparseRange* sparseRange;
};

struct Db2FieldOffsetEntry {
    i32 pad00;
    i32 pad04;
    i32 pad08;
    i32 pad0C;
    i32 off10;
};

extern "C" {
const Db2ColumnMeta* db2_slot_meta_0605bf0(); // 0x14073DB30
const Db2ColumnMeta* db2_slot_meta_10e0d30(); // 0x14088A190
const Db2ColumnMeta* db2_slot_meta_140d440(); // 0x14075F680
const Db2ColumnMeta* db2_slot_meta_16bc330(); // 0x140747CA0

extern const Db2FieldOffsetEntry* g_db2_slot_desc_0605bf0; // 0x142701E50
extern const Db2FieldOffsetEntry* g_db2_slot_desc_10e0d30; // 0x142760C40
extern const Db2FieldOffsetEntry* g_db2_slot_desc_140d440; // 0x14270D640
extern const Db2FieldOffsetEntry* g_db2_slot_desc_16bc330; // 0x142705860
}

static u32 db2_read_palette_u32(
    const u8* record,
    i64 index,
    const Db2ColumnMeta* (*getMeta)(),
    const Db2FieldOffsetEntry* desc,
    u32 fieldLayoutOffset,
    u32 paletteSlotOffset,
    u32 paletteStride)
{
    const Db2SparseRange* sparse = getMeta()->sparseRange;
    if (!sparse) {
        const u32* base = reinterpret_cast<const u32*>(record + desc->off10);
        return base[index];
    }

    const u64 span = static_cast<u64>(static_cast<u32>(sparse->recordCount) * static_cast<u32>(sparse->recordSize));
    const u64 rel = static_cast<u64>(record - sparse->sectionBase);
    if (rel >= span) {
        const u32* base = reinterpret_cast<const u32*>(record + desc->off10);
        return base[index];
    }

    const Db2PaletteField* field = reinterpret_cast<const Db2PaletteField*>(getMeta()->fieldsBase + fieldLayoutOffset);
    if (field->storageType != 4) {
        return 0;
    }

    const u32 bitOff = static_cast<u32>(field->bitOffset);
    const u32 shiftRight = 64u - static_cast<u32>(field->bitWidth);
    const u32 shiftLeft = shiftRight - (bitOff & 7u);
    const u64 packed = *reinterpret_cast<const u64*>(record + (bitOff >> 3));
    const u32 paletteIdx = static_cast<u32>((packed << shiftLeft) >> shiftRight);

    const u32* table = *reinterpret_cast<const u32* const*>(getMeta()->paletteTableBase + paletteSlotOffset);
    return table[paletteIdx * paletteStride + static_cast<u32>(index)];
}

// 0x140605BF0 (185B) - DB2 indexed dword palette getter (field 0x68, stride 2)
u32 data_db2_slot_u32_0605bf0(const u8* record, i64 index) {
    return db2_read_palette_u32(record, index, db2_slot_meta_0605bf0, g_db2_slot_desc_0605bf0, 0x68, 0x20, 2);
}

// 0x1410E0D30 (204B) - DB2 indexed dword palette getter variant B
u32 data_db2_slot_u32_10e0d30(const u8* record, i64 index) {
    return db2_read_palette_u32(record, index, db2_slot_meta_10e0d30, g_db2_slot_desc_10e0d30, 0x68, 0x20, 2);
}

// 0x14140D440 (202B) - DB2 indexed dword palette getter variant C
u32 data_db2_slot_u32_140d440(const u8* record, i64 index) {
    return db2_read_palette_u32(record, index, db2_slot_meta_140d440, g_db2_slot_desc_140d440, 0x68, 0x20, 2);
}

// 0x1416BC330 (185B) - DB2 indexed dword palette getter variant D
u32 data_db2_slot_u32_16bc330(const u8* record, i64 index) {
    return db2_read_palette_u32(record, index, db2_slot_meta_16bc330, g_db2_slot_desc_16bc330, 0x68, 0x20, 2);
}
