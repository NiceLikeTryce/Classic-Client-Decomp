#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <malloc.h>
#include <xmmintrin.h>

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
struct PbRbNodeLookup;

// ---- Shared DB2 runtime layouts ----
struct W92dDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W92dDb2SchemaMeta, raw_col_offsets) == 32, "W92dDb2SchemaMeta::raw_col_offsets");

struct W92dDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W92dDb2ColDesc) == 24, "W92dDb2ColDesc size");

struct W92dDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W92dDb2PalletEntry) == 24, "W92dDb2PalletEntry size");

struct W92dDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W92dDb2SparseSlot) == 8, "W92dDb2SparseSlot size");

struct W92dDb2SparseHash {
    u64 bucket_count;
    const W92dDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W92dDb2SparseHash) == 40, "W92dDb2SparseHash size");

struct W92dDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W92dDb2PackedSection, record_size) == 48, "W92dDb2PackedSection::record_size");
static_assert(offsetof(W92dDb2PackedSection, record_count) == 64, "W92dDb2PackedSection::record_count");

struct W92dDb2TableRuntime {
    void* vtable;
    const W92dDb2SchemaMeta* schema;
    const W92dDb2ColDesc* col_descs;
    u8 pad18[16];
    const W92dDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W92dDb2SparseHash* sparse_maps;
    u8 pad60[224];
    const W92dDb2PackedSection* packed_section;
};
static_assert(offsetof(W92dDb2TableRuntime, sparse_maps) == 88, "W92dDb2TableRuntime::sparse_maps");
static_assert(offsetof(W92dDb2TableRuntime, packed_section) == 320, "W92dDb2TableRuntime::packed_section");

struct W92dDb2IterVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W92dDb2IterVtbl, get_row) == 40, "W92dDb2IterVtbl::get_row");
static_assert(offsetof(W92dDb2IterVtbl, advance) == 56, "W92dDb2IterVtbl::advance");

struct W92dDb2IterContainer {
    const W92dDb2IterVtbl* vtbl;
};

struct W92dDb2RangeQuery {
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
static_assert(offsetof(W92dDb2RangeQuery, buf_ptr) == 8, "W92dDb2RangeQuery::buf_ptr");
static_assert(offsetof(W92dDb2RangeQuery, capacity_flags) == 24, "W92dDb2RangeQuery::capacity_flags");
static_assert(offsetof(W92dDb2RangeQuery, table_ref) == 8224, "W92dDb2RangeQuery::table_ref");

struct W92dDb2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W92dDb2IterContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W92dDb2RangeResult, capacity_flags) == 24, "W92dDb2RangeResult::capacity_flags");
static_assert(offsetof(W92dDb2RangeResult, container) == 8224, "W92dDb2RangeResult::container");

struct W92dVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(W92dVec3) == 12, "W92dVec3 size");

struct W92dWowGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(W92dWowGuid) == 16, "W92dWowGuid size");

struct W92dOptionalU32 {
    u32 value;
    u8 has_value;
};

struct W92dRbNodeI32 {
    W92dRbNodeI32* parent;
    W92dRbNodeI32* left;
    W92dRbNodeI32* right;
    u8 color;
    u8 pad19[7];
    i32 key;
    i32 pad24;
};
static_assert(sizeof(W92dRbNodeI32) == 40, "W92dRbNodeI32 size");
static_assert(offsetof(W92dRbNodeI32, key) == 32, "W92dRbNodeI32::key");

struct W92dRbTreeI32 {
    W92dRbNodeI32* root;
    W92dRbNodeI32* leftmost;
    W92dRbNodeI32* rightmost;
    u8 pad18[8];
    u64 count;
};
static_assert(sizeof(W92dRbTreeI32) == 40, "W92dRbTreeI32 size");

struct W92dU32SmallVec {
    u32* data;
    u64 size;
    i64 cap_flags;
    u32 inline_buf[32];
};
static_assert(offsetof(W92dU32SmallVec, cap_flags) == 16, "W92dU32SmallVec::cap_flags");

struct W92dFloatArrayCtx {
    u32 inline_count;
    u32 pad04;
    const float* heap_data;
    u8 pad10[16];
    i32 count_override;
    u8 pad24[100];
    u32 item_id;
};
static_assert(offsetof(W92dFloatArrayCtx, count_override) == 32, "W92dFloatArrayCtx::count_override");
static_assert(offsetof(W92dFloatArrayCtx, item_id) == 136, "W92dFloatArrayCtx::item_id");

struct W92dGuidListRaw {
    u32 count;
    u32 pad04;
    const W92dWowGuid* data;
};

struct W92dGuidListHybrid {
    u32 count;
    u32 pad04;
    const W92dWowGuid* data;
    u8 pad10[496];
    i32 inline_count;
};
static_assert(offsetof(W92dGuidListHybrid, inline_count) == 512, "W92dGuidListHybrid::inline_count");

struct W92dByteSpan {
    u64 pad00;
    const u8* data;
};

struct W92dSpellCastTarget {
    W92dWowGuid caster_guid;
    u8 pad10[44];
    i32 field_3C;
    W92dWowGuid target_guid;
    u8 pad50[20];
    u32 flags_64;
    u8 pad68[64];
    u64 blob_A8[2];
    u64 blob_B8[2];
    u64 pair_C8;
    u32 val_D0;
    u32 pair_D4[2];
    u32 val_DC;
    u8 padE0[92];
    u32 flags_13C;
    u8 pad140[8];
    u32 field_148;
    u32 field_14C;
};
static_assert(offsetof(W92dSpellCastTarget, field_3C) == 60, "W92dSpellCastTarget::field_3C");
static_assert(offsetof(W92dSpellCastTarget, target_guid) == 64, "W92dSpellCastTarget::target_guid");
static_assert(offsetof(W92dSpellCastTarget, flags_64) == 100, "W92dSpellCastTarget::flags_64");
static_assert(offsetof(W92dSpellCastTarget, blob_A8) == 168, "W92dSpellCastTarget::blob_A8");
static_assert(offsetof(W92dSpellCastTarget, pair_C8) == 200, "W92dSpellCastTarget::pair_C8");
static_assert(offsetof(W92dSpellCastTarget, flags_13C) == 316, "W92dSpellCastTarget::flags_13C");
static_assert(offsetof(W92dSpellCastTarget, field_148) == 328, "W92dSpellCastTarget::field_148");
static_assert(offsetof(W92dSpellCastTarget, field_14C) == 332, "W92dSpellCastTarget::field_14C");

struct W92dSpellVisualEvent {
    i32 flag00;
    i32 param_a;
    u32 spell_id;
    u32 effect_id;
    i32 param_b;
    i32 param_c;
    u8 pad18[8];
    u64 blob_20[2];
    u64 blob_30[2];
    i32 field_40;
    u8 pad44[12];
    u64 blob_50[2];
    u64 blob_60[2];
    u64 blob_70[2];
    u64 blob_80[2];
    i32 field_90;
    u32 pair_94[2];
    i32 field_9C;
    u64 pair_A0;
    i32 field_A8;
    i32 field_AC;
    i32 field_B0;
    u8 bitflags_B4;
    u8 padB5[19];
    void* guids_ptr;
    i32 flag_D0;
    i32 flag_D4;
    void* flags_a_ptr;
    void* flags_b_ptr;
};
static_assert(offsetof(W92dSpellVisualEvent, effect_id) == 12, "W92dSpellVisualEvent::effect_id");
static_assert(offsetof(W92dSpellVisualEvent, bitflags_B4) == 180, "W92dSpellVisualEvent::bitflags_B4");
static_assert(offsetof(W92dSpellVisualEvent, guids_ptr) == 200, "W92dSpellVisualEvent::guids_ptr");
static_assert(offsetof(W92dSpellVisualEvent, flags_b_ptr) == 224, "W92dSpellVisualEvent::flags_b_ptr");

struct W92dCamEffectNode {
    W92dCamEffectNode* next;
    W92dCamEffectNode* prev;
    i32 handle_id;
    i32 effect_id;
    i32 start_ms;
    i32 end_ms;
    float weight;
    W92dVec3 origin;
    W92dWowGuid guid_a;
    void* param_b;
    void* param_a;
};
static_assert(sizeof(W92dCamEffectNode) == 80, "W92dCamEffectNode size");
static_assert(offsetof(W92dCamEffectNode, guid_a) == 48, "W92dCamEffectNode::guid_a");
static_assert(offsetof(W92dCamEffectNode, param_b) == 64, "W92dCamEffectNode::param_b");

struct W92dCamEffectListHead {
    W92dCamEffectNode* next;
    W92dCamEffectNode* prev;
    u64 count;
};

struct W92dCamEffectMgr {
    u8 pad00[12];
    i32 next_id;
    W92dVec3 pos_a;
    W92dVec3 pos_b;
    u8 pad28[8];
    W92dCamEffectListHead* active_list;
};
static_assert(offsetof(W92dCamEffectMgr, next_id) == 12, "W92dCamEffectMgr::next_id");
static_assert(offsetof(W92dCamEffectMgr, active_list) == 48, "W92dCamEffectMgr::active_list");

struct W92dSpellCastRecord {
    u8 pad00[72];
    u32 spell_id;
    u8 pad4C[12];
    W92dWowGuid target_guid;
    u8 pad68[20];
    u32 flags_7C;
    u8 pad80[96];
    W92dVec3 launch_src;
    W92dVec3 launch_dst;
    u8 padF8[92];
    u32 flags_154;
    u8 pad158[8];
    u32 missile_src_id;
    u32 missile_dst_id;
    u8 pad168[504];
    u8 state_360;
};
static_assert(offsetof(W92dSpellCastRecord, spell_id) == 72, "W92dSpellCastRecord::spell_id");
static_assert(offsetof(W92dSpellCastRecord, flags_7C) == 124, "W92dSpellCastRecord::flags_7C");
static_assert(offsetof(W92dSpellCastRecord, launch_src) == 224, "W92dSpellCastRecord::launch_src");
static_assert(offsetof(W92dSpellCastRecord, flags_154) == 340, "W92dSpellCastRecord::flags_154");
static_assert(offsetof(W92dSpellCastRecord, state_360) == 864, "W92dSpellCastRecord::state_360");

struct W92dMissileEventDesc {
    u32 pad00;
    u32 visual_id;
    u8 pad08[16];
    const u32* extra_ids;
    const u32* target_guids;
    float radius;
    u32 spread_a;
    u32 spread_b;
    u32 spread_c;
    u32 extra_tag;
};
static_assert(offsetof(W92dMissileEventDesc, extra_ids) == 24, "W92dMissileEventDesc::extra_ids");
static_assert(offsetof(W92dMissileEventDesc, target_guids) == 32, "W92dMissileEventDesc::target_guids");
static_assert(offsetof(W92dMissileEventDesc, radius) == 40, "W92dMissileEventDesc::radius");
static_assert(offsetof(W92dMissileEventDesc, extra_tag) == 56, "W92dMissileEventDesc::extra_tag");

struct W92dTaxiGroupSlot;

struct W92dTaxiNodeEntry {
    u8 pad00[8];
    u32 route_id;
    u8 pad0C[4];
    u64 vec_state;
    W92dTaxiGroupSlot* group_ids;
    u8 pad20[24];
    void* list_head;
    u8 pad40[20];
    u32 pending_count;
};
static_assert(offsetof(W92dTaxiNodeEntry, route_id) == 8, "W92dTaxiNodeEntry::route_id");
static_assert(offsetof(W92dTaxiNodeEntry, group_ids) == 24, "W92dTaxiNodeEntry::group_ids");
static_assert(offsetof(W92dTaxiNodeEntry, pending_count) == 84, "W92dTaxiNodeEntry::pending_count");

struct W92dUnitSplineFilterVtbl {
    void (*destroy)(void* self, i32 flags);
    i32 (*eval)(void* self, const void** row_ptr);
};

struct W92dActionBarEntry {
    u32 kind;
    u32 id;
    u32 slot_arg;
    u32 pad0C;
    u32 category;
    u32 flags;
};

struct W92dActionBarSet {
    u8 pad00[840];
    void* spell_set_map;
};
static_assert(offsetof(W92dActionBarSet, spell_set_map) == 840, "W92dActionBarSet::spell_set_map");

struct W92dItemSetHolder {
    u8 pad00[40];
    const u32* pairs;
    u64 pair_count;
};
static_assert(offsetof(W92dItemSetHolder, pairs) == 40, "W92dItemSetHolder::pairs");
static_assert(offsetof(W92dItemSetHolder, pair_count) == 48, "W92dItemSetHolder::pair_count");

struct W92dSlabAlloc {
    u64 pad00;
    u32 tag_offset;
    u32 pad0C;
    volatile long long count_a;
    volatile long long count_b;
    u64 pad20;
    u32 elem_size;
};
static_assert(offsetof(W92dSlabAlloc, elem_size) == 40, "W92dSlabAlloc::elem_size");

struct W92dPlayerStats {
    u8 pad00[181];
    u8 equip_key;
    u8 padB6[110];
    i32 level;
    u8 pad128[136];
    u32 combat_flag;
};
static_assert(offsetof(W92dPlayerStats, equip_key) == 181, "W92dPlayerStats::equip_key");
static_assert(offsetof(W92dPlayerStats, level) == 292, "W92dPlayerStats::level");
static_assert(offsetof(W92dPlayerStats, combat_flag) == 432, "W92dPlayerStats::combat_flag");

struct W92dUnitLaunchCtx {
    u64 pad00;
    void* inner_unit;
    u8 pad10[376];
    const W92dPlayerStats* stats;
    u8 pad190[6280];
    u32 launch_blocked;
};
static_assert(offsetof(W92dUnitLaunchCtx, inner_unit) == 8, "W92dUnitLaunchCtx::inner_unit");
static_assert(offsetof(W92dUnitLaunchCtx, stats) == 392, "W92dUnitLaunchCtx::stats");
static_assert(offsetof(W92dUnitLaunchCtx, launch_blocked) == 6680, "W92dUnitLaunchCtx::launch_blocked");

struct W92dSpellInfo {
    u64 lo;
    u64 mid;
    u64 flags_hi;
};
static_assert(sizeof(W92dSpellInfo) == 24, "W92dSpellInfo size");

struct W92dFlyoutInfo {
    u8 pad00[56];
    i32 spell_count;
};
static_assert(offsetof(W92dFlyoutInfo, spell_count) == 56, "W92dFlyoutInfo::spell_count");

struct W92dTaxiGroupSlot {
    u32 group_id;
    u8 pad04[508];
};
static_assert(sizeof(W92dTaxiGroupSlot) == 512, "W92dTaxiGroupSlot size");

struct W92dRowAt4 {
    u32 pad00;
    u32 spell_id;
};

struct W92dRowAt12 {
    u8 pad00[12];
    u32 field_0C;
};

struct W92dRowAt24 {
    u8 pad00[24];
    u32 field_18;
};

struct W92dCamNodeTagged {
    u8* raw;
};

// ---- Extern declarations (reusing canonical signatures) ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
extern PbRbNodeLookup* pb_rb_prev_1403818c0(PbRbNodeLookup* node); // 0x1403824C0
extern u32 db2_get_u32_140605fa0(const void* rec); // 0x140605FA0
extern u8 w91c_spell_valid_1408864c0(void* tbl, u32 id); // 0x1408870C0
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern u32 w91b_visual_race_14110c2e0(); // 0x14110CEE0
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline void* Adapt_w90c_taxi_pick_141484700(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern std::uint32_t db2_sb_count_1416e13e0(std::uint32_t id); // 0x1416E1FE0
extern u8 w91b_player_has_spell_1413d8ba0(void* player, u32 spell_id, u64 zero); // 0x1413D97A0
struct Db2TableMeta;
struct AuroraEntityCtx;
extern i32 w92_unit_occlusion_check_141429bc0(void* ctx, const void* pos, u32 masked, i32* out_flag); // 0x141429BC0

extern void* w92d_item_slot_lookup_141107630(u32 owner_id, u32 slot); // 0x141107630
extern u32 w92d_item_slot_kind_14027eb70(void* item, u64 mode); // 0x14027EB70
extern u16 w92d_item_slot_sub_14027d020(void* item); // 0x14027D020
extern u32 w92d_get_u32_1416481a0(const void* rec); // 0x1416481A0
extern u8 w92d_equip_apply_141658900(u32 a, u32 b, u64 c); // 0x141658900
extern u32 w92d_item_enchant_pair_1416508d0(u32 item_id, u64 a, u8 b); // 0x1416508D0
extern u8 w92d_item_matches_slot_1410c43a0(u32 target, u32 owner_id, u32 slot); // 0x1410C43A0
extern u8 w92d_equip_apply_ex_14164b080(u32 a, i32 b, i32 c, u8 d, u32 e, i32 f); // 0x14164B080
extern void* g_w92d_idx_item_equip; // 0x142CCA428
extern void* g_w92d_tbl_enchant_filter; // 0x142CCD020
extern u32 g_w92d_ab_count; // 0x1431A62B0
extern W92dActionBarEntry** g_w92d_ab_entries; // 0x1431A62B8

extern W92dDb2TableRuntime* w92d_tbl_1408424c0(); // 0x1408424C0
extern void* g_w92d_idx_spell_learn; // 0x142D13338
extern u32 g_w92d_class_mask_tbl[]; // 0x142CDDFC0
extern u32 w92d_get_u32_1412b23f0(const void* rec); // 0x1412B23F0
extern u32 w92d_get_u32_1412b1b00(const void* rec); // 0x1412B1B00
extern u8 w92d_unit_has_spell_1413d97a0_b(const void* unit, u32 id, u64 z); // 0x1413D97A1

extern void* g_w92d_tbl_spell; // 0x142CD4BD0
extern void* g_w92d_tbl_spell_eff; // 0x142CD4030
extern void* g_w92d_tbl_spell_vis; // 0x142CD4600
extern void* g_w92d_idx_spell_vis; // 0x142D0CA98
extern u32 w92c_spell_item_key_142377510(const void* rec); // 0x142377510
extern void w92d_vis_event_init_1413dc430(W92dSpellVisualEvent* ev); // 0x1413DC430
extern void w92d_guid_unwrap_1410adb20(W92dWowGuid* out, const W92dWowGuid* in); // 0x1410ADB20
extern u32 w92d_get_m2u32_1410efa20(const void* rec); // 0x1410EFA20
extern void w92d_vis_event_emit_1412c4d60(void* unit, W92dSpellVisualEvent* ev); // 0x1412C4D60

extern W92dDb2TableRuntime* w92d_tbl_1407e8a90(); // 0x1407E8A90
extern void* g_w92d_idx_spell_opt; // 0x142CFDE88
extern u32 w92d_get_u32_1418c94b0(const void* rec); // 0x1418C94B0

extern void* g_w92d_idx_time_phase; // 0x142D1C718
extern u16 w92d_get_u16_14089f750(const void* rec); // 0x14089F750

extern void* g_w92d_tbl_cam_eff; // 0x142D06970
extern void* g_w92d_idx_cam_eff; // 0x142D07B78
extern u8 w92d_get_u8_141a34170(const void* rec); // 0x141A34170
extern float w92d_get_flt_141a34cb0(const void* rec); // 0x141A34CB0
extern float w92d_cam_eff_dur_141a34ad0(const void* rec); // 0x141A34AD0
extern u8 w92d_get_raw8_141a33cd0(const void* rec); // 0x141A33CD0
extern float w92d_get_flt_141a35880(const void* rec); // 0x141A35880
extern u8 w92d_get_u8_141a34360(const void* rec); // 0x141A34360
extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const void* Adapt_w92c_player_guid_141269370() { return reinterpret_cast<const void*>(w92c_player_guid_141269370()); }
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern u8 w92d_taxi_is_hidden_1412979c0(void* taxi); // 0x1412979C0
extern W92dSlabAlloc* g_w92d_cam_eff_slab; // 0x143245E88
extern W92dCamEffectNode* w92d_slab_alloc_1411f79e0(u32 elem_sz, i32* out_tag, u64 z); // 0x1411F79E0

extern void w92d_missile_spread_1411eb8f0(i32 a, const W92dWowGuid* guid, void* buf, u32 sa, u32 sb, u32 sc, u32* out_tag, u32* out_zero); // 0x1411EB8F0
extern u32 w92d_get_u32_1410b5870(const void* rec); // 0x1410B5870
extern void* w92d_missile_resolve_14110ef70(u32 id, u32 tag, const void* ctx, u64 z); // 0x14110EF70
extern u8 w92d_missile_check_1410f2360(void* entry, void* unit, u32* out_id); // 0x1410F2360
extern void w92d_missile_emit_1413e5260(void* unit, const void* ctx, u32 id); // 0x1413E5260

extern u32 w92d_launch_disabled_141300230(); // 0x141300230
extern i32 w92d_spell_can_cast_1410cb120(u32 id, bool flag, i32 a, i32 b, i32 c, i32 d); // 0x1410CB120
extern void w92d_spell_info_init_14110b930(void* out_info, W92dSpellCastRecord* cast); // 0x14110B930
extern u32 w92d_spell_missile_id_14110c280(void* info, u64 z); // 0x14110C280
extern u32 w92d_spell_proj_cat_14110c3b0(void* info); // 0x14110C3B0
extern i32 w92d_unit_owner_id_1413e87e0(void* unit); // 0x1413E87E0
extern void* g_w92d_idx_proj_cat; // 0x142CD4A78
extern void w92d_spell_cast_fail_1410ddf50(W92dSpellCastRecord* cast, i32 err, i32 a, i32 b, i32 c); // 0x1410DDF50
extern void w92d_unit_face_spell_1413f2c30(void* unit, void* rec, W92dWowGuid* target); // 0x1413F2C30
extern void w92d_launch_queue_1410f4fb0(void* unit, W92dSpellCastRecord* cast, u32 mid, i32 mode, float dur); // 0x1410F4FB0
extern W92dWowGuid g_w92d_last_launch_guid; // 0x142F36110
extern u32 w92d_compute_trajectory_1412feb40(void* unit, u32 sid, u32 mid, const u32* src, const u32* dst,
                                              W92dVec3* out_src, W92dVec3* out_dst, float* out_time,
                                              u64 a, u64 b, i32 c); // 0x1412FEB40
extern void w92d_log_traj_fail_1406d3440(const char* msg); // 0x1406D3440
extern "C" void* presence_get_ctx_1402babb0(); // 0x1402BB7B0
static inline AuroraEntityCtx* Adapt_presence_get_ctx_1402babb0(char visible, std::uint64_t id) { return reinterpret_cast<AuroraEntityCtx*>(presence_get_ctx_1402babb0()); }
extern void w92d_get_latency_1411c5ed0(void* ctx, u32 mode, u64* a, u64* b); // 0x1411C5ED0
extern void w92d_unit_post_launch_1413f0a50(void* unit); // 0x1413F0A50
extern void w92d_unit_fire_visual_1413e5150(void* unit, W92dWowGuid* target, W92dVec3* dst, i32 a, u32 b, float dur); // 0x1413E5150

extern void w92d_taxi_clear_14249e6d0(void* list, u64 z); // 0x14249E6D0
extern void* g_w92d_tbl_taxi_fk; // 0x142CCB6F0
extern void* g_w92d_idx_taxi; // 0x142CCB788
extern u16 w92d_get_u16_140230230(const void* rec); // 0x140230230
extern void w92d_taxi_flush_14249bca0(W92dTaxiNodeEntry* entry, void* pts, void* stops, void* segs, i32 grp); // 0x14249BCA0
extern void w92d_taxi_grow_14249e450(void* vec, i32 idx); // 0x14249E450
extern u8 w92d_get_u8_141423e00(const void* rec); // 0x141423E00
extern u32 w92d_get_u32_14249a3d0(const void* rec); // 0x14249A3D0
extern u32 w92d_get_u32_14249a5e0(const void* rec); // 0x14249A5E0
extern u32 w92d_get_u32_14249a7f0(const void* rec); // 0x14249A7F0

extern i32 w92d_ab_active_spec_1416e74d0(u64 a, u64 b, u64 c); // 0x1416E74D0
extern u8 w92d_ab_has_spell_1416e7120(u32 id, i32 a, i32 b); // 0x1416E7120
extern u32 w92d_ab_spell_check_140864390(void* tbl, u64 z, u32 id); // 0x140864390
extern void* g_w92d_tbl_ab_filter; // 0x142CCA770
extern u8 w92d_ab_skip_1416e5150(u32 id); // 0x1416E5150
extern void w92d_ab_place_14164ae90(u32 kind, u32 id, u32 slot, u32 cat); // 0x14164AE90
extern void* w92d_ab_flyout_1418baf20(u32 id); // 0x1418BAF20
extern u32 w92d_ab_flyout_spell_1418baff0(void* flyout, u32 idx); // 0x1418BAFF0
extern i32 w92d_ab_spec_key_1416e6e80(u32 slot, u64 a, u64 b, u64 c); // 0x1416E6E80
extern void* g_w92d_idx_ab_slots; // 0x142D02A18
extern Db2TableMeta* db2_sb_meta_1407fbf80(); // 0x1407FCB80
extern u32 w92d_ab_resolve_flyout_1418bae70(u32 id, u64 flag); // 0x1418BAE70
extern void* w92c_spell_cat_rec_1423765e0(u32 id); // 0x1423765E0
extern u8 w92c_spell_cat_has_flag_142376580(void* cat, u64 z, u64 flag); // 0x142376580
extern u32 w92c_get_u32_141647780(const void* rec); // 0x141647780
extern u32 w92d_ab_spell_slot_cat_142375ac0(u32 id, u32 race); // 0x142375AC0

extern void* g_w92d_idx_item_set_pair; // 0x142CD25A8
extern W92dDb2TableRuntime* w92d_tbl_140736690(); // 0x140736690
extern u32 w92d_get_u32_1405f7890(const void* rec); // 0x1405F7890
extern void w92d_rb_erase_key_1405f2d00(W92dRbTreeI32* tree, i32 key); // 0x1405F2D00

extern void w92d_spell_set_collect_141a538b0(void* map, W92dU32SmallVec* out_ids); // 0x141A538B0
extern W92dDb2TableRuntime* w92d_tbl_1407e20a0(); // 0x1407E20A0
extern void* g_w92d_idx_spell_set; // 0x142CFC5A8
extern void w92d_spell_set_mark_141a53840(void* map, u32 id, u8 known); // 0x141A53840

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kCamEffPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraEffectManager.cpp";
static constexpr const char* kRbNodeName = ".?AU?$rb_node@H@blz@@";

// ---- Helpers ----
static inline u32 W92dReadColU32(const W92dDb2TableRuntime* tbl, const void* row, std::size_t col_idx) {
    const W92dDb2PackedSection* sec = tbl->packed_section;
    const auto row_addr = reinterpret_cast<std::uintptr_t>(row);
    if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W92dDb2ColDesc* col = &tbl->col_descs[col_idx];
        switch (col->storage_type) {
            case 1: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                u32 shl = 64u - static_cast<u8>(col->bit_width) - (col->bit_offset_or_default & 7u);
                u32 shr = 64u - static_cast<u8>(col->bit_width);
                return static_cast<u32>((raw << shl) >> shr);
            }
            case 2: {
                u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(
                    db2_get_bitfield_64(const_cast<W92dDb2TableRuntime*>(tbl), row))));
                const W92dDb2SparseHash* map = &tbl->sparse_maps[col_idx];
                u64 h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= h >> 33;
                u64 count = map->bucket_count;
                u64 mask = count - 1;
                u64 idx = h & mask;
                u64 step = 0;
                const W92dDb2SparseSlot* buckets = map->buckets;
                const W92dDb2SparseSlot* slot = &buckets[idx];
                if (slot->key == -2) {
                    slot = &buckets[count];
                } else {
                    while ((map->has_tombstones && slot->key == -3) || slot->key != static_cast<i32>(key)) {
                        idx = mask & (++step + idx);
                        slot = &buckets[idx];
                        if (slot->key == -2) {
                            slot = &buckets[count];
                            break;
                        }
                    }
                }
                return (slot == &buckets[count]) ? col->bit_offset_or_default : slot->value;
            }
            case 3: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                u32 shl = 64u - static_cast<u8>(col->bit_width) - (col->bit_offset_or_default & 7u);
                u32 shr = 64u - static_cast<u8>(col->bit_width);
                u32 pal_idx = static_cast<u32>((raw << shl) >> shr);
                return tbl->pallets[col_idx].values[pal_idx];
            }
            case 5: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                u32 bits = col->bit_width;
                u32 shl = 64u - bits - (col->bit_offset_or_default & 7u);
                u32 shr = 64u - static_cast<u8>(bits);
                u32 val = static_cast<u32>((raw << shl) >> shr);
                u32 sign = 1u << (bits - 1);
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

template <bool Direct>
static inline void W92dOpenRange(void* table_ref, i32 key, W92dDb2RangeQuery* q, W92dDb2RangeResult* it) {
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

static inline void W92dCloseRange(W92dDb2RangeQuery* q, W92dDb2RangeResult* it) {
    if (it->capacity_flags >= 0) {
        sub_14020B190(it->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        it->buf_ptr = nullptr;
    }
    if (q->capacity_flags >= 0) {
        sub_14020B190(q->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        q->buf_ptr = nullptr;
    }
}

static inline u32 W92dFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static void W92dRbInsertI32(W92dRbTreeI32* tree, i32 key) {
    W92dRbNodeI32* cur = tree->root;
    W92dRbNodeI32* parent = reinterpret_cast<W92dRbNodeI32*>(tree);
    W92dRbNodeI32** link = nullptr;

    if (!cur) {
        if (parent == tree->leftmost) {
            link = &parent->left;
        } else {
            auto* prev = reinterpret_cast<W92dRbNodeI32*>(pb_rb_prev_1403818c0(reinterpret_cast<PbRbNodeLookup*>(parent)));
            if (prev->key < key) link = &parent->left;
        }
    } else {
        i32 cur_key = 0;
        do {
            cur_key = cur->key;
            parent = cur;
            cur = (key < cur_key) ? cur->left : cur->right;
        } while (cur);
        if (key < cur_key) {
            if (parent == tree->leftmost ||
                reinterpret_cast<W92dRbNodeI32*>(pb_rb_prev_1403818c0(reinterpret_cast<PbRbNodeLookup*>(parent)))->key < key) {
                link = &parent->left;
            }
        } else if (cur_key < key) {
            link = &parent->right;
        }
    }
    if (!link) return;

    auto* node = static_cast<W92dRbNodeI32*>(
        sub_14020B0A0(sizeof(W92dRbNodeI32), 11, kRbNodeName, W92dFnv1a(kRbNodeName), -6, 0));
    if (node) node->key = key;
    ++tree->count;
    node->parent = parent;
    node->left = nullptr;
    node->right = nullptr;
    node->color = 0;

    if (parent == reinterpret_cast<W92dRbNodeI32*>(tree)) {
        tree->root = node;
        tree->leftmost = node;
        tree->rightmost = node;
    } else {
        *link = node;
        if (parent == tree->leftmost && link == &parent->left) tree->leftmost = node;
        if (parent == tree->rightmost && link == &parent->right) tree->rightmost = node;
    }
    tact_rb_rebalance_14036e720(tree, node);
}

static void W92dRbDestroyNodes(W92dRbTreeI32* tree, W92dRbNodeI32* node) {
    while (node) {
        W92dRbDestroyNodes(tree, node->left);
        W92dRbNodeI32* next = node->right;
        sub_14020B190(node, kRbNodeName, -6, 0);
        node = next;
    }
}

// ---- 1. 0x1416531A0 (1515B) ----
// 0x1416531A0 (1515B)
u8 Db2ApplyItemEquipSlot(const W92dFloatArrayCtx* ctx, u32 slot, u8 use_override) {
    void* item = w92d_item_slot_lookup_141107630(ctx->item_id, slot);
    if (!item) return 0;

    auto read_val = [&](u32 idx) -> u32 {
        u32 count = (ctx->count_override == -1) ? ctx->inline_count : static_cast<u32>(ctx->count_override);
        if (idx >= count) return 0;
        const float* arr = (ctx->count_override == -1) ? ctx->heap_data : reinterpret_cast<const float*>(ctx);
        return static_cast<u32>(static_cast<i32>(arr[idx]));
    };

    if (!use_override) {
        if (w92d_item_slot_kind_14027eb70(item, 1) == 3) {
            auto* player = static_cast<const W92dUnitLaunchCtx*>(Adapt_w91b_active_player_141268af0());
            if (!player) return 0;
            i32 key = player->stats->equip_key;
            W92dDb2RangeQuery q{};
            W92dDb2RangeResult it{};
            W92dOpenRange<true>(g_w92d_idx_item_equip, key, &q, &it);
            u8 changed = 0;
            while (it.cur_idx != -1) {
                auto* row = static_cast<const W92dRowAt12*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
                changed |= w92d_equip_apply_141658900(read_val(slot), w92d_get_u32_1416481a0(&row->field_0C), 0);
                it.container->vtbl->advance(it.container, &it.cur_idx);
            }
            W92dCloseRange(&q, &it);
            return changed;
        }
        return w92d_equip_apply_141658900(read_val(slot), 0, 0);
    }

    for (u32 i = 0; i < g_w92d_ab_count; ++i) {
        W92dActionBarEntry* ab = g_w92d_ab_entries[i];
        if (!w91c_spell_valid_1408864c0(g_w92d_tbl_enchant_filter, ab->id)) continue;

        u32 pair_id = w92d_item_enchant_pair_1416508d0(ab->id, 0, 1);
        bool match_pair = w92d_item_matches_slot_1410c43a0(pair_id, ctx->item_id, slot) ||
                          w92d_item_slot_kind_14027eb70(item, 0) == pair_id;
        bool match_main = w92d_item_matches_slot_1410c43a0(ab->id, ctx->item_id, slot) ||
                          w92d_item_slot_kind_14027eb70(item, 0) == ab->id;
        if (!match_pair && !match_main) continue;

        i32 mode = -1;
        switch (w92d_item_slot_kind_14027eb70(item, 1)) {
            case 0:
            case 3:
                mode = 7;
                break;
            case 1:
                mode = 2;
                break;
            case 2:
                mode = 5;
                break;
            default:
                break;
        }
        u8 is_333 = (w92d_item_slot_sub_14027d020(item) == 333) ? 1 : 0;
        u32 target_id = match_main ? ab->id : pair_id;

        if (w92d_item_slot_kind_14027eb70(item, 1) == 3) {
            auto* player = static_cast<const W92dUnitLaunchCtx*>(Adapt_w91b_active_player_141268af0());
            if (!player) return 0;
            i32 key = player->stats->equip_key;
            W92dDb2RangeQuery q{};
            W92dDb2RangeResult it{};
            W92dOpenRange<true>(g_w92d_idx_item_equip, key, &q, &it);
            u8 changed = 0;
            while (it.cur_idx != -1) {
                auto* row = static_cast<const W92dRowAt12*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
                changed |= w92d_equip_apply_ex_14164b080(target_id, static_cast<i32>(read_val(slot)),
                                                         mode, is_333, w92d_get_u32_1416481a0(&row->field_0C), 1);
                it.container->vtbl->advance(it.container, &it.cur_idx);
            }
            W92dCloseRange(&q, &it);
            return changed;
        }
        return w92d_equip_apply_ex_14164b080(target_id, static_cast<i32>(read_val(slot)), mode, is_333, 0, 1);
    }
    return 0;
}

// ---- 2. 0x1412CAD80 (1483B) ----
// 0x1412CAD80 (1483B)
u32 Db2FindLearnableSpellByClass(const u8* unit, i32 key) {
    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<false>(g_w92d_idx_spell_learn, key, &q, &it);
    u32 result = 0;
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        u32 req_a = W92dReadColU32(w92d_tbl_1408424c0(), row, 0);
        if (req_a != 0) {
            u32 class_flags = g_w92d_class_mask_tbl[unit[32]];
            if ((class_flags & 0x10u) == 0) {
                result = w92d_get_u32_1412b1b00(row);
                break;
            }
            u32 req_b = W92dReadColU32(w92d_tbl_1408424c0(), row, 1);
            if (req_b == 0) {
                result = w92d_get_u32_1412b1b00(row);
                break;
            }
            if ((class_flags & 0x20u) != 0 &&
                w91b_player_has_spell_1413d8ba0(const_cast<u8*>(unit), w92d_get_u32_1412b23f0(row), 0)) {
                result = w92d_get_u32_1412b1b00(row);
                break;
            }
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);
    return result;
}

// ---- 3. 0x1410EE0C0 (1522B) ----
// 0x1410EE0C0 (1522B)
void Db2EmitSpellVisualHybrid(void* unit, i32 param_a, u32 spell_id, i32 flag00, i32 param_b,
                              const W92dSpellCastTarget* target, const W92dGuidListHybrid* a,
                              const W92dGuidListHybrid* b, const W92dByteSpan* fa,
                              const W92dByteSpan* fb, i32 param_c) {
    char out_buf[16]{};
    const void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, spell_id, 0, out_buf);
    if (!unit || !rec) return;
    u32 vis_key = w92c_spell_item_key_142377510(rec);
    if (!vis_key && !flag00) return;

    auto list_len = [](const W92dGuidListHybrid* l) -> u32 {
        return (l->inline_count == -1) ? l->count : static_cast<u32>(l->inline_count);
    };
    auto list_ptr = [](const W92dGuidListHybrid* l) -> const W92dWowGuid* {
        return (l->inline_count == -1) ? l->data : reinterpret_cast<const W92dWowGuid*>(l);
    };

    u32 total = list_len(a) + list_len(b);
    auto* guids = static_cast<W92dWowGuid*>(_alloca(static_cast<std::size_t>(total) * sizeof(W92dWowGuid)));
    auto* flags_a = static_cast<u8*>(_alloca(total));
    auto* flags_b = static_cast<u8*>(_alloca(total));
    u32 out_n = 0;

    if ((target->flags_13C & 0x400u) != 0) {
        const W92dWowGuid* bp = list_ptr(b);
        for (u32 i = 0; i < list_len(b); ++i, ++out_n) {
            guids[out_n] = bp[i];
            flags_a[out_n] = fa->data[i];
            flags_b[out_n] = fb->data[i];
        }
        const W92dWowGuid* ap = list_ptr(a);
        for (u32 i = 0; i < list_len(a); ++i, ++out_n) {
            guids[out_n] = ap[i];
            flags_a[out_n] = 0;
            flags_b[out_n] = 0;
        }
    } else {
        const W92dWowGuid* ap = list_ptr(a);
        for (u32 i = 0; i < list_len(a); ++i, ++out_n) {
            guids[out_n] = ap[i];
            flags_a[out_n] = 0;
            flags_b[out_n] = 0;
        }
        const W92dWowGuid* bp = list_ptr(b);
        for (u32 i = 0; i < list_len(b); ++i, ++out_n) {
            guids[out_n] = bp[i];
            flags_a[out_n] = fa->data[i];
            flags_b[out_n] = fb->data[i];
        }
    }

    W92dSpellVisualEvent ev{};
    w92d_vis_event_init_1413dc430(&ev);
    W92dWowGuid tg = target->target_guid;
    u32 hi_tag = static_cast<u32>(tg.hi >> 58);
    if (hi_tag != 0 && hi_tag != 47) {
        W92dWowGuid zero{};
        w92d_guid_unwrap_1410adb20(&tg, &zero);
    }

    ev.flag00 = flag00;
    ev.param_a = param_b;
    ev.spell_id = spell_id;
    ev.param_b = param_a;
    ev.param_c = param_c;
    ev.blob_20[0] = target->caster_guid.lo;
    ev.blob_20[1] = target->caster_guid.hi;
    ev.field_40 = target->field_3C;
    ev.blob_50[0] = tg.lo;
    ev.blob_50[1] = tg.hi;
    ev.blob_60[0] = target->blob_A8[0];
    ev.blob_60[1] = target->blob_A8[1];
    ev.blob_70[0] = target->blob_B8[0];
    ev.blob_70[1] = target->blob_B8[1];
    ev.field_90 = static_cast<i32>(target->pair_C8);
    std::memcpy(ev.pair_94, &target->pair_C8, sizeof(ev.pair_94));
    ev.field_9C = static_cast<i32>(target->val_D0);
    std::memcpy(&ev.pair_A0, target->pair_D4, sizeof(ev.pair_A0));
    ev.field_A8 = static_cast<i32>(target->val_DC);
    ev.field_AC = static_cast<i32>(target->field_148);
    ev.field_B0 = static_cast<i32>(target->field_14C);
    ev.bitflags_B4 = static_cast<u8>((ev.bitflags_B4 & 0xF8u) |
                                     ((target->flags_64 & 0x20u) ? 1u : 0u) |
                                     ((target->flags_64 & 0x40u) ? 2u : 0u) |
                                     ((target->flags_13C & 0x20000u) ? 4u : 0u));
    ev.guids_ptr = guids;
    ev.flag_D0 = 1;
    ev.flag_D4 = 1;
    ev.flags_a_ptr = flags_a;
    ev.flags_b_ptr = flags_b;

    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<false>(g_w92d_idx_spell_vis, static_cast<i32>(vis_key), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const W92dRowAt24*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        ev.effect_id = w92d_get_m2u32_1410efa20(&row->field_18);
        w92d_vis_event_emit_1412c4d60(unit, &ev);
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);
}

// ---- 4. 0x1418C9BD0 (1519B) ----
// 0x1418C9BD0 (1519B)
W92dOptionalU32* Db2FindFirstKnownSpellOption(W92dOptionalU32* out, i32 key) {
    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<true>(g_w92d_idx_spell_opt, key, &q, &it);
    out->has_value = 0;
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        u32 col2 = W92dReadColU32(w92d_tbl_1407e8a90(), row, 2);
        if (col2 == 0 || w91b_player_has_spell_1413d8ba0(nullptr, col2, 0)) {
            out->value = w92d_get_u32_1418c94b0(row);
            out->has_value = 1;
            break;
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);
    return out;
}

// ---- 5. 0x1410EE6C0 (1426B) ----
// 0x1410EE6C0 (1426B)
void Db2EmitSpellVisualRaw(void* unit, i32 param_a, u32 spell_id, i32 flag00, i32 param_b,
                           const W92dSpellCastTarget* target, const W92dGuidListRaw* a,
                           const W92dGuidListRaw* b, const W92dByteSpan* fa,
                           const W92dByteSpan* fb, i32 param_c) {
    char out_buf[16]{};
    const void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, spell_id, 0, out_buf);
    if (!unit || !rec) return;
    u32 vis_key = w92c_spell_item_key_142377510(rec);
    if (!vis_key && !flag00) return;

    u32 total = a->count + b->count;
    auto* guids = static_cast<W92dWowGuid*>(_alloca(static_cast<std::size_t>(total) * sizeof(W92dWowGuid)));
    auto* flags_a = static_cast<u8*>(_alloca(total));
    auto* flags_b = static_cast<u8*>(_alloca(total));
    u32 out_n = 0;

    if ((target->flags_13C & 0x400u) != 0) {
        for (u32 i = 0; i < b->count; ++i, ++out_n) {
            guids[out_n] = b->data[i];
            flags_a[out_n] = fa->data[i];
            flags_b[out_n] = fb->data[i];
        }
        for (u32 i = 0; i < a->count; ++i, ++out_n) {
            guids[out_n] = a->data[i];
            flags_a[out_n] = 0;
            flags_b[out_n] = 0;
        }
    } else {
        for (u32 i = 0; i < a->count; ++i, ++out_n) {
            guids[out_n] = a->data[i];
            flags_a[out_n] = 0;
            flags_b[out_n] = 0;
        }
        for (u32 i = 0; i < b->count; ++i, ++out_n) {
            guids[out_n] = b->data[i];
            flags_a[out_n] = fa->data[i];
            flags_b[out_n] = fb->data[i];
        }
    }

    W92dSpellVisualEvent ev{};
    w92d_vis_event_init_1413dc430(&ev);
    W92dWowGuid tg = target->target_guid;
    u32 hi_tag = static_cast<u32>(tg.hi >> 58);
    if (hi_tag != 0 && hi_tag != 47) {
        W92dWowGuid zero{};
        w92d_guid_unwrap_1410adb20(&tg, &zero);
    }

    ev.flag00 = flag00;
    ev.param_a = param_b;
    ev.spell_id = spell_id;
    ev.param_b = param_a;
    ev.param_c = param_c;
    ev.blob_20[0] = target->caster_guid.lo;
    ev.blob_20[1] = target->caster_guid.hi;
    ev.field_40 = target->field_3C;
    ev.blob_50[0] = tg.lo;
    ev.blob_50[1] = tg.hi;
    ev.blob_60[0] = target->blob_A8[0];
    ev.blob_60[1] = target->blob_A8[1];
    ev.blob_70[0] = target->blob_B8[0];
    ev.blob_70[1] = target->blob_B8[1];
    ev.field_90 = static_cast<i32>(target->pair_C8);
    std::memcpy(ev.pair_94, &target->pair_C8, sizeof(ev.pair_94));
    ev.field_9C = static_cast<i32>(target->val_D0);
    std::memcpy(&ev.pair_A0, target->pair_D4, sizeof(ev.pair_A0));
    ev.field_A8 = static_cast<i32>(target->val_DC);
    ev.field_AC = static_cast<i32>(target->field_148);
    ev.field_B0 = static_cast<i32>(target->field_14C);
    ev.bitflags_B4 = static_cast<u8>((ev.bitflags_B4 & 0xF8u) |
                                     ((target->flags_64 & 0x20u) ? 1u : 0u) |
                                     ((target->flags_64 & 0x40u) ? 2u : 0u) |
                                     ((target->flags_13C & 0x20000u) ? 4u : 0u));
    ev.guids_ptr = guids;
    ev.flag_D0 = 1;
    ev.flag_D4 = 1;
    ev.flags_a_ptr = flags_a;
    ev.flags_b_ptr = flags_b;

    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<false>(g_w92d_idx_spell_vis, static_cast<i32>(vis_key), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const W92dRowAt24*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        ev.effect_id = w92d_get_m2u32_1410efa20(&row->field_18);
        w92d_vis_event_emit_1412c4d60(unit, &ev);
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);
}

// ---- 6. 0x1423995B0 (1388B) ----
// 0x1423995B0 (1388B)
void Db2SampleCyclicTimePhase(void* /*ctx*/, i32 time_val, i32 key, const void* target_row,
                              i32* out_prev, i32* out_next, float* out_t, u8* filter_obj) {
    auto eval_filter = [filter_obj](const void* row) -> i32 {
        auto* tag = reinterpret_cast<std::uintptr_t*>(filter_obj);
        std::uintptr_t addr = ((*tag & 1u) != 0) ? (*tag & ~std::uintptr_t{1}) : reinterpret_cast<std::uintptr_t>(filter_obj);
        auto* vtbl = *reinterpret_cast<const W92dUnitSplineFilterVtbl* const*>(addr);
        return vtbl->eval(reinterpret_cast<void*>(addr), &row);
    };

    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<true>(g_w92d_idx_time_phase, key, &q, &it);
    const void* rows[1024]{};
    u32 count = 0;
    u32 valid_count = 0;
    i32 last_valid = 0;

    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        i32 val = eval_filter(row);
        if (val != 0) {
            ++valid_count;
            last_valid = val;
        }
        rows[count++] = row;
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);

    if (count == 0 || valid_count == 0) {
        *out_prev = 0;
        *out_next = 0;
        *out_t = 0.0f;
    } else if (count == 1 || valid_count == 1) {
        *out_prev = last_valid;
        *out_next = last_valid;
        *out_t = 0.0f;
    } else {
        u32 anchor = 0;
        while (anchor < count && rows[anchor] != target_row) ++anchor;
        if (anchor >= count) anchor = count - 1;

        u32 prev_i = anchor;
        while (!eval_filter(rows[prev_i]) && prev_i > 0) --prev_i;
        if (!eval_filter(rows[prev_i])) {
            prev_i = count - 1;
            while (!eval_filter(rows[prev_i]) && prev_i != anchor && prev_i > 0) --prev_i;
        }

        u32 next_i = (anchor == count - 1) ? 0 : (anchor + 1);
        while (!eval_filter(rows[next_i]) && next_i < count - 1) ++next_i;
        if (!eval_filter(rows[next_i])) {
            next_i = 0;
            while (!eval_filter(rows[next_i]) && next_i != anchor && next_i < count - 1) ++next_i;
        }

        *out_prev = eval_filter(rows[prev_i]);
        *out_next = eval_filter(rows[next_i]);
        u16 t0 = w92d_get_u16_14089f750(rows[prev_i]);
        u16 t1 = w92d_get_u16_14089f750(rows[next_i]);
        if (t0 > t1) {
            i32 adj = (time_val < t0) ? (time_val + 2880) : time_val;
            *out_t = static_cast<float>(adj - t0) / static_cast<float>(t1 - t0 + 2880);
        } else if (t0 == t1) {
            *out_t = 0.0f;
        } else {
            *out_t = static_cast<float>(time_val - t0) / static_cast<float>(t1 - t0);
        }
    }

    auto* tag = reinterpret_cast<std::uintptr_t*>(filter_obj);
    if ((*tag & 1u) != 0) {
        std::uintptr_t addr = *tag & ~std::uintptr_t{1};
        if (!addr) return;
        auto* vtbl = *reinterpret_cast<const W92dUnitSplineFilterVtbl* const*>(addr);
        vtbl->destroy(reinterpret_cast<void*>(addr), 0);
        sub_14020B190(reinterpret_cast<void*>(addr), nullptr, -6, 0);
    } else {
        auto* vtbl = *reinterpret_cast<const W92dUnitSplineFilterVtbl* const*>(filter_obj);
        vtbl->destroy(filter_obj, 0);
    }
    *tag = 1;
}

// ---- 7. 0x141A35AE0 (1353B) ----
// 0x141A35AE0 (1353B)
u32 Db2SpawnCameraEffect(W92dCamEffectMgr* mgr, u32 effect_id, const W92dVec3* pos, float weight,
                         const W92dWowGuid* guid_a, const W92dWowGuid* guid_b, void* param_a, void* param_b) {
    if (weight <= 0.0049999999f) return 0;
    char out_buf[16]{};
    const void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_cam_eff, effect_id, 0, out_buf);
    if (!rec) return 0;

    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<true>(g_w92d_idx_cam_eff, static_cast<i32>(effect_id), &q, &it);
    bool infinite = false;
    bool check_dist = true;
    float max_dur = 0.0f;
    float max_rad = 0.0f;
    while (it.cur_idx != -1) {
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        if ((w92d_get_u8_141a34170(row) & 4u) != 0) {
            infinite = true;
            break;
        }
        max_dur = std::fmaxf(w92d_get_flt_141a34cb0(row) + w92d_cam_eff_dur_141a34ad0(row), max_dur);
        if (w92d_get_raw8_141a33cd0(row) == 2) {
            check_dist = false;
        } else {
            max_rad = std::fmaxf(w92d_get_flt_141a35880(row), max_rad);
        }
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);

    u8 rec_flags = w92d_get_u8_141a34360(rec);
    if (pos && check_dist && !infinite && (rec_flags & 2u) == 0) {
        float r2 = max_rad * max_rad;
        auto d2 = [&](const W92dVec3& a) {
            float dx = a.x - pos->x;
            float dy = a.y - pos->y;
            float dz = a.z - pos->z;
            return dx * dx + dy * dy + dz * dz;
        };
        if (d2(mgr->pos_a) > r2 && d2(mgr->pos_b) > r2) return 0;
    }

    if ((rec_flags & 8u) != 0) {
        if ((guid_a->hi >> 58) == 0) return 0;
        const auto* pg = static_cast<const W92dWowGuid*>(Adapt_w92c_player_guid_141269370());
        if (pg->lo != guid_a->lo || pg->hi != guid_a->hi) return 0;
    }

    const W92dWowGuid* chosen = ((guid_a->hi >> 58) != 0) ? guid_a : guid_b;
    if ((rec_flags & 4u) != 0) {
        if ((guid_b->hi >> 58) == 0) return 0;
        const auto* pg = static_cast<const W92dWowGuid*>(Adapt_w92c_player_guid_141269370());
        if (pg->lo != guid_b->lo || pg->hi != guid_b->hi) return 0;
    }

    void* taxi = Adapt_w90c_taxi_pick_141484700(const_cast<W92dWowGuid*>(chosen), aurora_fs_available_14020a9a0() ? 1 : 0, kCamEffPath, 375);
    if (taxi) {
        if (w92d_taxi_is_hidden_1412979c0(taxi)) return 0;
    } else if (pos) {
        i32 out_flag = 0;
        if (w92_unit_occlusion_check_141429bc0(const_cast<W92dWowGuid*>(chosen), pos, 0, &out_flag)) return 0;
    }

    i32 tag = 0;
    W92dCamEffectNode* node = w92d_slab_alloc_1411f79e0(g_w92d_cam_eff_slab->elem_size, &tag, 0);
    if (node) {
        auto* tag_slot = reinterpret_cast<i32*>(reinterpret_cast<u8*>(node) + g_w92d_cam_eff_slab->tag_offset - 4);
        *tag_slot = tag;
        _InterlockedExchangeAdd64(&g_w92d_cam_eff_slab->count_a, 1);
        _InterlockedExchangeAdd64(&g_w92d_cam_eff_slab->count_b, 1);
    }
    std::memset(&node->handle_id, 0, 64);

    W92dCamEffectListHead* head = mgr->active_list;
    node->next = head->next;
    node->prev = reinterpret_cast<W92dCamEffectNode*>(head);
    head->next = node;
    node->next->prev = node;
    ++head->count;

    node->handle_id = mgr->next_id++;
    if (mgr->next_id < 1) mgr->next_id = 1;
    node->effect_id = static_cast<i32>(effect_id);
    i32 now = w91c_now_ms_14097aa80();
    node->start_ms = now;
    node->end_ms = infinite ? 0 : (now - static_cast<i32>(max_dur * -1000.0f));
    node->weight = weight;
    node->origin = pos ? *pos : W92dVec3{};
    node->guid_a = *guid_a;
    node->param_a = param_a;
    node->param_b = param_b;
    return static_cast<u32>(node->handle_id);
}

// ---- 8. 0x1413E32E0 (1347B) ----
// 0x1413E32E0 (1347B)
void Db2EmitMissileVisualEvents(void* unit, const W92dMissileEventDesc* desc, i32 caster_id,
                                const W92dWowGuid* caster_guid, i32 use_override, u32 resolve_id,
                                u32 spell_id, const W92dWowGuid* override_guid, const W92dVec3* fallback_pos) {
    W92dSpellVisualEvent ev{};
    w92d_vis_event_init_1413dc430(&ev);
    ev.param_a = static_cast<i32>(desc->visual_id);
    ev.spell_id = resolve_id;
    ev.param_b = static_cast<i32>(spell_id);
    ev.field_40 = static_cast<i32>(desc->extra_tag);

    u32 extra_count = desc->extra_ids ? *desc->extra_ids : 0;
    auto* fa = static_cast<u8*>(_alloca(extra_count ? extra_count : 1));
    auto* fb = static_cast<u8*>(_alloca(extra_count ? extra_count : 1));
    u32 target_count = desc->target_guids ? *desc->target_guids : 0;
    auto* spread_buf = static_cast<u8*>(_alloca(static_cast<std::size_t>(target_count ? target_count : 1) * 56));
    for (u32 i = 0; i < target_count; ++i) {
        u8* e = spread_buf + 56 * i;
        std::memset(e, 0, 52);
        float one = 1.0f;
        std::memcpy(e + 52, &one, sizeof(one));
    }

    if (desc->radius > 0.000099999997f) {
        u32 out_tag = 0;
        u32 out_zero = 0;
        w92d_missile_spread_1411eb8f0(caster_id, caster_guid, spread_buf, desc->spread_a, desc->spread_b, desc->spread_c,
                                      &out_tag, &out_zero);
    }

    char out_buf[16]{};
    const auto* rec = static_cast<const W92dRowAt24*>(w90_spell_get_record_1408644b0(g_w92d_tbl_spell_eff, spell_id, 0, out_buf));
    if (use_override) {
        if (!rec || (w92d_get_u32_1410b5870(&rec->field_18) & 1u) == 0) {
            if (extra_count) std::memset(fa, 0, extra_count);
            if (!rec) return;
        }
    } else if (!rec) {
        return;
    }

    u32 vis_key = w92c_spell_item_key_142377510(rec);
    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<false>(g_w92d_idx_spell_vis, static_cast<i32>(vis_key), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const W92dRowAt24*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        ev.effect_id = w92d_get_m2u32_1410efa20(&row->field_18);
        u32 chosen_id = spell_id;
        if (resolve_id != 0) {
            void* entry = w92d_missile_resolve_14110ef70(resolve_id, desc->visual_id, ev.blob_20, 0);
            u32 resolved = 0;
            if (w92d_missile_check_1410f2360(entry, unit, &resolved)) chosen_id = resolved;
        }
        w92d_missile_emit_1413e5260(unit, &ev, chosen_id);
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);
    (void)override_guid;
    (void)fallback_pos;
    (void)fb;
}

// ---- 9. 0x1410DC460 (1307B) ----
// 0x1410DC460 (1307B)
u8 Db2SpellLaunchComputeTrajectory(W92dUnitLaunchCtx* unit_ctx, W92dSpellCastRecord* cast, i32 mode,
                                   const u32* src_pos, const u32* dst_pos, i32 flag) {
    if (w92d_launch_disabled_141300230()) {
        w92d_spell_cast_fail_1410ddf50(cast, 123, -1, -1, 0);
        return 0;
    }

    bool can_instant = w92d_spell_can_cast_1410cb120(
        cast->spell_id, unit_ctx->stats->combat_flag != 0, 0, 1, 0, flag) <= 0;

    W92dSpellInfo spell_info{};
    w92d_spell_info_init_14110b930(&spell_info, cast);
    u32 missile_id = w92d_spell_missile_id_14110c280(&spell_info, 0);
    u32 proj_cat = w92d_spell_proj_cat_14110c3b0(&spell_info);

    bool instant = false;
    if (!unit_ctx->launch_blocked && (cast->state_360 & 0x40u) == 0 && can_instant && missile_id != 0) {
        instant = true;
        if (proj_cat != 0 && (spell_info.flags_hi & 0x200000000000ULL) == 0) {
            cast->flags_154 |= 0x20000u;
            cast->state_360 |= 0x40u;
            if ((g_w92d_last_launch_guid.hi >> 58) != 0) {
                w92d_spell_cast_fail_1410ddf50(cast, 123, -1, -1, 0);
                return 0;
            }
            i32 owner_id = w92d_unit_owner_id_1413e87e0(unit_ctx->inner_unit);
            if (w91b_db2_has_fk_140869b00(g_w92d_idx_proj_cat, proj_cat) && owner_id > 0) {
                W92dDb2RangeQuery q{};
                W92dDb2RangeResult it{};
                W92dOpenRange<false>(g_w92d_idx_proj_cat, static_cast<i32>(proj_cat), &q, &it);
                while (it.cur_idx != -1) {
                    auto* row = static_cast<const u32*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
                    if (row[0] == 6u) {
                        char out_buf[16]{};
                        const void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell_eff, row[1], 0, out_buf);
                        if (rec && static_cast<u32>(owner_id) == db2_get_u32_140605fa0(rec)) {
                            W92dCloseRange(&q, &it);
                            w92d_spell_cast_fail_1410ddf50(cast, 123, -1, -1, 0);
                            return 0;
                        }
                    }
                    it.container->vtbl->advance(it.container, &it.cur_idx);
                }
                W92dCloseRange(&q, &it);
            }
            cast->flags_7C |= 0x60u;
            cast->launch_src = W92dVec3{};
            cast->launch_dst = W92dVec3{};
            cast->missile_src_id = 0;
            cast->missile_dst_id = 0x3F800000u;

            char out_buf[16]{};
            void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, missile_id, 0, out_buf);
            W92dWowGuid tg = cast->target_guid;
            u32 hi_tag = static_cast<u32>(tg.hi >> 58);
            if (hi_tag != 0 && hi_tag != 47) {
                W92dWowGuid zero{};
                w92d_guid_unwrap_1410adb20(&tg, &zero);
            }
            w92d_unit_face_spell_1413f2c30(unit_ctx->inner_unit, rec, &tg);
            w92d_launch_queue_1410f4fb0(unit_ctx, cast, missile_id, mode, 1.0f);
            g_w92d_last_launch_guid = tg;
            return 0;
        }
        cast->flags_154 |= 0x20000u;
        cast->state_360 |= 0x40u;
    }

    W92dVec3 out_src{};
    W92dVec3 out_dst{};
    float flight_time = 0.0f;
    if (!w92d_compute_trajectory_1412feb40(unit_ctx, cast->spell_id, missile_id, src_pos, dst_pos,
                                           &out_src, &out_dst, &flight_time, 0, 0, 0)) {
        w92d_log_traj_fail_1406d3440("Could not compute missile trajectory");
        w92d_spell_cast_fail_1410ddf50(cast, 35, -1, -1, 0);
        return 0;
    }

    u64 lat_a = 0;
    u64 lat_b = 0;
    w92d_get_latency_1411c5ed0(Adapt_presence_get_ctx_1402babb0(0, 0), 1, &lat_a, &lat_b);
    float max_t = flight_time * 1.3f;
    float adj_t = (static_cast<float>(static_cast<i32>(lat_a >> 32)) * 0.00050000002f + flight_time) + 0.2f;
    if (adj_t > max_t) adj_t = max_t;

    cast->flags_7C |= 0x60u;
    cast->launch_src = out_src;
    cast->launch_dst = out_dst;
    cast->missile_src_id = *src_pos;
    cast->missile_dst_id = *dst_pos;

    if (instant) {
        w92d_launch_queue_1410f4fb0(unit_ctx, cast, missile_id, mode, adj_t);
        w92d_unit_post_launch_1413f0a50(unit_ctx->inner_unit);
        return 1;
    }
    if ((cast->state_360 & 0x40u) != 0) {
        W92dWowGuid tg = cast->target_guid;
        u32 hi_tag = static_cast<u32>(tg.hi >> 58);
        if (hi_tag != 0 && hi_tag != 47) {
            W92dWowGuid zero{};
            w92d_guid_unwrap_1410adb20(&tg, &zero);
        }
        w92d_unit_fire_visual_1413e5150(unit_ctx->inner_unit, &tg, &out_dst, 0, *dst_pos, adj_t);
    }
    return 1;
}

// ---- 10. 0x14249C530 (1276B) ----
// 0x14249C530 (1276B)
void Db2BuildTaxiRouteWaypoints(W92dTaxiNodeEntry* entry) {
    entry->pending_count = 0;
    w92d_taxi_clear_14249e6d0(&entry->list_head, 0);
    if (static_cast<i32>(w91b_db2_fk_count_140863810(g_w92d_tbl_taxi_fk, entry->route_id)) <= 0) return;

    W92dVec3 pts[1024]{};
    u32 pt_count = 0;
    u64 stops[1024]{};
    i32 stop_count = 0;
    u32 segs[3072]{};
    u32 seg_count = 0;
    i32 grp_idx = -1;
    u32 wrap_flag = 0;

    W92dDb2RangeQuery q{};
    W92dDb2RangeResult it{};
    W92dOpenRange<false>(g_w92d_idx_taxi, static_cast<i32>(entry->route_id), &q, &it);
    while (it.cur_idx != -1) {
        auto* row = static_cast<const W92dVec3*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
        const void* meta = row + 1;
        bool same_grp = (grp_idx >= 0) &&
                        (w92d_get_u16_140230230(meta) == entry->group_ids[grp_idx].group_id);
        if (!same_grp) {
            if (wrap_flag && pt_count != 0) {
                pts[pt_count] = pts[pt_count - 1];
                ++pt_count;
            }
            if (grp_idx >= 0) {
                if (pt_count <= 3) {
                    --grp_idx;
                } else {
                    w92d_taxi_flush_14249bca0(entry, pts, stops, segs, grp_idx);
                }
            }
            ++grp_idx;
            w92d_taxi_grow_14249e450(&entry->vec_state, grp_idx + 1);
            entry->group_ids[grp_idx].group_id = w92d_get_u16_140230230(meta);
            pt_count = 0;
            stop_count = 0;
            seg_count = 0;
            if (wrap_flag) pts[pt_count++] = *row;
        }

        u8 flags = w92d_get_u8_141423e00(meta);
        wrap_flag = flags & 1u;
        bool dup = false;
        if (pt_count != 0) {
            float dx = pts[pt_count - 1].x - row->x;
            float dy = pts[pt_count - 1].y - row->y;
            float dz = pts[pt_count - 1].z - row->z;
            if (std::fabs(dx * dx + dy * dy + dz * dz) < 0.00000023841858f) dup = true;
            if (!dup) {
                if ((flags & 2u) != 0) {
                    u64 packed = static_cast<u64>(pt_count) | (static_cast<u64>(1000 * w92d_get_u32_14249a3d0(meta)) << 32);
                    stops[stop_count++] = packed;
                }
                u32 sa = w92d_get_u32_14249a5e0(meta);
                u32 sb = w92d_get_u32_14249a7f0(meta);
                if (sa || sb) {
                    segs[3 * seg_count] = pt_count;
                    segs[3 * seg_count + 1] = sa;
                    segs[3 * seg_count + 2] = sb;
                    ++seg_count;
                }
            }
        }
        if (!dup) pts[pt_count++] = *row;
        it.container->vtbl->advance(it.container, &it.cur_idx);
    }
    W92dCloseRange(&q, &it);

    if (pt_count <= 3) {
        w92d_taxi_grow_14249e450(&entry->vec_state, grp_idx);
    } else {
        w92d_taxi_flush_14249bca0(entry, pts, stops, segs, grp_idx);
    }
}

// ---- 11. 0x141658EDE (1972B) ----
// 0x141658EDE (1972B)
void Db2SyncSpellActionBarOverrides(u64 a, u64 b, u64 c) {
    i32 active = w92d_ab_active_spec_1416e74d0(a, b, c);
    auto* player = static_cast<const W92dUnitLaunchCtx*>(Adapt_w91b_active_player_141268af0());
    if (!player) return;
    i32 level = player->stats->level;
    if (active < 0 && level < 10) return;

    u32 count = db2_sb_count_1416e13e0(0);
    for (i32 i = static_cast<i32>(g_w92d_ab_count) - 1; i >= 0; --i) {
        W92dActionBarEntry* ab = g_w92d_ab_entries[i];
        if ((ab->flags & 1u) != 0 || ab->category != 1) continue;
        if (ab->kind == 1 || ab->kind == 2) {
            if (!w92d_ab_has_spell_1416e7120(ab->id, 0, -1) &&
                !w92d_ab_spell_check_140864390(g_w92d_tbl_ab_filter, 0, ab->id) &&
                !w92d_ab_skip_1416e5150(ab->id)) {
                for (u32 j = 0; j < count; ++j) {
                    if (static_cast<i32>(j) != active) w92d_ab_place_14164ae90(ab->kind, ab->id, j, ab->slot_arg);
                }
            }
        } else if (ab->kind == 4) {
            auto* flyout = static_cast<W92dFlyoutInfo*>(w92d_ab_flyout_1418baf20(ab->id));
            if (flyout) {
                i32 fcount = flyout->spell_count;
                for (i32 k = 0; k < fcount; ++k) {
                    if (!w92d_ab_has_spell_1416e7120(w92d_ab_flyout_spell_1418baff0(flyout, static_cast<u32>(k)), 0, -1)) {
                        for (u32 j = 0; j < count; ++j) {
                            if (static_cast<i32>(j) != active) w92d_ab_place_14164ae90(ab->kind, ab->id, j, ab->slot_arg);
                        }
                        break;
                    }
                }
            }
        }
    }

    u32 race = w91b_visual_race_14110c2e0();
    for (u32 slot = 0; slot < count; ++slot) {
        if (static_cast<i32>(slot) == active) continue;
        i32 key = w92d_ab_spec_key_1416e6e80(slot, 0, 0, 0);
        if (!key) continue;
        W92dDb2RangeQuery q{};
        W92dDb2RangeResult it{};
        W92dOpenRange<false>(g_w92d_idx_ab_slots, key, &q, &it);
        while (it.cur_idx != -1) {
            auto* row = static_cast<const W92dRowAt4*>(it.container->vtbl->get_row(it.container, &it.cur_idx));
            u32 fly_key = W92dReadColU32(reinterpret_cast<const W92dDb2TableRuntime*>(db2_sb_meta_1407fbf80()), row, 5);
            u32 fly_id = w92d_ab_resolve_flyout_1418bae70(fly_key, 1);
            if (fly_id != 0) {
                w92d_ab_place_14164ae90(4, fly_id, slot, 0);
            } else {
                void* cat = w92c_spell_cat_rec_1423765e0(W92dReadColU32(reinterpret_cast<const W92dDb2TableRuntime*>(db2_sb_meta_1407fbf80()), row, 5));
                if (cat && !w92c_spell_cat_has_flag_142376580(cat, 0, 128) &&
                    !w92c_spell_cat_has_flag_142376580(cat, 4, 0x8000)) {
                    u32 spell_id = w92c_get_u32_141647780(&row->spell_id);
                    w92d_ab_place_14164ae90(1, spell_id, slot, w92d_ab_spell_slot_cat_142375ac0(spell_id, race));
                }
            }
            it.container->vtbl->advance(it.container, &it.cur_idx);
        }
        W92dCloseRange(&q, &it);
    }
}

// ---- 12. 0x1405FBFF0 (1911B) ----
// 0x1405FBFF0 (1911B)
u32 Db2FindUniqueItemSetEntry(const W92dItemSetHolder* holder, u32 fk) {
    i32 count = static_cast<i32>(w91b_db2_fk_count_140863810(g_w92d_idx_item_set_pair, fk));
    if (count == 0) return 0;

    if (count == 1) {
        W92dDb2RangeQuery q{};
        W92dDb2RangeResult it{};
        W92dOpenRange<false>(g_w92d_idx_item_set_pair, static_cast<i32>(fk), &q, &it);
        const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
        u32 val = w92d_get_u32_1405f7890(row);
        W92dCloseRange(&q, &it);
        return val;
    }

    W92dRbTreeI32 seen{};
    u32 found_id = 0;
    for (u64 i = 0; i < holder->pair_count && !found_id; ++i) {
        i32 key = static_cast<i32>(holder->pairs[2 * i + 1]);
        W92dDb2RangeQuery q{};
        W92dDb2RangeResult it{};
        W92dOpenRange<false>(g_w92d_idx_item_set_pair, key, &q, &it);
        while (it.cur_idx != -1) {
            const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
            i32 tag = static_cast<i32>(W92dReadColU32(w92d_tbl_140736690(), row, 5));
            W92dRbNodeI32* cur = seen.root;
            W92dRbNodeI32* lb = reinterpret_cast<W92dRbNodeI32*>(&seen);
            while (cur) {
                if (cur->key < tag) cur = cur->right;
                else {
                    lb = cur;
                    cur = cur->left;
                }
            }
            if (lb != reinterpret_cast<W92dRbNodeI32*>(&seen) && tag >= lb->key) {
                found_id = w92d_get_u32_1405f7890(row);
                break;
            }
            W92dRbInsertI32(&seen, static_cast<i32>(w92d_get_u32_1405f7890(row)));
            it.container->vtbl->advance(it.container, &it.cur_idx);
        }
        W92dCloseRange(&q, &it);
    }

    W92dRbDestroyNodes(&seen, seen.root);
    return found_id;
}

// ---- 13. 0x141BAA356 (1460B) ----
// 0x141BAA356 (1460B)
void Db2UpdateKnownSpellFlags(const W92dActionBarSet* set) {
    W92dU32SmallVec ids{};
    ids.data = ids.inline_buf;
    ids.size = 0;
    ids.cap_flags = static_cast<i64>(0x8000000000000020ULL);
    w92d_spell_set_collect_141a538b0(set->spell_set_map, &ids);
    if (ids.size != 0) {
        void* player = Adapt_w91b_active_player_141268af0();
        if (player) {
            for (u64 i = 0; i < ids.size; ++i) {
                u32 id = ids.data[i];
                W92dDb2RangeQuery q{};
                W92dDb2RangeResult it{};
                W92dOpenRange<false>(g_w92d_idx_spell_set, static_cast<i32>(id), &q, &it);
                u8 known = 0;
                while (it.cur_idx != -1) {
                    const void* row = it.container->vtbl->get_row(it.container, &it.cur_idx);
                    u32 col0 = W92dReadColU32(w92d_tbl_1407e20a0(), row, 0);
                    if (col0 != 0) {
                        u32 spell_id = W92dReadColU32(w92d_tbl_1407e20a0(), row, 0);
                        if (!w91b_player_has_spell_1413d8ba0(player, spell_id, 0)) {
                            known = 1;
                            break;
                        }
                    }
                    it.container->vtbl->advance(it.container, &it.cur_idx);
                }
                W92dCloseRange(&q, &it);
                w92d_spell_set_mark_141a53840(set->spell_set_map, id, known);
            }
        }
    }
    if (ids.cap_flags >= 0) sub_14020B190(ids.data, ".I", -6, 0);
}
