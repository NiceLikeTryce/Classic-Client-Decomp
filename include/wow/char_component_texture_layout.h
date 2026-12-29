#pragma once
// Clean exact-layout DB2 storage & CharComponentTextureLayout structs (WoW/Source/DB/DBCTypes.h, WowClassic 1.14.2).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct Db2ColumnMeta {
    u32 pad00;
    u32 pad04;
    u32 compression_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 extra;
};
static_assert(sizeof(Db2ColumnMeta) == 24, "Db2ColumnMeta must be 24 bytes");
static_assert(offsetof(Db2ColumnMeta, compression_type) == 8, "compression_type at +8");
static_assert(offsetof(Db2ColumnMeta, bit_offset_or_default) == 12, "bit_offset_or_default at +12");
static_assert(offsetof(Db2ColumnMeta, bit_width) == 16, "bit_width at +16");

struct Db2CommonEntry {
    int32_t key;
    u32     value;
};
static_assert(sizeof(Db2CommonEntry) == 8, "Db2CommonEntry must be 8 bytes");

struct Db2CommonMap {
    u64             capacity;
    Db2CommonEntry* buckets;
    u64             count;
    u64             has_tombstones;
    u64             pad20;
};
static_assert(sizeof(Db2CommonMap) == 40, "Db2CommonMap must be 40 bytes");

struct Db2SectionView {
    u64 pad00;
    u64 records_base;
    u8  pad10[32];
    u32 record_count;
    u8  pad34[12];
    u32 record_size;
};
static_assert(offsetof(Db2SectionView, records_base) == 8, "records_base at +8");
static_assert(offsetof(Db2SectionView, record_count) == 48, "record_count at +48");
static_assert(offsetof(Db2SectionView, record_size) == 64, "record_size at +64");

struct Db2RawMeta {
    u8   pad00[32];
    u32* field_offsets;
};
static_assert(offsetof(Db2RawMeta, field_offsets) == 32, "field_offsets at +32");

struct Db2PalletSlot {
    u32* values;
    u64  pad08;
    u64  pad10;
};
static_assert(sizeof(Db2PalletSlot) == 24, "Db2PalletSlot must be 24 bytes");

struct Db2Storage {
    void*           vtable;
    Db2RawMeta*     raw_meta;
    Db2ColumnMeta*  columns;
    u8              pad18[16];
    Db2PalletSlot*  pallets;
    u8              pad30[40];
    Db2CommonMap*   common_maps;
    u8              pad60[224];
    Db2SectionView* section_view;
};
static_assert(offsetof(Db2Storage, raw_meta) == 8, "raw_meta at +8");
static_assert(offsetof(Db2Storage, columns) == 16, "columns at +16");
static_assert(offsetof(Db2Storage, pallets) == 40, "pallets at +40");
static_assert(offsetof(Db2Storage, common_maps) == 88, "common_maps at +88");
static_assert(offsetof(Db2Storage, section_view) == 320, "section_view at +320");

struct Db2RelationQuery {
    int32_t cursor;
    int32_t parent_id;
    char*   buf_ptr;
    u64     buf_len;
    u64     buf_cap;
    char    inline_buf[8192];
    void*   child_db;
    int32_t filter_id;
    int32_t pad2024;
};
static_assert(offsetof(Db2RelationQuery, buf_ptr) == 8, "buf_ptr at +8");
static_assert(offsetof(Db2RelationQuery, inline_buf) == 32, "inline_buf at +32");
static_assert(offsetof(Db2RelationQuery, child_db) == 8224, "child_db at +8224");

struct Db2RelationIter {
    int32_t index;
    u32     pad04[2055];
    void*   storage;
};
static_assert(offsetof(Db2RelationIter, storage) == 8224, "storage at +8224");

struct CharComponentTextureSection {
    u32     flags;
    int32_t x;
    int32_t y;
    int32_t width;
    int32_t height;
    int32_t overlap_mask;
};
static_assert(sizeof(CharComponentTextureSection) == 24, "CharComponentTextureSection must be 24 bytes");

struct CharComponentTextureLayout {
    u32                         id;
    u32                         width;
    u32                         height;
    CharComponentTextureSection sections[20];
};
static_assert(sizeof(CharComponentTextureLayout) == 492, "CharComponentTextureLayout must be 492 bytes");

struct CharComponentLayoutArray {
    CharComponentTextureLayout* data;
    u64                         count;
    u64                         cap_bits;
};

} // namespace wow
