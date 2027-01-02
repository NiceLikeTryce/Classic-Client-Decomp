#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <malloc.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct Db2RangeQuery;
struct Db2RangeResult;
struct PbSmallStr;

// ---- Shared DB2 iteration runtime ----
struct W92cDb2IterVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W92cDb2IterVtbl, get_row) == 40, "W92cDb2IterVtbl::get_row");
static_assert(offsetof(W92cDb2IterVtbl, advance) == 56, "W92cDb2IterVtbl::advance");

struct W92cDb2IterContainer {
    const W92cDb2IterVtbl* vtbl;
};

struct W92cDb2RangeQuery {
    i32 cur_idx;
    i32 key_a;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    void* table_ref;
    i32 key_b;
    i32 pad_end;
};
static_assert(offsetof(W92cDb2RangeQuery, buf_ptr) == 8, "W92cDb2RangeQuery::buf_ptr");
static_assert(offsetof(W92cDb2RangeQuery, capacity_flags) == 24, "W92cDb2RangeQuery::capacity_flags");
static_assert(offsetof(W92cDb2RangeQuery, table_ref) == 8224, "W92cDb2RangeQuery::table_ref");

struct W92cDb2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W92cDb2IterContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W92cDb2RangeResult, capacity_flags) == 24, "W92cDb2RangeResult::capacity_flags");
static_assert(offsetof(W92cDb2RangeResult, container) == 8224, "W92cDb2RangeResult::container");

struct W92cU32Vec {
    u32* data;
    u64 size;
    u64 cap_flags;
};
static_assert(sizeof(W92cU32Vec) == 24, "W92cU32Vec size");

struct W92cSmallStr {
    char* data;
    u64 size;
    u64 cap_flags;
};
static_assert(sizeof(W92cSmallStr) == 24, "W92cSmallStr size");

struct W92cTierThresholdOut {
    u8 name_buf[40];
    W92cSmallStr formatted_str;
    u8 pad40[16];
    u32 val_a;
    u32 val_b;
    u32 found;
    u32 level;
};
static_assert(offsetof(W92cTierThresholdOut, formatted_str) == 40, "W92cTierThresholdOut::formatted_str");
static_assert(offsetof(W92cTierThresholdOut, val_a) == 80, "W92cTierThresholdOut::val_a");
static_assert(offsetof(W92cTierThresholdOut, found) == 88, "W92cTierThresholdOut::found");
static_assert(offsetof(W92cTierThresholdOut, level) == 92, "W92cTierThresholdOut::level");

struct W92cModelTexTargetVtbl {
    void* slots0[2];
    i64 (*apply_mask)(void* self, u32 mask);
    void* slot3;
    void (*apply_ids)(void* self, u32 mask, const u16* ids, u32 count, i32 flag);
};
static_assert(offsetof(W92cModelTexTargetVtbl, apply_mask) == 16, "W92cModelTexTargetVtbl::apply_mask");
static_assert(offsetof(W92cModelTexTargetVtbl, apply_ids) == 32, "W92cModelTexTargetVtbl::apply_ids");

struct W92cModelTexTarget {
    const W92cModelTexTargetVtbl* vtbl;
    u32 mask;
};
static_assert(offsetof(W92cModelTexTarget, mask) == 8, "W92cModelTexTarget::mask");

struct W92cDisplayCtx {
    u8 pad00[160];
    void* sub_component;
};
static_assert(offsetof(W92cDisplayCtx, sub_component) == 160, "W92cDisplayCtx::sub_component");

struct W92cCharCustomizer {
    u8 pad00[64];
    void* model_mgr;
    W92cDisplayCtx* display_ctx;
    u8 pad50[112];
    u32 has_pending;
    u32 padC4;
    u32 last_display_id;
    u8 padCC[20];
    void* extra_state;
};
static_assert(offsetof(W92cCharCustomizer, model_mgr) == 64, "W92cCharCustomizer::model_mgr");
static_assert(offsetof(W92cCharCustomizer, display_ctx) == 72, "W92cCharCustomizer::display_ctx");
static_assert(offsetof(W92cCharCustomizer, has_pending) == 192, "W92cCharCustomizer::has_pending");
static_assert(offsetof(W92cCharCustomizer, last_display_id) == 200, "W92cCharCustomizer::last_display_id");
static_assert(offsetof(W92cCharCustomizer, extra_state) == 224, "W92cCharCustomizer::extra_state");

struct W92cRowWithFk24 {
    u8 pad00[24];
    i32 fk_id;
};

struct W92cRowWithFk44 {
    u8 pad00[44];
    i32 fk_id;
};

struct W92cAuraModState {
    u8 pad00[83];
    u8 triggered;
};

struct W92cCharChoiceInit {
    u8 pad00[40];
    void* dyn_ptr;
    u64 pad30;
    i64 cap_flags;
    void* model_ref;
    u8 flags;
};
static_assert(offsetof(W92cCharChoiceInit, dyn_ptr) == 40, "W92cCharChoiceInit::dyn_ptr");
static_assert(offsetof(W92cCharChoiceInit, cap_flags) == 56, "W92cCharChoiceInit::cap_flags");
static_assert(offsetof(W92cCharChoiceInit, model_ref) == 64, "W92cCharChoiceInit::model_ref");
static_assert(offsetof(W92cCharChoiceInit, flags) == 72, "W92cCharChoiceInit::flags");

struct W92cWowGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(W92cWowGuid) == 16, "W92cWowGuid size");

// ---- Extern declarations (reusing canonical signatures) ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern std::int32_t w91c_spell_flags_140605bf0(void* rec, std::int32_t zero); // 0x1406067F0
extern u32 w91c_req_rank_14132c9c0(void* unit, u32 spell_id, u32 level, u8 flag); // 0x14132D5C0
extern std::int32_t db2_sb_key_1416e1db0(std::uint32_t idx, std::uint32_t id, std::uint64_t zero); // 0x1416E29B0
extern u8 db2_get_u8_1417809b0(const void* rec); // 0x1417809B0
extern u8 db2_get_m2u8_141781700(const void* rec); // 0x141781700
extern u8 w91b_enc_diff_ok_142381f60(const void* rec, u32 diff); // 0x142382B60

extern void w92c_u32vec_reserve_140299540(W92cU32Vec* vec, u64 cap); // 0x140299540
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30
extern void w92c_format_str_14020cf90(char* out, i32 out_sz, const u8* fmt, ...); // 0x14020CF90
extern void w92c_str_assign_cstr_140296350(void* dst, const char* s); // 0x140296350

extern u32 w92c_get_u32_1417240e0(const void* rec); // 0x1417240E0
extern u32 w92c_get_m2u32_141723f00(const void* rec); // 0x141723F00
extern void* g_w92c_idx_slot_type6; // 0x142D04918
extern void* g_w92c_idx_spell_eff11; // 0x142CD4A78

extern const i32* w91c_unit_stat_141327650(void* stats_block, i64 idx); // 0x141328250
extern i32 w91c_criteria_key_14132a700(); // 0x14132B300
extern u8 db2_get_u8_141328900(const void* rec); // 0x141328900
extern u32 db2_get_u32_1413292e0(const void* rec); // 0x1413292E0
extern void* g_w92c_idx_quest_entry; // 0x142CDDFA8

extern u32 db2_get_u32_1417cc190(const void* rec); // 0x1417CC190
extern u16 w92c_get_u16_1412aee10(const void* rec); // 0x1412AEE10
extern void* g_w92c_idx_currency_cap; // 0x142CE53E8
extern void* g_w92c_tbl_currency; // 0x142D15F30
extern i32 g_w92c_currency_table[]; // 0x1431B8160

extern i32 w92c_get_m2u32_141771d00(const void* rec); // 0x141771D00
extern u32 w92c_get_u32_141771ee0(const void* rec); // 0x141771EE0
extern u32 w92c_get_u32_141772880(const void* rec); // 0x141772880
extern u32 w92c_get_u32_1417722a0(const void* rec); // 0x1417722A0
extern u32 w92c_get_u32_141772680(const void* rec); // 0x141772680
extern void* g_w92c_idx_tier_threshold; // 0x142CF4B98

extern void w92c_eval_aura_row_1409c4e60(i32 a, const void* row, i32* b, W92cAuraModState* state, i32* c, i32* d); // 0x1409C4E60
extern void* g_w92c_idx_aura_mod; // 0x142CE6558
extern void* g_w92c_idx_criteria; // 0x142D05C78

extern u32 w92c_get_u32_141647780(const void* rec); // 0x141647780
extern u32 w92c_get_u32_141647960(const void* rec); // 0x141647960
extern void* g_w92c_idx_char_section_remap; // 0x142D02A18

extern u8 w92c_get_u8_1417c99e0(const void* rec); // 0x1417C99E0
extern float w92c_calc_recipe_val_1417bf7b0(void* player, u32 id); // 0x1417BF7B0
extern void* g_w92c_idx_recipe_t15; // 0x142D06058

extern u8 db2_get_u8_1413500f0(const void* rec); // 0x1413500F0
extern void* g_w92c_idx_u8_at12; // 0x142CD5808
extern void* g_w92c_idx_at_index; // 0x142D1A058
extern u8 w92c_get_u8_1410af070(const void* rec); // 0x1410AF070
extern void* g_w92c_idx_u8_mask_at8; // 0x142CE8838
extern u8 w92c_get_u8_1423883a0(const void* rec); // 0x1423883A0
extern void* g_w92c_idx_u8_at0; // 0x143360A48
extern u32 w92c_get_u32_141111870(const void* rec); // 0x141111870
extern void* g_w92c_idx_u32_at8; // 0x142CF7DF8
extern u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
extern u8 w92c_spell_match_check_141111330(u32 id); // 0x141111330
extern void* g_w92c_idx_spell_match; // 0x142D13ED8

extern void* g_w92c_tbl_model_tex_fk; // 0x142CEF9A0
extern void* g_w92c_idx_model_tex; // 0x142CEFA38
extern u16 w92c_get_u16_142498130(const void* rec); // 0x142498130
extern i64 w92c_model_tex_finalize_1424997c0(W92cModelTexTarget* target); // 0x1424997C0

extern void* w92c_spell_cat_rec_1423765e0(u32 id); // 0x1423765E0
extern u8 w92c_spell_cat_has_flag_142376580(void* cat, u64 zero, u64 flag); // 0x142376580
extern u32 w92c_spell_item_key_142377510(const void* rec); // 0x142377510
extern void* g_w92c_idx_spell_item; // 0x142D0CA98
extern u16 w92c_get_u16_1410ef230(const void* rec); // 0x1410EF230
extern void* g_w92c_tbl_spell_item; // 0x142CD4220
extern u32 w92c_get_u32_14060b570(const void* rec); // 0x14060B570

extern void w92c_lock_ui_clear_141a10980(void* ui); // 0x141A10980
extern const char* w92c_name_lookup_1409bd090(void* tbl, const W92cWowGuid* guid, u64 a, u64 b); // 0x1409BD090
extern void* g_w92c_name_cache_tbl; // 0x142B8EA90
extern void* g_w92c_tbl_map; // 0x142D16F50
extern void* g_w92c_tbl_diff; // 0x142CCAD40
extern const u8* w92c_loc_str_140963600(const char* key, u32 len, u64 zero); // 0x140963600
extern void w92c_lock_ui_add_line_141a0abd0(void* ui, const char* left, const char* right, const void* lc, const void* rc, i32 a, i32 b); // 0x141A0ABD0
extern u8 w92c_map_is_raid_142376340(const void* map_rec); // 0x142376340
extern i32 w92c_raid_inelig_mask_1417cadf0(u32 map_id, u32 completed_mask, u32 diff_id); // 0x1417CADF0
extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const void* Adapt_w92c_player_guid_141269370() { return reinterpret_cast<const void*>(w92c_player_guid_141269370()); }
extern i32 g_w92c_color_default; // 0x142BC1734
extern i32 g_w92c_color_boss; // 0x142BC1740
extern i32 g_w92c_color_dead; // 0x142BC1744
extern i32 g_w92c_color_alive; // 0x142BC176C
extern i64 w92c_lock_ui_finalize_1408f1490(void* ui); // 0x1408F1490

extern const void* w92c_char_disp_rec_14070a280(u32 id); // 0x14070A280
extern void w92c_char_disp_info_1405dceb0(void* out_info, u32 id, const void* rec, u64 zero); // 0x1405DCEB0
extern const void* w92c_char_race_sex_rec_14070a510(u32 id); // 0x14070A510
extern u32 w92c_char_model_id_14070a4f0(const void* rec); // 0x14070A4F0
extern void* w92c_char_model_mgr_14171f940(void* mgr); // 0x14171F940
extern void* w92c_char_model_acquire_141a562d0(void* mgr, u32 model_id, u64 a, u8 b, i32 c); // 0x141A562D0
extern void w92c_char_disp_destroy_1405d9520(void* disp); // 0x1405D9520
extern u32 w92c_char_disp_skin_id_1405ccd20(const void* rec); // 0x1405CCD20
extern void* g_w92c_tbl_char_display; // 0x142CCFE50
extern W92cDisplayCtx* w92c_char_disp_alloc_1405d1b50(); // 0x1405D1B50
extern void w92c_char_choice_init_1405c4860(W92cCharChoiceInit* out, const void* rec); // 0x1405C4860
extern std::int64_t w90c_ref_hold_141a55750(void* ref); // 0x141A56350
extern void w92c_char_choice_prep_1405f2ab0(W92cCharChoiceInit* init, std::int64_t arg); // 0x1405F2AB0
extern void w92c_char_disp_init_from_db2_1405e2a20(W92cDisplayCtx* disp, W92cCharChoiceInit* init); // 0x1405E2A20
extern void* g_w92c_idx_char_disp_equip; // 0x142CD3AF8
extern u32 w92c_get_u32_14060a690(const void* rec); // 0x14060A690
extern u8 w92c_get_u8_140606d40(const void* rec); // 0x140606D40
extern void w92c_char_disp_set_slot_1405cf480(W92cDisplayCtx* disp, u32 slot, u32 item_id, u64 zero); // 0x1405CF480
extern void w92c_char_disp_attach_extra_1412a64d0(void* sub, const void* guid, u32 arg); // 0x1412A64D0
extern std::uint8_t w92c_char_disp_commit_1405e7170(void* disp, std::int32_t a, std::int32_t b); // 0x1405E7170
extern void w92c_char_disp_init_plain_1405d1cc0(void* model, const void* rec, const void* info); // 0x1405D1CC0
extern u32 w92c_char_disp_extra_id_14060adc0(const void* rec); // 0x14060ADC0
extern void w92c_char_disp_apply_extra_140611410(void* a, void* b, u32 id, i32 c, i32 d, u64 e, u64* out, u64 f); // 0x140611410
extern void w92c_char_cust_finalize_1417218b0(W92cCharCustomizer* cust, void* model, i64 arg); // 0x1417218B0
extern void w90c_ref_drop_141a56a30(void* ref); // 0x141A57630
extern void w92c_char_extra_dtor_140a45ce0(void* extra); // 0x140A45CE0
extern i64 w92c_char_cust_notify_1408e7a40(W92cCharCustomizer* cust, i64 code, u64 zero); // 0x1408E7A40

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";

// ---- Range helper ----
template <bool Direct>
static inline void W92cOpenRange(void* table_ref, i32 key, W92cDb2RangeQuery* q, W92cDb2RangeResult* it) {
    q->cur_idx = -1;
    q->key_a = key;
    q->buf_ptr = q->inline_buf;
    q->count = 0;
    q->capacity_flags = static_cast<i64>(0x8000000000000400ULL);
    q->table_ref = table_ref;
    q->key_b = key;
    if constexpr (Direct) {
        w91_db2_range_open_140700cf0(q, it);
    } else {
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(q),
                                 reinterpret_cast<Db2RangeResult*>(it));
    }
}

static inline void W92cCloseRange(W92cDb2RangeQuery* q, W92cDb2RangeResult* it) {
    if (it->capacity_flags >= 0) {
        sub_14020B190(it->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        it->buf_ptr = nullptr;
    }
    if (q->capacity_flags >= 0) {
        sub_14020B190(q->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        q->buf_ptr = nullptr;
    }
}

static inline void W92cAppendU32(W92cU32Vec* vec, u32 val) {
    u64 cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->size == cap) w92c_u32vec_reserve_140299540(vec, cap + 1);
    vec->data[vec->size++] = val;
}

// ---- 1. 0x141723530 (533B) ----
// 0x141723530 (533B)
void Db2CollectTransmogItemIds(void* tbl, u32 fk, W92cU32Vec* out_vec) {
    u32 est = w91b_db2_fk_count_140863810(tbl, fk);
    w92c_u32vec_reserve_140299540(out_vec, est);
    auto* idx_tbl = *reinterpret_cast<void* const*>(reinterpret_cast<const u8*>(tbl) + 152);
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(idx_tbl, static_cast<i32>(fk), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        W92cAppendU32(out_vec, w92c_get_u32_1417240e0(row + 28));
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
}

// ---- 2. 0x141723310 (533B) ----
// 0x141723310 (533B)
void Db2CollectTransmogSourceIds(void* tbl, u32 fk, W92cU32Vec* out_vec) {
    u32 est = w91b_db2_fk_count_140863810(tbl, fk);
    w92c_u32vec_reserve_140299540(out_vec, est);
    auto* idx_tbl = *reinterpret_cast<void* const*>(reinterpret_cast<const u8*>(tbl) + 152);
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(idx_tbl, static_cast<i32>(fk), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        W92cAppendU32(out_vec, w92c_get_m2u32_141723f00(row + 16));
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
}

// ---- 3. 0x142379170 (522B) ----
// 0x142379170 (522B)
u8 Db2CheckNoSlotType6(i32 key) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_slot_type6, key, &q, &it);
    u8 none_found = 1;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        if (row[18] == 6) {
            none_found = 0;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return none_found;
}

// ---- 4. 0x142377F20 (521B) ----
// 0x142377F20 (521B)
u8 Db2SpellHasEffectType11(i32 key) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_spell_eff11, key, &q, &it);
    u8 found = 0;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u32*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        if (*row == 11u) {
            found = 1;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 5. 0x14132D2C0 (510B) ----
// 0x14132D2C0 (510B)
u32 Db2CountVisibleQuestEntries(u8* unit) {
    u32 count = 0;
    u32 level = static_cast<u32>(*w91c_unit_stat_141327650(unit + 2344, 24));
    i32 key = w91c_criteria_key_14132a700();
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_quest_entry, key, &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx)) + 8;
        u8 flags = db2_get_u8_141328900(row);
        if ((flags & 4u) == 0 && (flags & 8u) == 0) {
            count += w91c_req_rank_14132c9c0(unit, db2_get_u32_1413292e0(row), level, 1);
            if ((flags & 0x10u) != 0) ++count;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return count;
}

// ---- 6. 0x1417CEB50 (504B) ----
// 0x1417CEB50 (504B)
u32 Db2ComputeCurrencyCapRatio(u32 currency_id) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_currency_cap, static_cast<i32>(currency_id), &q, &it);
    const void* last_row = nullptr;
    while (it.cur_idx != -1) {
        last_row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    if (!last_row) return 0;
    u32 divisor = db2_get_u32_1417cc190(last_row);
    if (!divisor) return 0;

    i32 total = 0;
    char out_buf[16]{};
    auto* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w92c_tbl_currency, currency_id, 0, out_buf));
    if (rec) {
        u16 idx = w92c_get_u16_1412aee10(rec + 40);
        if (idx <= 0x18Fu) {
            total = g_w92c_currency_table[4 * idx + 2] + g_w92c_currency_table[4 * idx + 1];
        }
    }
    return static_cast<u32>(total / static_cast<i32>(divisor));
}

// ---- 7. 0x141773BE0 (492B) ----
// 0x141773BE0 (492B)
u8 Db2PopulateTierThresholdInfo(i32 key, i32 value, W92cTierThresholdOut* out) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_tier_threshold, key, &q, &it);
    u8 found = 0;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const i32*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        const void* fields = row + 2;
        if (w92c_get_m2u32_141771d00(fields) <= value &&
            (w92c_get_u32_141771ee0(fields) == 0 || static_cast<i32>(w92c_get_u32_141771ee0(fields)) >= value)) {
            out->found = 1;
            out->level = static_cast<u32>(value);
            const char* name = row[0] ? (reinterpret_cast<const char*>(row) + row[0]) : "";
            w92c_str_assign_cstr_140296350(out->name_buf, name);
            const u8* fmt = row[1] ? (reinterpret_cast<const u8*>(row + 1) + row[1]) : reinterpret_cast<const u8*>("");
            char formatted[512]{};
            w92c_format_str_14020cf90(formatted, sizeof(formatted), fmt, static_cast<u32>(value));
            std::size_t len = std::strlen(formatted);
            pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&out->formatted_str), len);
            if (len != 0) w92_memmove_1404ffe30(out->formatted_str.data, formatted, len);
            out->formatted_str.data[len] = '\0';
            out->formatted_str.size = len;
            out->val_a = w92c_get_u32_1417722a0(fields);
            out->val_b = w92c_get_u32_141772680(fields);
            found = 1;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 8. 0x1409C5970 (460B) ----
// 0x1409C5970 (460B)
void Db2EvaluateSpellAuraModifiers(i32 spell_id, i32* key_ptr, W92cAuraModState* state) {
    state->triggered = 0;
    i32 max_a = 8;
    i32 max_b = 40;
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_aura_mod, *key_ptr, &q, &it);
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        w92c_eval_aura_row_1409c4e60(spell_id, row, key_ptr, state, &max_a, &max_b);
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
}

// ---- 9. 0x1417865A0 (584B) ----
// 0x1417865A0 (584B)
void Db2CountCriteriaBitmaskMatches(i32 key, u32 diff, u32 active_mask, u32 filter_mask, u32* out_total, u32* out_done) {
    *out_total = 0;
    *out_done = 0;
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_criteria, key, &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        if (w91b_enc_diff_ok_142381f60(row, diff)) {
            const u8* f = row + 4;
            u8 flags = db2_get_m2u8_141781700(f);
            if ((flags & 0x10u) == 0) {
                u32 bit = 1u << db2_get_u8_1417809b0(f);
                if (((flags & 0x40u) == 0 || (active_mask & bit) != 0) &&
                    (filter_mask == 0 || (filter_mask & bit) != 0)) {
                    ++(*out_total);
                    if ((active_mask & bit) != 0) ++(*out_done);
                }
            }
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
}

// ---- 10. 0x1416E75C0 (578B) ----
// 0x1416E75C0 (578B)
u32 Db2RemapCharSectionForward(u32 id, u32 race, u32 zero_guard, u32 sex) {
    if (zero_guard != 0) return id;
    i32 key = db2_sb_key_1416e1db0(race, sex, 0);
    if (!key) return id;
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_char_section_remap, key, &q, &it);
    u32 result = id;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx)) + 4;
        if (w92c_get_u32_141647780(row) == id) {
            result = w92c_get_u32_141647960(row);
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return result;
}

// ---- 11. 0x1416E6ED0 (578B) ----
// 0x1416E6ED0 (578B)
u32 Db2LookupCharSectionRemap(u32 id, u32 race, u32 zero_guard, u32 sex) {
    if (zero_guard != 0) return id;
    i32 key = db2_sb_key_1416e1db0(race, sex, 0);
    if (!key) return id;
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_char_section_remap, key, &q, &it);
    u32 result = id;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx)) + 4;
        if (w92c_get_u32_141647960(row) == id) {
            result = w92c_get_u32_141647780(row);
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return result;
}

// ---- 12. 0x1417745A0 (575B) ----
// 0x1417745A0 (575B)
u32 Db2LookupTierThresholdValue(i32 key, i32 value) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_tier_threshold, key, &q, &it);
    u32 result = 0;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx)) + 8;
        if (w92c_get_m2u32_141771d00(row) <= value &&
            (w92c_get_u32_141771ee0(row) == 0 || static_cast<i32>(w92c_get_u32_141771ee0(row)) >= value)) {
            result = w92c_get_u32_141772880(row);
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return result;
}

// ---- 13. 0x1417CA040 (572B) ----
// 0x1417CA040 (572B)
u8 Db2QueryRecipeType15Value(u32 recipe_id, float* out_val) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_recipe_t15, static_cast<i32>(recipe_id), &q, &it);
    u8 found = 0;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx)) + 4;
        if (w92c_get_u8_1417c99e0(row) == 15) {
            *out_val = w92c_calc_recipe_val_1417bf7b0(Adapt_w91b_active_player_141268af0(), recipe_id);
            found = 1;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 14. 0x141774D30 (565B) ----
// 0x141774D30 (565B)
u8 Db2HasTierThresholdMatch(i32 key, i32 value) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_tier_threshold, key, &q, &it);
    u8 found = 0;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx)) + 8;
        if (w92c_get_m2u32_141771d00(row) <= value &&
            (w92c_get_u32_141771ee0(row) == 0 || static_cast<i32>(w92c_get_u32_141771ee0(row)) >= value)) {
            found = 1;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 15. 0x14135B280 (556B) ----
// 0x14135B280 (556B)
const void* Db2FindRowByU8At12(const W92cRowWithFk24* owner, i32 target) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_u8_at12, owner->fk_id, &q, &it);
    const void* found = nullptr;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        if (db2_get_u8_1413500f0(row + 12) == target) {
            found = row;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 16. 0x141526710 (552B) ----
// 0x141526710 (552B)
const void* Db2FindRowAtIndex(const W92cRowWithFk44* owner, i32 target_idx) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_at_index, owner->fk_id, &q, &it);
    i32 cur = 0;
    const void* found = nullptr;
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        if (cur++ == target_idx) {
            found = row;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 17. 0x1410BE910 (547B) ----
// 0x1410BE910 (547B)
const void* Db2FindRowByU8MaskAt8(i32 key, i32 mask) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_u8_mask_at8, key, &q, &it);
    const void* found = nullptr;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        if (((1 << w92c_get_u8_1410af070(row + 8)) & mask) != 0) {
            found = row;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 18. 0x1423886C0 (539B) ----
// 0x1423886C0 (539B)
const void* Db2FindRowByU8At0(i32 key, i32 target) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<true>(g_w92c_idx_u8_at0, key, &q, &it);
    const void* found = nullptr;
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        if (w92c_get_u8_1423883a0(row) == target) {
            found = row;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 19. 0x141112420 (537B) ----
// 0x141112420 (537B)
const void* Db2FindRowByU32At8(i32 key, u32 target) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_u32_at8, key, &q, &it);
    const void* found = nullptr;
    while (it.cur_idx != -1) {
        auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        if (w92c_get_u32_141111870(row + 8) == target) {
            found = row;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 20. 0x141111110 (535B) ----
// 0x141111110 (535B)
u8 Db2HasMatchingSpellEntry(i32 key) {
    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_spell_match, key, &q, &it);
    u8 found = 0;
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        if (w92c_spell_match_check_141111330(db2_w5_cu32_1410b72f0(row))) {
            found = 1;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return found;
}

// ---- 21. 0x142497630 (594B) ----
// 0x142497630 (594B)
i64 Db2CollectModelTextureIds(W92cModelTexTarget* target, u8 flags, i32 use_fast, u32 fk) {
    u32 mask = ((flags & 1u) != 0 ? 9u : 0u) | ((flags & 2u) != 0 ? 2u : 0u);
    if (use_fast) return target->vtbl->apply_mask(target, mask);
    if (fk == 0) {
        target->mask = mask;
        return w92c_model_tex_finalize_1424997c0(target);
    }

    u32 count = w91b_db2_fk_count_140863810(g_w92c_tbl_model_tex_fk, fk);
    if (count != 0) {
        auto* ids = static_cast<u16*>(_alloca(static_cast<std::size_t>(count) * sizeof(u16)));
        W92cDb2RangeQuery q{};
        W92cDb2RangeResult it{};
        W92cOpenRange<true>(g_w92c_idx_model_tex, static_cast<i32>(fk), &q, &it);
        u32 idx = 0;
        while (it.cur_idx != -1) {
            const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
            ids[idx++] = w92c_get_u16_142498130(row);
            it.container->vtbl->advance(it.container, &it.cur_idx);
        }
        W92cCloseRange(&q, &it);
        target->vtbl->apply_ids(target, mask, ids, count, 1);
    }
    return w92c_model_tex_finalize_1424997c0(target);
}

// ---- 22. 0x1413EB530 (623B) ----
// 0x1413EB530 (623B)
u32 Db2ComputeSpellItemMask(u32 spell_id, const void* spell_rec, const void* item_rec) {
    u32 raw = static_cast<u32>(w91c_spell_flags_140605bf0(const_cast<void*>(spell_rec), 0));
    u32 mask = ((raw >> 1) & 2u);
    if (raw & 0x8u) mask |= 4u;
    if (raw & 0x10u) mask |= 8u;
    if (raw & 0x100u) mask |= 0x10u;
    if (raw & 0x1000000u) mask |= 0x20u;

    void* cat = w92c_spell_cat_rec_1423765e0(spell_id);
    if (w92c_spell_cat_has_flag_142376580(cat, 0, 0x40000)) mask |= 0x10u;

    if (item_rec) {
        u32 key = w92c_spell_item_key_142377510(item_rec);
        if (key != 0) {
            W92cDb2RangeQuery q{};
            W92cDb2RangeResult it{};
            W92cOpenRange<false>(g_w92c_idx_spell_item, static_cast<i32>(key), &q, &it);
            while (it.cur_idx != -1) {
                auto* row = static_cast<const u8*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
                u16 entry_id = w92c_get_u16_1410ef230(row + 24);
                char out_buf[16]{};
                const void* rec = w90_spell_get_record_1408644b0(g_w92c_tbl_spell_item, entry_id, 0, out_buf);
                if (rec) {
                    u32 kind = w92c_get_u32_14060b570(rec);
                    if (kind == 3 || kind == 4) {
                        mask |= 0x10u;
                        break;
                    }
                }
                it.container->vtbl->advance(it.container, &it.cur_idx);
            }
            W92cCloseRange(&q, &it);
        }
    }
    return mask;
}

// ---- 23. 0x141A1DCA0 (825B) ----
// 0x141A1DCA0 (825B)
i64 Db2PopulateInstanceLockInfo(void* ui, const W92cWowGuid* leader_guid, u32 map_id, u32 diff_id, u32 completed_mask) {
    w92c_lock_ui_clear_141a10980(ui);
    const char* name_rec = w92c_name_lookup_1409bd090(g_w92c_name_cache_tbl, leader_guid, 0, 0);
    char out_map[16]{};
    auto* map_rec = static_cast<const i32*>(w90_spell_get_record_1408644b0(g_w92c_tbl_map, map_id, 0, out_map));
    if (!map_rec) return 0;

    if (diff_id != 0) {
        char out_diff[16]{};
        if (!w90_spell_get_record_1408644b0(g_w92c_tbl_diff, diff_id, 0, out_diff)) return 0;
    }

    const char* map_name = map_rec[1] ? (reinterpret_cast<const char*>(map_rec + 1) + map_rec[1]) : "";
    const char* leader_name = name_rec ? (name_rec + 1) : "UNKNOWN";
    char header[1024]{};
    w92c_format_str_14020cf90(header, sizeof(header), w92c_loc_str_140963600("INSTANCE_LOCK_SS", ~u32{0}, 0),
                              leader_name, map_name);
    w92c_lock_ui_add_line_141a0abd0(ui, header, nullptr, &g_w92c_color_default, &g_w92c_color_default, 0, 0);

    i32 inelig_mask = 0;
    if (w92c_map_is_raid_142376340(map_rec)) {
        inelig_mask = w92c_raid_inelig_mask_1417cadf0(map_id, completed_mask, diff_id);
        const auto* player_guid = static_cast<const W92cWowGuid*>(Adapt_w92c_player_guid_141269370());
        if (player_guid->lo != leader_guid->lo || player_guid->hi != leader_guid->hi) {
            const char* key = inelig_mask ? "JOIN_RAID_INSTANCE_INELIGIBLE" : "JOIN_RAID_INSTANCE_ELIGIBLE";
            const char* msg = reinterpret_cast<const char*>(w92c_loc_str_140963600(key, ~u32{0}, 0));
            w92c_lock_ui_add_line_141a0abd0(ui, msg, nullptr, &g_w92c_color_default, &g_w92c_color_default, 0, 0);
        }
    }

    W92cDb2RangeQuery q{};
    W92cDb2RangeResult it{};
    W92cOpenRange<false>(g_w92c_idx_criteria, static_cast<i32>(map_id), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const i32*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        const u8* f = reinterpret_cast<const u8*>(row + 1);
        if (w91b_enc_diff_ok_142381f60(row, diff_id) && (db2_get_m2u8_141781700(f) & 0x10u) == 0) {
            u32 bit = 1u << db2_get_u8_1417809b0(f);
            bool dead = (completed_mask & bit) != 0;
            bool hidden = (db2_get_m2u8_141781700(f) & 0x40u) != 0;
            if (!hidden || dead) {
                const char* boss_name = row[0] ? (reinterpret_cast<const char*>(row) + row[0]) : "";
                if (dead) {
                    const char* status = reinterpret_cast<const char*>(w92c_loc_str_140963600("BOSS_DEAD", ~u32{0}, 0));
                    w92c_lock_ui_add_line_141a0abd0(ui, boss_name, status, &g_w92c_color_boss, &g_w92c_color_dead, 0, 0);
                } else {
                    const char* key = (bit & static_cast<u32>(inelig_mask)) ? "BOSS_ALIVE_INELIGIBLE" : "BOSS_ALIVE";
                    const char* status = reinterpret_cast<const char*>(w92c_loc_str_140963600(key, ~u32{0}, 0));
                    w92c_lock_ui_add_line_141a0abd0(ui, boss_name, status, &g_w92c_color_boss, &g_w92c_color_alive, 0, 0);
                }
            }
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92cCloseRange(&q, &it);
    return w92c_lock_ui_finalize_1408f1490(ui);
}

// ---- 24. 0x141721C10 (1042B) ----
// 0x141721C10 (1042B)
bool Db2ApplyCharDisplayCustomization(W92cCharCustomizer* cust, u32 display_id, const W92cWowGuid* guid, u32 arg) {
    const void* disp_rec = w92c_char_disp_rec_14070a280(display_id);
    if (!disp_rec) return false;

    u32 disp_info[4]{};
    w92c_char_disp_info_1405dceb0(disp_info, display_id, disp_rec, 0);
    const void* race_sex = w92c_char_race_sex_rec_14070a510(disp_info[0]);
    if (!race_sex) return false;

    u32 model_id = w92c_char_model_id_14070a4f0(race_sex);
    void* mgr = w92c_char_model_mgr_14171f940(cust->model_mgr);
    void* model = w92c_char_model_acquire_141a562d0(mgr, model_id, 0, 1, 0);
    if (!model) return false;

    if (cust->display_ctx) {
        w92c_char_disp_destroy_1405d9520(cust->display_ctx);
        cust->display_ctx = nullptr;
    }

    char out_buf[16]{};
    u32 skin_id = w92c_char_disp_skin_id_1405ccd20(disp_rec);
    const void* skin_rec = w90_spell_get_record_1408644b0(g_w92c_tbl_char_display, skin_id, 0, out_buf);
    if (skin_rec) {
        cust->display_ctx = w92c_char_disp_alloc_1405d1b50();
        W92cCharChoiceInit choice{};
        w92c_char_choice_init_1405c4860(&choice, skin_rec);
        choice.flags |= 1u;
        choice.model_ref = model;
        w90c_ref_hold_141a55750(model);
        w92c_char_choice_prep_1405f2ab0(&choice, 4);
        w92c_char_disp_init_from_db2_1405e2a20(cust->display_ctx, &choice);

        W92cDb2RangeQuery q{};
        W92cDb2RangeResult it{};
        W92cOpenRange<false>(g_w92c_idx_char_disp_equip, static_cast<i32>(skin_id), &q, &it);
        while (it.cur_idx != -1) {
            const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
            u32 item_id = w92c_get_u32_14060a690(row);
            u8 slot = w92c_get_u8_140606d40(row);
            w92c_char_disp_set_slot_1405cf480(cust->display_ctx, slot, item_id, 0);
            if (slot == 10 && (guid->hi >> 58) != 0) {
                w92c_char_disp_attach_extra_1412a64d0(cust->display_ctx->sub_component, guid, arg);
            }
            it.container->vtbl->advance(it.container, &it.cur_idx);
        }
        W92cCloseRange(&q, &it);
        w92c_char_disp_commit_1405e7170(cust->display_ctx, 0, 0);
        if (choice.cap_flags >= 0) {
            sub_14020B190(choice.dyn_ptr, ".?AUChrCustomizationOptionChoice@@", -6, 0);
        }
    } else {
        w92c_char_disp_init_plain_1405d1cc0(model, disp_rec, disp_info);
    }

    u32 extra_id = w92c_char_disp_extra_id_14060adc0(disp_rec);
    if (extra_id != 0) {
        u64 out_extra = 0;
        if (!cust->display_ctx) {
            w92c_char_disp_apply_extra_140611410(nullptr, model, extra_id, 0, 0, 0, &out_extra, 0);
        } else {
            w92c_char_disp_apply_extra_140611410(cust->display_ctx, nullptr, extra_id, 0, 0, 0, &out_extra, 0);
        }
    }

    cust->last_display_id = display_id;
    w92c_char_cust_finalize_1417218b0(cust, model, 4);
    w90c_ref_drop_141a56a30(model);

    if (cust->extra_state) {
        w92c_char_extra_dtor_140a45ce0(cust->extra_state);
        blz_free_sized_14020a260(cust->extra_state, 144);
        cust->extra_state = nullptr;
    }

    bool ok = cust->has_pending != 0;
    w92c_char_cust_notify_1408e7a40(cust, 47, 0);
    return ok;
}
