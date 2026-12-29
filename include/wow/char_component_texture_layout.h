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
    u8              pad30[16];
    u32**           pallet_arrays;
    u8              pad48[16];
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

struct CharTexSlotNode {
    CharTexSlotNode* next;
    u32              key;
    u32              pad0C;
    u32              pad10;
    u32              item_id;
};
static_assert(offsetof(CharTexSlotNode, key) == 8, "key at +8");
static_assert(offsetof(CharTexSlotNode, item_id) == 20, "item_id at +20");

struct CharTexEquipState {
    u8  pad00[468];
    u32 geoset_groups[7][3];
    u8  pad228[204];
    u32 chest_slots[3];
    u32 robe_slots[3];
};
static_assert(offsetof(CharTexEquipState, geoset_groups) == 468, "geoset_groups at +468");
static_assert(offsetof(CharTexEquipState, chest_slots) == 756, "chest_slots at +756");
static_assert(offsetof(CharTexEquipState, robe_slots) == 768, "robe_slots at +768");

struct CharTexBuildParams {
    u32                      race_id;
    u8                       sex_id;
    u8                       pad05[3];
    u32                      variation_id;
    u8                       pad0C[52];
    u64                      section_map_cap;
    CharTexSlotNode**        section_map_buckets;
    u8                       pad50[56];
    const CharTexEquipState* equip_state;
    u8                       pad90;
    u8                       priority_flag;
    u8                       sync_build;
    u8                       pad93;
    u8                       hide_underlayer;
    u8                       pad95[3];
    u8                       mip_flag;
    u8                       pad99[3];
    u8                       channel_formats[3];
};
static_assert(offsetof(CharTexBuildParams, variation_id) == 8, "variation_id at +8");
static_assert(offsetof(CharTexBuildParams, section_map_cap) == 64, "section_map_cap at +64");
static_assert(offsetof(CharTexBuildParams, section_map_buckets) == 72, "section_map_buckets at +72");
static_assert(offsetof(CharTexBuildParams, equip_state) == 136, "equip_state at +136");
static_assert(offsetof(CharTexBuildParams, priority_flag) == 145, "priority_flag at +145");
static_assert(offsetof(CharTexBuildParams, sync_build) == 146, "sync_build at +146");
static_assert(offsetof(CharTexBuildParams, hide_underlayer) == 148, "hide_underlayer at +148");
static_assert(offsetof(CharTexBuildParams, mip_flag) == 152, "mip_flag at +152");
static_assert(offsetof(CharTexBuildParams, channel_formats) == 156, "channel_formats at +156");

struct CharTexComposer {
    u32                         target_type;
    u32                         pad04;
    u32                         pad08;
    u16                         tex_width;
    u16                         pad0E;
    u16                         tex_height;
    u16                         pad12;
    u32                         layout_id;
    u32                         pad18;
    u32                         pad1C;
    CharComponentTextureSection sections[20];
    void*                       channel_ops[3];
    void*                       async_handles[3];
    void*                       resolved_textures[3];
    u32                         pending_count;
    u32                         active_count;
    u8                          channel_used[3];
    u8                          pad253;
};
static_assert(offsetof(CharTexComposer, tex_width) == 12, "tex_width at +12");
static_assert(offsetof(CharTexComposer, tex_height) == 16, "tex_height at +16");
static_assert(offsetof(CharTexComposer, layout_id) == 20, "layout_id at +20");
static_assert(offsetof(CharTexComposer, sections) == 32, "sections at +32");
static_assert(offsetof(CharTexComposer, channel_ops) == 512, "channel_ops at +512");
static_assert(offsetof(CharTexComposer, async_handles) == 536, "async_handles at +536");
static_assert(offsetof(CharTexComposer, resolved_textures) == 560, "resolved_textures at +560");
static_assert(offsetof(CharTexComposer, pending_count) == 584, "pending_count at +584");
static_assert(offsetof(CharTexComposer, active_count) == 588, "active_count at +588");
static_assert(offsetof(CharTexComposer, channel_used) == 592, "channel_used at +592");

struct ComponentTextureSet {
    u32 channels[3];
};
static_assert(sizeof(ComponentTextureSet) == 12, "ComponentTextureSet must be 12 bytes");

struct TexOpArea {
    u64 wh;
    u64 xy_dst;
    u64 xy_src;
    u64 xy_extra;
};
static_assert(sizeof(TexOpArea) == 32, "TexOpArea must be 32 bytes");

struct TexOpAreaInlineVec {
    TexOpArea* data;
    u64        count;
    u64        cap_bits;
    TexOpArea  inline_buf[8];
};

struct TexOpAreaList {
    u8                flags[4];
    u32               pad04;
    TexOpAreaInlineVec areas;
};

struct TexOpAreaHeapVec {
    TexOpArea* data;
    u64        count;
    u64        cap_bits;
};

struct CharTexCallback {
    void*            vtable;
    CharTexComposer* composer;
    u32              channel;
    u32              pad14;
};

struct CharTexImmediateNode {
    void*                 vtable;
    CharTexImmediateNode* prev;
    CharTexImmediateNode* next;
    u64                   pad18;
    u32                   pad20;
};

} // namespace wow
