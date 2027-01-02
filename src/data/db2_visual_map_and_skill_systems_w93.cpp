#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct PbSmallStr;
struct W93aSplineVec;
struct W93bDb2SkillLinkQuery;
struct W93bDb2SkillLinkResult;
struct W93bDb2TableRuntime;
struct W92dWowGuid;
struct W92dSpellVisualEvent;

struct Db2RangeQuery;
struct Db2RangeResult;
struct W91bDb2TableRuntime;

// ---- Shared DB2 runtime layouts ----
struct W93dDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W93dDb2SchemaMeta, raw_col_offsets) == 32, "W93dDb2SchemaMeta::raw_col_offsets");

struct W93dDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W93dDb2ColDesc) == 24, "W93dDb2ColDesc size");

struct W93dDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W93dDb2PalletEntry) == 24, "W93dDb2PalletEntry size");

struct W93dDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W93dDb2SparseSlot) == 8, "W93dDb2SparseSlot size");

struct W93dDb2SparseHash {
    u64 bucket_count;
    const W93dDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W93dDb2SparseHash) == 40, "W93dDb2SparseHash size");

struct W93dDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W93dDb2PackedSection, record_size) == 48, "W93dDb2PackedSection::record_size");
static_assert(offsetof(W93dDb2PackedSection, record_count) == 64, "W93dDb2PackedSection::record_count");

struct W93dDb2TableRuntime {
    void* vtable;
    const W93dDb2SchemaMeta* schema;
    const W93dDb2ColDesc* col_descs;
    u8 pad18[16];
    const W93dDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W93dDb2SparseHash* sparse_maps;
    u8 pad60[224];
    const W93dDb2PackedSection* packed_section;
};
static_assert(offsetof(W93dDb2TableRuntime, sparse_maps) == 88, "W93dDb2TableRuntime::sparse_maps");
static_assert(offsetof(W93dDb2TableRuntime, packed_section) == 320, "W93dDb2TableRuntime::packed_section");

struct W93dDb2IterVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W93dDb2IterVtbl, get_row) == 40, "W93dDb2IterVtbl::get_row");
static_assert(offsetof(W93dDb2IterVtbl, advance) == 56, "W93dDb2IterVtbl::advance");

struct W93dDb2IterContainer {
    const W93dDb2IterVtbl* vtbl;
};

struct W93dDb2RangeQuery {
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
static_assert(offsetof(W93dDb2RangeQuery, buf_ptr) == 8, "W93dDb2RangeQuery::buf_ptr");
static_assert(offsetof(W93dDb2RangeQuery, capacity_flags) == 24, "W93dDb2RangeQuery::capacity_flags");
static_assert(offsetof(W93dDb2RangeQuery, table_ref) == 8224, "W93dDb2RangeQuery::table_ref");

struct W93dDb2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W93dDb2IterContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W93dDb2RangeResult, capacity_flags) == 24, "W93dDb2RangeResult::capacity_flags");
static_assert(offsetof(W93dDb2RangeResult, container) == 8224, "W93dDb2RangeResult::container");

struct W93dVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(W93dVec3) == 12, "W93dVec3 size");

struct W93dWowGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(W93dWowGuid) == 16, "W93dWowGuid size");

struct W93dPtrVec {
    const void** data;
    u64 count;
    i64 cap_flags;
};
static_assert(sizeof(W93dPtrVec) == 24, "W93dPtrVec size");

struct W93dTransportMeta {
    u8 pad00[16];
    u32 transport_id;
};
static_assert(offsetof(W93dTransportMeta, transport_id) == 16, "W93dTransportMeta::transport_id");

struct W93dTransportInner {
    u8 pad00[16];
    const W93dTransportMeta* meta;
    u8 pad18[360];
    u8 xform[64];
};
static_assert(offsetof(W93dTransportInner, meta) == 16, "W93dTransportInner::meta");
static_assert(offsetof(W93dTransportInner, xform) == 384, "W93dTransportInner::xform");

struct W93dTransportObj {
    u64 pad00;
    W93dTransportInner* inner;
    u8 pad10[48];
    W93dVec3 base_pos;
    u8 pad4C[8];
    u8 flags_54;
    u8 pad55[11];
    W93dPtrVec anims;
    u8 pad78[8];
    W93dPtrVec rotations;
};
static_assert(offsetof(W93dTransportObj, base_pos) == 64, "W93dTransportObj::base_pos");
static_assert(offsetof(W93dTransportObj, anims) == 96, "W93dTransportObj::anims");
static_assert(offsetof(W93dTransportObj, rotations) == 128, "W93dTransportObj::rotations");

struct W93dUnitVisRec {
    u8 pad00[8];
    W93dWowGuid guid;
};
static_assert(offsetof(W93dUnitVisRec, guid) == 8, "W93dUnitVisRec::guid");

struct W93dSpellVisParams {
    u32 a;
    u32 b;
    u8 pad08[8];
    double pos_xy;
    u32 pos_z;
    u8 pad1C[36];
    W93dWowGuid g1;
    W93dWowGuid g2;
    u8 pad60[16];
    W93dWowGuid g3;
    W93dWowGuid g4;
    u32 f90;
    u32 f94;
    u8 pad98[12];
    u32 flags_A4;
};
static_assert(offsetof(W93dSpellVisParams, g1) == 64, "W93dSpellVisParams::g1");
static_assert(offsetof(W93dSpellVisParams, g3) == 112, "W93dSpellVisParams::g3");
static_assert(offsetof(W93dSpellVisParams, flags_A4) == 164, "W93dSpellVisParams::flags_A4");

struct W93dUnitOvStats {
    u8 pad00[68];
    i32 override_vis_id;
};
static_assert(offsetof(W93dUnitOvStats, override_vis_id) == 68, "W93dUnitOvStats::override_vis_id");

struct W93dUnitOvObj {
    u64 pad00;
    void* visual_ctx;
    u8 pad10[368];
    const W93dUnitOvStats* stats;
    u8 pad188[896];
    u64 pending_tok;
    u32 saved_ev_id;
};
static_assert(offsetof(W93dUnitOvObj, stats) == 384, "W93dUnitOvObj::stats");
static_assert(offsetof(W93dUnitOvObj, pending_tok) == 1288, "W93dUnitOvObj::pending_tok");

struct W93dTradeSkillRow {
    i32 spell_id;
    i32 difficulty;
    i32 cat_id;
    i32 sub_id;
};
static_assert(offsetof(W93dTradeSkillRow, sub_id) == 12, "W93dTradeSkillRow::sub_id");

struct W93dMapAreaResult {
    u32 vals[10];
};
static_assert(sizeof(W93dMapAreaResult) == 40, "W93dMapAreaResult size");

struct W93dMapPoiEntry {
    u32 id;
    u32 f04;
    u32 f08;
    u32 f0C;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1C;
    u32 f20;
    u32 pad24;
    const char* name_ptr;
    u64 name_len;
    i64 name_cap;
    u8 pad40[16];
    u8 has_name;
    u8 pad51[7];
};
static_assert(sizeof(W93dMapPoiEntry) == 88, "W93dMapPoiEntry size");

struct W93dSoundZoneObj {
    u8 pad00[5108];
    u32 state_flags;
    u32 zone_id;
    u32 active_handle;
};
static_assert(offsetof(W93dSoundZoneObj, state_flags) == 5108, "W93dSoundZoneObj::state_flags");
static_assert(offsetof(W93dSoundZoneObj, zone_id) == 5112, "W93dSoundZoneObj::zone_id");
static_assert(offsetof(W93dSoundZoneObj, active_handle) == 5116, "W93dSoundZoneObj::active_handle");

struct W93dQuestAreaCtx {
    u8 pad00[24];
    i32 area_id;
};
static_assert(offsetof(W93dQuestAreaCtx, area_id) == 24, "W93dQuestAreaCtx::area_id");

struct W93dAreaTrigEntry {
    u8 pad00[256];
    i32 trigger_id;
    u8 pad104[52];
    u32 flags_138;
};
static_assert(offsetof(W93dAreaTrigEntry, trigger_id) == 256, "W93dAreaTrigEntry::trigger_id");

struct W93dSpellVisEvent {
    i32 a4;
    i32 a5;
    u32 vis_id;
    u32 m2_id;
    i32 a2;
    i32 a8;
    u8 pad18[8];
    double pos_xy_a;
    u32 pos_z_a;
    u32 pos_xy_b[2];
    u32 pos_z_b;
    u8 has_pos;
    u8 pad39[23];
    u8 src_guid[16];
    u8 dst_guid[16];
    u8 extra_guids[32];
    u32 saved_ev_id;
    u8 vec3_148[12];
    u8 vec2_160[8];
    u32 f168;
    u32 f172;
    u32 f176;
    u8 flags_180;
    u8 padB5[11];
    u32* flag_ptr;
    u8 padC8[88];
};
static_assert(offsetof(W93dSpellVisEvent, pos_xy_a) == 32, "ev::pos_xy_a");
static_assert(offsetof(W93dSpellVisEvent, pos_z_a) == 40, "ev::pos_z_a");
static_assert(offsetof(W93dSpellVisEvent, pos_xy_b) == 44, "ev::pos_xy_b");
static_assert(offsetof(W93dSpellVisEvent, pos_z_b) == 52, "ev::pos_z_b");
static_assert(offsetof(W93dSpellVisEvent, has_pos) == 56, "ev::has_pos");
static_assert(offsetof(W93dSpellVisEvent, extra_guids) == 112, "ev::extra_guids");
static_assert(offsetof(W93dSpellVisEvent, saved_ev_id) == 144, "ev::saved_ev_id");
static_assert(offsetof(W93dSpellVisEvent, f168) == 168, "ev::f168");
static_assert(offsetof(W93dSpellVisEvent, flags_180) == 180, "ev::flags_180");
static_assert(offsetof(W93dSpellVisEvent, flag_ptr) == 192, "ev::flag_ptr");

struct W93dSpellVisCtx {
    u8 src_guid[16];
    u8 pad10[44];
    u32 saved_ev_id;
    u8 ctx_guid[16];
    u8 pad50[20];
    u32 flags_100;
    u8 pad68[64];
    u8 extra_guids[32];
    u8 vec3_200[12];
    u8 vec2_212[8];
    u32 f220;
    u8 padE0[92];
    u32 flags_316;
    u8 pad140[8];
    u32 f328;
    u32 f332;
};
static_assert(offsetof(W93dSpellVisCtx, saved_ev_id) == 60, "ctx::saved_ev_id");
static_assert(offsetof(W93dSpellVisCtx, ctx_guid) == 64, "ctx::ctx_guid");
static_assert(offsetof(W93dSpellVisCtx, flags_100) == 100, "ctx::flags_100");
static_assert(offsetof(W93dSpellVisCtx, extra_guids) == 168, "ctx::extra_guids");
static_assert(offsetof(W93dSpellVisCtx, f220) == 220, "ctx::f220");
static_assert(offsetof(W93dSpellVisCtx, flags_316) == 316, "ctx::flags_316");
static_assert(offsetof(W93dSpellVisCtx, f328) == 328, "ctx::f328");

struct W93dSoundParams {
    u8 kind;
    u8 pad01[19];
    u32 mode;
    u8 pad18[40];
};
static_assert(offsetof(W93dSoundParams, mode) == 20, "prm::mode");

struct W93dAreaMapNode {
    u8 pad00[16];
    W93dAreaTrigEntry entry;
};
static_assert(offsetof(W93dAreaMapNode, entry) == 16, "node::entry");
static_assert(offsetof(W93dAreaTrigEntry, flags_138) == 312, "W93dAreaTrigEntry::flags_138");

struct W93dSpellCatPair {
    i32 key;
    i32 sub_id;
};

struct W93dI32Vec {
    const i32* data;
    u64 count;
};

// ---- Extern declarations (reusing canonical repo names!) ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline void* Adapt_w90c_taxi_pick_141484700(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s); // 0x140590810
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x1405907F0
extern void w91b_lua_pushnil_14058fbd0(void* L); // 0x1405907D0
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern const char w61d_buf[]; // 0x1425E2615

extern void* g_w92d_tbl_spell; // 0x142CD4BD0
extern u8 g_w91c_tbl_142cd3a00[]; // 0x142CD4600
extern void* g_w91c_idx_142d132d8; // 0x142D13ED8
extern void* g_w92d_idx_spell_vis; // 0x142D0CA98
extern void* g_w92c_tbl_spell_item; // 0x142CD4220
extern void* g_w92c_idx_u8_mask_at8; // 0x142CE8838
extern u32 w92d_get_m2u32_1410efa20(const void* rec); // 0x1410EFA20
extern u16 w92c_get_u16_1410ef230(const void* rec); // 0x1410EF230
extern void w91c_event_id_141406d20(i32* out_id, i64 kind); // 0x141407920
extern i64 w91c_slot_clear_14033e1f0(void* slot); // 0x14033EDF0
extern u8 w91c_slot_valid_14028f520(void* slot); // 0x140290120
extern void w91c_slot_remove_141292ce0(void* owner, void* slot); // 0x1412938E0
extern u8 w93a_sv_match_1410f1410(const void* a, const void* b, void* c); // 0x1410F1410
extern u8 w93a_sv_match2_1410f1530(const void* a, const void* b, void* c); // 0x1410F1530
extern u32 w93a_sv_kit_1410b7ef0(const void* row); // 0x1410B7EF0
extern void w93a_ev_init_141289b80(void* ev, i32 a, u32 b, u32 c, i32 d); // 0x141289B80
extern void w93a_ev_dtor_141289f40(void* ev); // 0x141289F40
extern u8 w93a_sv_has_a_142376d90(const void* row); // 0x142376D90
extern void w93a_dyn_spawn_14152be90(u32 id, void* g, void* p, u32* out, i32 a, u8 b, u64 c); // 0x14152BE90
extern void w93a_spline_dispatch_14153a900(i32 a, u32 b, const void* c, i32 d, W93aSplineVec* vec, u32 e); // 0x14153A900
extern u32 w93b_lua_check_140590100(void* L, i32 idx); // 0x140590100
extern void w93b_lua_err_140592120(void* L, const char* msg); // 0x140592120
extern double w93b_lua_num_1405915c0(void* L, i32 idx); // 0x1405915C0
extern u16 w93b_sv_u16_1410f79c0(const void* rec); // 0x1410F79C0
extern u16 w93b_ts_sub_14099d640(const void* rec); // 0x14099D640
extern u32 g_w93b_ts_count; // 0x1431C2A5C
extern const u8* g_w93b_ts_list; // 0x1431C2AB0
extern u32 g_w93c_spell_cat_cnt; // 0x1431C2A60
extern const u8* g_w93c_spell_cat_list; // 0x1431C2AC8
extern u8 w93b_skill_u8a_1416dfab0(const void* row); // 0x1416DFAB0
extern u8 w93b_skill_u8b_1416dfc90(const void* row); // 0x1416DFC90
extern u32 w93b_skill_u32_141647f60(const void* row); // 0x141647F60
extern u16 w93b_skill_u16_1416471b0(const void* row); // 0x1416471B0
extern u32 w93b_skill_u32_1410b5150(const void* row); // 0x1410B5150
extern void w93b_skill_open_a_1416e7bc0(const W93bDb2SkillLinkQuery* q, W93bDb2SkillLinkResult* r); // 0x1416E7BC0
extern const u8* w93b_skill_next_1416e7cf0(void* base, i32* idx); // 0x1416E7CF0
extern void* g_w93b_idx_spell_link; // 0x142D08338
extern void* g_w93b_tbl_ts_cat; // 0x142D17140

extern void Db2ApplySpellVisualEffectSet(void* host, u32* args); // 0x14129B92D
extern void w92d_vis_event_emit_1412c4d60(void* unit, W92dSpellVisualEvent* ev); // 0x1412C4D60
extern void w92d_vis_event_init_1413dc430(W92dSpellVisualEvent* ev); // 0x1413DC430
extern void w92d_guid_unwrap_1410adb20(W92dWowGuid* out, const W92dWowGuid* in); // 0x1410ADB20
extern u32 w92c_spell_item_key_142377510(const void* row); // 0x142377510

// Transport externs
extern void* g_w93d_tbl_trans_anim; // 0x142CEC3B0
extern void* g_w93d_idx_trans_anim; // 0x142CEC448
extern void* g_w93d_tbl_trans_rot; // 0x142CEEE50
extern void* g_w93d_idx_trans_rot; // 0x142CEEEE8
extern void w93d_mat_from_quat_1415a02a0(float* out, const void* q); // 0x1415A02A0
extern void w93d_trans_res_a_14136b3a0(W93dPtrVec* v, u64 cap); // 0x14136B3A0
extern void w93d_trans_res_b_14136b4d0(W93dPtrVec* v, u64 cap); // 0x14136B4D0
extern void w93d_trans_swap_a_14136b7d0(W93dPtrVec* dst, W93dPtrVec* src); // 0x14136B7D0
extern void w93d_trans_swap_b_14136ba50(W93dPtrVec* dst, W93dPtrVec* src); // 0x14136BA50
extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern i32 w93d_world_check_141a52000(void* w, W93dVec3* p, u8* out_f, u64* out_v); // 0x141A52000

// Preload & unit override externs
extern void w93d_preload_vis_14129855b(u32 id); // 0x14129855B
extern u32 w93d_sv_p_a_1410f01c0(const void* r); // 0x1410F01C0
extern u32 w93d_sv_p_b_1410f05e0(const void* r); // 0x1410F05E0
extern u32 w93d_sv_p_c_14110e090(const void* r); // 0x14110E090
extern void w93d_preload_area_1412984b0(u16 id); // 0x1412984B0
extern u32 w93d_sv_area2_14128fa70(const void* r); // 0x14128FA70
extern u32 w93d_model_fid_14060aa10(const void* r); // 0x14060AA10
extern void w93d_preload_fid_141a58400(void* mgr, u32 fid, u8 prio, u64 z); // 0x141A58400
extern void w93d_preload_kit_141297dd0(u32 id); // 0x141297DD0
extern u8 w93d_sv_has_ov_142375fc0(const void* r); // 0x142375FC0
extern u8 w93d_sv_has_ov2_1423762b0(const void* r); // 0x1423762B0
extern u8 w93d_sv_has_ev_142376070(const void* r); // 0x142376070
extern W93bDb2TableRuntime* w93b_tbl_140844fe0(); // 0x140844FE0

// UiMapPoi / Rewards / TradeSkillInfo / MapGroup / ClassSlot / SoundZone / QuestArea externs
extern void* g_w93d_tbl_uimap; // 0x142CF7980
extern void* g_w93d_idx_uimap_poi; // 0x142CDDBC8
extern void* g_w93d_idx_uimap_rew; // 0x142D10898
extern void* g_w93d_tbl_map_grp; // 0x142D00168
extern void* g_w93d_tbl_map_area; // 0x142D16F50
extern u32 g_w93d_map_grp_def[]; // 0x1427FCFE0
extern u8 g_w93d_map_grp_buf[]; // 0x1431A65F0
extern u32 w93d_uimap_flags_14165dad0(const void* r); // 0x14165DAD0
extern const W93dI32Vec* w93d_uimap_ids_141660bc0(u32 id); // 0x141660BC0
extern void w93d_poi_build_1417d7be0(void* out, u32 id, const void* row); // 0x1417D7BE0
extern void w93d_poi_grow_1417d96b0(void* vec, u64 cap); // 0x1417D96B0
extern void w93d_poi_finish_1417d6670(void* out, void* vec); // 0x1417D6670
extern void w93d_poi_dtor_140f98760(void* vec); // 0x140F98760
extern void w93d_rew_eval_14176d130(void* out, const void* rec, const void* row, i32 one); // 0x14176D130
extern void w93d_rew_push_14176bb60(void* list, const void* row, const void* payload); // 0x14176BB60
extern u8 w92c_get_u8_1410af070(const void* r); // 0x1410AF070
extern void* g_w93d_tbl_ts_recipe; // 0x142CCD3B0
extern i32 g_w93d_ts_expand_bits; // 0x142BBC798
extern const char g_w93d_ts_diff_names[]; // 0x14280C670
extern u32 w93d_mg_kind_14165c5e0(const void* r); // 0x14165C5E0
extern void w93d_mg_check_14165f660(void* out, const void* row, const u32* q, const void* a3); // 0x14165F660
extern void w93d_mg_accum_141660140(i32 id, void* slot, const u32* q, const void* a3, void* acc, i32* cnt); // 0x141660140
extern u16 w93d_mg_p1_14022f6f0(const void* r); // 0x14022F6F0
extern u16 w93d_mg_p2_14022bcb0(const void* r); // 0x14022BCB0

extern i32 g_w93d_slot_lut[]; // 0x142F90D20
extern u8 g_w93d_slot_seq[]; // 0x142F910B0
extern i32 g_w93d_slot_count; // 0x142CCA158
extern void* g_w93d_idx_class_slot; // 0x142CE55D8
extern u8 w93d_slot_u8_1412a9a00(const void* row); // 0x1412A9A00

extern i32 w93d_stricmp_14050f884(const char* a, const char* b); // 0x14050F884
extern void* g_w93d_tbl_sz_fk; // 0x142D18880
extern void* g_w93d_idx_sz; // 0x142D18918
extern u32 w93d_sz_u32_a_141b2f0a0(const void* r); // 0x141B2F0A0
extern u32 w93d_sz_u32_b_141b2f260(const void* r); // 0x141B2F260
extern u32 w93d_sz_u32_c_141b2ed20(const void* r); // 0x141B2ED20
extern u32 w93d_sz_m2_141b2eee0(const void* r); // 0x141B2EEE0
extern void w93d_sz_init_141525fe0(void* p); // 0x141525FE0
extern void w93d_sz_eval_141b30870(void* obj, void* out_pos, void* p, u8* out_in); // 0x141B30870
extern void w93d_sz_prm_init_140a0aff0(void* p); // 0x140A0AFF0
extern void w93d_sz_prm_dtor_1409c5b40(void* p); // 0x1409C5B40
extern void w93d_sz_upd_14153d000(u32 handle, void* pos); // 0x14153D000
extern void w93d_sz_stop_14153da70(u32 handle, u64 z); // 0x14153DA70

extern void* g_w93d_area_map; // 0x142B8EB78
extern void (*g_w93d_area_cb)(); // 0x142B8EB98
extern void* g_w93d_idx_area_trig; // 0x142CD5808
extern void w93d_area_find_1406f1c70(void* map, void* out, const i32* key); // 0x1406F1C70
extern W93dAreaTrigEntry* w93d_area_ins_1406dc710(void* map, const i32* key); // 0x1406DC710
extern u32 db2_get_u32_141351420(const void* r); // 0x141351420
extern void w93d_area_apply_1413576f0(W93dQuestAreaCtx* ctx, const void* row, W93dAreaTrigEntry* e); // 0x1413576F0

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kUnitDispPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplay.cpp";
static constexpr const char* kTransRotName = ".PEBVTransportRotationRec_C@@";
static constexpr const char* kTransAnimName = ".PEBVTransportAnimationRec_C@@";
static constexpr const char* kSmallStrTag = ".D";

static inline void W93dOpenRange(void* table_ref, i32 key, W93dDb2RangeQuery* q, W93dDb2RangeResult* r,
                                 bool use_alt_open = false) {
    q->cur_idx = -1;
    q->key_a = key;
    q->buf_ptr = q->inline_buf;
    q->count = 0;
    q->capacity_flags = static_cast<i64>(0x8000000000000400ULL);
    q->table_ref = table_ref;
    q->key_b = key;
    if (use_alt_open) {
        w91_db2_range_open_140700cf0(q, r);
    } else {
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(q),
                                 reinterpret_cast<Db2RangeResult*>(r));
    }
}

static inline void W93dCloseRange(W93dDb2RangeQuery* q, W93dDb2RangeResult* r) {
    if (r->capacity_flags >= 0) {
        sub_14020B190(r->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        r->buf_ptr = nullptr;
    }
    if (q->capacity_flags >= 0) {
        sub_14020B190(q->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
}

static inline u32 W93dReadColU32(const W93dDb2TableRuntime* tbl, const void* row, std::size_t col_idx) {
    const W93dDb2PackedSection* sec = tbl->packed_section;
    const auto row_addr = reinterpret_cast<std::uintptr_t>(row);
    if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W93dDb2ColDesc* col = &tbl->col_descs[col_idx];
        switch (col->storage_type) {
            case 1: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                return static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(const_cast<W93dDb2TableRuntime*>(tbl), row));
                const W93dDb2SparseHash* hm = &tbl->sparse_maps[col_idx];
                const u64 mask = hm->bucket_count - 1;
                u64 h = static_cast<u64>(static_cast<i64>(key));
                h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                u64 idx = (h ^ (h >> 33)) & mask;
                for (u64 step = 0;; ++step) {
                    const W93dDb2SparseSlot& s = hm->buckets[idx];
                    if (s.key == -2) return col->bit_offset_or_default;
                    if (!(hm->has_tombstones && s.key == -3) && s.key == key) return s.value;
                    idx = (idx + step + 1) & mask;
                }
            }
            case 3: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                const u32 pi = static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
                return tbl->pallets[col_idx].values[pi];
            }
            case 5: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                const u32 val = static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
                const u32 sign = 1u << (col->bit_width - 1u);
                return (val ^ sign) - sign;
            }
            default:
                return 0;
        }
    }
    u32 out = 0;
    std::memcpy(&out, reinterpret_cast<const u8*>(row) + tbl->schema->raw_col_offsets[col_idx], sizeof(out));
    return out;
}

// 0x141355AFC (696B)
void Db2TransportLoadRotationsAndAnims(W93dTransportObj* tr) {
    const u32 tid = tr->inner->meta->transport_id;
    W93dPtrVec anims{};
    if (const u32 cnt = w91b_db2_fk_count_140863810(g_w93d_tbl_trans_anim, tid)) {
        float mat[9]{};
        w93d_mat_from_quat_1415a02a0(mat, tr->inner->xform + 40);
        w93d_trans_res_a_14136b3a0(&anims, cnt);
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w93d_idx_trans_anim, static_cast<i32>(tid), &q, &r, false);
        while (r.cur_idx != -1) {
            const auto* pt = static_cast<const float*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            const u64 cap = static_cast<u64>(anims.cap_flags) & 0x7FFFFFFFFFFFFFFFULL;
            if (anims.count == cap) w93d_trans_res_a_14136b3a0(&anims, cap + 1);
            anims.data[anims.count++] = pt;
            if ((tr->flags_54 & 2u) == 0) {
                W93dVec3 wp{
                    (mat[0] * pt[0]) + (mat[3] * pt[1]) + (mat[6] * pt[2]) + tr->base_pos.x,
                    (mat[1] * pt[0]) + (mat[4] * pt[1]) + (mat[7] * pt[2]) + tr->base_pos.y,
                    (mat[2] * pt[0]) + (mat[5] * pt[1]) + (mat[8] * pt[2]) + tr->base_pos.z
                };
                u8 flag_out = 0;
                u64 val_out = 0;
                if (w93d_world_check_141a52000(w93d_world_ctx_140213fe0(), &wp, &flag_out, &val_out)) {
                    tr->flags_54 |= 2u;
                }
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }
    w93d_trans_swap_a_14136b7d0(&tr->anims, &anims);

    W93dPtrVec rots{};
    if (const u32 cnt = w91b_db2_fk_count_140863810(g_w93d_tbl_trans_rot, tid)) {
        w93d_trans_res_b_14136b4d0(&rots, cnt);
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w93d_idx_trans_rot, static_cast<i32>(tid), &q, &r, false);
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            const u64 cap = static_cast<u64>(rots.cap_flags) & 0x7FFFFFFFFFFFFFFFULL;
            if (rots.count == cap) w93d_trans_res_b_14136b4d0(&rots, cap + 1);
            rots.data[rots.count++] = row;
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }
    w93d_trans_swap_b_14136ba50(&tr->rotations, &rots);
    if (rots.cap_flags >= 0) sub_14020B190(rots.data, kTransRotName, -6, 0);
    if (anims.cap_flags >= 0) sub_14020B190(anims.data, kTransAnimName, -6, 0);
}

// 0x1413ED744 (674B)
void UnitDisplayApplySpellVisualEffect(W93dUnitVisRec* unit, const W93dSpellVisParams* p, const W93dVec3* dir) {
    if (std::fabs((dir->x * dir->x) + (dir->y * dir->y) + (dir->z * dir->z)) < 2.3841858e-7f) {
        return;
    }
    W93dUnitVisRec* target = unit;
    if ((p->flags_A4 & 0x1000u) != 0 && (p->g3.hi >> 58) != 0 &&
        (unit->guid.lo != p->g3.lo || unit->guid.hi != p->g3.hi)) {
        const i32 kind = aurora_fs_available_14020a9a0() ? 1 : 0;
        W93dWowGuid g = p->g3;
        target = static_cast<W93dUnitVisRec*>(Adapt_w90c_taxi_pick_141484700(&g, kind, kUnitDispPath, 9123));
    }
    if (!target) return;
    char dummy = 0;
    void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, p->b, 0, &dummy);
    if (!rec) return;
    W93dWowGuid zero_g{};
    if (!w93a_sv_match_1410f1410(&target->guid, &zero_g, rec)) return;

    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w91c_idx_142d132d8, static_cast<i32>(p->b), &q, &r, false);
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        if (w93d_sv_has_ev_142376070(row)) {
            const u32 kit_id = w93a_sv_kit_1410b7ef0(row);
            void* kit_rec = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, kit_id, 0, &dummy);
            zero_g = {};
            if (w93a_sv_match2_1410f1530(&target->guid, &zero_g, kit_rec)) {
                W93dSpellVisEvent ev{};
                w93a_ev_init_141289b80(&ev, static_cast<i32>(p->a), p->b, kit_id, 3);
                std::memcpy(ev.extra_guids, &p->g1, 32);
                std::memcpy(ev.vec2_160, &p->g3, 32);
                ev.pos_xy_a = p->pos_xy;
                std::memcpy(ev.pos_xy_b, &p->pos_xy, sizeof(double));
                ev.pos_z_a = p->pos_z;
                ev.pos_z_b = p->pos_z;
                ev.has_pos = 1;
                u32 extra_pair[2]{p->f90, p->f94};
                std::memcpy(&ev.flag_ptr, extra_pair, sizeof(extra_pair));
                Db2ApplySpellVisualEffectSet(unit, reinterpret_cast<u32*>(&ev));
                w93a_ev_dtor_141289f40(&ev);
            }
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93dCloseRange(&q, &r);
}

// 0x14129855B (647B)
void Db2PreloadSpellVisualRecursive(u32 vis_id) {
    char dummy = 0;
    const u8* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w92d_tbl_spell, vis_id, 0, &dummy));
    if (!rec) return;
    const u8* sub = rec + 24;
    if (const u32 a = w93d_sv_p_a_1410f01c0(sub); a != vis_id) w93d_preload_vis_14129855b(a);
    if (const u32 b = w93d_sv_p_b_1410f05e0(sub); b != vis_id) w93d_preload_vis_14129855b(b);
    if (const u32 c = w93d_sv_p_c_14110e090(sub); c != vis_id) w93d_preload_vis_14129855b(c);

    if (const u16 area_a = w93b_sv_u16_1410f79c0(sub)) {
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w92d_idx_spell_vis, area_a, &q, &r, false);
        while (r.cur_idx != -1) {
            const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            w93d_preload_area_1412984b0(w92c_get_u16_1410ef230(row + 24));
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }

    if (const u32 area_b = w93d_sv_area2_14128fa70(sub)) {
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w92d_idx_spell_vis, static_cast<i32>(area_b), &q, &r, false);
        while (r.cur_idx != -1) {
            const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            if (const u16 id = w92c_get_u16_1410ef230(row + 24)) {
                if (const void* mr = w90_spell_get_record_1408644b0(g_w92c_tbl_spell_item, id, 0, &dummy)) {
                    if (const u32 fid = w93d_model_fid_14060aa10(mr)) {
                        if (void* mgr = w93d_world_ctx_140213fe0()) {
                            w93d_preload_fid_141a58400(mgr, fid, 3, 0);
                        }
                    }
                }
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }

    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w91c_idx_142d132d8, static_cast<i32>(vis_id), &q, &r, false);
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        w93d_preload_kit_141297dd0(w93a_sv_kit_1410b7ef0(row));
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93dCloseRange(&q, &r);
}

// 0x1413685A8 (643B)
void Db2UpdateUnitSpellVisualOverride(W93dUnitOvObj* obj, i32 new_vis_id) {
    if (new_vis_id == obj->stats->override_vis_id) return;
    if (w91c_slot_valid_14028f520(&obj->pending_tok)) {
        w91c_slot_remove_141292ce0(obj->visual_ctx, &obj->pending_tok);
        w91c_slot_clear_14033e1f0(&obj->pending_tok);
    }
    if (new_vis_id != 0) {
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w91c_idx_142d132d8, new_vis_id, &q, &r, false);
        const auto* tbl = reinterpret_cast<const W93dDb2TableRuntime*>(w93b_tbl_140844fe0());
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            if (W93dReadColU32(tbl, row, 0) == 8u) {
                const u32 kit_id = w93a_sv_kit_1410b7ef0(row);
                if (w91b_db2_has_fk_140869b00(g_w91c_tbl_142cd3a00, kit_id)) {
                    u8 ev[288]{};
                    w93a_ev_init_141289b80(ev, 0, static_cast<u32>(new_vis_id), kit_id, 8);
                    Db2ApplySpellVisualEffectSet(obj->visual_ctx, reinterpret_cast<u32*>(ev));
                    w93a_ev_dtor_141289f40(ev);
                }
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }
    const i32 cur_id = obj->stats->override_vis_id;
    if (!cur_id) return;
    i32 ev_slot = 0;
    w91c_event_id_141406d20(&ev_slot, 7);
    obj->saved_ev_id = static_cast<u32>(ev_slot);
    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w91c_idx_142d132d8, cur_id, &q, &r, false);
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        if (w93d_sv_has_ov_142375fc0(row) || w93d_sv_has_ov2_1423762b0(row)) {
            W93dSpellVisEvent ev{};
            w93a_ev_init_141289b80(&ev, 0, static_cast<u32>(cur_id), w93a_sv_kit_1410b7ef0(row), 2);
            ev.saved_ev_id = obj->saved_ev_id;
            Db2ApplySpellVisualEffectSet(obj->visual_ctx, reinterpret_cast<u32*>(&ev));
            w93a_ev_dtor_141289f40(&ev);
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93dCloseRange(&q, &r);
}

// 0x1410F3C4F (623B)
void SpellVisualAttachTargetKits(void* host, i32 a2, u32 vis_id, i32 a4, i32 a5, const u8* ctx, u32* flag_ptr, i32 a8) {
    char dummy = 0;
    const void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, vis_id, 0, &dummy);
    if (!host || !rec || (!w92c_spell_item_key_142377510(rec) && !a4) || !*flag_ptr) {
        return;
    }
    const auto* vc = reinterpret_cast<const W93dSpellVisCtx*>(ctx);
    W93dSpellVisEvent ev{};
    w92d_vis_event_init_1413dc430(reinterpret_cast<W92dSpellVisualEvent*>(&ev));
    W93dWowGuid g{};
    std::memcpy(&g, vc->ctx_guid, 16);
    if ((g.hi >> 58) != 0 && (g.hi >> 58) != 47) {
        W93dWowGuid zero_g{};
        w92d_guid_unwrap_1410adb20(reinterpret_cast<W92dWowGuid*>(&g), reinterpret_cast<const W92dWowGuid*>(&zero_g));
    }
    const u32 f100 = vc->flags_100;
    const u32 f316 = vc->flags_316;
    ev.a4 = a4;
    ev.a5 = a5;
    ev.vis_id = vis_id;
    ev.a2 = a2;
    ev.a8 = a8;
    ev.has_pos |= 1u;
    std::memcpy(ev.src_guid, vc->src_guid, 16);
    std::memcpy(ev.dst_guid, &g, 16);
    std::memcpy(ev.extra_guids, vc->extra_guids, 32);
    ev.saved_ev_id = vc->saved_ev_id;
    std::memcpy(ev.vec3_148, vc->vec3_200, 12);
    std::memcpy(ev.vec2_160, vc->vec2_212, 8);
    ev.f168 = vc->f220;
    ev.f172 = vc->f328;
    ev.f176 = vc->f332;
    ev.flags_180 = static_cast<u8>((ev.flags_180 & 0xF8u) |
                                   ((f100 & 0x20u) ? 1u : 0u) |
                                   ((f100 & 0x40u) ? 2u : 0u) |
                                   ((f316 & 0x20000u) ? 4u : 0u));
    ev.flag_ptr = flag_ptr;

    const u32 area_id = w92c_spell_item_key_142377510(rec);
    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w92d_idx_spell_vis, static_cast<i32>(area_id), &q, &r, false);
    while (r.cur_idx != -1) {
        const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
        ev.m2_id = w92d_get_m2u32_1410efa20(row + 24);
        w92d_vis_event_emit_1412c4d60(host, reinterpret_cast<W92dSpellVisualEvent*>(&ev));
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93dCloseRange(&q, &r);
}

// 0x1417D84DD (620B)
void* Db2CollectUiMapPoiEntries(void* out, u32 map_id) {
    struct PoiVec {
        W93dMapPoiEntry* data;
        u64 count;
        i64 cap_flags;
        u8 inline_buf[2640];
    } vec{};
    vec.data = reinterpret_cast<W93dMapPoiEntry*>(vec.inline_buf);
    vec.cap_flags = static_cast<i64>(0x800000000000001EULL);

    char dummy = 0;
    const u8* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w93d_tbl_uimap, map_id, 0, &dummy));
    if (rec && (w93d_uimap_flags_14165dad0(rec + 4) & 4u) != 0) {
        const W93dI32Vec* ids = w93d_uimap_ids_141660bc0(map_id);
        for (u64 i = 0; i < ids->count; ++i) {
            W93dDb2RangeQuery q{};
            W93dDb2RangeResult r{};
            W93dOpenRange(g_w93d_idx_uimap_poi, ids->data[i], &q, &r, false);
            while (r.cur_idx != -1) {
                const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
                W93dMapPoiEntry tmp{};
                w93d_poi_build_1417d7be0(&tmp, map_id, row);
                if (tmp.pad51[7]) {
                    const u64 cap = static_cast<u64>(vec.cap_flags) & 0x7FFFFFFFFFFFFFFFULL;
                    if (vec.count == cap) w93d_poi_grow_1417d96b0(&vec, cap + 1);
                    W93dMapPoiEntry* dst = &vec.data[vec.count++];
                    dst->id = tmp.id;
                    dst->f04 = tmp.f04;
                    dst->f08 = tmp.f08;
                    dst->f0C = tmp.f0C;
                    dst->f10 = tmp.f10;
                    dst->f14 = tmp.f14;
                    dst->f18 = tmp.f18;
                    dst->f1C = tmp.f1C;
                    dst->f20 = tmp.f20;
                    dst->has_name = tmp.has_name;
                    if (tmp.has_name) {
                        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&dst->name_ptr), tmp.name_ptr, tmp.name_len);
                        if (tmp.name_cap >= 0) {
                            sub_14020B190(const_cast<char*>(tmp.name_ptr), kSmallStrTag, -6, 0);
                        }
                    }
                }
                r.container->vtbl->advance(r.container, &r.cur_idx);
            }
            W93dCloseRange(&q, &r);
        }
    }
    w93d_poi_finish_1417d6670(out, &vec);
    w93d_poi_dtor_140f98760(&vec);
    return out;
}

// 0x14176B8DE (602B)
bool Db2CollectSpellCategoryRewards(u32 map_id, i32 want_kind, void** out_list) {
    char dummy = 0;
    const void* rec = w90_spell_get_record_1408644b0(g_w93d_tbl_uimap, map_id, 0, &dummy);
    if (!rec) return false;
    const W93dI32Vec* ids = w93d_uimap_ids_141660bc0(map_id);
    for (u64 i = 0; i < ids->count; ++i) {
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w93d_idx_uimap_rew, ids->data[i], &q, &r, true);
        while (r.cur_idx != -1) {
            const auto* row = static_cast<const u32*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            i32 kind = 0;
            if (row[6] && (row[9] & 0x800u)) {
                kind = 4;
            } else if (row[9] & 0x10000u) {
                kind = 6;
            } else if (row[9] & 0x2000u) {
                kind = 5;
            } else if (row[11] >= 1 && row[11] <= 3) {
                kind = static_cast<i32>(row[11]);
            }
            if (kind == want_kind) {
                u32 eval[7]{};
                w93d_rew_eval_14176d130(eval, rec, row, 1);
                if (eval[3] && eval[0] != 1) {
                    w93d_rew_push_14176bb60(*out_list, row, &eval[1]);
                }
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }
    return true;
}

// 0x14181B504 (554B)
u32 GetTradeSkillInfoLua(void* L) {
    if (!w93b_lua_check_140590100(L, 1)) {
        w93b_lua_err_140592120(L, "Usage: GetTradeSkillInfo(index)");
        return 0;
    }
    const u32 idx = static_cast<u32>(static_cast<i32>(w93b_lua_num_1405915c0(L, 1)) - 1);
    if (idx < g_w93b_ts_count) {
        const auto* row = reinterpret_cast<const W93dTradeSkillRow*>(g_w93b_ts_list + static_cast<std::size_t>(idx) * 32u);
        if (row->spell_id == -1) {
            W93dDb2RangeQuery q{};
            W93dDb2RangeResult r{};
            W93dOpenRange(g_w92c_idx_u8_mask_at8, row->cat_id, &q, &r, true);
            while (r.cur_idx != -1) {
                const auto* cr = static_cast<const i32*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
                if (static_cast<i8>(w92c_get_u8_1410af070(cr + 2)) == row->sub_id) {
                    const char* s = nullptr;
                    if (cr[1]) {
                        s = reinterpret_cast<const char*>(cr) + cr[1] + 4;
                        if (!*s) s = nullptr;
                    }
                    if (!s) s = cr[0] ? (reinterpret_cast<const char*>(cr) + cr[0]) : w61d_buf;
                    w91b_lua_pushstr_14058fc10(L, s);
                    w91b_lua_pushstr_14058fc10(L, "header");
                    lua_pushnum_14058fbf0(L, 1.0);
                    bool expanded = false;
                    for (u32 i = 0; i < g_w93c_spell_cat_cnt; ++i) {
                        const auto* ce = reinterpret_cast<const W93dSpellCatPair*>(g_w93c_spell_cat_list + i * 16u);
                        if (ce->key == row->cat_id && ce->sub_id == row->sub_id) {
                            expanded = ((g_w93d_ts_expand_bits >> (i & 31u)) & 1) != 0;
                            break;
                        }
                    }
                    if (expanded) lua_pushnum_14058fbf0(L, 1.0);
                    else w91b_lua_pushnil_14058fbd0(L);
                    W93dCloseRange(&q, &r);
                    return 4;
                }
                r.container->vtbl->advance(r.container, &r.cur_idx);
            }
            W93dCloseRange(&q, &r);
        } else {
            char dummy = 0;
            const auto* rr = static_cast<const i32*>(
                w90_spell_get_record_1408644b0(g_w93d_tbl_ts_recipe, static_cast<u32>(row->spell_id), 0, &dummy));
            if (rr) {
                const char* s = rr[0] ? (reinterpret_cast<const char*>(rr) + rr[0]) : w61d_buf;
                w91b_lua_pushstr_14058fc10(L, s);
                w91b_lua_pushstr_14058fc10(L, g_w93d_ts_diff_names + static_cast<std::size_t>(row->difficulty) * 32u);
                lua_pushnum_14058fbf0(L, 0.0);
                w91b_lua_pushnil_14058fbd0(L);
                return 4;
            }
        }
    }
    w91b_lua_pushnil_14058fbd0(L);
    w91b_lua_pushnil_14058fbd0(L);
    lua_pushnum_14058fbf0(L, 0.0);
    w91b_lua_pushnil_14058fbd0(L);
    return 4;
}

// 0x14165FCE9 (536B)
W93dMapAreaResult* Db2ResolveMapGroupArea(W93dMapAreaResult* out, const u32* q_ids, const u32* a3) {
    const u32 group_idx = a3[1];
    if (group_idx >= 4u) {
        out->vals[0] = 0; out->vals[1] = 0;
        out->vals[2] = 0x7F7FFFFFu; out->vals[3] = 0x7F7FFFFFu;
        out->vals[4] = 0x7F7FFFFFu; out->vals[5] = 0x7F7FFFFFu;
        out->vals[6] = 0x7F7FFFFFu;
        out->vals[7] = 3; out->vals[8] = 0xFFFFFFFFu; out->vals[9] = 3;
        return out;
    }

    W93dMapAreaResult acc{};
    std::memcpy(acc.vals, g_w93d_map_grp_def, sizeof(acc.vals));
    char dummy = 0;
    if (const u32 map_id = q_ids[9]) {
        const auto* mr = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w93d_tbl_uimap, map_id, 0, &dummy));
        if (mr && w93d_mg_kind_14165c5e0(mr + 4) == group_idx) {
            W93dDb2RangeQuery q{};
            W93dDb2RangeResult r{};
            W93dOpenRange(g_w93d_tbl_map_grp, static_cast<i32>(map_id), &q, &r, false);
            while (r.cur_idx != -1) {
                const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
                u8 res[48]{};
                w93d_mg_check_14165f660(res, row, q_ids, a3);
                if (res[40]) {
                    std::memcpy(out->vals, res, sizeof(out->vals));
                    W93dCloseRange(&q, &r);
                    return out;
                }
                r.container->vtbl->advance(r.container, &r.cur_idx);
            }
            W93dCloseRange(&q, &r);
        }
    }

    u8* slot = g_w93d_map_grp_buf + static_cast<std::size_t>(group_idx) * 128u;
    i32 cnt = 0;
    if (static_cast<i32>(q_ids[7]) > 0) w93d_mg_accum_141660140(static_cast<i32>(q_ids[7]), slot, q_ids, a3, &acc, &cnt);
    if (static_cast<i32>(q_ids[8]) > 0) w93d_mg_accum_141660140(static_cast<i32>(q_ids[8]), slot + 32, q_ids, a3, &acc, &cnt);
    for (i32 cur = static_cast<i32>(q_ids[6]); cur > 0;) {
        const auto* cr = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w93b_tbl_ts_cat, static_cast<u32>(cur), 0, &dummy));
        if (!cr) break;
        w93d_mg_accum_141660140(cur, slot + 64, q_ids, a3, &acc, &cnt);
        cur = static_cast<i32>(w93b_ts_sub_14099d640(cr + 8));
    }
    if (static_cast<i32>(q_ids[5]) >= 0) {
        if (const auto* ar = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w93d_tbl_map_area, q_ids[5], 0, &dummy))) {
            w93d_mg_accum_141660140(static_cast<i32>(q_ids[5]), slot + 96, q_ids, a3, &acc, &cnt);
            const u16 p1 = w93d_mg_p1_14022f6f0(ar + 24);
            const u16 p2 = w93d_mg_p2_14022bcb0(ar + 24);
            if (!(p1 & 0x8000u)) w93d_mg_accum_141660140(p1, slot + 96, q_ids, a3, &acc, &cnt);
            if (!(p2 & 0x8000u)) w93d_mg_accum_141660140(p2, slot + 96, q_ids, a3, &acc, &cnt);
        }
    }
    *out = acc;
    return out;
}

// 0x1412D4AFA (525B)
void Db2InitClassSlotLookupTables() {
    for (i32 i = 0; i < 228; ++i) {
        g_w93d_slot_lut[i] = -1;
    }
    std::memset(g_w93d_slot_seq, 19, 84);
    for (i32 cls = 1; cls <= g_w93d_slot_count; ++cls) {
        W93dDb2RangeQuery q{};
        W93dDb2RangeResult r{};
        W93dOpenRange(g_w93d_idx_class_slot, cls, &q, &r, false);
        i32 pos = 0;
        u8* seq = g_w93d_slot_seq + static_cast<std::size_t>(cls - 1) * 7u;
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            const i8 slot_idx = static_cast<i8>(w93d_slot_u8_1412a9a00(row));
            g_w93d_slot_lut[(cls - 1) * 19 + slot_idx] = pos++;
            *seq++ = static_cast<u8>(slot_idx);
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93dCloseRange(&q, &r);
    }
}

// 0x1416E4F47 (511B)
bool Db2CheckSpellSpecMembership(i32 spell_id, i32 mode, i32 target_id) {
    if (mode == 0) {
        bool found_zero = false;
        struct LinkQ { u64 z; i32 m; i32 k; } q1{0, 1, spell_id};
        struct LinkR { void* base; const u8* row; } r1{};
        w93b_skill_open_a_1416e7bc0(reinterpret_cast<const W93bDb2SkillLinkQuery*>(&q1),
                                    reinterpret_cast<W93bDb2SkillLinkResult*>(&r1));
        i32 idx1 = 0;
        for (const u8* row = r1.row; row; row = w93b_skill_next_1416e7cf0(r1.base, &idx1)) {
            const u8* p = row + 4;
            const u16 id = w93b_skill_u16_1416471b0(p);
            if (id == static_cast<u16>(target_id)) return true;
            if (id == 0) {
                found_zero = true;
                LinkQ q2{0, 0, target_id};
                LinkR r2{};
                w93b_skill_open_a_1416e7bc0(reinterpret_cast<const W93bDb2SkillLinkQuery*>(&q2),
                                    reinterpret_cast<W93bDb2SkillLinkResult*>(&r2));
                i32 idx2 = 0;
                for (const u8* sr = r2.row; sr; sr = w93b_skill_next_1416e7cf0(r2.base, &idx2)) {
                    const u8* sp = sr + 4;
                    if (w93b_skill_u8a_1416dfab0(sp) == w93b_skill_u8a_1416dfab0(p) &&
                        w93b_skill_u8b_1416dfc90(sp) == w93b_skill_u8b_1416dfc90(p) &&
                        w93b_skill_u32_141647f60(sp) != static_cast<u32>(spell_id)) {
                        return false;
                    }
                    ++idx2;
                }
            }
            ++idx1;
        }
        return found_zero;
    }
    if (mode != 1) return false;
    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w93b_idx_spell_link, target_id, &q, &r, false);
    bool matched = false;
    while (r.cur_idx != -1) {
        const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
        if (w93b_skill_u32_1410b5150(row + 4) == static_cast<u32>(spell_id)) {
            matched = true;
            break;
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93dCloseRange(&q, &r);
    return matched;
}

static const char* W93dPickCatName(const i32* row) {
    if (row[1]) {
        const char* alt = reinterpret_cast<const char*>(row) + row[1] + 4;
        if (*alt) return alt;
    }
    return row[0] ? (reinterpret_cast<const char*>(row) + row[0]) : w61d_buf;
}

// 0x1418204A9 (503B)
bool Db2CompareCategoryEntriesByName(const i32* a, const i32* b) {
    if (a[0] != b[0]) return a[0] < b[0];
    const i32* row_a = nullptr;
    const i32* row_b = nullptr;
    W93dDb2RangeQuery q1{};
    W93dDb2RangeResult r1{};
    W93dOpenRange(g_w92c_idx_u8_mask_at8, a[0], &q1, &r1, true);
    while (r1.cur_idx != -1) {
        const auto* row = static_cast<const i32*>(r1.container->vtbl->get_row(r1.container, &r1.cur_idx));
        if (static_cast<i8>(w92c_get_u8_1410af070(row + 2)) == a[1]) { row_a = row; break; }
        r1.container->vtbl->advance(r1.container, &r1.cur_idx);
    }
    W93dCloseRange(&q1, &r1);

    W93dDb2RangeQuery q2{};
    W93dDb2RangeResult r2{};
    W93dOpenRange(g_w92c_idx_u8_mask_at8, b[0], &q2, &r2, true);
    while (r2.cur_idx != -1) {
        const auto* row = static_cast<const i32*>(r2.container->vtbl->get_row(r2.container, &r2.cur_idx));
        if (static_cast<i8>(w92c_get_u8_1410af070(row + 2)) == b[1]) { row_b = row; break; }
        r2.container->vtbl->advance(r2.container, &r2.cur_idx);
    }
    W93dCloseRange(&q2, &r2);
    if (!row_a || !row_b) return false;
    return w93d_stricmp_14050f884(W93dPickCatName(row_a), W93dPickCatName(row_b)) < 0;
}

// 0x141B34BCD (500B)
void Db2UpdateSoundZoneAmbience(W93dSoundZoneObj* obj, u8 active) {
    if (!w91b_db2_fk_count_140863810(g_w93d_tbl_sz_fk, obj->zone_id)) return;
    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w93d_idx_sz, static_cast<i32>(obj->zone_id), &q, &r, true);
    const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
    W93dCloseRange(&q, &r);

    const u32 snd_in = w93d_sz_u32_a_141b2f0a0(row);
    const u32 snd_out = w93d_sz_u32_b_141b2f260(row);
    const u32 snd_on = w93d_sz_u32_c_141b2ed20(row);
    const u32 snd_off = w93d_sz_m2_141b2eee0(row);
    u8 pbuf[16]{}, out_pos[16]{};
    w93d_sz_init_141525fe0(pbuf);
    u8 is_inside = 0;
    w93d_sz_eval_141b30870(obj, out_pos, pbuf, &is_inside);

    if (((obj->state_flags & 0x10u) != 0) != (is_inside != 0)) {
        const u32 tr = is_inside ? snd_in : snd_out;
        if (tr) {
            W93dSoundParams prm{};
            w93d_sz_prm_init_140a0aff0(&prm);
            prm.kind = 2;
            prm.mode = 2;
            w93a_dyn_spawn_14152be90(tr, pbuf, &prm, nullptr, 0, 0, 0);
            w93d_sz_prm_dtor_1409c5b40(&prm);
        }
        obj->state_flags = is_inside ? (obj->state_flags | 0x10u) : (obj->state_flags & ~0x10u);
    }

    if (((obj->state_flags & 8u) != 0) == (active != 0)) {
        if (obj->active_handle) w93d_sz_upd_14153d000(obj->active_handle, out_pos);
        return;
    }
    obj->state_flags = active ? (obj->state_flags | 8u) : (obj->state_flags & ~8u);
    if (obj->active_handle) {
        w93d_sz_stop_14153da70(obj->active_handle, 0);
        obj->active_handle = 0;
    }
    W93dSoundParams prm{};
    w93d_sz_prm_init_140a0aff0(&prm);
    prm.kind = 2;
    prm.mode = 1;
    w93a_spline_dispatch_14153a900(static_cast<i32>(reinterpret_cast<std::uintptr_t>(&obj->active_handle)),
                                   active ? snd_on : snd_off, out_pos, static_cast<i32>(reinterpret_cast<std::uintptr_t>(&prm)),
                                   nullptr, 0);
    w93d_sz_prm_dtor_1409c5b40(&prm);
}

// 0x141364451 (480B)
void Db2ApplyQuestAreaTriggers(const i32* key, void*, W93dQuestAreaCtx* ctx, i32 skip) {
    if (!ctx || skip) return;
    W93dAreaTrigEntry* entry = nullptr;
    if (*key >= 1) {
        struct FindOut { u8* node; } fo{};
        w93d_area_find_1406f1c70(g_w93d_area_map, &fo, key);
        if (fo.node) {
            entry = &reinterpret_cast<W93dAreaMapNode*>(fo.node)->entry;
        } else {
            entry = w93d_area_ins_1406dc710(g_w93d_area_map, key);
            entry->trigger_id = *key;
        }
        if ((entry->flags_138 & 1u) == 0 && (entry->flags_138 & 2u) == 0) {
            g_w93d_area_cb();
            entry->flags_138 |= 2u;
        }
        if ((entry->flags_138 & 1u) == 0) entry = nullptr;
    }

    W93dDb2RangeQuery q{};
    W93dDb2RangeResult r{};
    W93dOpenRange(g_w93d_idx_area_trig, ctx->area_id, &q, &r, false);
    while (r.cur_idx != -1) {
        const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
        if (db2_get_u32_141351420(row + 12) == static_cast<u32>(*key)) {
            w93d_area_apply_1413576f0(ctx, row, entry);
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93dCloseRange(&q, &r);
}
