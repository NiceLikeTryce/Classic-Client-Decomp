#pragma once
// Clean exact-layout WoW Classic spell tooltip structs (Classic/Source/UIUtil/Tooltip.cpp, WowClassic 1.14.2).
#include "wow/char_component_texture_layout.h"
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct TooltipTaggedFn {
    u64 tag_ptr;
    u64 payload[4];
};
static_assert(sizeof(TooltipTaggedFn) == 40, "TooltipTaggedFn must be 40 bytes");

struct SpellTooltipParams {
    TooltipTaggedFn async_cb;
    u32             spell_id;
    u32             mode;
    u32             field_30;
    u32             field_34;
    u32             replaced_spell_id;
    u32             equipped_banner;
    u8              is_pet;
    u8              show_subtext;
    u8              use_talent_unit;
    u8              use_custom_desc;
    u8              skip_override;
    u8              is_append;
    u8              skip_cast_time;
    u8              skip_costs;
    u8              allow_override_desc;
    u8              pad49[3];
    u32             field_4C;
    u64             extra_guid;
    void*           talent_rec;
    u32             field_60;
    u32             field_64;
    u8              pad68[88];
    u8              has_custom_ctx;
    u8              padC1[7];
};
static_assert(offsetof(SpellTooltipParams, spell_id) == 40, "spell_id at +40");
static_assert(offsetof(SpellTooltipParams, mode) == 44, "mode at +44");
static_assert(offsetof(SpellTooltipParams, replaced_spell_id) == 56, "replaced_spell_id at +56");
static_assert(offsetof(SpellTooltipParams, equipped_banner) == 60, "equipped_banner at +60");
static_assert(offsetof(SpellTooltipParams, is_pet) == 64, "is_pet at +64");
static_assert(offsetof(SpellTooltipParams, is_append) == 69, "is_append at +69");
static_assert(offsetof(SpellTooltipParams, allow_override_desc) == 72, "allow_override_desc at +72");
static_assert(offsetof(SpellTooltipParams, extra_guid) == 80, "extra_guid at +80");
static_assert(offsetof(SpellTooltipParams, talent_rec) == 88, "talent_rec at +88");
static_assert(offsetof(SpellTooltipParams, has_custom_ctx) == 192, "has_custom_ctx at +192");

struct SpellTooltipObj {
    u8                 pad00[1048];
    SpellTooltipParams active_params;
    u8                 pad4E0[144];
    u32                active_spell_id;
    u8                 pad574[116];
    u32                active_item_id;
    u8                 pad5EC[28];
    u8                 item_ctx[584];
    u32                crafted_item_val;
    u8                 pad854[24];
    u32                crafted_item_qty;
    u8                 pad870[44];
    u8                 tooltip_flags;
};
static_assert(offsetof(SpellTooltipObj, active_params) == 1048, "active_params at +1048");
static_assert(offsetof(SpellTooltipObj, active_params.spell_id) == 1088, "active_params.spell_id at +1088");
static_assert(offsetof(SpellTooltipObj, active_params.has_custom_ctx) == 1240, "has_custom_ctx at +1240");
static_assert(offsetof(SpellTooltipObj, active_spell_id) == 1392, "active_spell_id at +1392");
static_assert(offsetof(SpellTooltipObj, active_item_id) == 1512, "active_item_id at +1512");
static_assert(offsetof(SpellTooltipObj, item_ctx) == 1544, "item_ctx at +1544");
static_assert(offsetof(SpellTooltipObj, crafted_item_val) == 2128, "crafted_item_val at +2128");
static_assert(offsetof(SpellTooltipObj, crafted_item_qty) == 2156, "crafted_item_qty at +2156");
static_assert(offsetof(SpellTooltipObj, tooltip_flags) == 2204, "tooltip_flags at +2204");

struct SpellTooltipColor {
    u32 argb;
};

struct SpellPowerCostList {
    u32   count;
    u32   pad04;
    void* entries[16];
};

struct SpellDescCtx {
    void* vtable;
    u64   data[16];
};

} // namespace wow
