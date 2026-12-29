#pragma once
// WoW Classic 1.14.2 Item Tooltip Builder (Classic/Source/UIUtil/Tooltip.cpp).
// Covers CGTooltip::SetItem: IDA 0x141A1D450 -> REAL_VA 0x141A1E050 (8,408B, prot=0).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>
#include <cstdio>

namespace wow {

struct ItemTooltipGuid {
    u64 lo;
    u64 hi;

    u8 type_byte() const {
        return static_cast<u8>(hi >> 58);
    }
    bool is_non_zero() const {
        return (hi >> 58) != 0;
    }
};
static_assert(sizeof(ItemTooltipGuid) == 16, "ItemTooltipGuid size");

struct ItemTooltipFnBox {
    uintptr_t storage[5]; // Small-function-object buffer (bit 0 == heap ptr)
};
static_assert(sizeof(ItemTooltipFnBox) == 40, "ItemTooltipFnBox size");

struct ItemModEntry {
    u32 value;
    u8  mod_type;
    u8  pad[3];
};
static_assert(sizeof(ItemModEntry) == 8, "ItemModEntry size");

struct ItemLinkData {
    u8            pad_00[472];
    ItemModEntry* mods_data;    // +472
    size_t        mods_count;   // +480
    u8            pad_1E8[136];
    u8            bonus_list[8];// +624
};
static_assert(offsetof(ItemLinkData, mods_data) == 472, "ItemLinkData::mods_data");
static_assert(offsetof(ItemLinkData, bonus_list) == 624, "ItemLinkData::bonus_list");

struct SetItemParams {
    ItemTooltipFnBox callback_box;  // +0..+39
    u8               pad_28[16];
    ItemTooltipGuid  item_guid;     // +56
    ItemTooltipGuid  owner_guid;    // +72
    std::FILE*       xml_dump_file; // +88
    ItemLinkData*    item_link;     // +96
    u8               pad_68[8];
    u32              item_id;       // +112
    u32              sub_mode;      // +116
    u32              pad_78;        // +120
    u32              req_level_ovr; // +124
    u32              item_lvl_ovr;  // +128
    u32              compare_mode;  // +132 (1=CURRENTLY_EQUIPPED, 2=IF_EQUIPPED_TOGETHER)
    u32              pad_88;        // +136
    i32              spec_id;       // +140
    u32              class_id;      // +144
    u32              pad_94;        // +148
    u32              gem_context;   // +152
    u8               compact_mode;  // +156
    u8               flag_9D;       // +157
    u8               destroy_gem;   // +158
    u8               compare_items; // +159
    u8               is_hyperlink;  // +160
    u8               is_append;     // +161
    u8               hide_extra;    // +162
    u8               flag_A3;       // +163
    u8               flag_A4;       // +164
    u8               pad_A5;        // +165
    u8               hide_sell;     // +166
    u8               is_pvp_reward; // +167
    u8               pad_A8[8];
};
static_assert(sizeof(SetItemParams) == 176, "SetItemParams size");
static_assert(offsetof(SetItemParams, item_guid) == 56, "SetItemParams::item_guid");
static_assert(offsetof(SetItemParams, item_id) == 112, "SetItemParams::item_id");
static_assert(offsetof(SetItemParams, compare_mode) == 132, "SetItemParams::compare_mode");
static_assert(offsetof(SetItemParams, is_pvp_reward) == 167, "SetItemParams::is_pvp_reward");

struct ItemSparseRecord {
    u8      pad_00[8];
    u8      description_xml[88]; // +8
    float   armor_bonus;         // +96
    u8      pad_64[152];
    u16     gem_properties_id;   // +252
    u8      pad_FE[6];
    u16     holiday_id;          // +260
    u16     pad_106;
    u16     item_set_id;         // +264
    u16     lock_id;             // +266
    u16     start_quest_id;      // +268
    u16     page_id;             // +270
    u8      pad_110[8];
    u16     base_item_level;     // +280
    u8      pad_11A[26];
    int16_t base_armor;          // +308
    int16_t resistances[6];      // +310..+321
    u16     scaling_stat_id;     // +322
    u8      pad_144[26];
    u8      req_skill_rank;      // +350
    u8      inventory_type;      // +351
    u8      quality;             // +352
};
static_assert(offsetof(ItemSparseRecord, armor_bonus) == 96, "ItemSparseRecord::armor_bonus");
static_assert(offsetof(ItemSparseRecord, gem_properties_id) == 252, "ItemSparseRecord::gem_properties_id");
static_assert(offsetof(ItemSparseRecord, base_item_level) == 280, "ItemSparseRecord::base_item_level");
static_assert(offsetof(ItemSparseRecord, base_armor) == 308, "ItemSparseRecord::base_armor");
static_assert(offsetof(ItemSparseRecord, scaling_stat_id) == 322, "ItemSparseRecord::scaling_stat_id");
static_assert(offsetof(ItemSparseRecord, req_skill_rank) == 350, "ItemSparseRecord::req_skill_rank");

struct ItemInstanceData {
    u64 words[9]; // 72 bytes
};
static_assert(sizeof(ItemInstanceData) == 72, "ItemInstanceData size");

struct CGItemDesc {
    ItemTooltipGuid owner_guid;      // +0
    ItemTooltipGuid contained_in;    // +16
    ItemTooltipGuid creator_guid;    // +32
    ItemTooltipGuid gift_creator;    // +48
    u8              pad_40[28];
    u32             dynamic_flags;   // +92
    u8              pad_60[156];
    u32             random_suffix;   // +252
    u32             random_prop_id;  // +256
    u32             cur_durability;  // +260
    u32             max_durability;  // +264
};
static_assert(offsetof(CGItemDesc, creator_guid) == 32, "CGItemDesc::creator_guid");
static_assert(offsetof(CGItemDesc, dynamic_flags) == 92, "CGItemDesc::dynamic_flags");
static_assert(offsetof(CGItemDesc, random_prop_id) == 256, "CGItemDesc::random_prop_id");
static_assert(offsetof(CGItemDesc, max_durability) == 264, "CGItemDesc::max_durability");

struct CGItemObj {
    u8               pad_00[392];
    CGItemDesc*      desc;          // +392
    u8               pad_190[1968];
    ItemInstanceData instance_data; // +2368
};
static_assert(offsetof(CGItemObj, desc) == 392, "CGItemObj::desc");
static_assert(offsetof(CGItemObj, instance_data) == 2368, "CGItemObj::instance_data");

struct ItemBonusStatInfo {
    u32 stat_type;
    i32 stat_val;
    u32 extra;
};
static_assert(sizeof(ItemBonusStatInfo) == 12, "ItemBonusStatInfo size");

struct ItemBonusStatVec {
    ItemBonusStatInfo* data;
    size_t             count;
    size_t             cap_bits;
    ItemBonusStatInfo  inline_buf[5];
};
static_assert(offsetof(ItemBonusStatVec, inline_buf) == 24, "ItemBonusStatVec::inline_buf");

struct ItemTooltipBuildCtx {
    ItemTooltipFnBox  fn_box;          // +0
    void*             item_db_rec;     // +40
    ItemSparseRecord* sparse;          // +48
    CGItemObj*        item_obj;        // +56
    void*             owner_unit;      // +64
    void*             player_unit;     // +72
    void*             item_set_rec;    // +80
    u32               resist_tmp;      // +88
    u32               player_level;    // +92
    u32               scaled_level;    // +96
    u32               timewalk_cap;    // +100
    u32               random_prop_id;  // +104
    u32               random_suffix;   // +108
    u32               pad_70[2];       // +112
    u32               effective_ilvl;  // +120
    u32               effective_req;   // +124
    u32               gem_info[4];     // +128..+143
    u8                not_owned;       // +144
    u8                is_bag;          // +145
    u8                has_extra_lines; // +146
    u8                has_stats;       // +147
    u8                add_set_spacer;  // +148
    u8                has_no_cd_line;  // +149
    u8                is_wrapped;      // +150
    u8                is_destroy_gem;  // +151
    u8                pad_98[2];       // +152
    u8                gem_flag;        // +154
    u8                pad_9B;          // +155
    u8                flag_9C;         // +156
    u8                pad_9D;          // +157
    u8                hide_flavor;     // +158
    u8                pad_9F[2];       // +159
};
static_assert(offsetof(ItemTooltipBuildCtx, item_db_rec) == 40, "ItemTooltipBuildCtx::item_db_rec");
static_assert(offsetof(ItemTooltipBuildCtx, sparse) == 48, "ItemTooltipBuildCtx::sparse");
static_assert(offsetof(ItemTooltipBuildCtx, effective_ilvl) == 120, "ItemTooltipBuildCtx::effective_ilvl");

struct CGItemTooltip {
    u8              pad_00[1296];
    ItemTooltipGuid item_guid;       // +1296
    u8              pad_520[68];
    u32             item_id;         // +1380
    i32             spec_id;         // +1384
    u8              pad_56C[108];
    ItemTooltipGuid owner_guid;      // +1496
    u8              pad_5E8[28];
    u32             compare_mode;    // +1540
    u8              link_state[36];  // +1544
    u32             rand_enchants[5];// +1580
    u8              pad_640[416];
    ItemModEntry*   mods_data;       // +2016
    size_t          mods_count;      // +2024
    u8              pad_7F0[48];
    u32             cooldown_flag;   // +2080
    u32             pad_824;
    ItemTooltipGuid link_creator;    // +2088
    ItemTooltipGuid link_wrapper;    // +2104
    u32             link_rand_sfx;   // +2120
    i32             link_rand_prop;  // +2124
    u32             pad_850;         // +2128
    u8              link_is_wrapped; // +2132
    u8              pad_855[7];
    i32             link_max_dur;    // +2140
    u32             link_cur_dur;    // +2144
    u8              pad_864[52];
    u32             scaling_lvl;     // +2200
    u8              flags_2204;      // +2204
    u8              flags_2205;      // +2205
};
static_assert(offsetof(CGItemTooltip, item_guid) == 1296, "CGItemTooltip::item_guid");
static_assert(offsetof(CGItemTooltip, rand_enchants) == 1580, "CGItemTooltip::rand_enchants");
static_assert(offsetof(CGItemTooltip, mods_data) == 2016, "CGItemTooltip::mods_data");
static_assert(offsetof(CGItemTooltip, link_max_dur) == 2140, "CGItemTooltip::link_max_dur");
static_assert(offsetof(CGItemTooltip, flags_2204) == 2204, "CGItemTooltip::flags_2204");

u8 cgtooltip_set_item_141A1E050(CGItemTooltip* tooltip, const SetItemParams* params);

} // namespace wow
