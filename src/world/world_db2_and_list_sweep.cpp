#include "wow/world.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct WorldPaletteField {
    i32 storageType;
    i32 bitOffset;
    i32 bitWidth;
};

struct WorldSparseSpan {
    u8 pad00[0x08];
    const u8* sectionBase;
    u8 pad10[0x20];
    i32 recordSize;
    u8 pad34[0x0C];
    i32 recordCount;
};

struct WorldDb2Header {
    u8 pad00[0x10];
    const u8* fieldsBase;
    u8 pad18[0x28];
    const u8* paletteTableBase;
    u8 pad48[0xF8];
    const WorldSparseSpan* sparseSpan;
};

struct WorldDb2OffsetDesc {
    u8 pad00[0x104];
    i32 fieldByteOffset;
};

extern "C" {
const WorldDb2Header* world_db2_meta_0714870(); // 0x140714870
extern const WorldDb2OffsetDesc* g_world_db2_desc_13d13b0; // 0x1426F3390
}

static u32 world_read_palette_u32(const u8* record, i64 index) {
    const u8* baseRec = record - 0x0C;
    const WorldSparseSpan* sparse = world_db2_meta_0714870()->sparseSpan;
    if (!sparse) {
        const u32* vals = reinterpret_cast<const u32*>(baseRec + g_world_db2_desc_13d13b0->fieldByteOffset);
        return vals[index];
    }

    const u64 span = static_cast<u64>(static_cast<u32>(sparse->recordCount) * static_cast<u32>(sparse->recordSize));
    const u64 rel = static_cast<u64>(baseRec - sparse->sectionBase);
    if (rel >= span) {
        const u32* vals = reinterpret_cast<const u32*>(baseRec + g_world_db2_desc_13d13b0->fieldByteOffset);
        return vals[index];
    }

    const WorldPaletteField* field = reinterpret_cast<const WorldPaletteField*>(world_db2_meta_0714870()->fieldsBase + 0x620);
    if (field->storageType != 4) {
        return 0;
    }

    const u32 bitOff = static_cast<u32>(field->bitOffset);
    const u32 shiftRight = 64u - static_cast<u32>(field->bitWidth);
    const u32 shiftLeft = shiftRight - (bitOff & 7u);
    const u64 packed = *reinterpret_cast<const u64*>(record + (bitOff >> 3));
    const u32 paletteIdx = static_cast<u32>((packed << shiftLeft) >> shiftRight);

    const u32* table = *reinterpret_cast<const u32* const*>(world_db2_meta_0714870()->paletteTableBase + 0x208);
    return table[paletteIdx * 4u + static_cast<u32>(index)];
}

// 0x1413D13B0 (236B) - World DB2 indexed palette dword getter A
u32 world_db2_palette_u32_a(const u8* record, i64 index) {
    return world_read_palette_u32(record, index);
}

// 0x1413D1E00 (236B) - World DB2 indexed palette dword getter B
u32 world_db2_palette_u32_b(const u8* record, i64 index) {
    return world_read_palette_u32(record, index);
}
