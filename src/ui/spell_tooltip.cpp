// Master WoW Classic spell tooltip builder (Classic/Source/UIUtil/Tooltip.cpp, WowClassic 1.14.2).
// Covers SpellTooltipObj::AddSpellByID: IDA 0x141A218E0 -> REAL_VA 0x141A224E0 (18,138B, zero protected overlaps).
#include "wow/spell_tooltip.h"
#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
    void  tip_clear_141A0FD80(SpellTooltipObj* self);
    void* tip_active_player_141268AF0();
    void  tip_hide_1408EB460(SpellTooltipObj* self);
    u32   tip_resolve_override_spell_141651920(u32 spell_id);
    int*  tip_db2_get_record_1408644B0(void* db, u32 id, u64 a3, int32_t* out_idx);
    void  tip_cancel_pending_140862740(void* db, SpellTooltipObj* self);
    void  tip_smem_free_14020B190(void* ptr, const char* tag, int line);
    void* tip_smem_alloc_14020B0A0(size_t sz, int align, const char* tag, u32 hash, int line, int flags);
    void  tip_fn_copy_1402BED30(void* dst, const void* src);
    void  tip_fn_wrap_140216170(void* dst, const void* src);
    void  tip_copy_custom_ctx_141A2B820(void* dst, void* src);
    void  tip_request_spell_cache_1412CD4A0(void* db, u32 spell_id, void* cb, SpellTooltipObj* self, int flag);
    void* tip_get_spell_attrs_1423759E0(u32 spell_id);
    u8    tip_spell_has_attr_142376580(void* attrs, int idx, u32 mask);
    u8    tip_spell_has_all_attr_1423764E0(void* attrs, int idx, u32 mask);
    void* tip_resolve_unit_141484770(const void* guid, u32 mask, const char* file, int line);
    void* tip_get_pet_guid_1416F3610(void* out_guid, int idx);
    void* tip_get_global_spell_ctx_14110C2E0();
    void** tip_get_spell_effects_1411077E0(u32 spell_id, u32* out_count);
    u32   tip_effect_get_type_1410B9060(void* eff);
    void  tip_calc_effect_points_1410CBB00(void* unit, int a2, int a3, u32 spell_id, int a5, int* out_a, int* out_b, int a8, int a9, int a10, int a11, int a12, int a13, int a14, int a15, int a16);
    const char* tip_get_global_str_140962A00(const char* key, int max_len, int flags);
    void  tip_get_global_str_buf_140962D40(const char* key, char* out, int cap, int a4, int a5, int a6);
    void  tip_add_line_141A09FD0(SpellTooltipObj* self, const char* left, const char* right, const SpellTooltipColor* lcol, const SpellTooltipColor* rcol, int wrap, int pad);
    void  tip_format_va_14020C390(char* dst, int cap, const char* fmt, ...);
    void  tip_format_va2_14020C530(char* dst, int cap, const char* fmt, ...);
    void  tip_snprintf_1406EBE90(char* dst, const char* fmt, ...);
    void  tip_snprintf_int_1408CB970(char* dst, const char* fmt, ...);
    void  tip_snprintf_str_1402006B0(char* dst, const char* fmt, const char* arg);
    void  tip_snprintf_two_1416445F0(char* dst, const char* fmt, const char* a, const char* b);
    void  tip_format_replaces_1419FA530(char* dst, const char* fmt, const char* name);
    void  tip_format_number_1413F4780(char* dst, u64 cap, u32 val);
    void  tip_trim_trailing_zeros_14058EA20(char* buf);
    void  tip_fire_event_1408E6E40(SpellTooltipObj* self, int evt, int a3);
    void  tip_update_layout_1408F0890(SpellTooltipObj* self);
    void  tip_finalize_141A0E640(SpellTooltipObj* self);
    u32   tip_get_bucket_spell_1410CF190(u32 id, u8* out_flag, void* a3, void* a4);
    u8    tip_get_player_class_1402BADA0();
    u8    tip_get_player_sex_1402BAE20();
    const char* tip_class_name_1412C9870(void* rec, u8 sex, int flags);
    u32   tip_bucket_get_id_1410B78C0(void* rec);
    u32   tip_bucket_entry_spell_1419FDEE0(void* rec);
    u32   tip_bucket_resolve_141651850(u32 spell_id, u32 flags);
    void  tip_add_bucket_line_141A0D460(SpellTooltipObj* self, u32 spell_id, void* ctx, void* out);
    void  tip_relation_query_140238650(Db2RelationQuery* q, Db2RelationIter* out);
    void  tip_relation_query2_140700CF0(Db2RelationQuery* q, Db2RelationIter* out);
    void  tip_iter_dtor_1405C4FD0(Db2RelationIter* iter);
    void  tip_vec_dtor_1412037A0(void* vec);
    u8    tip_spell_misc_flags_141646440(void* rec);
    u8    tip_is_trade_effect_1410C9FF0(u32 eff_type);
    void  tip_get_skill_abilities_1411113C0(u8 race, u8 cls, u32 spell_id, void* out_arr);
    u16   tip_skill_ability_line_1410B1EE0(void* rec);
    const char* tip_skill_line_name_141244510(void* rec);
    void  tip_fixed_arr_dtor_1410C1B00(void* arr, int flag);
    u32   tip_talent_spell_at_rank_141875EC0(void* talent_rec, u32 rank);
    u8    tip_unit_knows_spell_1412D73B0(void* unit, u32 spell_id);
    u8    tip_unit_has_talent_1412D7440(void* unit, u32 spell_id, int flag);
    int   tip_add_talent_prereqs_141A0C2D0(SpellTooltipObj* self, void* talent_rec, u8 flag);
    void  tip_get_power_costs_142373EA0(u32 spell_id, void* ctx, SpellPowerCostList* out);
    void  tip_sort_power_costs_1419FA5F0(void** first, void** last, u32 count, int flags);
    u32   tip_power_req_aura_1410B8560(void* rec);
    u8    tip_unit_has_aura_1412D32A0(void* unit, u32 aura_id, void* out, int a4, void* a5);
    int8_t tip_power_type_1410ACD20(void* rec);
    void* tip_get_power_type_rec_1407EF790(int8_t ptype);
    u32   tip_power_opt_cost_1410B6D20(void* rec);
    u16   tip_power_type_flags_141263F50(void* rec);
    u32   tip_power_display_id_1410B9790(void* rec);
    u8    tip_power_display_type_141646600(void* rec);
    int32_t tip_calc_power_cost_1410CE330(u32 spell_id, void* unit, void* rec);
    int32_t tip_calc_power_min_1410CE990(u32 spell_id, void* unit, void* rec);
    int32_t tip_calc_power_per_sec_1410CEF70(u32 spell_id, void* unit, void* rec);
    u32   tip_power_divisor_1410CFCC0(u8 ptype);
    u8    tip_power_has_alt_fmt_1419FD790(void* rec, char* buf, u64 cap);
    u8    tip_is_melee_range_1410DF4E0(u32 spell_id, void* ctx);
    u8    tip_has_range_override_1410D3990(u32 spell_id, int flag);
    void  tip_calc_spell_range_1410CCDA0(void* unit, u32 spell_id, float* min_r, float* max_r, void* target, void* ctx);
    u8    tip_has_min_range_mod_1410DF480(u32 spell_id, void* ctx);
    void  tip_apply_min_range_mod_1410CAF20(u32 spell_id, float* min_r, void* ctx);
    void* tip_get_spell_cooldowns_142373CD0(u32 spell_id, void* ctx);
    u32   tip_cd_category_1410B4870(void* rec);
    u32   tip_cd_recovery_1410B4170(void* rec);
    void* tip_get_spell_categories_142373BE0(u32 spell_id, void* ctx);
    u16   tip_cat_charge_id_1410B2C50(void* rec);
    u8    tip_has_charge_cat_1410CACE0(u32 cat_id, u32 spell_id, u8 flag);
    int32_t tip_get_charge_recovery_1410CAA70(u32 cat_id, u32 spell_id, u8 flag, float* out_scale, u8* out_mod);
    void  tip_mod_cd_1410DAD10(u32 spell_id, u32* cd, int flag);
    void  tip_mod_cat_cd_1410DA990(u32* cat_cd, u32 spell_id, int a3, int a4);
    void  tip_mod_cd_extra_1418118B0(u32 spell_id, u32* cd, u32* cat_cd);
    void  tip_unit_mod_cd_1412EE490(void* unit, u32 spell_id, u32* cd, u32* cat_cd, float* out_scale);
    int32_t tip_calc_cast_time_1410CA520(u32 spell_id, void* unit, void* ctx, int a4, int a5);
    u32   tip_get_weekly_usage_1410D0B20(u32 spell_id, u8* used, u8* max_u);
    void* tip_get_weekly_reset_1419FB470(int32_t* out);
    void  tip_fmt_reset_141A29E60(void* ctx);
    void  tip_fmt_duration_141A147D0(char* dst, int cap, int64_t ms, int flag, int a5);
    u8    tip_is_tooltip_extended_141919760(int flag);
    const u8* tip_get_spell_totems_1407ED830(u32 spell_id);
    Db2Storage* tip_totems_storage_1407ED820();
    const char* tip_get_item_name_140884F80(void* db, u32 item_id, void* cb, u8* out_ready);
    void  tip_item_cache_lock_1407E4C60(const char* name);
    void  tip_item_cache_unlock_1407E4E60();
    void  tip_request_item_cache_141A0A8F0(void* db, u32 item_id, void* cb, SpellTooltipObj* self);
    u8    tip_player_has_item_1413CF460(void* inv, u32 item_id, int flags);
    u8    tip_player_has_totem_cat_1413CFD40(void* inv, u16 cat_id, int flags);
    u8    tip_spell_equip_flags_142375000(u32 spell_id, void* ctx);
    void* tip_get_equipped_items_rec_140766CB0(u32 spell_id);
    u8    tip_equip_item_class_1410AEB30(void* rec);
    u32   tip_equip_item_submask_1410B54F0(void* rec);
    int32_t* tip_db2_begin_1408824F0(void* db, int32_t* out);
    u8    tip_item_grp_class_1410AF7F0(void* rec);
    u32   tip_item_grp_mask_1410B8E80(void* rec);
    u8    tip_unit_has_equip_req_14126A340(void* unit, void* rec, u32 mask);
    u8    tip_item_subclass_id_1410AF070(void* rec);
    void* tip_get_shapeshift_rec_1407D8A00(u32 spell_id);
    u32   tip_shapeshift_mask_1412AA490(void* rec, int idx);
    u8    tip_spell_allows_form_1410DDC70(u32 spell_id, u32 form_id);
    u32   tip_unit_get_form_1412CE830(void* unit);
    u8    tip_unit_in_combat_1412D72E0(void* unit);
    u8    tip_unit_has_aura_type_1412D35C0(void* unit, int aura_type, u32 spell_id);
    void* tip_get_spell_reputation_14083DB60(u32 spell_id);
    u16   tip_rep_faction_id_1412AFB00(void* rec);
    u8    tip_rep_min_standing_1412ABAC0(void* rec);
    u32   tip_get_player_rep_1417CDAF0(u16 faction_id);
    u8    tip_rep_meets_standing_14237BC10(void* faction_rec, u32 cur_rep, u32 req_standing);
    const char* tip_rep_standing_name_1415DD470(void* faction_rec, u32 standing);
    void* tip_get_spell_levels_142373DF0(u32 spell_id, void* ctx);
    u16   tip_levels_min_level_1410B1D10(void* rec);
    u8    tip_unit_ignores_reagents_1410D37B0(void* unit, u32 spell_id);
    const u8* tip_get_spell_reagents_1407CE990(u32 spell_id);
    Db2Storage* tip_reagents_storage_1407CE980();
    u8    tip_request_reagent_name_1409AAFC0(void* db, u32 item_id, void* cb, SpellTooltipObj* self, int flag);
    int32_t tip_player_item_count_1413D05F0(void* inv, u32 item_id, u32 flags);
    u32   tip_get_spell_charges_1410CF410(u32 spell_id, u32* max_c, int32_t* start_t, int32_t* dur, int32_t* rem);
    int32_t tip_get_time_ms_14097AA80();
    u8    tip_usable_in_pvp_1412BD0C0(void* unit, u32 spell_id, void* ctx, int a4);
    u8    tip_is_in_rated_bg_141249D5C(void* ctx);
    void* tip_get_spell_desc_var_1408460B0(u32 spell_id);
    u8    tip_desc_var_flag_1410B0650(void* rec);
    const char* tip_get_custom_spell_desc_1416E2220(u32 spell_id);
    const int*  tip_get_spell_desc_override_1416E6520(u32 spell_id, u8 is_pet, int flags);
    void  tip_bind_desc_tooltip_141637D90(void* cb, SpellTooltipObj* self);
    void  tip_format_custom_desc_1417FA940(u32 spell_id, char* dst, u64 cap, const char* fmt, int a5, int a6, int a7, int a8, int a9, void* a10, SpellDescCtx* ctx, int a12, int a13, int a14);
    void  tip_format_ctx_desc_1417FA6D0(void* custom_ctx, char* dst, u64 cap, void* a4);
    void  tip_format_spell_desc_1417FA560(u32 spell_id, char* dst, u64 cap, void* unit, SpellDescCtx* ctx);
    void  tip_reset_item_ctx_141A0FBC0(void* ctx);
    void  tip_item_desc_ctor_140C497E0(void* desc);
    u32   tip_effect_item_type_1415D3010(void* eff);
    u32   tip_effect_bonus_list_1410CA030(void* eff);
    void  tip_item_apply_bonus_1409A9190(u32 bonus, void* desc);
    void  tip_calc_craft_qty_1410CBA50(void* unit, int a2, int a3, u32 spell_id, int a5, int* out_qty, int* out_b, int a8, int a9, int a10, int a11, int a12);
    void  tip_set_item_ctx_141A1F530(void* ctx, void* desc);
    u32   tip_get_item_sell_val_141331480(u32 item_id);
    void  tip_build_sub_item_params_1419FB910(void* out, u32 item_id, void* spell_ref, void* extra);
    void  tip_add_sub_item_141A1D450(SpellTooltipObj* self, void* sub_params);
    void  tip_sub_item_params_dtor_140216A50(void* sub_params);
    void  tip_item_desc_dtor_1406DAA40(void* desc);
    void  tip_desc_ctx_dtor_1419FBCC0(SpellDescCtx* ctx);

    extern void*             g_tip_spell_name_db_142CCC7B0;
    extern void*             g_tip_spell_cache_db_142CCC420;
    extern void*             g_tip_item_cache_db_142CFC4B0;
    extern void*             g_tip_bucket_db_142CF6B90;
    extern void*             g_tip_bucket_entry_db_142CF7D98;
    extern void*             g_tip_class_db_142CC93B0;
    extern void*             g_tip_spell_misc_db_142CD9320;
    extern void*             g_tip_skill_line_db_142CF5640;
    extern void*             g_tip_power_display_db_142CFE550;
    extern void*             g_tip_power_cost_str_db_142CD8970;
    extern void*             g_tip_weekly_db_142D10D70;
    extern void*             g_tip_totem_cat_db_142CE37D0;
    extern void*             g_tip_item_grp_db_142CE9420;
    extern void*             g_tip_item_subclass_db_142CE7C38;
    extern void*             g_tip_shapeshift_db_142CFAAD0;
    extern void*             g_tip_faction_db_142D15330;
    extern u32               g_tip_totem_raw_offsets_14273DCB0[4];
    extern u32               g_tip_reagent_raw_offsets_142732760[4];
    extern SpellTooltipColor g_tip_col_gold_142BC0B34;
    extern SpellTooltipColor g_tip_col_white_142BC0B40;
    extern SpellTooltipColor g_tip_col_red_142BC0B44;
    extern SpellTooltipColor g_tip_col_gray_142BC0B5C;
    extern SpellTooltipColor g_tip_col_green_142BC0B6C;
    extern const char*       g_tip_red_code_142BC0B50;
    extern const char*       g_tip_use_all_power_142BC11E0[19];
    extern void*             g_tip_default_cb_vtable_142828708;
    extern void*             g_tip_cache_cb_vtable_142828738;
    extern void*             g_tip_item_cb_vtable_142828768;
    extern void*             g_tip_desc_ctx_vtable_142826118;
    extern u8                g_tip_player_guid_1431B6F70[16];
}

static const char kTooltipFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Tooltip.cpp";

static __forceinline void tip_sstr_copy(char* dst, size_t cap, const char* src) noexcept {
    if (!cap) return;
    size_t i = 0;
    while (i + 1 < cap && src[i]) {
        dst[i] = src[i];
        ++i;
    }
    dst[i] = '\0';
}

static __forceinline void tip_sstr_cat(char* dst, size_t cap, const char* src) noexcept {
    if (!cap) return;
    size_t len = 0;
    while (len < cap && dst[len]) ++len;
    if (len >= cap) return;
    size_t i = 0;
    while (len + i + 1 < cap && src[i]) {
        dst[len + i] = src[i];
        ++i;
    }
    dst[len + i] = '\0';
}

static __forceinline void tip_free_tagged_fn(TooltipTaggedFn& fn) noexcept {
    if ((fn.tag_ptr & 1ULL) && (fn.tag_ptr & ~1ULL)) {
        tip_smem_free_14020B190(reinterpret_cast<void*>(fn.tag_ptr & ~1ULL), nullptr, -6);
    }
}

template <typename T, int ColIdx, int Stride>
static __forceinline T tip_read_db2_array_elem(
    Db2Storage* (*get_db)(),
    const u32* raw_offsets,
    const u8* rec,
    u32 elem_idx) noexcept {
    Db2Storage* db = get_db();
    Db2SectionView* sv = db->section_view;
    if (sv && (reinterpret_cast<u64>(rec) - sv->records_base) < static_cast<u64>(sv->record_count * sv->record_size)) {
        const Db2ColumnMeta& col = db->columns[ColIdx];
        if (col.compression_type != 4) return static_cast<T>(0);
        u64 raw = *reinterpret_cast<const u64*>(rec + (col.bit_offset_or_default >> 3));
        u32 shl = 64u - static_cast<u8>(col.bit_width) - (col.bit_offset_or_default & 7u);
        u32 shr = 64u - static_cast<u8>(col.bit_width);
        u32 idx = static_cast<u32>((raw << shl) >> shr);
        return static_cast<T>(db->pallet_arrays[ColIdx][Stride * idx + elem_idx]);
    }
    return *reinterpret_cast<const T*>(rec + raw_offsets[ColIdx] + sizeof(T) * elem_idx);
}

static __forceinline const char* tip_rel_str(const int* base, int field_idx) noexcept {
    int rel = base[field_idx];
    if (rel) {
        const char* p = reinterpret_cast<const char*>(&base[field_idx]) + rel;
        if (*p) return p;
    }
    return "";
}

// 0x141A218E0 (REAL_VA 0x141A224E0, 18,138B) - SpellTooltipObj::AddSpellByID
extern "C" u8 cgtooltip_add_spell_by_id_141A224E0(SpellTooltipObj* self, const SpellTooltipParams* params) noexcept {
    const u32 mode = params->mode;
    if (!params->is_append) {
        tip_clear_141A0FD80(self);
    }

    void* active_player = tip_active_player_141268AF0();
    u32 spell_id = params->spell_id;
    if (!spell_id) {
        tip_hide_1408EB460(self);
        return 0;
    }
    if (!params->skip_override) {
        spell_id = tip_resolve_override_spell_141651920(spell_id);
    }

    int32_t rec_idx = 0;
    const int* name_rec = tip_db2_get_record_1408644B0(&g_tip_spell_name_db_142CCC7B0, spell_id, 0, &rec_idx);
    if (!name_rec) {
        if (!params->is_append) tip_hide_1408EB460(self);
        return 0;
    }

    tip_cancel_pending_140862740(&g_tip_spell_cache_db_142CCC420, self);
    tip_cancel_pending_140862740(&g_tip_item_cache_db_142CFC4B0, self);

    if (params != &self->active_params) {
        tip_free_tagged_fn(self->active_params.async_cb);
        tip_fn_copy_1402BED30(&self->active_params.async_cb, &params->async_cb);
        self->active_params.spell_id = params->spell_id;
        self->active_params.mode = params->mode;
        self->active_params.field_30 = params->field_30;
        self->active_params.field_34 = params->field_34;
        self->active_params.replaced_spell_id = params->replaced_spell_id;
        self->active_params.equipped_banner = params->equipped_banner;
        self->active_params.is_pet = params->is_pet;
        self->active_params.show_subtext = params->show_subtext;
        self->active_params.use_talent_unit = params->use_talent_unit;
        self->active_params.use_custom_desc = params->use_custom_desc;
        self->active_params.skip_override = params->skip_override;
        self->active_params.is_append = params->is_append;
        self->active_params.skip_cast_time = params->skip_cast_time;
        self->active_params.skip_costs = params->skip_costs;
        self->active_params.allow_override_desc = params->allow_override_desc;
        self->active_params.field_4C = params->field_4C;
        self->active_params.extra_guid = params->extra_guid;
        self->active_params.talent_rec = params->talent_rec;
        self->active_params.field_60 = params->field_60;
        self->active_params.field_64 = params->field_64;
        if (params->has_custom_ctx) {
            u8 tmp_ctx[64]{};
            tip_copy_custom_ctx_141A2B820(tmp_ctx, reinterpret_cast<u8*>(self) + 1152);
        }
        if (self->active_params.has_custom_ctx) self->active_params.has_custom_ctx = 0;
    }

    TooltipTaggedFn cb_copy{};
    if ((params->async_cb.tag_ptr & 1ULL) == 0 || (params->async_cb.tag_ptr & ~1ULL) != 0) {
        tip_fn_copy_1402BED30(&cb_copy, &params->async_cb);
    } else {
        TooltipTaggedFn def_cb{};
        def_cb.tag_ptr = reinterpret_cast<u64>(&g_tip_default_cb_vtable_142828708);
        def_cb.payload[0] = reinterpret_cast<u64>(self);
        tip_fn_copy_1402BED30(&cb_copy, &def_cb);
    }

    auto* cache_wrap = static_cast<u64*>(tip_smem_alloc_14020B0A0(64, 11, nullptr, 0, -6, 0));
    if (cache_wrap) {
        tip_fn_wrap_140216170(cache_wrap + 1, &cb_copy);
        cache_wrap[0] = reinterpret_cast<u64>(&g_tip_cache_cb_vtable_142828738);
    }
    tip_request_spell_cache_1412CD4A0(&g_tip_spell_cache_db_142CCC420, spell_id, cache_wrap, self, 1);

    const char* spell_name = tip_rel_str(name_rec, 0);
    void* spell_attrs = tip_get_spell_attrs_1423759E0(spell_id);
    self->active_spell_id = params->spell_id;
    if (params->extra_guid) self->tooltip_flags |= 0x40u;
    self->active_item_id = 0;

    // Resolve caster unit (player or pet)
    void* caster_unit = active_player;
    if (params->is_pet) {
        u8 pet_guid[16]{};
        tip_get_pet_guid_1416F3610(pet_guid, 0);
        if (void* pet = tip_resolve_unit_141484770(pet_guid, 8, kTooltipFile, 1190)) {
            caster_unit = pet;
        }
    } else if (params->use_talent_unit) {
        if (void* u = tip_resolve_unit_141484770(g_tip_player_guid_1431B6F70, 8, kTooltipFile, 1185)) {
            caster_unit = u;
        }
    }

    void* spell_ctx = tip_get_global_spell_ctx_14110C2E0();
    u32 eff_count = 0;
    void** effects = tip_get_spell_effects_1411077E0(spell_id, &eff_count);
    int32_t bucket_id = 0;
    int32_t special_effect_type = 0;
    void* craft_effect = nullptr;
    for (u32 i = 0; i < eff_count; ++i) {
        if (!effects[i]) continue;
        u32 et = tip_effect_get_type_1410B9060(effects[i]);
        if (et == 215) {
            int32_t pt_b = 0;
            tip_calc_effect_points_1410CBB00(caster_unit, -2, 0, spell_id, 0, &bucket_id, &pt_b, 0, 0, 0, 0, 0, 0, 0, 1, 0);
        } else if (et == 24 || et == 53 || et == 78 || et == 20 || et == 22 || et == 23 || et == 47) {
            special_effect_type = static_cast<int32_t>(et);
            if (et == 24) craft_effect = effects[i];
        }
    }

    // 1. Optional "CURRENTLY_EQUIPPED" banner
    if (params->equipped_banner == 1) {
        const char* eq = tip_get_global_str_140962A00("CURRENTLY_EQUIPPED", -1, 0);
        tip_add_line_141A09FD0(self, eq, nullptr, &g_tip_col_gray_142BC0B5C, &g_tip_col_gray_142BC0B5C, 0, 0);
    }

    // 2. Spell bucket early path ("SPELL_BUCKET_YOU_WILL_EARN")
    if (bucket_id > 0) {
        u8 bflag = 0;
        u32 bspell = tip_get_bucket_spell_1410CF190(static_cast<u32>(bucket_id), &bflag, nullptr, nullptr);
        if (!bflag) {
            int32_t bidx = 0, cidx = 0;
            void* brec = tip_db2_get_record_1408644B0(&g_tip_bucket_db_142CF6B90, bspell, 0, &bidx);
            u8 pcls = tip_get_player_class_1402BADA0();
            void* crec = tip_db2_get_record_1408644B0(&g_tip_class_db_142CC93B0, pcls, 0, &cidx);
            if (brec && crec) {
                const char* cname = tip_class_name_1412C9870(crec, tip_get_player_sex_1402BAE20(), 0);
                tip_add_line_141A09FD0(self, cname, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
                tip_add_line_141A09FD0(self, spell_name, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
                tip_add_line_141A09FD0(self, " ", nullptr, &g_tip_col_gold_142BC0B34, &g_tip_col_gold_142BC0B34, 0, 0);
                const char* earn = tip_get_global_str_140962A00("SPELL_BUCKET_YOU_WILL_EARN", -1, 0);
                tip_add_line_141A09FD0(self, earn, nullptr, &g_tip_col_gold_142BC0B34, &g_tip_col_gold_142BC0B34, 0, 0);

                u32 bid = tip_bucket_get_id_1410B78C0(brec);
                Db2RelationQuery q{};
                q.cursor = -1;
                q.parent_id = static_cast<int32_t>(bid);
                q.buf_ptr = q.inline_buf;
                q.buf_cap = 0x8000000000000400ULL;
                q.child_db = g_tip_bucket_entry_db_142CF7D98;
                q.filter_id = static_cast<int32_t>(bid);
                Db2RelationIter it{};
                tip_relation_query_140238650(&q, &it);
                while (it.index != -1) {
                    auto svtbl = *reinterpret_cast<void***>(it.storage);
                    using GetFn = void* (*)(void*, Db2RelationIter*);
                    using AdvFn = void (*)(void*, Db2RelationIter*);
                    void* erec = reinterpret_cast<GetFn>(svtbl[5])(it.storage, &it);
                    u32 esid = tip_bucket_entry_spell_1419FDEE0(erec);
                    const int* enrec = tip_db2_get_record_1408644B0(&g_tip_spell_name_db_142CCC7B0, esid, 0, &rec_idx);
                    if (enrec) {
                        u32 resolved = tip_bucket_resolve_141651850(esid, 0);
                        if (resolved) {
                            const char* ename = tip_rel_str(enrec, 0);
                            tip_add_line_141A09FD0(self, ename, nullptr, &g_tip_col_gold_142BC0B34, &g_tip_col_gold_142BC0B34, 0, 0);
                            u8 dummy_a[32]{}, dummy_b[32]{};
                            tip_add_bucket_line_141A0D460(self, resolved, dummy_a, dummy_b);
                        }
                    }
                    reinterpret_cast<AdvFn>(svtbl[7])(it.storage, &it);
                }
                tip_iter_dtor_1405C4FD0(&it);
                if ((q.buf_cap & 0x8000000000000000ULL) == 0) {
                    tip_smem_free_14020B190(q.buf_ptr, "DBCTypes.h", 255);
                }
                tip_fire_event_1408E6E40(self, 57, 0);
                tip_update_layout_1408F0890(self);
                tip_finalize_141A0E640(self);
                tip_free_tagged_fn(cb_copy);
                return 1;
            }
            tip_hide_1408EB460(self);
            tip_free_tagged_fn(cb_copy);
            return 0;
        }
    }

    // 3. Spell Title, Subtext, Talent Rank, Replaces Spell
    char line_left[512]{};
    char line_right[256]{};
    char fmt_buf[128]{};
    char tmp_buf[128]{};

    if (mode != 2) {
        const char* subtext = (mode == 1 || params->show_subtext) ? tip_rel_str(name_rec, 1) : nullptr;
        tip_add_line_141A09FD0(self, spell_name, subtext, &g_tip_col_white_142BC0B40, &g_tip_col_gray_142BC0B5C, 0, 0);
    }

    if (params->talent_rec) {
        int32_t max_rank = 0;
        int32_t cur_rank = -1;
        for (u32 r = 0; r < 5; ++r) {
            u32 rspell = tip_talent_spell_at_rank_141875EC0(static_cast<u8*>(params->talent_rec) + 4, r);
            if (!rspell) break;
            max_rank = static_cast<int32_t>(r + 1);
            if (tip_unit_knows_spell_1412D73B0(active_player, rspell) ||
                tip_unit_has_talent_1412D7440(active_player, rspell, 0)) {
                cur_rank = static_cast<int32_t>(r);
            }
        }
        if (!params->is_append) {
            const char* tfmt = tip_get_global_str_140962A00("TOOLTIP_TALENT_RANK", -1, 0);
            tip_format_va2_14020C530(line_left, sizeof(line_left), tfmt, cur_rank + 1, max_rank);
            tip_add_line_141A09FD0(self, line_left, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
        }
        if (cur_rank < 0) {
            tip_add_talent_prereqs_141A0C2D0(self, params->talent_rec, params->use_talent_unit);
        }
    }

    if (params->replaced_spell_id) {
        const int* rep_rec = tip_db2_get_record_1408644B0(&g_tip_spell_name_db_142CCC7B0, params->replaced_spell_id, 0, &rec_idx);
        if (rep_rec) {
            void* rep_attrs = tip_get_spell_attrs_1423759E0(params->replaced_spell_id);
            if (!tip_spell_has_attr_142376580(rep_attrs, 10, 0x8000u)) {
                const char* rname = tip_rel_str(rep_rec, 0);
                if (*rname) {
                    const char* rfmt = tip_get_global_str_140962A00("REPLACES_SPELL", -1, 0);
                    tip_format_replaces_1419FA530(fmt_buf, rfmt, rname);
                    tip_add_line_141A09FD0(self, fmt_buf, nullptr, &g_tip_col_gold_142BC0B34, &g_tip_col_gold_142BC0B34, 0, 0);
                }
            }
        }
    }

    // 4. Power / Health Costs
    line_left[0] = '\0';
    line_right[0] = '\0';
    bool has_mana_cost = false;
    SpellPowerCostList costs{};
    tip_get_power_costs_142373EA0(spell_id, spell_ctx, &costs);
    if (costs.count) {
        tip_sort_power_costs_1419FA5F0(costs.entries, costs.entries + costs.count, costs.count, 0);
        for (u32 i = 0; i < costs.count; ++i) {
            void* prec = costs.entries[i];
            u32 req_aura = tip_power_req_aura_1410B8560(prec);
            u8 aura_out[32]{};
            if (req_aura && !tip_unit_has_aura_1412D32A0(caster_unit, req_aura, aura_out, 0, nullptr)) continue;
            int8_t ptype = tip_power_type_1410ACD20(prec);
            if (ptype == -2) continue;
            void* ptrec = tip_get_power_type_rec_1407EF790(ptype);
            if (ptrec && (tip_power_type_flags_141263F50(static_cast<u8*>(ptrec) + 8) & 0x100u) == 0) continue;

            if (ptype == 0) has_mana_cost = true;
            if (mode == 1 || params->skip_costs || tip_spell_has_attr_142376580(spell_attrs, 9, 0x8000u)) continue;

            int32_t c_cost = tip_calc_power_cost_1410CE330(spell_id, caster_unit, prec);
            int32_t c_min = tip_calc_power_min_1410CE990(spell_id, caster_unit, prec);
            int32_t c_sec = tip_calc_power_per_sec_1410CEF70(spell_id, caster_unit, prec);
            int32_t div = static_cast<int32_t>(tip_power_divisor_1410CFCC0(static_cast<u8>(ptype)));
            if (div <= 0) div = 1;
            int32_t base_v = c_min / div;
            int32_t opt_v = c_cost / div;
            int32_t sec_v = c_sec / div;
            if (base_v <= 0 && opt_v <= 0 && sec_v <= 0) continue;

            char num_a[96]{}, num_b[96]{}, cost_str[128]{};
            tip_format_number_1413F4780(num_a, sizeof(num_a), static_cast<u32>(base_v + opt_v));
            if (opt_v > 0) {
                tip_format_number_1413F4780(num_b, sizeof(num_b), static_cast<u32>(base_v));
                const char* spread = tip_get_global_str_140962A00("INT_SPELL_POINTS_SPREAD_TEMPLATE", -1, 0);
                tip_format_va_14020C390(tmp_buf, sizeof(tmp_buf), spread, num_b, num_a);
                tip_sstr_copy(num_a, sizeof(num_a), tmp_buf);
            }

            u32 disp_id = tip_power_display_id_1410B9790(prec);
            const int* disp_rec = disp_id ? tip_db2_get_record_1408644B0(&g_tip_power_display_db_142CFE550, disp_id, 0, &rec_idx) : nullptr;
            const char* pkey = (static_cast<u8>(ptype) > 18u) ? "HEALTH_COST" : "MANA_COST";

            if (sec_v > 0) {
                tip_format_number_1413F4780(num_b, 32, static_cast<u32>(sec_v));
                if (disp_rec && *disp_rec) {
                    tip_get_global_str_buf_140962D40(tip_rel_str(disp_rec, 0), fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                    const char* pfmt = tip_get_global_str_140962A00("POWER_DISPLAY_COST_PER_TIME", -1, 0);
                    tip_format_va_14020C390(cost_str, sizeof(cost_str), pfmt, num_a, fmt_buf, num_b);
                } else if (base_v + opt_v) {
                    tip_snprintf_1406EBE90(fmt_buf, "%s_PER_TIME", pkey);
                    const char* pfmt = tip_get_global_str_140962A00(fmt_buf, -1, 0);
                    tip_format_va_14020C390(cost_str, sizeof(cost_str), pfmt, num_a, num_b);
                } else {
                    tip_snprintf_1406EBE90(fmt_buf, "%s_PER_TIME_NO_BASE", pkey);
                    const char* pfmt = tip_get_global_str_140962A00(fmt_buf, -1, 0);
                    tip_format_va_14020C390(cost_str, sizeof(cost_str), pfmt, num_b);
                }
            } else if (disp_rec && *disp_rec) {
                tip_get_global_str_buf_140962D40(tip_rel_str(disp_rec, 0), fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                const char* pfmt = tip_get_global_str_140962A00("POWER_DISPLAY_COST", -1, 0);
                tip_format_va_14020C390(cost_str, sizeof(cost_str), pfmt, num_a, fmt_buf);
            } else {
                tip_get_global_str_buf_140962D40(pkey, fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                tip_format_va_14020C390(cost_str, sizeof(cost_str), fmt_buf, num_a);
            }
            if (line_left[0]) tip_sstr_cat(line_left, sizeof(line_left), "\n");
            tip_sstr_cat(line_left, sizeof(line_left), cost_str);
        }
    }

    // 5. Spell Range
    float min_r = 0.0f, max_r = 0.0f;
    if (mode != 1 && !tip_spell_has_attr_142376580(spell_attrs, 0, 1028u) &&
        !tip_spell_has_attr_142376580(spell_attrs, 3, 0x40000000u)) {
        if (tip_is_melee_range_1410DF4E0(spell_id, spell_ctx) && !tip_has_range_override_1410D3990(spell_id, 5)) {
            tip_get_global_str_buf_140962D40("MELEE_RANGE", fmt_buf, sizeof(fmt_buf), -1, 0, 0);
            tip_sstr_copy(line_right, sizeof(line_right), fmt_buf);
        } else {
            tip_calc_spell_range_1410CCDA0(caster_unit, spell_id, &min_r, &max_r, nullptr, spell_ctx);
            if (tip_has_min_range_mod_1410DF480(spell_id, spell_ctx)) {
                tip_apply_min_range_mod_1410CAF20(spell_id, &min_r, spell_ctx);
            }
            if (max_r > 0.0f) {
                if (max_r < 50000.0f) {
                    if (min_r <= 0.0f) tip_snprintf_int_1408CB970(tmp_buf, "%d", static_cast<int>(max_r));
                    else tip_snprintf_int_1408CB970(tmp_buf, "%d-%d", static_cast<int>(min_r), static_cast<int>(max_r));
                    tip_get_global_str_buf_140962D40("SPELL_RANGE", fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                    tip_format_va_14020C390(line_right, sizeof(line_right), fmt_buf, tmp_buf);
                } else {
                    tip_sstr_copy(line_right, sizeof(line_right), tip_get_global_str_140962A00("SPELL_RANGE_UNLIMITED", -1, 0));
                }
            }
        }
    }
    if (!line_left[0] && line_right[0]) {
        tip_sstr_copy(line_left, sizeof(line_left), line_right);
        line_right[0] = '\0';
    }
    if (line_left[0] || line_right[0]) {
        tip_add_line_141A09FD0(self, line_left, line_right[0] ? line_right : nullptr,
            &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
    }

    // 6. Cast Time & Cooldown / Recharge / Weekly Usage
    u32 cd_ms = 0, cat_cd_ms = 0;
    if (void* cd_rec = tip_get_spell_cooldowns_142373CD0(spell_id, spell_ctx)) {
        cd_ms = tip_cd_category_1410B4870(cd_rec);
        cat_cd_ms = tip_cd_recovery_1410B4170(cd_rec);
    }
    int32_t charge_recov = 0;
    u32 max_charges = 0;
    u8 charge_mod = 0;
    if (void* cat_rec = tip_get_spell_categories_142373BE0(spell_id, spell_ctx)) {
        u16 ch_id = tip_cat_charge_id_1410B2C50(cat_rec);
        if (tip_has_charge_cat_1410CACE0(ch_id, spell_id, 0)) {
            float ch_scale = 0.0f;
            charge_recov = tip_get_charge_recovery_1410CAA70(ch_id, spell_id, 0, &ch_scale, &charge_mod);
        }
    }
    tip_mod_cd_1410DAD10(spell_id, &cd_ms, 11);
    tip_mod_cat_cd_1410DA990(&cat_cd_ms, spell_id, 0, 1);
    tip_mod_cd_extra_1418118B0(spell_id, &cd_ms, &cat_cd_ms);
    float cd_scale = 0.0f;
    if (caster_unit) {
        tip_unit_mod_cd_1412EE490(caster_unit, spell_id, &cd_ms, &cat_cd_ms, &cd_scale);
    }
    int32_t disp_cd = static_cast<int32_t>(cd_ms > cat_cd_ms ? cd_ms : cat_cd_ms);
    const char* recast_key = "SPELL_RECAST_TIME";
    if (charge_recov > disp_cd) {
        disp_cd = charge_recov;
        recast_key = (max_charges > 1) ? "SPELL_RECAST_TIME_CHARGES" : "SPELL_RECAST_TIME";
    }

    if (mode != 1 && special_effect_type != 47 && !tip_spell_has_attr_142376580(spell_attrs, 0, 64u) &&
        special_effect_type != 78 && !tip_spell_has_attr_142376580(spell_attrs, 13, 0x2000000u)) {
        line_left[0] = '\0';
        line_right[0] = '\0';
        int32_t cast_ms = params->skip_cast_time ? 0 : tip_calc_cast_time_1410CA520(spell_id, caster_unit, spell_ctx, 0, 0);
        if (cast_ms > 0) {
            const char* ckey = (cast_ms >= 60000) ? "SPELL_CAST_TIME_MIN" : "SPELL_CAST_TIME_SEC";
            float cval = (cast_ms >= 60000) ? (static_cast<float>(cast_ms) / 60000.0f) : (static_cast<float>(cast_ms) / 1000.0f);
            tip_get_global_str_buf_140962D40(ckey, fmt_buf, sizeof(fmt_buf), -1, 0, 0);
            tip_format_va_14020C390(line_left, sizeof(line_left), fmt_buf, cval);
            tip_trim_trailing_zeros_14058EA20(line_left);
        } else if (tip_spell_has_attr_142376580(spell_attrs, 1, 68u)) {
            tip_get_global_str_buf_140962D40("SPELL_CAST_CHANNELED", line_left, sizeof(line_left), -1, 0, 0);
        } else if (tip_spell_has_attr_142376580(spell_attrs, 0, 1028u)) {
            tip_get_global_str_buf_140962D40("SPELL_ON_NEXT_SWING", line_left, sizeof(line_left), -1, 0, 0);
        } else if (tip_spell_has_attr_142376580(spell_attrs, 0, 2u)) {
            tip_get_global_str_buf_140962D40("SPELL_ON_NEXT_RANGED", line_left, sizeof(line_left), -1, 0, 0);
        } else {
            const char* ikey = has_mana_cost ? "SPELL_CAST_TIME_INSTANT" : "SPELL_CAST_TIME_INSTANT_NO_MANA";
            tip_get_global_str_buf_140962D40(ikey, line_left, sizeof(line_left), -1, 0, 0);
        }

        if (disp_cd > 0 && !tip_spell_has_attr_142376580(spell_attrs, 6, 1u)) {
            float fcd = static_cast<float>(disp_cd);
            const char* unit_fmt = "%s_SEC";
            float val = fcd / 1000.0f;
            if (fcd >= 86400000.0f) { unit_fmt = "%s_DAYS"; val = fcd / 86400000.0f; }
            else if (fcd >= 3600000.0f) { unit_fmt = "%s_HOURS"; val = fcd / 3600000.0f; }
            else if (fcd >= 60000.0f) { unit_fmt = "%s_MIN"; val = fcd / 60000.0f; }
            tip_snprintf_str_1402006B0(tmp_buf, unit_fmt, recast_key);
            const char* rfmt = tip_get_global_str_140962A00(tmp_buf, -1, 0);
            tip_format_va_14020C390(line_right, sizeof(line_right), rfmt, std::fmaxf(val, 0.0f));
            tip_trim_trailing_zeros_14058EA20(line_right);
        }

        u8 w_used = 0, w_max = 0;
        u32 w_id = tip_get_weekly_usage_1410D0B20(spell_id, &w_used, &w_max);
        if (w_max) {
            if (w_used >= w_max) {
                int32_t reset_out = 0;
                tip_fmt_reset_141A29E60(tip_get_weekly_reset_1419FB470(&reset_out));
                tip_fmt_duration_141A147D0(line_left, sizeof(line_left), 0, 1, 0);
                tip_trim_trailing_zeros_14058EA20(line_left);
            } else {
                tip_get_global_str_buf_140962D40("SPELL_WEEKLY_USAGE_TOOLTIP", fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                const int* wrec = tip_db2_get_record_1408644B0(&g_tip_weekly_db_142D10D70, w_id, 0, &rec_idx);
                const char* wname = wrec ? tip_rel_str(wrec, 0) : "UNKNOWN";
                tip_format_va_14020C390(line_left, sizeof(line_left), fmt_buf, wname, static_cast<u32>(w_max - w_used));
            }
        }
        const SpellTooltipColor* rcol = (charge_mod || std::fabs(cd_scale) >= 1e-6f) ? &g_tip_col_green_142BC0B6C : &g_tip_col_white_142BC0B40;
        tip_add_line_141A09FD0(self, line_left, line_right[0] ? line_right : nullptr, &g_tip_col_white_142BC0B40, rcol, 0, 0);
    }

    // 7. Required Totems & Totem Categories
    if (!params->skip_costs && !params->is_pet) {
        if (const u8* trec = tip_get_spell_totems_1407ED830(spell_id)) {
            char totem_buf[512]{};
            bool first_t = true;
            bool all_have = true;
            for (u32 i = 0; i < 2; ++i) {
                int32_t tid = tip_read_db2_array_elem<int32_t, 2, 2>(tip_totems_storage_1407ED820, g_tip_totem_raw_offsets_14273DCB0, trec, i);
                if (tid <= 0) continue;
                u8 ready = 0;
                const char* tname = tip_get_item_name_140884F80(&g_tip_item_cache_db_142CFC4B0, static_cast<u32>(tid), nullptr, &ready);
                if (!ready || !tname) continue;
                if (first_t) {
                    tip_get_global_str_buf_140962D40("SPELL_TOTEMS", totem_buf, sizeof(totem_buf), -1, 0, 0);
                    first_t = false;
                } else {
                    tip_sstr_cat(totem_buf, sizeof(totem_buf), ", ");
                }
                bool have = tip_player_has_item_1413CF460(static_cast<u8*>(active_player) + 167904, static_cast<u32>(tid), 0) != 0;
                if (!have) { all_have = false; tip_sstr_cat(totem_buf, sizeof(totem_buf), g_tip_red_code_142BC0B50); }
                tip_sstr_cat(totem_buf, sizeof(totem_buf), tname);
                if (!have) tip_sstr_cat(totem_buf, sizeof(totem_buf), "|r");
            }
            if (!tip_spell_has_attr_142376580(spell_attrs, 9, 32u)) {
                for (u32 i = 0; i < 2; ++i) {
                    u16 tcat = tip_read_db2_array_elem<u16, 1, 2>(tip_totems_storage_1407ED820, g_tip_totem_raw_offsets_14273DCB0, trec, i);
                    const int* catrec = tcat ? tip_db2_get_record_1408644B0(&g_tip_totem_cat_db_142CE37D0, tcat, 0, &rec_idx) : nullptr;
                    if (!catrec) continue;
                    if (first_t) {
                        tip_get_global_str_buf_140962D40("SPELL_TOTEMS", totem_buf, sizeof(totem_buf), -1, 0, 0);
                        first_t = false;
                    } else {
                        tip_sstr_cat(totem_buf, sizeof(totem_buf), ", ");
                    }
                    bool have = tip_player_has_totem_cat_1413CFD40(static_cast<u8*>(active_player) + 167904, tcat, 0) != 0;
                    if (!have) { all_have = false; tip_sstr_cat(totem_buf, sizeof(totem_buf), g_tip_red_code_142BC0B50); }
                    tip_sstr_cat(totem_buf, sizeof(totem_buf), tip_rel_str(catrec, 0));
                    if (!have) tip_sstr_cat(totem_buf, sizeof(totem_buf), "|r");
                }
            }
            if (!first_t && (!all_have || mode != 1)) {
                tip_add_line_141A09FD0(self, totem_buf, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
            }
        }
    }

    // 8. Required Equipped Item Class / Subclass
    if ((tip_spell_equip_flags_142375000(spell_id, spell_ctx) & 0x10u) == 0) {
        void* eq_rec = tip_get_equipped_items_rec_140766CB0(params->spell_id);
        if (eq_rec && (tip_equip_item_class_1410AEB30(eq_rec) & 0x80u) == 0 && tip_equip_item_submask_1410B54F0(eq_rec)) {
            char eq_names[512]{};
            bool matched_grp = false;
            u8 cls = tip_equip_item_class_1410AEB30(eq_rec);
            u32 submask = tip_equip_item_submask_1410B54F0(eq_rec);
            if (g_tip_item_grp_db_142CE9420) {
                auto gvtbl = *reinterpret_cast<void***>(g_tip_item_grp_db_142CE9420);
                using NextFn = void (*)(void*, int32_t*);
                using RecFn  = const int* (*)(void*, int32_t*);
                int32_t idx = -2;
                idx = *tip_db2_begin_1408824F0(g_tip_item_grp_db_142CE9420, &idx);
                while (idx != -2) {
                    const int* grec = reinterpret_cast<RecFn>(gvtbl[11])(g_tip_item_grp_db_142CE9420, &idx);
                    if (tip_item_grp_class_1410AF7F0(const_cast<int*>(grec + 1)) == cls &&
                        tip_item_grp_mask_1410B8E80(const_cast<int*>(grec + 1)) == submask) {
                        tip_sstr_copy(eq_names, sizeof(eq_names), tip_rel_str(grec, 0));
                        matched_grp = true;
                        break;
                    }
                    reinterpret_cast<NextFn>(gvtbl[10])(g_tip_item_grp_db_142CE9420, &idx);
                }
            }

            u32 slot_mask = ~0u;
            if (tip_spell_has_attr_142376580(spell_attrs, 3, 1024u)) slot_mask = 0x8000u;
            else if (tip_spell_has_attr_142376580(spell_attrs, 3, 0x1000000u)) slot_mask = 0x10000u;
            else if (tip_spell_has_attr_142376580(spell_attrs, 0, 2u)) slot_mask = 0x20000u;

            bool has_eq = tip_unit_has_equip_req_14126A340(active_player, eq_rec, slot_mask) != 0;
            if (tip_spell_has_all_attr_1423764E0(spell_attrs, 3, 16778240u) &&
                !tip_unit_has_equip_req_14126A340(active_player, eq_rec, 0x10000u)) {
                has_eq = false;
            }
            if (params->is_pet) has_eq = true;

            if (!matched_grp) {
                Db2RelationQuery q{};
                q.cursor = -1;
                q.parent_id = cls;
                q.buf_ptr = q.inline_buf;
                q.buf_cap = 0x8000000000000400ULL;
                q.child_db = g_tip_item_subclass_db_142CE7C38;
                q.filter_id = cls;
                Db2RelationIter it{};
                tip_relation_query2_140700CF0(&q, &it);
                bool first_sc = true;
                while (it.index != -1) {
                    auto svtbl = *reinterpret_cast<void***>(it.storage);
                    using GetFn = const int* (*)(void*, Db2RelationIter*);
                    using AdvFn = void (*)(void*, Db2RelationIter*);
                    const int* sc = reinterpret_cast<GetFn>(svtbl[5])(it.storage, &it);
                    u32 bit = 1u << tip_item_subclass_id_1410AF070(const_cast<int*>(sc + 2));
                    if (submask & bit) {
                        if (!first_sc) tip_sstr_cat(eq_names, sizeof(eq_names), ", ");
                        first_sc = false;
                        const char* sname = tip_rel_str(sc, 1);
                        if (!*sname) sname = tip_rel_str(sc, 0);
                        tip_sstr_cat(eq_names, sizeof(eq_names), sname);
                    }
                    reinterpret_cast<AdvFn>(svtbl[7])(it.storage, &it);
                }
                tip_iter_dtor_1405C4FD0(&it);
                tip_vec_dtor_1412037A0(&q.buf_ptr);
            }

            if (eq_names[0] && !(has_eq && mode == 1)) {
                const char* ekey = (mode == 1) ? "SPELL_EQUIPPED_ITEM_NOSPACE" : "SPELL_EQUIPPED_ITEM";
                tip_get_global_str_buf_140962D40(ekey, fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                tip_format_va_14020C390(line_left, sizeof(line_left), fmt_buf, eq_names);
                const SpellTooltipColor* ecol = has_eq ? &g_tip_col_white_142BC0B40 : &g_tip_col_red_142BC0B44;
                tip_add_line_141A09FD0(self, line_left, nullptr, ecol, ecol, 1, 0);
            }
        }
    }

    // 9. Required Shapeshift Form
    if (!tip_spell_has_attr_142376580(spell_attrs, 11, 16u)) {
        void* ss_rec = tip_get_shapeshift_rec_1407D8A00(spell_id);
        if (ss_rec && (tip_shapeshift_mask_1412AA490(ss_rec, 0) || tip_shapeshift_mask_1412AA490(ss_rec, 1))) {
            char forms_buf[512]{};
            bool first_f = true;
            bool allow_combat = tip_spell_has_attr_142376580(spell_attrs, 2, 0x80000u) != 0;
            if (!allow_combat && g_tip_shapeshift_db_142CFAAD0) {
                auto fvtbl = *reinterpret_cast<void***>(g_tip_shapeshift_db_142CFAAD0);
                using NextFn = void (*)(void*, int32_t*);
                using RecFn  = const int* (*)(void*, int32_t*);
                using IdFn   = u32 (*)(void*, int32_t*);
                int32_t idx = -2;
                idx = *tip_db2_begin_1408824F0(g_tip_shapeshift_db_142CFAAD0, &idx);
                while (idx != -2) {
                    u32 fid = reinterpret_cast<IdFn>(fvtbl[12])(g_tip_shapeshift_db_142CFAAD0, &idx);
                    if (tip_spell_allows_form_1410DDC70(spell_id, fid)) {
                        const int* frec = reinterpret_cast<RecFn>(fvtbl[11])(g_tip_shapeshift_db_142CFAAD0, &idx);
                        const char* fname = tip_rel_str(frec, 0);
                        if (*fname) {
                            if (!first_f) tip_sstr_cat(forms_buf, sizeof(forms_buf), ", ");
                            first_f = false;
                            tip_sstr_cat(forms_buf, sizeof(forms_buf), fname);
                        }
                    }
                    reinterpret_cast<NextFn>(fvtbl[10])(g_tip_shapeshift_db_142CFAAD0, &idx);
                }
            }
            bool form_ok = !caster_unit ||
                tip_spell_allows_form_1410DDC70(spell_id, tip_unit_get_form_1412CE830(caster_unit)) ||
                (allow_combat && !tip_unit_in_combat_1412D72E0(active_player)) ||
                tip_unit_has_aura_type_1412D35C0(active_player, 275, spell_id);
            if (!first_f && (!form_ok || mode != 1)) {
                const char* fkey = (mode == 1) ? "SPELL_REQUIRED_FORM_NOSPACE" : "SPELL_REQUIRED_FORM";
                tip_get_global_str_buf_140962D40(fkey, fmt_buf, sizeof(fmt_buf), -1, 0, 0);
                tip_format_va_14020C390(line_left, sizeof(line_left), fmt_buf, forms_buf);
                const SpellTooltipColor* fcol = form_ok ? &g_tip_col_white_142BC0B40 : &g_tip_col_red_142BC0B44;
                tip_add_line_141A09FD0(self, line_left, nullptr, fcol, fcol, 0, 0);
            }
        }
    }

    // 10. Required Reputation & Min Level
    if (void* rep_rec = tip_get_spell_reputation_14083DB60(spell_id)) {
        if (u16 fid = tip_rep_faction_id_1412AFB00(rep_rec)) {
            const int* fac = tip_db2_get_record_1408644B0(&g_tip_faction_db_142D15330, fid, 0, &rec_idx);
            if (fac) {
                u32 req_st = tip_rep_min_standing_1412ABAC0(rep_rec);
                bool rep_ok = tip_rep_meets_standing_14237BC10(const_cast<int*>(fac), tip_get_player_rep_1417CDAF0(fid), req_st) != 0;
                if (!(rep_ok && mode == 1)) {
                    const char* st_name = tip_rep_standing_name_1415DD470(const_cast<int*>(fac), req_st);
                    const char* rfmt = tip_get_global_str_140962A00("ITEM_REQ_REPUTATION", -1, 0);
                    tip_format_va_14020C390(line_left, sizeof(line_left), rfmt, tip_rel_str(fac, 0), st_name);
                    const SpellTooltipColor* rcol = rep_ok ? &g_tip_col_white_142BC0B40 : &g_tip_col_red_142BC0B44;
                    tip_add_line_141A09FD0(self, line_left, nullptr, rcol, rcol, 0, 0);
                }
            }
        }
    }

    if (void* lvl_rec = tip_get_spell_levels_142373DF0(spell_id, spell_ctx)) {
        u16 min_lvl = tip_levels_min_level_1410B1D10(lvl_rec);
        if (min_lvl > 0 && active_player) {
            tip_get_global_str_buf_140962D40("ITEM_MIN_LEVEL", fmt_buf, sizeof(fmt_buf), -1, 0, 0);
            tip_format_va_14020C390(line_left, sizeof(line_left), fmt_buf, static_cast<u32>(min_lvl));
            tip_add_line_141A09FD0(self, line_left, nullptr, &g_tip_col_red_142BC0B44, &g_tip_col_red_142BC0B44, 0, 0);
        }
    }

    // 11. Required Reagents
    if (!params->skip_costs && !params->is_pet && !tip_unit_ignores_reagents_1410D37B0(active_player, spell_id)) {
        if (const u8* rrec = tip_get_spell_reagents_1407CE990(spell_id)) {
            char reag_buf[512]{};
            bool first_r = true;
            bool all_have = true;
            for (u32 i = 0; i < 8; ++i) {
                int32_t rid = tip_read_db2_array_elem<int32_t, 1, 8>(tip_reagents_storage_1407CE980, g_tip_reagent_raw_offsets_142732760, rrec, i);
                if (rid <= 0) continue;
                u8 ready = 0;
                const char* rname = tip_get_item_name_140884F80(&g_tip_item_cache_db_142CFC4B0, static_cast<u32>(rid), nullptr, &ready);
                if (!ready || !rname) continue;
                if (first_r) {
                    tip_get_global_str_buf_140962D40("SPELL_REAGENTS", reag_buf, sizeof(reag_buf), -1, 0, 0);
                    first_r = false;
                } else {
                    tip_sstr_cat(reag_buf, sizeof(reag_buf), ", ");
                }
                int16_t rcnt = tip_read_db2_array_elem<int16_t, 2, 8>(tip_reagents_storage_1407CE980, g_tip_reagent_raw_offsets_142732760, rrec, i);
                if (rcnt > 1) tip_snprintf_1406EBE90(fmt_buf, "%s (%d)", rname, static_cast<int>(rcnt));
                else tip_sstr_copy(fmt_buf, sizeof(fmt_buf), rname);
                bool have = tip_player_item_count_1413D05F0(static_cast<u8*>(active_player) + 167904, static_cast<u32>(rid), 0) >= rcnt;
                if (!have) { all_have = false; tip_sstr_cat(reag_buf, sizeof(reag_buf), g_tip_red_code_142BC0B50); }
                tip_sstr_cat(reag_buf, sizeof(reag_buf), fmt_buf);
                if (!have) tip_sstr_cat(reag_buf, sizeof(reag_buf), "|r");
            }
            if (!first_r && (!all_have || mode != 1)) {
                tip_add_line_141A09FD0(self, reag_buf, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 1, 0);
            }
        }
    }

    // 12. Remaining Cooldown / Recharge, Crit/Avoidance %, Use-All-Power, Arena/BG, Description, Craft Item, Charges, Learn
    int32_t ch_start = 0, ch_dur = 0, ch_rem = 0;
    u32 cur_charges = tip_get_spell_charges_1410CF410(spell_id, &max_charges, &ch_start, &ch_dur, &ch_rem);
    if (cur_charges != max_charges || ch_rem > 0) {
        tip_fmt_duration_141A147D0(line_left, sizeof(line_left), ch_rem, 1, 0);
        tip_add_line_141A09FD0(self, line_left, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
    }

    if (mode == 1) {
        tip_fire_event_1408E6E40(self, 57, 0);
        tip_update_layout_1408F0890(self);
        tip_finalize_141A0E640(self);
        tip_free_tagged_fn(cb_copy);
        return 1;
    }

    const char* stat_key = nullptr;
    switch (special_effect_type) {
        case 78: stat_key = "CHANCE_TO_CRIT"; break;
        case 20: stat_key = "CHANCE_TO_DODGE"; break;
        case 23: stat_key = "CHANCE_TO_BLOCK"; break;
        case 22: stat_key = "CHANCE_TO_PARRY"; break;
        default: break;
    }
    if (stat_key) {
        const char* sfmt = tip_get_global_str_140962A00(stat_key, -1, 0);
        tip_format_va_14020C390(line_left, sizeof(line_left), sfmt, 0.0f);
        tip_add_line_141A09FD0(self, line_left, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
    }

    if (tip_spell_has_attr_142376580(spell_attrs, 1, 2u)) {
        tip_get_global_str_buf_140962D40("SPELL_USE_ALL_MANA", fmt_buf, sizeof(fmt_buf), -1, 0, 0);
        tip_add_line_141A09FD0(self, fmt_buf, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
    }

    if (!tip_usable_in_pvp_1412BD0C0(active_player, spell_id, spell_ctx, 0)) {
        const char* pkey = tip_is_in_rated_bg_141249D5C(nullptr) ? "RATEDBG_NOT_USABLE" : "ARENA_NOT_USABLE";
        const char* pstr = tip_get_global_str_140962A00(pkey, -1, 0);
        tip_add_line_141A09FD0(self, pstr, nullptr, &g_tip_col_red_142BC0B44, &g_tip_col_red_142BC0B44, 0, 0);
    }

    // Spell Description
    SpellDescCtx dctx{};
    dctx.vtable = &g_tip_desc_ctx_vtable_142826118;
    char desc_buf[2048]{};
    TooltipTaggedFn desc_cb{};
    tip_fn_copy_1402BED30(&desc_cb, &cb_copy);
    tip_bind_desc_tooltip_141637D90(&desc_cb, self);
    const char* custom_desc = params->allow_override_desc ? tip_get_custom_spell_desc_1416E2220(params->spell_id) : nullptr;
    const int* over_desc = params->allow_override_desc ? tip_get_spell_desc_override_1416E6520(params->spell_id, params->is_pet, -1) : nullptr;
    if (custom_desc && *custom_desc) {
        tip_format_custom_desc_1417FA940(spell_id, desc_buf, sizeof(desc_buf), custom_desc, 0, 0, 0, 1, 0, nullptr, &dctx, 0, 0, -2);
    } else if (over_desc && *over_desc && *tip_rel_str(over_desc, 0)) {
        tip_format_custom_desc_1417FA940(spell_id, desc_buf, sizeof(desc_buf), tip_rel_str(over_desc, 0), 0, 0, 0, 1, 0, nullptr, &dctx, 0, 0, -2);
    } else if (params->has_custom_ctx) {
        u8 tmp_ctx[64]{};
        tip_format_ctx_desc_1417FA6D0(tmp_ctx, desc_buf, sizeof(desc_buf), nullptr);
    } else {
        tip_format_spell_desc_1417FA560(spell_id, desc_buf, sizeof(desc_buf), caster_unit, &dctx);
    }
    tip_bind_desc_tooltip_141637D90(&desc_cb, nullptr);
    if (desc_buf[0]) {
        tip_add_line_141A09FD0(self, desc_buf, nullptr, &g_tip_col_gold_142BC0B34, &g_tip_col_gold_142BC0B34, 1, 0);
    }

    // Crafted item sub-tooltip
    if (craft_effect && tip_effect_item_type_1415D3010(craft_effect)) {
        u32 item_id = tip_effect_item_type_1415D3010(craft_effect);
        tip_reset_item_ctx_141A0FBC0(self->item_ctx);
        u32 item_desc[64]{};
        tip_item_desc_ctor_140C497E0(item_desc);
        item_desc[0] = item_id;
        tip_item_apply_bonus_1409A9190(tip_effect_bonus_list_1410CA030(craft_effect), item_desc);
        int32_t c_qty = 0, c_b = 0;
        tip_calc_craft_qty_1410CBA50(active_player, -2, 0, spell_id, 0, &c_qty, &c_b, 0, 0, 0, 0, 0);
        tip_reset_item_ctx_141A0FBC0(self->item_ctx);
        tip_set_item_ctx_141A1F530(self->item_ctx, item_desc);
        self->crafted_item_qty = static_cast<u32>(c_qty);
        self->crafted_item_val = tip_get_item_sell_val_141331480(item_id);
        u8 sub_params[128]{};
        u64 sref = spell_id;
        u8 extra[32]{};
        tip_build_sub_item_params_1419FB910(sub_params, item_id, &sref, extra);
        tip_add_sub_item_141A1D450(self, sub_params);
        tip_sub_item_params_dtor_140216A50(sub_params);
        tip_item_desc_dtor_1406DAA40(item_desc);
    }

    if (max_charges > 1) {
        const char* mcfmt = tip_get_global_str_140962A00("SPELL_MAX_CHARGES", -1, 0);
        tip_snprintf_1406EBE90(fmt_buf, mcfmt, max_charges);
        tip_add_line_141A09FD0(self, fmt_buf, nullptr, &g_tip_col_white_142BC0B40, &g_tip_col_white_142BC0B40, 0, 0);
    }

    if (params->talent_rec && !tip_unit_knows_spell_1412D73B0(active_player, spell_id)) {
        const char* learn = tip_get_global_str_140962A00("TOOLTIP_TALENT_LEARN", -1, 0);
        tip_add_line_141A09FD0(self, learn, nullptr, &g_tip_col_green_142BC0B6C, &g_tip_col_green_142BC0B6C, 0, 0);
    }

    tip_fire_event_1408E6E40(self, 57, 0);
    tip_update_layout_1408F0890(self);
    tip_finalize_141A0E640(self);
    tip_desc_ctx_dtor_1419FBCC0(&dctx);
    tip_free_tagged_fn(cb_copy);
    return 1;
}

} // namespace wow
