#include "wow/item_tooltip.h"
#include <cstdlib>
#include <cstring>

namespace wow {

extern "C" {
// Tooltip & Item DB2 helpers (REAL_VA = IDA_VA + 0xC00)
void  tooltip_clear_141A10980(CGItemTooltip* tt);
void* active_player_get_1412696F0();
void  tooltip_hide_1408EC060(CGItemTooltip* tt);
const char* global_str_get_140963600(const char* name, u32 unk1, u64 unk2);
void  global_str_copy_140963940(const char* name, char* dst, u32 cap, i32 unk1, u32 unk2, u32 unk3);
void  tooltip_add_line_141A0ABD0(CGItemTooltip* tt, const char* left, const char* right, const u32* col_l, const u32* col_r, u8 wrap, u8 unk);
void  tooltip_reset_item_141A20740(CGItemTooltip* tt);
void  tooltip_clear_link_state_141A107C0(void* link_state);
void  fnbox_copy_1402BF930(ItemTooltipFnBox* dst, const ItemTooltipFnBox* src);
void  fnbox_move_1406CAC00(void* src, ItemTooltipFnBox* dst);
void* blz_mem_alloc_14020BCA0(size_t size, u32 align, const char* tag, u32 hash, i32 line, u32 flags);
void  blz_mem_free_14020BD90(void* ptr, const char* tag, u32 line);

void* db2_get_record_1408644B0(void* db, u32 id, u64 unk, void* out_ctx);
CGItemObj* obj_find_item_141485370(const ItemTooltipGuid* guid, u64 mask, const char* file, u64 line);
void  item_inst_ctor_14248D2C0(ItemInstanceData* inst);
void  item_stats_ctor_140C4A3E0(void* stats_buf);
void  item_stats_dtor_1406DB640(void* stats_buf);
void  item_fill_stats_14132D010(CGItemObj* item, void* stats_buf);
void  item_link_fill_stats_141A17320(ItemLinkData* link, void* stats_buf);
void  item_link_extract_bonuses_141327E50(void* out_vec, void* bonus_list);
ItemInstanceData* item_inst_from_bonuses_1409A62B0(ItemInstanceData* out, u32 item_id, void* bonuses);
ItemInstanceData* item_inst_from_id_1409A6300(ItemInstanceData* out, u32 item_id, u32 a, u32 b, u64 c);
ItemSparseRecord* item_get_sparse_1409AB240(const ItemInstanceData* inst);

u32   item_get_mod_141804B00(CGItemObj* item, u64 mod_type);
u32   item_link_get_mod_141A17640(void* mods_vec, u64 mod_type);
u32   tooltip_get_scaling_lvl_141A15270(const SetItemParams* params, ItemTooltipBuildCtx* ctx);
u16   scaling_get_curve_14070C700(void* rec);
double curve_eval_14085B5C0(u16 curve_id, u64 a, u64 b);
u32   item_get_req_lvl_14132B8E0(CGItemObj* item);
u32   item_get_ilvl_14132B520(CGItemObj* item);
u8    upgrade_get_ilvl_delta_141328370(void* rec);
u32   item_calc_ilvl_14070DDE0(ItemSparseRecord* sp, u32 item_id, u32 player_lvl);
u32   item_calc_req_from_ilvl_141331F10(u32 ilvl);
u8    cvar_get_bool_140284430(const char* name);
u8    item_has_spell_cd_14070EE50(ItemSparseRecord* sp, u32 item_id);
u32   item_get_spell_cd_id_14070ECD0(ItemSparseRecord* sp, u32 item_id);
u8    spell_cd_flags_141263960(void* ptr);
u16   rand_suffix_get_ench_1419FCEB0(void* ptr, size_t idx);
u16   rand_prop_get_ench_1419FCDD0(void* ptr, size_t idx);

void* tooltip_build_compare_141A13E40(void* out_vec, u32 item_id, ItemTooltipGuid* guid);
void  compare_vec_clear_1419FBAA0(void* vec);
void  compare_vec_move_141A2B380(void* dst, void* src);
void  set_item_params_dtor_140217650(SetItemParams* p);

u8    tooltip_add_title_141A04C70(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx, const ItemInstanceData* inst);
u8    gem_prop_check_14177C400(void* rec);
u8    tooltip_add_subtitle_141A0B150(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
u8    item_has_flag_1407E5C90(ItemSparseRecord* sp, u64 flag);
u8    item_has_flag2_1407E5CC0(ItemSparseRecord* sp, u64 flag);
void  tooltip_add_bind_1419FEED0(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
void  tooltip_add_unique_141A0D7D0(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
u8    tooltip_add_slot_141A04410(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
void  tooltip_add_weapon_141A00020(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
i32   player_get_active_spec_1416E1CC0();
u8    tooltip_add_dmg_141A0DA10(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx);
void  fmt_comma_int_1413F5380(char* dst, size_t cap, u32 val);
void  fmt_replace_str_1402222D0(char* dst, const char* fmt, const char* arg);
i32   item_calc_shield_block_14132F1D0(void* db_rec, ItemSparseRecord* sp);
int   blz_snprintf_14020D130(char* dst, size_t cap, const char* fmt, ...);
u8    tooltip_add_primary_stats_141A09B90(CGItemTooltip* tt, i32 cls, i32 spec, const SetItemParams* params, ItemTooltipBuildCtx* ctx, u32* tmp, ItemBonusStatVec* bonus_stats);
void  blz_sprintf_14191B970(char* dst, const char* fmt, ...);
void  blz_fmt_args_1417B4790(char* dst, const char* fmt, ...);
void  tooltip_add_enchants_141A017D0(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx, u8 has_flag, ItemTooltipGuid* tmp);
void  tooltip_add_sockets_141A039F0(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx, void* gem_rec, u8 has_flag);
u8    tooltip_add_charges_141A014A0(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
void  tooltip_add_class_race_1419F9720(CGItemTooltip* tt, ItemSparseRecord* sp, void* player, u8 flag);
u32   item_get_req_level_1409ABFA0(ItemSparseRecord* sp, u32 player_lvl);
void  tooltip_add_req_level_141A04A90(CGItemTooltip* tt, u32 req_lvl, void* player, u32 player_lvl, void* curve_rec, u8 flag);
void  tooltip_add_req_rep_1419FA310(CGItemTooltip* tt, ItemSparseRecord* sp, void* player);
void  item_spells_load_1409A5DD0(void* spell_list, u32 item_id, u64 unk);
void  item_spells_dtor_1409A6340(void* spell_list);
void  tooltip_add_req_spell_141A03DD0(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx, void* spell_list);
void  tooltip_add_req_prof_141A0B800(CGItemTooltip* tt, ItemSparseRecord* sp, void* player);
const char* player_get_skill_name_141246170(void* player, u8 rank);
void  tooltip_add_transmog_141A05890(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx, void* stats_buf);
void  tooltip_add_req_zone_141A0BA40(CGItemTooltip* tt, ItemSparseRecord* sp, void* player);
void  tooltip_add_req_holiday_141A0BCC0(CGItemTooltip* tt, ItemSparseRecord* sp);
ItemBonusStatInfo* bonus_stat_vec_alloc_141A2B720(ItemBonusStatVec* vec, size_t count);
const char* stat_type_get_gstr_1415DCC10(u32 stat_type, void* player);
void  tooltip_add_item_spells_141A08610(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx, i32 spec, void* stats_buf, void* spell_list);
void  tooltip_calc_set_pieces_141A06750(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx, void* set_state);
void  tooltip_add_item_set_141A06F00(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx, void* set_state, i32 spec);
void  item_get_cooldown_1410CC510(u32 item_id, u32* out_cd, u32 unk1, u32* out_enable, u64 unk2);
void  tooltip_fmt_cooldown_141A16630(char* dst, size_t cap);
const char* item_get_flavor_14085AE20(void* desc_xml);
void  tooltip_add_flavor_141A00DB0(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
void* player_name_lookup_1409BD090(void* cache, ItemTooltipGuid* guid, void* cb, CGItemTooltip* tt);
void  tooltip_name_ready_cb_141A2AF00();
const char* player_name_format_1409BCFA0(void* entry, char* dst, size_t cap, u64 unk);
u32   item_is_socketable_14132D730(CGItemObj* item);
void  tooltip_add_sell_price_141A00F40(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
u8    tooltip_add_refund_141A06010(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx);
void  tooltip_add_trade_timer_1419FF170(CGItemTooltip* tt, ItemTooltipBuildCtx* ctx);
u32   tooltip_get_owner_context_141A32F30();
const ItemTooltipGuid* active_player_guid_141269370();
i32   inventory_find_slot_14132C820(void* inv, const ItemTooltipGuid* guid);
void  tooltip_add_compare_hint_141A06560(CGItemTooltip* tt, const SetItemParams* params, ItemTooltipBuildCtx* ctx);
void  frame_fire_script_1408E7A40(CGItemTooltip* tt, u64 event_id, u64 unk);
void  tooltip_update_layout_1408F1490(CGItemTooltip* tt);
void  tooltip_finish_show_141A0F240(CGItemTooltip* tt);

extern const u32 g_tt_color_gold_142BC1734;
extern const u32 g_tt_color_white_142BC1740;
extern const u32 g_tt_color_red_142BC1744;
extern const u32 g_tt_color_gray_142BC175C;
extern const u32 g_tt_color_green_142BC176C;
extern void* g_db2_item_142CD47F0;
extern void* g_db2_scaling_142CE8F60;
extern void* g_db2_upgrade_142CD6120;
extern void* g_db2_spell_cd_142CE4B90;
extern void* g_db2_rand_suffix_142CE24D0;
extern void* g_db2_rand_prop_142CE1550;
extern void* g_db2_gem_prop_142CDC200;
extern void* g_db2_holiday_142D17140;
extern void* g_db2_item_set_142CE41E0;
extern void* g_name_cache_142B8EA90;
extern ItemTooltipGuid g_player_guid_global_1431B78E8;
} // extern "C"

static void destroy_fnbox(ItemTooltipFnBox& box) {
    uintptr_t raw = box.storage[0];
    uintptr_t* obj = (raw & 1u) ? reinterpret_cast<uintptr_t*>(raw & ~uintptr_t(1)) : box.storage;
    if (obj) {
        using DtorFn = void (*)(void*, u64);
        reinterpret_cast<DtorFn>(*reinterpret_cast<uintptr_t*>(*obj))(obj, 0);
        if (raw & 1u) {
            blz_mem_free_14020BD90(obj, nullptr, 0xFFFFFFFAu);
        }
    }
    box.storage[0] = 1;
}

static u32 clamp_item_level(i32 lvl) {
    if (lvl < 1) return 1u;
    if (lvl > 300) return 300u;
    return static_cast<u32>(lvl);
}

u8 cgtooltip_set_item_141A1E050(CGItemTooltip* tt, const SetItemParams* params) {
    static const char kTooltipFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

    if (!params->is_append && !params->sub_mode) {
        tooltip_clear_141A10980(tt);
    }

    void* player = active_player_get_1412696F0();
    if (!player) {
        tooltip_hide_1408EC060(tt);
        return 0;
    }

    ItemTooltipBuildCtx ctx{};
    ctx.fn_box.storage[0] = 1;
    ctx.player_unit = player;

    if (params->is_pvp_reward) {
        const char* pvp_hdr = global_str_get_140963600("PVP_REWARD_TOOLTIP", 0xFFFFFFFFu, 0);
        tooltip_add_line_141A0ABD0(tt, pvp_hdr, nullptr, &g_tt_color_gold_142BC1734, &g_tt_color_gold_142BC1734, 0, 0);
        tooltip_add_line_141A0ABD0(tt, " ", nullptr, &g_tt_color_gold_142BC1734, &g_tt_color_gold_142BC1734, 0, 0);
    }

    if (!params->is_append && !params->sub_mode) {
        tt->item_guid = params->item_guid;
        tt->item_id = params->item_id;
        tt->spec_id = params->spec_id;
        tt->compare_mode = params->compare_mode;
        tt->owner_guid = params->owner_guid;

        tt->flags_2204 = static_cast<u8>((tt->flags_2204 & ~0x40u) | ((params->is_hyperlink & 1u) << 6));
        tt->flags_2204 = static_cast<u8>((tt->flags_2204 & ~0x02u) | ((params->compact_mode & 1u) << 1));
        tt->flags_2204 = static_cast<u8>((tt->flags_2204 & ~0x04u) | ((params->hide_extra & 1u) << 2));
        tt->flags_2204 = static_cast<u8>((tt->flags_2204 & ~0x08u) | ((params->destroy_gem & 1u) << 3));
        tt->flags_2204 = static_cast<u8>((tt->flags_2204 & ~0x80u) | ((params->flag_A3 & 1u) << 7));
        tt->flags_2205 = static_cast<u8>((tt->flags_2205 & ~0x01u) | (params->flag_A4 & 1u));
        tt->flags_2205 = static_cast<u8>((tt->flags_2205 & ~0x02u) | ((params->hide_sell & 1u) << 1));
        tt->flags_2205 = static_cast<u8>((tt->flags_2205 & ~0x04u) | ((params->flag_9D & 1u) << 2));
        tt->flags_2205 = static_cast<u8>((tt->flags_2205 & ~0x40u) | ((params->compare_items & 1u) << 6));
    }

    if ((params->callback_box.storage[0] & 1u) == 0 || (params->callback_box.storage[0] & ~uintptr_t(1)) != 0) {
        if (&params->callback_box != &ctx.fn_box) {
            destroy_fnbox(ctx.fn_box);
            fnbox_copy_1402BF930(&ctx.fn_box, &params->callback_box);
        }
    }

    u32 db_ctx = 0;
    ctx.item_db_rec = db2_get_record_1408644B0(&g_db2_item_142CD47F0, params->item_id, 0, &db_ctx);
    if (!ctx.item_db_rec) {
        tooltip_reset_item_141A20740(tt);
        destroy_fnbox(ctx.fn_box);
        return 0;
    }

    if (!params->is_hyperlink) {
        tooltip_clear_link_state_141A107C0(tt->link_state);
    }

    ctx.item_obj = obj_find_item_141485370(&params->item_guid, 2, kTooltipFile, 8968);
    ItemInstanceData inst{};
    item_inst_ctor_14248D2C0(&inst);

    u32 stats_buf[32] = {};
    item_stats_ctor_140C4A3E0(stats_buf);

    ItemTooltipGuid owner_guid = params->owner_guid;
    if (ctx.item_obj) {
        item_fill_stats_14132D010(ctx.item_obj, stats_buf);
        inst = ctx.item_obj->instance_data;
        owner_guid = ctx.item_obj->desc->owner_guid;
    } else if (params->item_link) {
        item_link_fill_stats_141A17320(params->item_link, stats_buf);
        u64 bonus_vec[4] = {};
        item_link_extract_bonuses_141327E50(bonus_vec, params->item_link->bonus_list);
        ItemInstanceData tmp{};
        inst = *item_inst_from_bonuses_1409A62B0(&tmp, params->item_id, bonus_vec);
        if (static_cast<int64_t>(bonus_vec[2]) >= 0) {
            blz_mem_free_14020BD90(reinterpret_cast<void*>(bonus_vec[1]), ".H", 0xFFFFFFFAu);
        }
    } else {
        stats_buf[0] = params->item_id;
        ItemInstanceData tmp{};
        inst = *item_inst_from_id_1409A6300(&tmp, params->item_id, 0, 0, 0);
    }

    if (owner_guid.is_non_zero()) {
        ctx.owner_unit = obj_find_item_141485370(&owner_guid, 16, kTooltipFile, 8986);
    }

    ctx.sparse = item_get_sparse_1409AB240(&inst);
    if (!ctx.sparse) {
        tooltip_reset_item_141A20740(tt);
        item_stats_dtor_1406DB640(stats_buf);
        destroy_fnbox(ctx.fn_box);
        return 0;
    }

    // Resolve scaling level, upgrade bonus, effective item level, and required level
    ctx.not_owned = (ctx.owner_unit != player) ? 1u : 0u;
    ctx.is_bag = (ctx.sparse->inventory_type == 18) ? 1u : 0u;

    u32 timewalk_cap = 0;
    if (ctx.item_obj) {
        timewalk_cap = item_get_mod_141804B00(ctx.item_obj, 9);
    } else if (params->item_link) {
        for (size_t i = 0; i < params->item_link->mods_count; ++i) {
            if (params->item_link->mods_data[i].mod_type == 9) {
                timewalk_cap = params->item_link->mods_data[i].value;
                break;
            }
        }
    } else if ((tt->flags_2204 & 0x40u) != 0) {
        for (size_t i = 0; i < tt->mods_count; ++i) {
            if (tt->mods_data[i].mod_type == 9) {
                timewalk_cap = tt->mods_data[i].value;
                break;
            }
        }
    }
    ctx.timewalk_cap = timewalk_cap;

    void* scaling_rec = nullptr;
    if (ctx.sparse->scaling_stat_id != 0) {
        scaling_rec = db2_get_record_1408644B0(&g_db2_scaling_142CE8F60, ctx.sparse->scaling_stat_id, 0, &db_ctx);
        ctx.player_level = tooltip_get_scaling_lvl_141A15270(params, &ctx);
        u16 curve_id = scaling_get_curve_14070C700(scaling_rec);
        ctx.scaled_level = curve_id ? static_cast<u32>(static_cast<int>(curve_eval_14085B5C0(curve_id, 0, 0))) : ctx.player_level;
        tt->scaling_lvl = ctx.player_level;
    }

    if (ctx.item_obj) {
        ctx.effective_req = item_get_req_lvl_14132B8E0(ctx.item_obj);
        ctx.effective_ilvl = item_get_ilvl_14132B520(ctx.item_obj);
        u32 upg_id = item_get_mod_141804B00(ctx.item_obj, 2);
        void* upg_rec = db2_get_record_1408644B0(&g_db2_upgrade_142CD6120, upg_id, 0, &db_ctx);
        if (upg_rec) {
            ctx.effective_ilvl += upgrade_get_ilvl_delta_141328370(upg_rec);
        }
    } else {
        u32 upg_id = 0;
        if (params->item_link) {
            upg_id = item_link_get_mod_141A17640(&params->item_link->mods_data, 2);
        } else if ((tt->flags_2204 & 0x40u) != 0) {
            upg_id = item_link_get_mod_141A17640(&tt->mods_data, 2);
        }
        if (ctx.owner_unit) {
            const u8* udesc = *reinterpret_cast<const u8* const*>(static_cast<const u8*>(ctx.owner_unit) + 392);
            u32 ulvl = *reinterpret_cast<const u32*>(udesc + 292);
            if (timewalk_cap && static_cast<i32>(ulvl) > static_cast<i32>(timewalk_cap)) {
                ulvl = timewalk_cap;
            }
            ctx.effective_ilvl = item_calc_ilvl_14070DDE0(ctx.sparse, params->item_id, ulvl);
        } else {
            ctx.effective_ilvl = scaling_rec ? ctx.scaled_level : ctx.sparse->base_item_level;
        }
        if (upg_id) {
            void* upg_rec = db2_get_record_1408644B0(&g_db2_upgrade_142CD6120, upg_id, 0, &db_ctx);
            if (upg_rec) {
                ctx.effective_ilvl += upgrade_get_ilvl_delta_141328370(upg_rec);
            }
        }
        ctx.effective_req = item_calc_req_from_ilvl_141331F10(ctx.effective_ilvl);
    }

    if (params->req_level_ovr) ctx.effective_req = item_calc_req_from_ilvl_141331F10(params->req_level_ovr);
    if (params->item_lvl_ovr) ctx.effective_ilvl = params->item_lvl_ovr;
    if (cvar_get_bool_140284430("COMPAREITEMS") || !ctx.owner_unit) {
        ctx.effective_req = item_calc_req_from_ilvl_141331F10(ctx.effective_ilvl);
    }
    ctx.effective_req = clamp_item_level(static_cast<i32>(ctx.effective_req));
    ctx.effective_ilvl = clamp_item_level(static_cast<i32>(ctx.effective_ilvl));

    if (item_has_spell_cd_14070EE50(ctx.sparse, params->item_id)) {
        u32 cd_id = item_get_spell_cd_id_14070ECD0(ctx.sparse, params->item_id);
        void* cd_rec = db2_get_record_1408644B0(&g_db2_spell_cd_142CE4B90, cd_id, 0, &db_ctx);
        if (cd_rec && (spell_cd_flags_141263960(static_cast<u8*>(cd_rec) + 4) & 1u) == 0) {
            ctx.has_no_cd_line = 1;
        }
    }

    // Wrapped & random property/suffix resolution
    bool is_wrapped = (ctx.item_obj && (ctx.item_obj->desc->dynamic_flags & 8u) != 0) ||
                      ((tt->flags_2204 & 0x40u) != 0 && tt->link_is_wrapped != 0);
    ctx.is_wrapped = is_wrapped ? 1u : 0u;
    if (!is_wrapped) {
        if ((tt->flags_2204 & 0x40u) != 0 && tt->link_rand_prop != 0) {
            ctx.random_prop_id = static_cast<u32>(tt->link_rand_prop);
            if (tt->link_rand_prop <= 0) {
                void* rrec = db2_get_record_1408644B0(&g_db2_rand_suffix_142CE24D0, static_cast<u32>(-tt->link_rand_prop), 0, &db_ctx);
                if (rrec) {
                    for (size_t i = 0; i < 5; ++i) tt->rand_enchants[i] = rand_suffix_get_ench_1419FCEB0(static_cast<u8*>(rrec) + 4, i);
                }
            } else {
                void* rrec = db2_get_record_1408644B0(&g_db2_rand_prop_142CE1550, static_cast<u32>(tt->link_rand_prop), 0, &db_ctx);
                if (rrec) {
                    for (size_t i = 0; i < 5; ++i) tt->rand_enchants[i] = rand_prop_get_ench_1419FCDD0(static_cast<u8*>(rrec) + 4, i);
                }
            }
            ctx.random_suffix = tt->link_rand_sfx;
        } else if (ctx.item_obj) {
            ctx.random_prop_id = ctx.item_obj->desc->random_prop_id;
            ctx.random_suffix = ctx.item_obj->desc->random_suffix;
        }
    }

    // Header banners (DESTROY_GEM / CURRENTLY_EQUIPPED / IF_EQUIPPED_TOGETHER)
    if (params->destroy_gem && ctx.sparse->gem_properties_id != 0) {
        const char* txt = global_str_get_140963600("DESTROY_GEM", 0xFFFFFFFFu, 0);
        tooltip_add_line_141A0ABD0(tt, txt, nullptr, &g_tt_color_red_142BC1744, &g_tt_color_red_142BC1744, 0, 0);
        ctx.is_destroy_gem = 1;
    } else if (params->compare_mode == 1 || params->compare_mode == 2) {
        const char* txt = global_str_get_140963600(
            (params->compare_mode == 1) ? "CURRENTLY_EQUIPPED" : "IF_EQUIPPED_TOGETHER", 0xFFFFFFFFu, 0);
        tooltip_add_line_141A0ABD0(tt, txt, nullptr, &g_tt_color_gray_142BC175C, &g_tt_color_gray_142BC175C, 0, 0);
    }

    struct CompareVec {
        SetItemParams* data;
        size_t         count;
        size_t         cap_bits;
    } compare_vec{nullptr, 0, 0};

    if (params->compare_items && !params->sub_mode) {
        CompareVec tmp_vec{nullptr, 0, 0};
        ItemTooltipGuid ig = params->item_guid;
        tooltip_build_compare_141A13E40(&tmp_vec, params->item_id, &ig);
        compare_vec_clear_1419FBAA0(&compare_vec);
        compare_vec_move_141A2B380(&compare_vec, &tmp_vec);
        compare_vec_clear_1419FBAA0(&tmp_vec);
        for (size_t i = 0; i < compare_vec.count; ++i) {
            compare_vec.data[i].req_level_ovr = ctx.effective_req;
            compare_vec.data[i].item_lvl_ovr = ctx.effective_ilvl;
        }
    }

    auto cleanup_compare = [&]() {
        for (size_t i = 0; i < compare_vec.count; ++i) {
            set_item_params_dtor_140217650(&compare_vec.data[i]);
        }
        if ((compare_vec.cap_bits & 0x8000000000000000ULL) == 0 && compare_vec.data) {
            blz_mem_free_14020BD90(compare_vec.data, ".?AUSetItemParams@CGTooltip@@", 0xFFFFFFFAu);
        }
        item_stats_dtor_1406DB640(stats_buf);
        destroy_fnbox(ctx.fn_box);
    };

    if (!tooltip_add_title_141A04C70(tt, params, &ctx, &inst)) {
        tooltip_reset_item_141A20740(tt);
        cleanup_compare();
        return 0;
    }

    void* gem_rec = nullptr;
    if (ctx.sparse->gem_properties_id != 0 && !params->hide_extra) {
        gem_rec = db2_get_record_1408644B0(&g_db2_gem_prop_142CDC200, ctx.sparse->gem_properties_id, 0, &db_ctx);
        if (gem_rec) {
            ctx.gem_flag = gem_prop_check_14177C400(gem_rec);
            ctx.gem_info[3] = params->gem_context;
        }
    }

    if (!tooltip_add_subtitle_141A0B150(tt, params, &ctx)) {
        cleanup_compare();
        return 0;
    }

    char buf_a[4096];
    char buf_b[4096];
    char buf_c[4096];
    char buf_d[4096];
    char small_str[400];

    if (!params->compact_mode) {
        if (ctx.sparse->holiday_id != 0) {
            void* hrec = db2_get_record_1408644B0(&g_db2_holiday_142D17140, ctx.sparse->holiday_id, 0, &db_ctx);
            if (hrec) {
                i32 off = *reinterpret_cast<const i32*>(static_cast<const u8*>(hrec) + 4);
                const char* hname = off ? (static_cast<const char*>(hrec) + 4 + off) : "";
                tooltip_add_line_141A0ABD0(tt, hname, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
            }
        }
        if (item_has_flag_1407E5C90(ctx.sparse, 2)) {
            global_str_copy_140963940("ITEM_CONJURED", buf_a, 2048, -1, 0, 0);
            tooltip_add_line_141A0ABD0(tt, buf_a, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
        }
        tooltip_add_bind_1419FEED0(tt, params, &ctx);
        tooltip_add_unique_141A0D7D0(tt, params, &ctx);
        if (ctx.sparse->start_quest_id != 0) {
            global_str_copy_140963940("ITEM_STARTS_QUEST", buf_a, 4096, -1, 0, 0);
            tooltip_add_line_141A0ABD0(tt, buf_a, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
        }
        if (tooltip_add_slot_141A04410(tt, params, &ctx)) {
            ctx.has_extra_lines = 1;
        }
    }

    tooltip_add_weapon_141A00020(tt, params, &ctx);

    i32 spec_id = params->spec_id;
    i32 class_id = 0;
    if (spec_id == -1) {
        void* u = ctx.owner_unit ? ctx.owner_unit : player;
        if (u) {
            const u8* spec_blk = *reinterpret_cast<const u8* const*>(static_cast<const u8*>(u) + 59808);
            spec_id = *reinterpret_cast<const i32*>(spec_blk + 1848);
            const u8* udesc = *reinterpret_cast<const u8* const*>(static_cast<const u8*>(u) + 392);
            class_id = udesc[181];
        } else {
            spec_id = player_get_active_spec_1416E1CC0();
        }
    }
    if (params->class_id != 0) {
        class_id = static_cast<i32>(params->class_id);
    }

    ItemBonusStatVec bonus_stats{};
    bonus_stats.data = bonus_stats.inline_buf;
    bonus_stats.count = 0;
    bonus_stats.cap_bits = 0x8000000000000005ULL;

    if (!params->compact_mode) {
        if (tooltip_add_dmg_141A0DA10(tt, &ctx)) {
            ctx.has_stats = 1;
        }
        int armor_val = static_cast<int>(ctx.sparse->armor_bonus) + static_cast<int>(ctx.sparse->base_armor);
        if (armor_val > 0) {
            global_str_copy_140963940("ARMOR_TEMPLATE", buf_a, 2048, -1, 0, 0);
            fmt_comma_int_1413F5380(buf_b, 1024, static_cast<u32>(armor_val));
            fmt_replace_str_1402222D0(buf_c, buf_a, buf_b);
            const u32* col = (ctx.sparse->armor_bonus > 0.0f) ? &g_tt_color_green_142BC176C : &g_tt_color_white_142BC1740;
            tooltip_add_line_141A0ABD0(tt, buf_c, nullptr, col, col, 0, 0);
            ctx.has_stats = 1;
        }
        i32 block_val = item_calc_shield_block_14132F1D0(ctx.item_db_rec, ctx.sparse);
        if (block_val > 0) {
            global_str_copy_140963940("SHIELD_BLOCK_TEMPLATE", buf_a, 2048, -1, 0, 0);
            blz_snprintf_14020D130(buf_b, 4096, buf_a, block_val);
            tooltip_add_line_141A0ABD0(tt, buf_b, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
            ctx.has_stats = 1;
        }
        if (tooltip_add_primary_stats_141A09B90(tt, class_id, spec_id, params, &ctx, &ctx.resist_tmp, &bonus_stats)) {
            ctx.has_stats = 1;
        }
        for (int school = 1; school < 6; ++school) {
            int idx = (school == 1) ? 6 : school;
            int16_t res_val = ctx.sparse->resistances[idx - 1];
            if (res_val > 0) {
                char school_name[32];
                blz_sprintf_14191B970(buf_a, "SPELL_SCHOOL%d_CAP", idx);
                global_str_copy_140963940(buf_a, school_name, sizeof(school_name), -1, 0, 0);
                global_str_copy_140963940("ITEM_RESIST_SINGLE", buf_a, 2048, -1, 0, 0);
                blz_fmt_args_1417B4790(buf_b, buf_a, (res_val > 0) ? '+' : '-', std::abs(res_val), school_name);
                tooltip_add_line_141A0ABD0(tt, buf_b, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
                ctx.has_stats = 1;
            }
        }
        u8 owner_has_flag = 0;
        if (ctx.owner_unit) {
            const u8* udesc = *reinterpret_cast<const u8* const*>(static_cast<const u8*>(ctx.owner_unit) + 392);
            if (*reinterpret_cast<const u32*>(udesc + 764) || *reinterpret_cast<const u32*>(udesc + 768)) {
                owner_has_flag = 1;
            }
        }
        ItemTooltipGuid tmp_guid{};
        tooltip_add_enchants_141A017D0(tt, params, &ctx, owner_has_flag, &tmp_guid);
        tooltip_add_sockets_141A039F0(tt, &ctx, gem_rec, owner_has_flag);
    }

    // Durability
    if (!params->sub_mode && !ctx.is_wrapped && !params->hide_extra) {
        u32 cur_dur = 0;
        u32 max_dur = 0;
        bool show_dur = false;
        if ((tt->flags_2204 & 0x40u) != 0 && tt->link_max_dur == -1 && ctx.item_obj) {
            tt->link_max_dur = (ctx.item_obj->desc->dynamic_flags & 8u) ? 0 : static_cast<i32>(ctx.item_obj->desc->max_durability);
        }
        if (ctx.item_obj && (ctx.item_obj->desc->dynamic_flags & 8u) == 0 && ctx.item_obj->desc->max_durability != 0) {
            cur_dur = ctx.item_obj->desc->cur_durability;
            max_dur = ctx.item_obj->desc->max_durability;
            show_dur = true;
        } else if ((tt->flags_2204 & 0x40u) != 0 && tt->link_max_dur > 0) {
            cur_dur = tt->link_cur_dur;
            max_dur = static_cast<u32>(tt->link_max_dur);
            show_dur = true;
        }
        if (show_dur) {
            global_str_copy_140963940("DURABILITY_TEMPLATE", buf_a, 2048, -1, 0, 0);
            if (cur_dur > max_dur) cur_dur = max_dur;
            blz_fmt_args_1417B4790(buf_b, buf_a, cur_dur, max_dur);
            const u32* col = cur_dur ? &g_tt_color_white_142BC1740 : &g_tt_color_red_142BC1744;
            tooltip_add_line_141A0ABD0(tt, buf_b, nullptr, col, col, 0, 0);
        }
    }

    // Charges, requirements, transmog, bonus equip stats, item spells, item sets
    if (tooltip_add_charges_141A014A0(tt, params, &ctx)) {
        ctx.has_extra_lines = 1;
    }
    if (!params->hide_extra) {
        tooltip_add_class_race_1419F9720(tt, ctx.sparse, player, ctx.flag_9C);
    }
    if (!params->sub_mode && compare_vec.count == 0) {
        void* pass_curve = (ctx.sparse->quality == 7) ? scaling_rec : nullptr;
        u32 req_lvl = item_get_req_level_1409ABFA0(ctx.sparse, ctx.player_level);
        tooltip_add_req_level_141A04A90(tt, req_lvl, player, ctx.player_level, pass_curve, 0);
    }
    if (!params->hide_extra) {
        tooltip_add_req_rep_1419FA310(tt, ctx.sparse, player);
    }

    u8 spell_list[48] = {};
    item_spells_load_1409A5DD0(spell_list, params->item_id, 0);
    tooltip_add_req_spell_141A03DD0(tt, &ctx, spell_list);
    tooltip_add_req_prof_141A0B800(tt, ctx.sparse, player);

    if (ctx.sparse->req_skill_rank != 0) {
        const u8* pskills = *reinterpret_cast<const u8* const*>(static_cast<const u8*>(player) + 73400);
        u8 cur_rank = pskills[7986];
        const char* sname = player_get_skill_name_141246170(player, ctx.sparse->req_skill_rank);
        const char* fmt = global_str_get_140963600("ITEM_REQ_SKILL", 0xFFFFFFFFu, 0);
        blz_snprintf_14020D130(buf_d, 4096, fmt, sname);
        const u32* col = (cur_rank >= ctx.sparse->req_skill_rank) ? &g_tt_color_white_142BC1740 : &g_tt_color_red_142BC1744;
        tooltip_add_line_141A0ABD0(tt, buf_d, nullptr, col, col, 0, 0);
    }

    if (g_player_guid_global_1431B78E8.is_non_zero()) {
        tooltip_add_transmog_141A05890(tt, &ctx, stats_buf);
    }
    tooltip_add_req_zone_141A0BA40(tt, ctx.sparse, player);
    tooltip_add_req_holiday_141A0BCC0(tt, ctx.sparse);

    // Bonus stats ("Equip: ...")
    for (size_t i = 0; i < bonus_stats.count; ++i) {
        const ItemBonusStatInfo& bs = bonus_stats.data[i];
        const char* gstr = stat_type_get_gstr_1415DCC10(bs.stat_type, player);
        global_str_copy_140963940(gstr, small_str, sizeof(small_str), -1, 0, 0);
        if (small_str[0] != '\0') {
            u32 mag = static_cast<u32>(std::abs(bs.stat_val));
            if (std::strstr(small_str, "%c")) {
                blz_snprintf_14020D130(buf_c, 400, small_str, (bs.stat_val > 0) ? '+' : '-', mag);
            } else {
                fmt_comma_int_1413F5380(buf_a, 1024, mag);
                blz_snprintf_14020D130(buf_c, 400, small_str, buf_a);
            }
            const char* eq_prefix = global_str_get_140963600("ITEM_SPELL_TRIGGER_ONEQUIP", 0xFFFFFFFFu, 0);
            blz_snprintf_14020D130(buf_b, 800, "%s %s", eq_prefix, buf_c);
            tooltip_add_line_141A0ABD0(tt, buf_b, nullptr, &g_tt_color_green_142BC176C, &g_tt_color_green_142BC176C, 0, 0);
        }
    }

    tooltip_add_item_spells_141A08610(tt, params, &ctx, spec_id, stats_buf, spell_list);

    // Item Set bonuses
    u8 set_state[68] = {};
    if (ctx.sparse->item_set_id != 0) {
        ctx.item_set_rec = db2_get_record_1408644B0(&g_db2_item_set_142CE41E0, ctx.sparse->item_set_id, 0, &db_ctx);
    }
    if (!ctx.item_set_rec || params->hide_extra) {
        if (ctx.add_set_spacer) {
            tooltip_add_line_141A0ABD0(tt, " ", nullptr, &g_tt_color_gold_142BC1734, &g_tt_color_gold_142BC1734, 0, 0);
        }
        if (params->xml_dump_file) {
            for (u32 i = 0; i < 8; ++i) {
                std::fprintf(params->xml_dump_file, "\t\t\t<setspelldesc_%u></setspelldesc_%u>\n", i, i);
            }
        }
    } else {
        tooltip_calc_set_pieces_141A06750(tt, &ctx, set_state);
        tooltip_add_item_set_141A06F00(tt, params, &ctx, set_state, spec_id);
    }

    // Cooldown line
    if ((tt->flags_2204 & 0x40u) != 0 && tt->cooldown_flag != 0 && !params->hide_extra && !ctx.has_no_cd_line) {
        tooltip_fmt_cooldown_141A16630(buf_d, 4096);
        tooltip_add_line_141A0ABD0(tt, buf_d, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
        ctx.has_extra_lines = 1;
    } else {
        u32 cd_val = 0, cd_en = 0;
        item_get_cooldown_1410CC510(params->item_id, &cd_val, 0, &cd_en, 0);
        if (cd_val != 0 && cd_en == 0) {
            const char* cd_txt = global_str_get_140963600("COOLDOWN_ON_LEAVE_COMBAT", 0xFFFFFFFFu, 0);
            tooltip_add_line_141A0ABD0(tt, cd_txt, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
            ctx.has_extra_lines = 1;
        }
    }

    // Flavor text
    if (!ctx.hide_flavor) {
        const char* flavor = item_get_flavor_14085AE20(ctx.sparse->description_xml);
        if (flavor && flavor[0] != '\0') {
            tooltip_add_flavor_141A00DB0(tt, params, &ctx);
        }
    }

    // Creator / Wrapper / Openable / Readable / Socketable / Sell Price
    if (!params->hide_extra && !params->sub_mode) {
        if (!ctx.is_wrapped) {
            ItemTooltipGuid creator{};
            bool has_creator = false;
            if (ctx.item_obj) {
                creator = ctx.item_obj->desc->creator_guid;
                has_creator = true;
            } else if ((tt->flags_2204 & 0x40u) != 0) {
                creator = tt->link_creator;
                has_creator = true;
            }
            if (has_creator && creator.type_byte() == 2) {
                void* nentry = player_name_lookup_1409BD090(&g_name_cache_142B8EA90, &creator, reinterpret_cast<void*>(tooltip_name_ready_cb_141A2AF00), tt);
                if (nentry) {
                    const char* lbl = (ctx.item_obj && (ctx.item_obj->desc->dynamic_flags & 0x200u) != 0) ? "ITEM_WRITTEN_BY" : "ITEM_CREATED_BY";
                    const char* pname = player_name_format_1409BCFA0(nentry, small_str, 306, 0);
                    const char* fmt = global_str_get_140963600(lbl, 0xFFFFFFFFu, 0);
                    fmt_replace_str_1402222D0(buf_a, fmt, pname);
                    tooltip_add_line_141A0ABD0(tt, buf_a, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
                }
            }
        } else {
            ItemTooltipGuid wrapper{};
            bool has_wrapper = false;
            if (ctx.item_obj) {
                wrapper = ctx.item_obj->desc->gift_creator;
                has_wrapper = true;
            } else if ((tt->flags_2204 & 0x40u) != 0) {
                wrapper = tt->link_wrapper;
                has_wrapper = true;
            }
            if (has_wrapper && wrapper.is_non_zero()) {
                void* nentry = player_name_lookup_1409BD090(&g_name_cache_142B8EA90, &wrapper, reinterpret_cast<void*>(tooltip_name_ready_cb_141A2AF00), tt);
                if (nentry) {
                    const char* pname = player_name_format_1409BCFA0(nentry, small_str, 306, 0);
                    const char* fmt = global_str_get_140963600("ITEM_WRAPPED_BY", 0xFFFFFFFFu, 0);
                    fmt_replace_str_1402222D0(buf_a, fmt, pname);
                    tooltip_add_line_141A0ABD0(tt, buf_a, nullptr, &g_tt_color_white_142BC1740, &g_tt_color_white_142BC1740, 0, 0);
                }
            }
        }

        if (ctx.item_obj) {
            const char* action_tag = nullptr;
            if ((tt->flags_2204 & 0x40u) == 0 &&
                ((item_has_flag_1407E5C90(ctx.sparse, 4) && (!ctx.sparse->lock_id || (ctx.item_obj->desc->dynamic_flags & 4u))) ||
                 (item_has_flag_1407E5C90(ctx.sparse, 512) && (ctx.item_obj->desc->dynamic_flags & 8u)))) {
                action_tag = "ITEM_OPENABLE";
            } else if (ctx.sparse->page_id != 0 || (ctx.item_obj->desc->dynamic_flags & 0x200u) != 0) {
                action_tag = "ITEM_READABLE";
            }
            if (action_tag) {
                const char* txt = global_str_get_140963600(action_tag, 0xFFFFFFFFu, 0);
                tooltip_add_line_141A0ABD0(tt, txt, nullptr, &g_tt_color_green_142BC176C, &g_tt_color_green_142BC176C, 0, 0);
            }
            if (compare_vec.count == 0 && item_is_socketable_14132D730(ctx.item_obj)) {
                const char* txt = global_str_get_140963600("ITEM_SOCKETABLE", 0xFFFFFFFFu, 0);
                tooltip_add_line_141A0ABD0(tt, txt, nullptr, &g_tt_color_green_142BC176C, &g_tt_color_green_142BC176C, 0, 0);
            }
        }
        if (!params->is_append) {
            tooltip_add_sell_price_141A00F40(tt, params, &ctx);
        }
    }

    // Refund / trade timers / compare hint / final layout
    u8 has_refund = 0;
    if (ctx.item_obj && !params->sub_mode) {
        has_refund = tooltip_add_refund_141A06010(tt, &ctx);
        tooltip_add_trade_timer_1419FF170(tt, &ctx);
    }
    if (g_player_guid_global_1431B78E8.is_non_zero() && tooltip_get_owner_context_141A32F30() != 17 && ctx.item_obj && !has_refund) {
        const ItemTooltipGuid* pguid = active_player_guid_141269370();
        const ItemTooltipGuid& cguid = ctx.item_obj->desc->contained_in;
        bool not_equipped = (pguid->lo != cguid.lo || pguid->hi != cguid.hi) ||
                            (inventory_find_slot_14132C820(static_cast<u8*>(player) + 167904, &params->item_guid) >= 23);
        if (not_equipped && !params->sub_mode && (tt->flags_2205 & 2u) == 0 && !params->hide_sell &&
            !item_has_flag2_1407E5CC0(ctx.sparse, 4096)) {
            tooltip_add_compare_hint_141A06560(tt, params, &ctx);
        }
    }
    if (!params->sub_mode) {
        frame_fire_script_1408E7A40(tt, 56, 0);
        tooltip_update_layout_1408F1490(tt);
        tooltip_finish_show_141A0F240(tt);
    }

    u8 ret = ctx.has_extra_lines;
    item_spells_dtor_1409A6340(spell_list);
    if (static_cast<int64_t>(bonus_stats.cap_bits) >= 0 && bonus_stats.data) {
        blz_mem_free_14020BD90(bonus_stats.data, ".?AUItemBonusStatInfo@@", 0xFFFFFFFAu);
    }
    cleanup_compare();
    return ret;
}

} // namespace wow
