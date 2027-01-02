#include "wow/data.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct Db2TypedFieldMeta {
    u8 pad00[0x08];
    i32 fieldType;
    i32 bitOffset;
    i32 bitWidth;
};

struct Db2MapIter {
    u8 pad00[0x08];
    const u8* entryPtr;
};

extern "C" {
void* data_typed_db2_mgr(); // 0x14075B390
bool data_typed_is_sparse(void* mgr, const u8* rec); // 0x14124A2D0
u32 data_typed_raw_offset(void* mgr, i32 idx); // 0x1412445C0
const Db2TypedFieldMeta* data_typed_field_meta(void* mgr, i32 idx); // 0x141243920
u32 data_typed_record_id(void* mgr, const u8* rec); // 0x140863740
void* data_typed_common_map(void* mgr, i32 idx); // 0x141243AB0
Db2MapIter* data_typed_map_find(void* map, Db2MapIter* outIt, const u32* keyId); // 0x14022D8A0
Db2MapIter* data_typed_map_end(void* map, Db2MapIter* outIt); // 0x14125DC98
u8 data_typed_decode_u8(const void* ptr); // 0x14022A910
u32 data_typed_read_bits(const u8* rec, i32 bitOffset, i32 bitWidth); // 0x141242080
const u32* const* data_typed_palette_base(void* mgr, i32 idx); // 0x141245650
}

// 0x1411FA5F4 (701B) - Read typed byte field from DB2 record (raw, common, palette, bitfield)
u8 data_db2_typed_byte_read(const void* unusedSelf, const u8* record) {
    (void)unusedSelf;
    void* mgr = data_typed_db2_mgr();
    if (!data_typed_is_sparse(mgr, record)) {
        u32 off = data_typed_raw_offset(mgr, 0);
        return record[off];
    }

    const Db2TypedFieldMeta* meta = data_typed_field_meta(mgr, 0);
    switch (meta->fieldType) {
    case 1:
        return static_cast<u8>(data_typed_read_bits(record, meta->bitOffset, meta->bitWidth));
    case 2: {
        u32 keyId = data_typed_record_id(mgr, record);
        void* map = data_typed_common_map(mgr, 0);
        Db2MapIter it{};
        Db2MapIter end{};
        data_typed_map_find(map, &it, &keyId);
        data_typed_map_end(map, &end);
        if (it.entryPtr == end.entryPtr) {
            return data_typed_decode_u8(&meta->bitOffset);
        }
        return data_typed_decode_u8(it.entryPtr + 4);
    }
    case 3: {
        u32 idx = data_typed_read_bits(record, meta->bitOffset, meta->bitWidth);
        const u32* const* palette = data_typed_palette_base(mgr, 0);
        return data_typed_decode_u8(&palette[0][idx]);
    }
    case 5: {
        u32 signBit = 1u << (meta->bitWidth - 1);
        u32 raw = data_typed_read_bits(record, meta->bitOffset, meta->bitWidth);
        return static_cast<u8>((raw ^ signBit) - signBit);
    }
    default:
        return 0;
    }
}
