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
    const float* arrays[48];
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

struct Db2SparseEntry {
    u32 id;
    float value;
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
Db2TableStore* db2_get_store_898a50();
Db2TableStore* db2_get_store_71cb80();
Db2TableStore* db2_get_store_79fb60();
Db2TableStore* db2_get_store_83a430();
Db2TableStore* db2_get_store_889d90();
Db2TableStore* db2_get_store_893490();
Db2TableStore* db2_get_store_89e900();

u32 db2_row_get_id(const Db2TableStore* store, const u8* row);
void db2_sparse_find(Db2SparseMap* map, Db2SparseLookupResult* out, const u32* id);
}

static inline u64 db2_extract_bits(const u8* row, u32 bitOffset, u32 bitWidth) {
    u32 shiftRight = 64u - bitWidth;
    u32 shiftLeft = shiftRight - (bitOffset & 7u);
    u64 raw = 0;
    std::memcpy(&raw, row + (bitOffset >> 3), sizeof(raw));
    return (raw << shiftLeft) >> shiftRight;
}

static inline float db2_bits_to_float(u32 bits) {
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

template <Db2TableStore* (*GetStore)(), u32 ColIdx>
static float db2_read_float_col(const u8* row) {
    const Db2SectionRange* sec = GetStore()->section;
    if (sec == nullptr ||
        (reinterpret_cast<u64>(row) - sec->base) >= static_cast<u64>(sec->rowCount * sec->rowSize)) {
        const Db2MetaBlock* meta = GetStore()->header->meta;
        float val = 0.0f;
        std::memcpy(&val, row + meta->offsets->colByteOffset[ColIdx], sizeof(val));
        return val;
    }

    const Db2ColMeta& col = GetStore()->cols[ColIdx];
    switch (col.compression) {
    case 1: {
        u32 bits = static_cast<u32>(db2_extract_bits(row, col.bitOffset, col.bitWidth));
        return db2_bits_to_float(bits);
    }
    case 2: {
        u32 id = db2_row_get_id(GetStore(), row);
        Db2SparseMap* map = &GetStore()->sparse->maps[ColIdx];
        Db2SparseLookupResult res{};
        db2_sparse_find(map, &res, &id);
        const u8* end = map->data + map->count * 8;
        if (res.entry == end) {
            return db2_bits_to_float(col.bitOffset);
        }
        float val = 0.0f;
        std::memcpy(&val, res.entry + 4, sizeof(val));
        return val;
    }
    case 3: {
        u32 idx = static_cast<u32>(db2_extract_bits(row, col.bitOffset, col.bitWidth));
        return GetStore()->palettes->arrays[ColIdx][idx];
    }
    case 5: {
        u32 bits = static_cast<u32>(db2_extract_bits(row, col.bitOffset, col.bitWidth));
        u32 signBit = 1u << (col.bitWidth - 1u);
        u32 signedBits = (bits ^ signBit) - signBit;
        return db2_bits_to_float(signedBits);
    }
    default:
        return 0.0f;
    }
}

} // namespace

extern "C" {

// 0x1408B01A0 (real 0x1408B0DA0, 510B)
float db2_store_898a50_get_float_col18(const u8* row) { return db2_read_float_col<db2_get_store_898a50, 18>(row); }
// 0x1408B03A0 (real 0x1408B0FA0, 510B)
float db2_store_898a50_get_float_col19(const u8* row) { return db2_read_float_col<db2_get_store_898a50, 19>(row); }
// 0x1408B05A0 (real 0x1408B11A0, 510B)
float db2_store_898a50_get_float_col22(const u8* row) { return db2_read_float_col<db2_get_store_898a50, 22>(row); }
// 0x1408B07A0 (real 0x1408B13A0, 510B)
float db2_store_898a50_get_float_col23(const u8* row) { return db2_read_float_col<db2_get_store_898a50, 23>(row); }
// 0x1408B09A0 (real 0x1408B15A0, 510B)
float db2_store_898a50_get_float_col24(const u8* row) { return db2_read_float_col<db2_get_store_898a50, 24>(row); }
// 0x1408B0BA0 (real 0x1408B17A0, 510B)
float db2_store_898a50_get_float_col11(const u8* row) { return db2_read_float_col<db2_get_store_898a50, 11>(row); }

// 0x1410B9AD0 (real 0x1410BA6D0, 510B)
float db2_store_71cb80_get_float_col22(const u8* row) { return db2_read_float_col<db2_get_store_71cb80, 22>(row); }
// 0x1410B9CD0 (real 0x1410BA8D0, 510B)
float db2_store_71cb80_get_float_col23(const u8* row) { return db2_read_float_col<db2_get_store_71cb80, 23>(row); }
// 0x1410B9ED0 (real 0x1410BAAD0, 510B)
float db2_store_71cb80_get_float_col14(const u8* row) { return db2_read_float_col<db2_get_store_71cb80, 14>(row); }
// 0x1410BA0D0 (real 0x1410BACD0, 510B)
float db2_store_71cb80_get_float_col15(const u8* row) { return db2_read_float_col<db2_get_store_71cb80, 15>(row); }

// 0x1412FBD10 (real 0x1412FC910, 510B)
float db2_store_79fb60_get_float_col10(const u8* row) { return db2_read_float_col<db2_get_store_79fb60, 10>(row); }
// 0x141426320 (real 0x141426F20, 510B)
float db2_store_83a430_get_float_col9(const u8* row) { return db2_read_float_col<db2_get_store_83a430, 9>(row); }

// 0x1414D57B0 (real 0x1414D63B0, 510B)
float db2_store_889d90_get_float_col22(const u8* row) { return db2_read_float_col<db2_get_store_889d90, 22>(row); }
// 0x1414D59B0 (real 0x1414D65B0, 510B)
float db2_store_889d90_get_float_col23(const u8* row) { return db2_read_float_col<db2_get_store_889d90, 23>(row); }
// 0x1414D5BB0 (real 0x1414D67B0, 510B)
float db2_store_889d90_get_float_col24(const u8* row) { return db2_read_float_col<db2_get_store_889d90, 24>(row); }
// 0x1414D5DB0 (real 0x1414D69B0, 510B)
float db2_store_889d90_get_float_col25(const u8* row) { return db2_read_float_col<db2_get_store_889d90, 25>(row); }
// 0x1414D5FB0 (real 0x1414D6BB0, 510B)
float db2_store_889d90_get_float_col26(const u8* row) { return db2_read_float_col<db2_get_store_889d90, 26>(row); }
// 0x1414D61B0 (real 0x1414D6DB0, 510B)
float db2_store_889d90_get_float_col27(const u8* row) { return db2_read_float_col<db2_get_store_889d90, 27>(row); }

// 0x141520550 (real 0x141521150, 510B)
float db2_store_893490_get_float_col26(const u8* row) { return db2_read_float_col<db2_get_store_893490, 26>(row); }
// 0x141520750 (real 0x141521350, 510B)
float db2_store_893490_get_float_col27(const u8* row) { return db2_read_float_col<db2_get_store_893490, 27>(row); }
// 0x141520950 (real 0x141521550, 510B)
float db2_store_893490_get_float_col28(const u8* row) { return db2_read_float_col<db2_get_store_893490, 28>(row); }
// 0x141520B50 (real 0x141521750, 510B)
float db2_store_893490_get_float_col42(const u8* row) { return db2_read_float_col<db2_get_store_893490, 42>(row); }

// 0x1423912D0 (real 0x142391ED0, 510B)
float db2_store_89e900_get_float_col36(const u8* row) { return db2_read_float_col<db2_get_store_89e900, 36>(row); }

} // extern "C"
