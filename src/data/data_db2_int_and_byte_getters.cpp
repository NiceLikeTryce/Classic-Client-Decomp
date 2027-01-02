#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace {

using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;
using i32 = int32_t;

struct Db2ColMeta {
    u32 pad0;
    u32 pad4;
    u32 compression;
    u32 bitOffset;
    u32 bitWidth;
    u32 pad14;
};

struct Db2FieldOffsetTable {
    u32 colByteOffset[48];
};

struct Db2MetaBlock {
    u8 pad0[0x20];
    const Db2FieldOffsetTable* offsets;
};

struct Db2StoreHeader {
    u8 pad0[8];
    const Db2MetaBlock* meta;
};

struct Db2PaletteBlock {
    const u32* arrays[48];
};

struct Db2SparseMap {
    const u8* data;
    u64 count;
    u8 pad10[0x18];
};

struct Db2SparseLookupResult {
    u64 key;
    const u8* entry;
};

struct Db2SparseBlock {
    Db2SparseMap maps[48];
};

struct Db2SectionRange {
    u8 pad0[8];
    u64 base;
    u8 pad10[0x20];
    u32 rowSize;
    u8 pad34[0x0C];
    u32 rowCount;
};

struct Db2TableStore {
    u8 pad0[8];
    const Db2StoreHeader* header;
    const Db2ColMeta* cols;
    u8 pad18[0x10];
    const Db2PaletteBlock* palettes;
    u8 pad30[0x28];
    Db2SparseBlock* sparse;
    u8 pad60[0xE0];
    const Db2SectionRange* section;
};

extern "C" {
Db2TableStore* db2_get_store_735690();
Db2TableStore* db2_get_store_84a910();
Db2TableStore* db2_get_store_7668a0();
Db2TableStore* db2_get_store_7a9900();
Db2TableStore* db2_get_store_8076c0();
Db2TableStore* db2_get_store_83f800();
Db2TableStore* db2_get_store_88f600();
Db2TableStore* db2_get_store_8168b0();

u32 db2_row_get_id_int(const Db2TableStore* store, const u8* row);
void db2_sparse_find_int(Db2SparseMap* map, Db2SparseLookupResult* out, const u32* id);
}

static inline u64 db2_extract_bits_raw(const u8* row, u32 bitOffset, u32 bitWidth) {
    u32 shiftRight = 64u - bitWidth;
    u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = 0;
    std::memcpy(&raw, row + (bitOffset >> 3), sizeof(raw));
    return (raw << shiftLeft) >> shiftRight;
}

template <typename T>
static inline T db2_unpack_value(u32 bits) {
    T out{};
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

template <typename T, Db2TableStore* (*GetStore)(), u32 ColIdx>
static T db2_read_typed_col(const u8* row) {
    const Db2SectionRange* sec = GetStore()->section;
    if (sec == nullptr ||
        (reinterpret_cast<u64>(row) - sec->base) >= static_cast<u64>(sec->rowCount * sec->rowSize)) {
        const Db2MetaBlock* meta = GetStore()->header->meta;
        T val{};
        std::memcpy(&val, row + meta->offsets->colByteOffset[ColIdx], sizeof(val));
        return val;
    }

    const Db2ColMeta& col = GetStore()->cols[ColIdx];
    switch (col.compression) {
    case 1: {
        u32 bits = static_cast<u32>(db2_extract_bits_raw(row, col.bitOffset, col.bitWidth));
        return db2_unpack_value<T>(bits);
    }
    case 2: {
        u32 id = db2_row_get_id_int(GetStore(), row);
        Db2SparseMap* map = &GetStore()->sparse->maps[ColIdx];
        Db2SparseLookupResult res{};
        db2_sparse_find_int(map, &res, &id);
        const u8* end = map->data + map->count * 8;
        if (res.entry == end) {
            return db2_unpack_value<T>(col.bitOffset);
        }
        T val{};
        std::memcpy(&val, res.entry + 4, sizeof(val));
        return val;
    }
    case 3: {
        u32 idx = static_cast<u32>(db2_extract_bits_raw(row, col.bitOffset, col.bitWidth));
        return db2_unpack_value<T>(GetStore()->palettes->arrays[ColIdx][idx]);
    }
    case 5: {
        u32 bits = static_cast<u32>(db2_extract_bits_raw(row, col.bitOffset, col.bitWidth));
        u32 signBit = 1u << (col.bitWidth - 1u);
        u32 signedBits = (bits ^ signBit) - signBit;
        return db2_unpack_value<T>(signedBits);
    }
    default:
        return T{};
    }
}

} // namespace

extern "C" {

// 0x1405F6590 (real 0x1405F7190, 317B)
i32 db2_store_735690_get_i32_col4(const u8* row) { return db2_read_typed_col<i32, db2_get_store_735690, 4>(row); }
// 0x1410B3730 (real 0x1410B4330, 317B)
i32 db2_store_84a910_get_i32_col3(const u8* row) { return db2_read_typed_col<i32, db2_get_store_84a910, 3>(row); }
// 0x1410B38F0 (real 0x1410B44F0, 317B)
i32 db2_store_7668a0_get_i32_col3(const u8* row) { return db2_read_typed_col<i32, db2_get_store_7668a0, 3>(row); }
// 0x1410B3AB0 (real 0x1410B46B0, 317B)
i32 db2_store_7a9900_get_i32_col3(const u8* row) { return db2_read_typed_col<i32, db2_get_store_7a9900, 3>(row); }

// 0x141426520 (real 0x141427120, 510B)
float db2_store_83f800_get_float_col0(const u8* row) { return db2_read_typed_col<float, db2_get_store_83f800, 0>(row); }

} // extern "C"
