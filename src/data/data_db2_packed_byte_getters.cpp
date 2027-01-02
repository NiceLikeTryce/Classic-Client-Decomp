#include "wow/data.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct Db2PackedByteSpec {
    u8 pad0[0x08];
    u32 kind;
    u32 bitStart;
    u32 bitWidth;
};

struct Db2PackedByteEntry {
    u32 key;
    u32 val;
};

struct Db2PackedByteIter {
    u64 key;
    const Db2PackedByteEntry* ptr;
};

struct Db2PackedPallet {
    const u32* values;
};

extern "C" {
void* db2_packed_meta_1407C8A80(void); // 0x1407c8a80
u8 db2_packed_is_indexed(void* meta, const u8* row); // 0x14124aed0
u32 db2_packed_fallback_off(void* meta, u32 fieldIdx); // 0x1412451c0
const Db2PackedByteSpec* db2_packed_get_spec(void* meta, u32 fieldIdx); // 0x141244520
u32 db2_packed_row_id(void* meta, const u8* row); // 0x140864340
void* db2_packed_common_map(void* meta, u32 fieldIdx); // 0x1412446b0
Db2PackedByteIter* db2_packed_common_find(void* map, Db2PackedByteIter* out, const u32* key); // 0x14022e4a0
Db2PackedByteIter* db2_packed_common_end(void* map, Db2PackedByteIter* out); // 0x14125e898
u32 db2_packed_read_bits(const u8* row, u32 bitStart, u32 bitWidth); // 0x141242c80
const Db2PackedPallet* db2_packed_get_pallet(void* meta, u32 fieldIdx); // 0x141246250
u8 db2_packed_u32_to_u8(const u32* ptr); // 0x14022b510
}

inline u8 db2_packed_byte_read(const u8* row, u32 headerOff, u32 fieldIdx) {
    const u8* base = row - headerOff;
    void* meta = db2_packed_meta_1407C8A80();
    if (!db2_packed_is_indexed(meta, base)) {
        u32 rel = db2_packed_fallback_off(db2_packed_meta_1407C8A80(), fieldIdx);
        return base[rel];
    }
    const Db2PackedByteSpec* spec = db2_packed_get_spec(db2_packed_meta_1407C8A80(), fieldIdx);
    if (spec->kind == 1u) {
        return static_cast<u8>(db2_packed_read_bits(row, spec->bitStart, spec->bitWidth));
    }
    if (spec->kind == 2u) {
        u32 key = db2_packed_row_id(db2_packed_meta_1407C8A80(), base);
        void* cmap = db2_packed_common_map(db2_packed_meta_1407C8A80(), fieldIdx);
        Db2PackedByteIter it{};
        Db2PackedByteIter end{};
        db2_packed_common_find(cmap, &it, &key);
        db2_packed_common_end(cmap, &end);
        if (it.ptr == end.ptr) {
            return db2_packed_u32_to_u8(&spec->bitStart);
        }
        return db2_packed_u32_to_u8(&it.ptr->val);
    }
    if (spec->kind == 3u) {
        u32 idx = db2_packed_read_bits(row, spec->bitStart, spec->bitWidth);
        const Db2PackedPallet* pal = db2_packed_get_pallet(db2_packed_meta_1407C8A80(), fieldIdx);
        return db2_packed_u32_to_u8(&pal->values[idx]);
    }
    if (spec->kind == 5u) {
        u32 signBit = 1u << (spec->bitWidth - 1u);
        u32 raw = db2_packed_read_bits(row, spec->bitStart, spec->bitWidth);
        return static_cast<u8>((raw ^ signBit) - signBit);
    }
    return 0;
}

} // namespace

// 0x1411FA324 (real 0x1411FAF24, 717B) — DB2 packed byte getter
extern "C" u8 db2_packed_get_byte_1411FA324(void* unusedCtx, const u8* row) {
    (void)unusedCtx;
    return db2_packed_byte_read(row, 0x14u, 6u);
}

// 0x1411FCC54 (real 0x1411FD854, 717B) — DB2 packed byte getter
extern "C" u8 db2_packed_get_byte_1411FCC54(void* unusedCtx, const u8* row) {
    (void)unusedCtx;
    return db2_packed_byte_read(row, 0x4u, 1u);
}

// 0x1411FD4C4 (real 0x1411FE0C4, 717B) — DB2 packed byte getter
extern "C" u8 db2_packed_get_byte_1411FD4C4(void* unusedCtx, const u8* row) {
    (void)unusedCtx;
    return db2_packed_byte_read(row, 0x18u, 2u);
}
