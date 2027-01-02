#include "wow/data.h"

#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>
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
struct W92dCamEffectNode;
struct Mat44;
struct W92dSpellVisualEvent;
struct W92dWowGuid;
struct W92dSpellCastRecord;

// ---- Shared DB2 runtime layouts ----
struct W93aDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W93aDb2SchemaMeta, raw_col_offsets) == 32, "W93aDb2SchemaMeta::raw_col_offsets");

struct W93aDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W93aDb2ColDesc) == 24, "W93aDb2ColDesc size");

struct W93aDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W93aDb2PalletEntry) == 24, "W93aDb2PalletEntry size");

struct W93aDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W93aDb2SparseSlot) == 8, "W93aDb2SparseSlot size");

struct W93aDb2SparseHash {
    u64 bucket_count;
    const W93aDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W93aDb2SparseHash) == 40, "W93aDb2SparseHash size");

struct W93aDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W93aDb2PackedSection, record_size) == 48, "W93aDb2PackedSection::record_size");
static_assert(offsetof(W93aDb2PackedSection, record_count) == 64, "W93aDb2PackedSection::record_count");

struct W93aDb2TableRuntime {
    void* vtable;
    const W93aDb2SchemaMeta* schema;
    const W93aDb2ColDesc* col_descs;
    u8 pad18[16];
    const W93aDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W93aDb2SparseHash* sparse_maps;
    u8 pad60[224];
    const W93aDb2PackedSection* packed_section;
};
static_assert(offsetof(W93aDb2TableRuntime, sparse_maps) == 88, "W93aDb2TableRuntime::sparse_maps");
static_assert(offsetof(W93aDb2TableRuntime, packed_section) == 320, "W93aDb2TableRuntime::packed_section");

struct W93aDb2IterVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W93aDb2IterVtbl, get_row) == 40, "W93aDb2IterVtbl::get_row");
static_assert(offsetof(W93aDb2IterVtbl, advance) == 56, "W93aDb2IterVtbl::advance");

struct W93aDb2IterContainer {
    const W93aDb2IterVtbl* vtbl;
};

struct W93aDb2RangeQuery {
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
static_assert(offsetof(W93aDb2RangeQuery, buf_ptr) == 8, "W93aDb2RangeQuery::buf_ptr");
static_assert(offsetof(W93aDb2RangeQuery, capacity_flags) == 24, "W93aDb2RangeQuery::capacity_flags");
static_assert(offsetof(W93aDb2RangeQuery, table_ref) == 8224, "W93aDb2RangeQuery::table_ref");

struct W93aDb2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W93aDb2IterContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W93aDb2RangeResult, capacity_flags) == 24, "W93aDb2RangeResult::capacity_flags");
static_assert(offsetof(W93aDb2RangeResult, container) == 8224, "W93aDb2RangeResult::container");

struct W93aVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(W93aVec3) == 12, "W93aVec3 size");

// ---- Domain structs ----
struct W93aSoundKitObj {
    u64 link_a;
    u64 link_b;
    u32 list_tag;
    u32 pad14;
    u64 list_head;
    u64 list_tail;
    i32 entry_count;
    u32 sound_kit_id;
    u32 sound_type;
    u32 pad34;
    u8 is_validating;
    u8 has_spatial;
    u8 state_58;
    u8 pad3B;
    i32 last_index;
    i32 ref_mode;
    u8 kind_char;
    u8 pad45[3];
    u64 f48;
    u64 f50;
    u64 f58;
    u64 f60;
    u64 f68;
    u64 f70;
    u64 f78;
    u32 arr_count;
    u32 pad84;
    void* arr_data;
    u32 arr_cap;
    u32 pad94;
    u32 arr_grow;
    u32 pad9C;
    u8* play_weights;
};
static_assert(offsetof(W93aSoundKitObj, entry_count) == 40, "W93aSoundKitObj::entry_count");
static_assert(offsetof(W93aSoundKitObj, sound_kit_id) == 44, "W93aSoundKitObj::sound_kit_id");
static_assert(offsetof(W93aSoundKitObj, is_validating) == 56, "W93aSoundKitObj::is_validating");
static_assert(offsetof(W93aSoundKitObj, last_index) == 60, "W93aSoundKitObj::last_index");
static_assert(offsetof(W93aSoundKitObj, arr_count) == 128, "W93aSoundKitObj::arr_count");
static_assert(offsetof(W93aSoundKitObj, play_weights) == 160, "W93aSoundKitObj::play_weights");

struct W93aSlabAlloc {
    u64 pad00;
    u32 tag_offset;
    u32 pad0C;
    volatile long long count_a;
    volatile long long count_b;
    u64 pad20;
    u32 elem_size;
};
static_assert(offsetof(W93aSlabAlloc, elem_size) == 40, "W93aSlabAlloc::elem_size");

struct W93aSoundPlayParams {
    u8 pad00[12];
    i32 forced_index;
    u32 select_mode;
};
static_assert(offsetof(W93aSoundPlayParams, forced_index) == 12, "W93aSoundPlayParams::forced_index");
static_assert(offsetof(W93aSoundPlayParams, select_mode) == 16, "W93aSoundPlayParams::select_mode");

struct W93aSoundCfg {
    u8 pad00[92];
    i32 max_variants;
};
static_assert(offsetof(W93aSoundCfg, max_variants) == 92, "W93aSoundCfg::max_variants");

struct W93aAudioCaps {
    u8 pad00[8];
    u32 level;
};
static_assert(offsetof(W93aAudioCaps, level) == 8, "W93aAudioCaps::level");

struct W93aWowGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(W93aWowGuid) == 16, "W93aWowGuid size");

struct W93aDynObjData {
    W93aWowGuid guid;
    u8 pad10[8];
    i32 field_18;
};
static_assert(offsetof(W93aDynObjData, field_18) == 24, "W93aDynObjData::field_18");

struct W93aDynObjVtbl {
    void* slots[56];
    void (*get_pos)(void* self, W93aWowGuid* out_pos);
};
static_assert(offsetof(W93aDynObjVtbl, get_pos) == 448, "W93aDynObjVtbl::get_pos");

struct W93aDynObj {
    const W93aDynObjVtbl* vtbl;
    void* visual_ctx;
    void* owner_ctx;
    u8 pad18[360];
    const W93aDynObjData* data;
    u8 pad188[296];
    u8 flags_2B0;
    u8 pad2B1[3];
    u32 visual_token;
    u32 spell_id;
    u8 lambda_2BC[68];
    u32 model_handle;
};
static_assert(offsetof(W93aDynObj, data) == 384, "W93aDynObj::data");
static_assert(offsetof(W93aDynObj, flags_2B0) == 688, "W93aDynObj::flags_2B0");
static_assert(offsetof(W93aDynObj, model_handle) == 768, "W93aDynObj::model_handle");

struct W93aChildObj {
    u8 pad00[100];
    u32 flags_64;
    u8 pad68[408];
    W93aChildObj* next;
};
static_assert(offsetof(W93aChildObj, flags_64) == 100, "W93aChildObj::flags_64");
static_assert(offsetof(W93aChildObj, next) == 512, "W93aChildObj::next");

struct W93aEffectVtbl {
    void* slots[13];
    void (*apply_type6)(void* self, void* rec, u32* args, u8* out_flag);
    void (*apply_type1)(void* self, void* rec, u32* args);
    void (*on_done)(void* self, u32* args, u8 flag);
    void* slot16;
    i32 (*should_skip)(void* self, u32* args);
    void* slots18[7];
    void (*on_alt_visual)(void* self);
};
static_assert(offsetof(W93aEffectVtbl, apply_type6) == 104, "W93aEffectVtbl::apply_type6");
static_assert(offsetof(W93aEffectVtbl, apply_type1) == 112, "W93aEffectVtbl::apply_type1");
static_assert(offsetof(W93aEffectVtbl, on_done) == 120, "W93aEffectVtbl::on_done");
static_assert(offsetof(W93aEffectVtbl, should_skip) == 136, "W93aEffectVtbl::should_skip");
static_assert(offsetof(W93aEffectVtbl, on_alt_visual) == 200, "W93aEffectVtbl::on_alt_visual");

struct W93aEffectReceiver {
    const W93aEffectVtbl* vtbl;
    W93aWowGuid guid;
    u8 pad18[24];
    void* sub_ctx;
    u8 pad38[40];
    u8 type_flags;
    u8 pad61[55];
    u8 inline_state;
};
static_assert(offsetof(W93aEffectReceiver, sub_ctx) == 48, "W93aEffectReceiver::sub_ctx");
static_assert(offsetof(W93aEffectReceiver, type_flags) == 96, "W93aEffectReceiver::type_flags");
static_assert(offsetof(W93aEffectReceiver, inline_state) == 152, "W93aEffectReceiver::inline_state");

struct W93aVisualNode {
    u8 pad00[8];
    void* effect_host;
};
static_assert(offsetof(W93aVisualNode, effect_host) == 8, "W93aVisualNode::effect_host");

struct W93aMissileDesc {
    u8 pad00[32];
    u64 src_pos_xy;
    u32 src_pos_z;
    u8 pad2C[12];
    u64 dst_pos_xy;
    u32 dst_pos_z;
    u8 pad44[4];
    W93aWowGuid target_guid;
    i32 spell_id;
    float duration;
    u8 use_explicit_timing;
    u8 pad5D[3];
    u32 speed_param;
    u32 arc_param;
};
static_assert(offsetof(W93aMissileDesc, dst_pos_xy) == 56, "W93aMissileDesc::dst_pos_xy");
static_assert(offsetof(W93aMissileDesc, target_guid) == 72, "W93aMissileDesc::target_guid");
static_assert(offsetof(W93aMissileDesc, spell_id) == 88, "W93aMissileDesc::spell_id");
static_assert(offsetof(W93aMissileDesc, use_explicit_timing) == 96, "W93aMissileDesc::use_explicit_timing");

struct W93aSpellCastObj {
    u8 pad00[40];
    W93aWowGuid caster_guid;
    u8 pad38[16];
    u32 spell_id;
    u8 pad4C[12];
    W93aWowGuid target_guid;
    u8 pad68[20];
    u32 cast_flags_7C;
    W93aWowGuid target_alt_guid;
    u8 pad90[64];
    W93aWowGuid impact_pos;
    u8 padE0[12];
    u32 extra_pos_xy[2];
    u32 extra_pos_z;
    u8 padF8[96];
    u32 state_flags;
    u8 pad15C[524];
    u32 saved_visual_id;
    u8 pad36C[8];
    i32 start_time_ms;
    i32 duration_ms;
};
static_assert(offsetof(W93aSpellCastObj, caster_guid) == 40, "W93aSpellCastObj::caster_guid");

struct W93aSpawnDesc {
    u32 kind;
    u32 count;
    u8 pad08[40];
    u32 tag;
    u8 pad34[32];
    float mat[9];
    u8 pad84[12];
    u8 pos[12];
    u8 pad90[32];
    u32 flag_176;
    u8 padB4[12];
    i64 spell_id;
    u8 padC8[22];
    u8 active;
    u8 padDF[33];
};
static_assert(offsetof(W93aSpawnDesc, tag) == 48, "W93aSpawnDesc::tag");
static_assert(offsetof(W93aSpawnDesc, flag_176) == 176, "W93aSpawnDesc::flag_176");
static_assert(offsetof(W93aSpawnDesc, spell_id) == 192, "W93aSpawnDesc::spell_id");
static_assert(offsetof(W93aSpawnDesc, active) == 222, "W93aSpawnDesc::active");

struct W93aVisEvent {
    u8 pad00[8];
    i32 spell_id;
    u32 m2_id;
    u8 pad10[8];
    u32 spread;
    u8 has_spread;
    u8 pad1D[3];
    float duration;
    u8 has_dur;
    u8 pad25[3];
    u32 speed;
    u8 has_speed;
    u8 pad2D[3];
    u32 arc;
    u8 has_arc;
    u8 pad35[3];
    u8 flags_56;
    u8 pad39[87];
    u32 saved_id;
    u8 pad94[16];
    u32 flags_164;
    u8 padA8[16];
    u8 target_pos[24];
    u32 has_target;
    u8 padD4[76];
    i32 delta_ms;
};
static_assert(offsetof(W93aVisEvent, spell_id) == 8, "W93aVisEvent::spell_id");
static_assert(offsetof(W93aVisEvent, m2_id) == 12, "W93aVisEvent::m2_id");
static_assert(offsetof(W93aVisEvent, spread) == 24, "W93aVisEvent::spread");
static_assert(offsetof(W93aVisEvent, duration) == 32, "W93aVisEvent::duration");
static_assert(offsetof(W93aVisEvent, speed) == 40, "W93aVisEvent::speed");
static_assert(offsetof(W93aVisEvent, arc) == 48, "W93aVisEvent::arc");
static_assert(offsetof(W93aVisEvent, saved_id) == 144, "W93aVisEvent::saved_id");
static_assert(offsetof(W93aVisEvent, flags_164) == 164, "W93aVisEvent::flags_164");
static_assert(offsetof(W93aVisEvent, target_pos) == 184, "W93aVisEvent::target_pos");
static_assert(offsetof(W93aVisEvent, has_target) == 208, "W93aVisEvent::has_target");
static_assert(offsetof(W93aVisEvent, delta_ms) == 288, "W93aVisEvent::delta_ms");

struct W93aDynVisEvent {
    u8 pad00[144];
    u32 spell_id;
    u8 pad94[16];
    u32 flags;
    u8 padA8[32];
    void* cb;
    u8 padD0[80];
};
static_assert(offsetof(W93aDynVisEvent, spell_id) == 144, "W93aDynVisEvent::spell_id");
static_assert(offsetof(W93aDynVisEvent, flags) == 164, "W93aDynVisEvent::flags");
static_assert(offsetof(W93aDynVisEvent, cb) == 200, "W93aDynVisEvent::cb");

struct W93aCastInfo {
    u8 pad00[16];
    u64 mask;
};
static_assert(offsetof(W93aCastInfo, mask) == 16, "W93aCastInfo::mask");

struct W93aCastEntry {
    u32 vis_id;
    u32 pad04;
    const void* row;
    u8 pad10[8];
    u8 pos_guid[16];
};
static_assert(sizeof(W93aCastEntry) == 40, "W93aCastEntry size");
static_assert(offsetof(W93aCastEntry, row) == 8, "W93aCastEntry::row");
static_assert(offsetof(W93aCastEntry, pos_guid) == 24, "W93aCastEntry::pos_guid");

struct W93aCastEv1 {
    u8 pad00[28];
    u8 extra_xy[8];
    u32 extra_z;
    u8 has_extra;
    u8 pad29[55];
    u8 impact_pos[16];
    u8 pad70[32];
    i32 slot;
    u8 pad94[28];
    void* cb;
    u8 padB8[12];
    float progress;
    u8 padC8[56];
};
static_assert(offsetof(W93aCastEv1, extra_z) == 36, "W93aCastEv1::extra_z");
static_assert(offsetof(W93aCastEv1, slot) == 144, "W93aCastEv1::slot");
static_assert(offsetof(W93aCastEv1, cb) == 176, "W93aCastEv1::cb");
static_assert(offsetof(W93aCastEv1, progress) == 196, "W93aCastEv1::progress");

struct W93aCastReq {
    u8 pos_guid[16];
    u8 ev[296];
    u32 kind_flag;
    u32 kind;
    u16 p4;
    u16 pad142;
    u32 p3;
    u32 p2;
    u32 p1;
    u8 flags;
    u8 pad151[3];
};
static_assert(offsetof(W93aCastReq, kind_flag) == 312, "W93aCastReq::kind_flag");
static_assert(offsetof(W93aCastReq, kind) == 316, "W93aCastReq::kind");
static_assert(offsetof(W93aCastReq, p4) == 320, "W93aCastReq::p4");
static_assert(offsetof(W93aCastReq, p3) == 324, "W93aCastReq::p3");
static_assert(offsetof(W93aCastReq, p2) == 328, "W93aCastReq::p2");
static_assert(offsetof(W93aCastReq, p1) == 332, "W93aCastReq::p1");
static_assert(offsetof(W93aCastReq, flags) == 336, "W93aCastReq::flags");

struct W93aVisualCtx {
    u8 pad00[176];
    W93aChildObj* first_child;
};
static_assert(offsetof(W93aVisualCtx, first_child) == 176, "W93aVisualCtx::first_child");
static_assert(offsetof(W93aSpellCastObj, spell_id) == 72, "W93aSpellCastObj::spell_id");
static_assert(offsetof(W93aSpellCastObj, target_alt_guid) == 128, "W93aSpellCastObj::target_alt_guid");
static_assert(offsetof(W93aSpellCastObj, state_flags) == 344, "W93aSpellCastObj::state_flags");
static_assert(offsetof(W93aSpellCastObj, start_time_ms) == 884, "W93aSpellCastObj::start_time_ms");

struct W93aUnitSpellData {
    u8 pad00[168];
    u32 spell_id;
    u32 token;
};
static_assert(offsetof(W93aUnitSpellData, spell_id) == 168, "W93aUnitSpellData::spell_id");

struct W93aUnitObj {
    u64 pad00;
    u8* visual_ctx;
    W93aWowGuid* guid_ptr;
    u8 pad18[8];
    u8 obj_type;
    u8 pad21[63];
    u8 target_list[296];
    W93aUnitSpellData* spell_data;
    u8 pad190[6028];
    u8 flags_191C;
    u8 pad191D[75];
    u32 flags_1968;
    u8 pad196C[272];
    i32 last_time_ms;
    u8 pad1A80[156];
    u32 cached_kind;
    u32 cached_token;
    u32 cached_handle;
};
static_assert(offsetof(W93aUnitObj, spell_data) == 392, "W93aUnitObj::spell_data");
static_assert(offsetof(W93aUnitObj, flags_191C) == 6428, "W93aUnitObj::flags_191C");
static_assert(offsetof(W93aUnitObj, flags_1968) == 6504, "W93aUnitObj::flags_1968");
static_assert(offsetof(W93aUnitObj, cached_token) == 6944, "W93aUnitObj::cached_token");

struct W93aSplineVec {
    u8* data;
    u64 count;
    i64 cap_flags;
};
static_assert(sizeof(W93aSplineVec) == 24, "W93aSplineVec size");

struct W93aMapAreaVtbl {
    void* slots[10];
    void (*next)(void* self, i32* cur);
    const u8* (*get_row)(void* self, i32* cur);
    i32 (*get_id)(void* self, i32* cur);
};
static_assert(offsetof(W93aMapAreaVtbl, next) == 80, "W93aMapAreaVtbl::next");
static_assert(offsetof(W93aMapAreaVtbl, get_row) == 88, "W93aMapAreaVtbl::get_row");
static_assert(offsetof(W93aMapAreaVtbl, get_id) == 96, "W93aMapAreaVtbl::get_id");

struct W93aMapAreaIter {
    const W93aMapAreaVtbl* vtbl;
};

struct W93aMapAreaItem {
    u8 pad00[12];
    i32 area_id;
    u32 flag_id;
    u32 pad14;
    float min_x;
    float min_y;
    float min_z;
    float max_x;
    float max_y;
    float max_z;
    float start_val;
    float cur_val;
    float target_val;
    float duration;
    float start_time;
    u32 tail;
};
static_assert(sizeof(W93aMapAreaItem) == 72, "W93aMapAreaItem size");
static_assert(offsetof(W93aMapAreaItem, min_x) == 24, "W93aMapAreaItem::min_x");
static_assert(offsetof(W93aMapAreaItem, cur_val) == 52, "W93aMapAreaItem::cur_val");

struct W93aMapAreaCtx {
    i32 map_id;
    u8 pad04[4911];
    u8 dirty;
    u8 pad1334[4];
    W93aMapAreaItem* items;
    u64 count;
    i64 cap_flags;
};
static_assert(offsetof(W93aMapAreaCtx, dirty) == 4915, "W93aMapAreaCtx::dirty");
static_assert(offsetof(W93aMapAreaCtx, items) == 4920, "W93aMapAreaCtx::items");

// ---- Extern declarations ----
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30
extern u32 w92d_get_u32_1410b5870(const void* rec); // 0x1410B5870
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline void* Adapt_w90c_taxi_pick_141484700(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990

// SoundKit externs
extern void* g_w93a_idx_sound_entries; // 0x142D194B8
extern void* g_w92c_idx_at_index; // 0x142D1A058
extern void* g_w93a_idx_sound_extra; // 0x142D19BE0
extern void* g_w93a_tbl_sound_kit; // 0x142D19FC0
extern void* g_w93a_tbl_sound_ext; // 0x142D1A780
extern void* g_w93a_tbl_sound_meta; // 0x142D199F0
extern W93aSlabAlloc* g_w93a_sound_slab; // 0x143170228
extern void* g_w93a_sound_map; // 0x142BAD7B0
extern W93aSoundCfg* g_w93a_sound_cfg; // 0x1431701B8
extern u32 g_w93a_rng_state; // 0x143170220
extern u32 g_w93a_rng_idx; // 0x143170224
extern std::uint32_t g_ibaa_table_1427dfcb0[]; // 0x1427E08B0

extern W93aDb2TableRuntime* w93a_tbl_140892b00(); // 0x140892B00
extern W93aDb2TableRuntime* w93a_tbl_140894df0(); // 0x140894DF0
extern i32 w93a_snd_entry_count_14085b9b0(u32 id); // 0x14085B9B0
extern u16 w93a_snd_u16_14151cd30(const void* row); // 0x14151CD30
extern u16 w93a_snd_u16_14151cf00(const void* row); // 0x14151CF00
extern u16 w93a_snd_u16_14151d0f0(const void* row); // 0x14151D0F0
extern u32 w93a_snd_u32_14151dc40(const void* row); // 0x14151DC40
extern u32 w93a_snd_m2u32_14151eb60(const void* row); // 0x14151EB60
extern u8 w93a_snd_chk_14085ba10(u32 id, void* out); // 0x14085BA10
extern u8 w93a_snd_chk_14085b800(u32 id, void* out); // 0x14085B800
extern u8 w93a_snd_chk_14085b900(u32 id, u32 idx, void* out); // 0x14085B900
extern u8 w93a_snd_is_loop_14152ae00(u32 id); // 0x14152AE00
extern u8 w93a_snd_weight_14151c3b0(const void* row); // 0x14151C3B0
extern W92dCamEffectNode* w92d_slab_alloc_1411f79e0(u32 elem_sz, i32* out_tag, u64 z); // 0x1411F79E0
extern void* w93a_tslist_head_140211980(void* list); // 0x140211980
extern void w93a_snd_child_dtor_14151b550(void* node); // 0x14151B550
extern void** w93a_snd_map_put_14151be50(void* map, u32* key); // 0x14151BE50
extern u32 w93a_snd_type_14151f4b0(const void* rec); // 0x14151F4B0
extern u16 w93a_snd_cat_14151d4d0(const void* rec); // 0x14151D4D0
extern u8 w93a_snd_kind_141537940(u16 cat); // 0x141537940
extern u32 w93a_snd_f1_14151ed20(const void* rec); // 0x14151ED20
extern u32 w93a_snd_f2_14151eef0(const void* rec); // 0x14151EEF0
extern u32 w93a_snd_f3_14151f0d0(const void* rec); // 0x14151F0D0
extern u32 w93a_snd_f4_14151f2c0(const void* rec); // 0x14151F2C0
extern W93aAudioCaps* w93a_audio_caps_1404e35e0(); // 0x1404E35E0
extern void w93a_tsg_resize_1412538cc(void* arr, u32 cap, const char* name, void* ret); // 0x1412538CC

// DynamicObject / SpellVisual externs
extern void* g_w92d_tbl_spell; // 0x142CD4BD0
extern u8 g_w91c_tbl_142cd3a00[]; // 0x142CD4600
extern void* g_w91c_idx_142cd3e78; // 0x142CD4A78
extern void* g_w93a_tbl_spell_snd; // 0x142CD3E40
extern void* g_w93a_tbl_spell_cam; // 0x142CD4410
extern u8 g_w91c_tbl_142cd3430[]; // 0x142CD4030
extern void* g_w93a_tbl_spell_shake; // 0x142CFBF40
extern void* g_w93a_tbl_spell_post; // 0x142CFCAE0
extern void* g_w91c_idx_142d132d8; // 0x142D13ED8
extern void* g_w92d_idx_spell_vis; // 0x142D0CA98
extern void* g_w92c_tbl_spell_item; // 0x142CD4220
extern void* g_w93a_vis_mgr_off; // 0x142BA6248
extern void** g_w93a_vis_list_head; // 0x142BA6250
extern void** g_w93a_vis_vtable; // 0x142BC1F08
extern u32 g_w52b_objTypeFlags[]; // 0x1427BDFC0
extern u8 g_w93a_cast_flag; // 0x142F412EC
extern u8 g_w52b_combatTargetMap[]; // 0x142D25320
extern const Mat44 g_w57e_idMat; // 0x1425E82E0

extern void w93a_dyn_reset_141339ad0(void* obj); // 0x141339AD0
extern void* w92d_missile_resolve_14110ef70(u32 id, u32 tag, const void* ctx, u64 z); // 0x14110EF70
extern void* w93a_sv_build_14110cf20(void* out, void* a, void* b, const void* g, u32 c, u32 d, void* fn); // 0x14110CF20
extern const u32* w93a_sv_token_14110f490(void* tmp, void* info); // 0x14110F490
extern void w93a_lambda_ctor_14050f070(void* dst, const u32* src); // 0x14050F070
extern u8 w92d_missile_check_1410f2360(void* entry, void* unit, u32* out_id); // 0x1410F2360
extern u8 w93a_sv_match_1410f1410(const void* a, const void* b, void* c); // 0x1410F1410
extern u8 w93a_sv_match2_1410f1530(const void* a, const void* b, void* c); // 0x1410F1530
extern u8 w93a_sv_has_a_142376d90(const void* row); // 0x142376D90
extern u8 w93a_sv_has_b_142376b10(const void* row); // 0x142376B10
extern u8 w93a_sv_has_c_142376c20(const void* row); // 0x142376C20
extern u32 w93a_sv_has_d_142376c70(u32 id); // 0x142376C70
extern u32 w93a_sv_kit_1410b7ef0(const void* row); // 0x1410B7EF0
extern u32 w92c_spell_item_key_142377510(const void* rec); // 0x142377510
extern i32 w93a_sv_check_142377570(u32 id); // 0x142377570
extern u8 w93a_sv_effect6_142377d10(u32 id); // 0x142377D10
extern u8 w92c_spell_cat_has_flag_142376580(void* cat, u64 z, u64 flag); // 0x142376580
extern void* w92c_spell_cat_rec_1423765e0(u32 id); // 0x1423765E0
extern void w91c_event_id_141406d20(i32* out_id, i64 kind); // 0x141407920
extern void w93a_ev_init_141289b80(void* ev, i32 a, u32 b, u32 c, i32 d); // 0x141289B80
extern void w93a_ev_init2_141289a20(void* ev, void* a, u32 b, u32 c, i32 d); // 0x141289A20
extern void w93a_ev_dtor_141289f40(void* ev); // 0x141289F40
extern void w93a_ev_copy_14128a510(void* dst, const void* src); // 0x14128A510
extern u8 w93a_row_u8_140606f00(const void* row); // 0x140606F00
extern double w93a_row_flt_1406068b0(const void* row, i32 idx); // 0x1406068B0
extern void w93a_dyn_scale_1413398a0(void* obj, i32 idx, u32 val); // 0x1413398A0
extern void w93a_dyn_apply2_14129be80(void* host, void* rec, void* args); // 0x14129BE80
extern void w93a_dyn_stop_1415332a0(std::uint32_t handle, std::int32_t z); // 0x1415332A0
extern u8 w92d_taxi_is_hidden_1412979c0(void* taxi); // 0x1412979C0
extern void w93a_dyn_params_1415302a0(void* p); // 0x1415302A0
extern void w93a_dyn_pick_14157b1e0(void* g, i32* out); // 0x14157B1E0
extern i32 w93a_dyn_mode_14157b5a0(u64 a, u64 b); // 0x14157B5A0
extern void w93a_dyn_spawn_14152be90(u32 id, void* g, void* p, u32* out, i32 a, u8 b, u64 c); // 0x14152BE90
extern void w93a_dyn_cb_141340260(); // 0x141340260
extern void w93a_dyn_cb2_141339d20(); // 0x141339D20
extern void w93a_unit_cb_1412b9fc0(); // 0x1412B9FC0
extern float w93a_eff_flt_141290b80(const void* rec); // 0x141290B80
extern u8 w93a_pos_chk1_14142ab30(const void* p); // 0x14142AB30
extern u8 w93a_pos_chk2_14142ac10(const void* p, const void* q); // 0x14142AC10
extern u8 w93a_pos_chk3_14142ace0(const void* p, const void* q); // 0x14142ACE0
extern u32 w93a_eff_alt_14128f0d0(const void* rec); // 0x14128F0D0
extern u8 w93a_eff_ok_14129da50(const void* args, const void* guid); // 0x14129DA50
extern void* w93a_vis_mgr_1413423e0(); // 0x1413423E0
extern void w93a_vis_add_5_14133f930(void* mgr, u32* token, u32 a, void* host, void* p1, void* p2, void* p3, i32 id, u32 s1, u32 s2, u32 s3); // 0x14133F930
extern void w93a_vis_add_7_14129b2f0(void* host, u32 id, void* args); // 0x14129B2F0
extern void w93a_vis_add_8_141299dc0(void* host, u32 id, void* args); // 0x141299DC0
extern void w93a_vis_add_9_14129a060(void* host, u32 id, void* args); // 0x14129A060
extern void w93a_vis_add_10_1413fcb00(void* host, u32 flag, u64 a, u64 b); // 0x1413FCB00
extern void w93a_vis_add_11_141299810(void* host, u32 id, void* args); // 0x141299810
extern void w93a_vis_add_12_141299a00(void* host, u32 id, void* args); // 0x141299A00
extern void w93a_vis_add_13_141299290(void* host, u32 id, void* args); // 0x141299290
extern void w93a_big_int_ctor_14022e870(void* p); // 0x14022E870
extern u32 w93a_row_u32_14128dc40(const void* r); // 0x14128DC40
extern u32 w93a_row_u32_14128de00(const void* r); // 0x14128DE00
extern u32 w93a_row_u32_14128c150(const void* r); // 0x14128C150
extern u32 w93a_row_u32_14128da50(const void* r); // 0x14128DA50
extern u32 w93a_row_m2u32_14128c690(const void* r); // 0x14128C690
extern u32 w93a_row_u32_14128cf70(const void* r); // 0x14128CF70
extern u32 w93a_row_u32_14128d860(const void* r); // 0x14128D860
extern u32 w93a_row_u32_14128d680(const void* r); // 0x14128D680
extern u32 w93a_row_u32_14128d4b0(const void* r); // 0x14128D4B0
extern void w93a_vis_add_14_14133de70(void* mgr, void* req); // 0x14133DE70
extern void w93a_vis_add_15_14133dfb0(void* mgr, void* req); // 0x14133DFB0
extern void w93a_vis_flush_141348270(void* mgr, u8 flag); // 0x141348270
extern u8 w92c_spell_match_check_141111330(u32 id); // 0x141111330
extern void w93a_mat_mul_1415a1480(float* out, const void* a, const void* b); // 0x1415A1480
extern void* w93a_vis_node_get_1414101e0(void* desc, u64 z); // 0x1414101E0
extern void w92d_vis_event_init_1413dc430(W92dSpellVisualEvent* ev); // 0x1413DC430
extern void w92d_missile_spread_1411eb8f0(i32 a, const W92dWowGuid* guid, void* buf, u32 sa, u32 sb, u32 sc, u32* out_tag, u32* out_zero); // 0x1411EB8F0
extern u32 w92d_get_m2u32_1410efa20(const void* rec); // 0x1410EFA20
extern void w93a_vis_emit_1413e6080(void* host, void* ev); // 0x1413E6080
extern void* w93a_missile_pos_14129ef70(void* out_b, void* out_p, void* out_q, i32 a, u64 b, i32 c, void* z); // 0x14129EF70
extern void w92d_spell_info_init_14110b930(void* out_info, W92dSpellCastRecord* cast); // 0x14110B930
extern void w93a_cast_iter_14110afe0(void* out, void* info, i32 a, i32 b, void* g1, void* g2, i32 c); // 0x14110AFE0
extern void w93a_cast_begin_14110c600(void* iter, void* out); // 0x14110C600
extern void w93a_cast_end_14110ceb0(void* iter, void* out); // 0x14110CEB0
extern void w93a_cast_step_14110b290(void* it); // 0x14110B290
extern u32 w93a_sv_kind_1410f7bd0(const void* row); // 0x1410F7BD0
extern u32 db2_w5_cu32_1410f84c0(const void* rec); // 0x1410F84C0
extern u32 w93a_sv_p1_1410f82e0(const void* row); // 0x1410F82E0
extern u32 w93a_sv_p2_1410f8110(const void* row); // 0x1410F8110
extern u32 w93a_sv_p3_1410f7f50(const void* row); // 0x1410F7F50
extern u16 w93a_sv_p4_1410f7d90(const void* row); // 0x1410F7D90
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void w93a_cast_cb_1410fa1d0(); // 0x1410FA1D0
extern void w93a_cast_flags_141101ca0(void* cast, u32 id); // 0x141101CA0
extern void w93a_unit_mark_1412eafc0(void* unit, u8 flag); // 0x1412EAFC0
extern void w93a_cast_emit_1411016a0(void* cast, void* req); // 0x1411016A0
extern u8 w93a_cast_has_extra_1410f9f10(void* cast); // 0x1410F9F10
extern void w93a_cast_trigger_1410fb6e0(void* cast, i32 kind, W93aWowGuid* g, i32 line); // 0x1410FB6E0
extern u32 w92d_spell_missile_id_14110c280(void* info, u64 z); // 0x14110C280
extern u16 w92c_get_u16_1410ef230(const void* rec); // 0x1410EF230
extern u32 w92c_get_u32_14060b570(const void* rec); // 0x14060B570
extern void w93a_unit_anim_1413f3260(void* unit, u32 a, u32 b, u64 z); // 0x1413F3260
extern u32 w93a_unit_exit_flag_1413f3260_alt(void* unit); // 0x1402A7AF0
extern void* w93a_spell_rec_14083e760(u32 id); // 0x14083E760
extern u8 w93a_spell_flag_1410afb90(const void* rec); // 0x1410AFB90
extern u32 w93a_unit_check_1412d7730(void* unit, void* g); // 0x1412D7730
extern void w93a_unit_refresh_1412ece50(void* unit); // 0x1412ECE50
extern u32 w93a_cast_last_14110c320(void* info, u8 flag); // 0x14110C320
extern void w92d_guid_unwrap_1410adb20(W92dWowGuid* out, const W92dWowGuid* in); // 0x1410ADB20
extern void w92d_unit_face_spell_1413f2c30(void* unit, void* rec, W92dWowGuid* target); // 0x1413F2C30
extern void w93a_unit_stop_tok_14110f6b0(u32 tok); // 0x14110F6B0
extern i64 w91c_slot_clear_14033e1f0(void* slot); // 0x14033EDF0
extern u8 w91c_slot_valid_14028f520(void* slot); // 0x140290120
extern void w91c_slot_remove_141292ce0(void* owner, void* slot); // 0x1412938E0
extern u32 w93a_unit_target_cnt_1411ebf10(void* list); // 0x1411EBF10
extern const W93aWowGuid* w93a_unit_target_at_1411ebea0(void* list, W93aWowGuid* out, u32 idx); // 0x1411EBEA0
extern void w93a_child_upd_141346c90(void* child); // 0x141346C90
extern void w93a_unit_finalize_1412d9780(void* unit); // 0x1412D9780

// Spline & MapArea externs
extern void* g_w93a_tbl_spline; // 0x142D19230
extern void* g_w93a_idx_spline; // 0x142D190D8
extern void* g_w93a_tbl_spline_fk; // 0x142D19040
extern u8 w93a_spline_mode_14153a0e0(const void* row); // 0x14153A0E0
extern void w93a_spline_reserve_14153eed0(W93aSplineVec* vec, u64 cap); // 0x14153EED0
extern u32 w93a_spline_arg_14153a2f0(const void* row); // 0x14153A2F0
extern void w93a_spline_dispatch_14153a900(i32 a, u32 b, const void* c, i32 d, W93aSplineVec* vec, u32 e); // 0x14153A900

extern u32 g_w93a_map_area_cnt; // 0x142D1D3C4
extern W93aMapAreaIter* g_w93a_map_area_tbl; // 0x142D1D360
extern void* g_w91_idx_142d1c4c8; // 0x142D1D0C8
extern i32* w93a_map_iter_begin_1408830f0(W93aMapAreaIter* tbl, void* tmp); // 0x1408830F0
extern u16 w93a_map_u16_1423b5810(const void* row); // 0x1423B5810
extern u16 w93a_map_u16_1423b5a00(const void* row); // 0x1423B5A00
extern void w93a_map_grow_1423a7b40(void* vec, u64 cap); // 0x1423A7B40

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kSe3Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\SoundEngine\\SE3.cpp";
static constexpr const char* kDynObjPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\DynamicObject_C.cpp";
static constexpr const char* kSpellVisPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellVisuals.cpp";
static constexpr const char* kSpellCastPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\ClientSpellCast.cpp";
static constexpr const char* kTsFixedName = ".?AV?$TSFixedArray@H$07@@";
static constexpr const char* kTsListSe3Name =
    ".?AV?$TSList@VSE3SoundKitObject@@V?$TSGetExplicitLink@VSE3SoundKitObject@@@@$07@@";
static constexpr const char* kTsGrowI32Name = ".?AV?$TSGrowableArray@H$07@@";
static constexpr const char* kIterDataName = ".?AUiterData@iterator@CompositeSpellVisual@@";
static constexpr const char* kC3VecName = ".?AVC3Vector@@";

// ---- Shared DB2 helpers ----
static inline u32 W93aFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

static inline void W93aOpenRange(void* table_ref, i32 key, W93aDb2RangeQuery* q, W93aDb2RangeResult* r,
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

static inline void W93aCloseRange(W93aDb2RangeQuery* q, W93aDb2RangeResult* r) {
    if (r->capacity_flags >= 0) {
        sub_14020B190(r->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        r->buf_ptr = nullptr;
    }
    if (q->capacity_flags >= 0) {
        sub_14020B190(q->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
}

static inline u32 W93aReadColU32(const W93aDb2TableRuntime* tbl, const void* row, std::size_t col_idx) {
    const W93aDb2PackedSection* sec = tbl->packed_section;
    const auto row_addr = reinterpret_cast<std::uintptr_t>(row);
    if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W93aDb2ColDesc* col = &tbl->col_descs[col_idx];
        switch (col->storage_type) {
            case 1: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                return static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(const_cast<W93aDb2TableRuntime*>(tbl), row));
                const W93aDb2SparseHash* hm = &tbl->sparse_maps[col_idx];
                const u64 mask = hm->bucket_count - 1;
                u64 h = static_cast<u64>(static_cast<i64>(key));
                h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                u64 idx = (h ^ (h >> 33)) & mask;
                for (u64 step = 0;; ++step) {
                    const W93aDb2SparseSlot& s = hm->buckets[idx];
                    if (s.key == -2) {
                        return col->bit_offset_or_default;
                    }
                    if (!(hm->has_tombstones && s.key == -3) && s.key == key) {
                        return s.value;
                    }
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

// 0x1415358A0 (2051B)
void Db2ValidateSoundKitEntries(W93aSoundKitObj* obj) {
    obj->is_validating = 1;
    W93aDb2RangeQuery q{};
    W93aDb2RangeResult r{};
    W93aOpenRange(g_w93a_idx_sound_entries, static_cast<i32>(obj->sound_kit_id), &q, &r, true);

    const W93aDb2TableRuntime* tbl = w93a_tbl_140892b00();
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        const u32 sound_id = W93aReadColU32(tbl, row, 3);
        const i32 frame_count = w93a_snd_entry_count_14085b9b0(sound_id);
        if (frame_count <= 1) {
            break;
        }
        const u16 start_idx = static_cast<u16>(W93aReadColU32(tbl, row, 4));
        if (start_idx >= frame_count) {
            break;
        }
        const u16 a = w93a_snd_u16_14151cd30(row);
        const u16 b = w93a_snd_u16_14151cf00(row);
        if (a > b || b >= frame_count) {
            break;
        }
        const u16 c = w93a_snd_u16_14151d0f0(row);
        if (b > c || c >= frame_count) {
            break;
        }

        float v_a = 0.0f;
        float v_b = 0.0f;
        float v_c = 0.0f;
        float v_d = 0.0f;
        float v_e = 0.0f;
        const u32 fid = w93a_snd_u32_14151dc40(row);
        if (!w93a_snd_chk_14085ba10(fid, &v_a) ||
            !w93a_snd_chk_14085b800(fid, &v_b) ||
            !w93a_snd_chk_14085b900(fid, a, &v_c) ||
            !w93a_snd_chk_14085b900(fid, b, &v_d) ||
            !w93a_snd_chk_14085b900(fid, c, &v_e)) {
            break;
        }
        const u8 is_loop = w93a_snd_is_loop_14152ae00(obj->sound_kit_id);
        if (is_loop && std::fabs(v_e - v_d) < 2.3841858e-7f) {
            break;
        }
        if ((w93a_snd_m2u32_14151eb60(row) & 1u) != 0) {
            if (is_loop || std::fabs(v_a) >= 2.3841858e-7f || std::fabs(v_b - 1.0f) >= 2.3841858e-7f) {
                break;
            }
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }

    W93aCloseRange(&q, &r);
    obj->is_validating = 0;
}

// 0x141529DB0 (1914B)
W93aSoundKitObj* Db2CreateSoundKitObject(u32 kit_id, const void* rec) {
    if (!rec) {
        return nullptr;
    }
    i32 tag = 0;
    W93aSlabAlloc* slab = g_w93a_sound_slab;
    auto* obj = reinterpret_cast<W93aSoundKitObj*>(w92d_slab_alloc_1411f79e0(slab->elem_size, &tag, 0));
    if (obj) {
        *reinterpret_cast<i32*>(reinterpret_cast<u8*>(obj) + slab->tag_offset - 4) = tag;
        _InterlockedExchangeAdd64(&slab->count_a, 1);
        _InterlockedExchangeAdd64(&slab->count_b, 1);
    }
    obj->link_a = 0;
    obj->link_b = 0;
    obj->list_tag = 992;
    obj->list_head = reinterpret_cast<std::uintptr_t>(&obj->list_head);
    obj->list_tail = reinterpret_cast<std::uintptr_t>(&obj->list_head) | 1u;
    obj->entry_count = 0;
    obj->sound_kit_id = 0;
    obj->sound_type = 0;
    obj->is_validating = 0;
    obj->has_spatial = 0;
    obj->state_58 = 0;
    obj->last_index = -1;
    obj->ref_mode = 2;
    obj->kind_char = 'b';
    obj->f48 = 0;
    obj->f58 = 0;
    obj->f60 = 0;
    obj->f68 = 0;
    obj->f70 = 0;
    obj->f78 = 0;
    obj->arr_count = 0;
    obj->arr_data = nullptr;
    obj->arr_cap = 0;
    obj->arr_grow = 0;
    obj->play_weights = nullptr;

    while (void* node = w93a_tslist_head_140211980(&obj->list_tag)) {
        w93a_snd_child_dtor_14151b550(node);
        sub_14020B190(node, kTsListSe3Name, -2, 0);
    }

    *w93a_snd_map_put_14151be50(g_w93a_sound_map, &kit_id) = obj;
    obj->sound_kit_id = kit_id;
    obj->sound_type = w93a_snd_type_14151f4b0(rec);
    obj->entry_count = static_cast<i32>(w91b_db2_fk_count_140863810(g_w93a_tbl_sound_kit, kit_id));
    if (obj->entry_count > 1) {
        obj->play_weights = static_cast<u8*>(sub_14020B0A0(obj->entry_count, 22, kSe3Path, W93aFnv1a(kSe3Path + 2), 1688, 0));
        if (obj->play_weights) {
            w93_memset_140500610(obj->play_weights, 0, static_cast<std::size_t>(obj->entry_count));
        }
    }

    char dummy = 0;
    const void* ext = w90_spell_get_record_1408644b0(g_w93a_tbl_sound_ext, kit_id, 0, &dummy);
    if (ext) {
        const u16 cat = w93a_snd_cat_14151d4d0(ext);
        obj->kind_char = cat ? w93a_snd_kind_141537940(cat) : 'b';
    }
    const void* meta = w90_spell_get_record_1408644b0(g_w93a_tbl_sound_meta, obj->sound_type, 0, &dummy);
    if (meta && (w93a_snd_f1_14151ed20(meta) || w93a_snd_f2_14151eef0(meta) ||
                 w93a_snd_f3_14151f0d0(meta) || w93a_snd_f4_14151f2c0(meta))) {
        obj->has_spatial = 1;
    }

    if (w93a_audio_caps_1404e35e0()->level >= 4u) {
        const u32 needed = obj->arr_count + w91b_db2_fk_count_140863810(g_w93a_idx_sound_extra, kit_id);
        if (needed > obj->arr_cap) {
            w93a_tsg_resize_1412538cc(&obj->arr_count, needed, kTsGrowI32Name, _ReturnAddress());
        }
        W93aDb2RangeQuery q{};
        W93aDb2RangeResult r{};
        W93aOpenRange(g_w92c_idx_at_index, static_cast<i32>(kit_id), &q, &r, false);
        const W93aDb2TableRuntime* tbl = w93a_tbl_140894df0();
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            const u32 val = W93aReadColU32(tbl, row, 0);
            if (obj->arr_count + 1 > obj->arr_cap) {
                u32 new_cap = obj->arr_count + 1;
                u32 step = obj->arr_grow;
                if (!step) {
                    if (new_cap >= 64u) {
                        step = 64u;
                        obj->arr_grow = 64u;
                    } else {
                        u32 bits = new_cap & obj->arr_count;
                        step = new_cap;
                        while (bits) {
                            step = bits;
                            bits &= bits - 1;
                        }
                        if (!step) step = 1u;
                    }
                }
                if (new_cap % step) {
                    new_cap += step - (new_cap % step);
                }
                void* old_buf = obj->arr_data;
                obj->arr_cap = new_cap;
                obj->arr_data = sub_14020B0A0(static_cast<i32>(new_cap * 4u), 8, static_cast<const char*>(_ReturnAddress()), 0, -7, 0);
                if (old_buf) {
                    const u32 copy_cnt = (new_cap < obj->arr_count) ? new_cap : obj->arr_count;
                    if (copy_cnt) {
                        std::memcpy(obj->arr_data, old_buf, static_cast<std::size_t>(copy_cnt) * 4u);
                    }
                    sub_14020B190(old_buf, kTsGrowI32Name, -2, 0);
                }
            }
            static_cast<u32*>(obj->arr_data)[obj->arr_count++] = val;
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93aCloseRange(&q, &r);
    }

    Db2ValidateSoundKitEntries(obj);
    return obj;
}

// 0x1415305FF (931B)
void Db2SelectNextSoundKitEntry(W93aSoundKitObj* obj, const W93aSoundPlayParams* params, i32* out_idx) {
    *out_idx = -1;
    if (params->select_mode > 2 || obj->entry_count <= 0) {
        return;
    }
    if (params->forced_index != -1) {
        const i32 max_i = obj->entry_count - 1;
        const i32 chosen = (params->forced_index < max_i) ? params->forced_index : max_i;
        *out_idx = chosen;
        obj->last_index = chosen;
        return;
    }
    if (obj->entry_count == 1) {
        *out_idx = 0;
        obj->last_index = 0;
        return;
    }
    i32 cap = g_w93a_sound_cfg ? g_w93a_sound_cfg->max_variants : 32;
    if (obj->entry_count < cap) cap = obj->entry_count;
    if (cap > 64) cap = 64;

    if (params->select_mode == 0) {
        const i32 next = (obj->last_index >= cap - 1) ? 0 : (obj->last_index + 1);
        obj->last_index = next;
        *out_idx = next;
        obj->play_weights[next] = 0;
        return;
    }

    for (i32 attempt = 0;; ++attempt) {
        if (attempt == 2) {
            obj->last_index = -1;
        } else if (attempt >= 3) {
            if (obj->play_weights) {
                w93_memset_140500610(obj->play_weights, 0, static_cast<std::size_t>(obj->entry_count));
            }
            *out_idx = 0;
            obj->last_index = 0;
            return;
        }

        u32 total = 0;
        for (i32 i = 0; i < cap; ++i) {
            if (i != obj->last_index) {
                total += obj->play_weights[i];
            }
        }
        if (total != 0) {
            const u32 st = g_w93a_rng_idx;
            i32 i3 = static_cast<i32>((st >> 24) & 0xFFu);
            i32 i2 = static_cast<i32>((st >> 16) & 0xFFu);
            i32 i1 = static_cast<i32>((st >> 8) & 0xFFu);
            i32 i0 = static_cast<i32>(st & 0xFFu);
            i3 += (i3 >= 4) ? -4 : 184;
            i2 += (i2 >= 12) ? -12 : 200;
            i1 += (i1 >= 24) ? -24 : 212;
            i0 += (i0 >= 28) ? -28 : 216;
            const u32 mix = g_ibaa_table_1427dfcb0[i0] ^ _rotl(g_ibaa_table_1427dfcb0[i3], 1) ^
                            _rotl(g_ibaa_table_1427dfcb0[i2], 2) ^ _rotl(g_ibaa_table_1427dfcb0[i1], 3);
            g_w93a_rng_state += mix;
            g_w93a_rng_idx = static_cast<u32>(i0 | ((i1 | ((i2 | (i3 << 8)) << 8)) << 8));
            i32 pick = static_cast<i32>((static_cast<u64>(total) * g_w93a_rng_state) >> 32);
            for (i32 i = 0; i < cap; ++i) {
                if (i != obj->last_index) {
                    pick -= obj->play_weights[i];
                }
                if (pick < 0) {
                    obj->play_weights[i] = 0;
                    *out_idx = i;
                    obj->last_index = i;
                    if (params->select_mode == 1 && obj->play_weights) {
                        w93_memset_140500610(obj->play_weights, 0, static_cast<std::size_t>(obj->entry_count));
                    }
                    return;
                }
            }
            continue;
        }

        W93aDb2RangeQuery q{};
        W93aDb2RangeResult r{};
        W93aOpenRange(g_w93a_idx_sound_entries, static_cast<i32>(obj->sound_kit_id), &q, &r, false);
        i32 filled = 0;
        while (r.cur_idx != -1 && filled < cap) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            obj->play_weights[filled++] = w93a_snd_weight_14151c3b0(row);
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93aCloseRange(&q, &r);
    }
}

// 0x14133A39F (1761B)
void Db2InitDynamicObjectVisuals(W93aDynObj* obj) {
    if ((obj->flags_2B0 & 1u) != 0) {
        return;
    }
    const u8 kind = w91c_unit_kind_1413e9d90();
    W93aWowGuid g = obj->data->guid;
    void* target = Adapt_w90c_taxi_pick_141484700(&g, kind, kDynObjPath, 342);
    const i32 field18 = obj->data->field_18;
    w93a_dyn_reset_141339ad0(obj);

    g = obj->data->guid;
    const u32 picked = static_cast<u32>(reinterpret_cast<std::uintptr_t>(
        w92d_missile_resolve_14110ef70(static_cast<u32>(field18), obj->visual_token, &g,
                                       reinterpret_cast<std::uintptr_t>(&obj->visual_token))));
    u8 sv_info[96]{};
    g = obj->data->guid;
    void* built = w93a_sv_build_14110cf20(sv_info, obj->owner_ctx, obj->owner_ctx, &g,
                                          static_cast<u32>(obj->data->field_18), obj->visual_token,
                                          reinterpret_cast<void*>(&w93a_dyn_cb2_141339d20));
    u8 tmp = 0;
    w93a_lambda_ctor_14050f070(obj->lambda_2BC, w93a_sv_token_14110f490(&tmp, built));

    u32 vis_id = 0;
    const void* vis = w92d_missile_check_1410f2360(reinterpret_cast<void*>(static_cast<std::uintptr_t>(picked)),
                                                 target, &vis_id)
                          ? reinterpret_cast<const void*>(1)
                          : nullptr;
    W93aWowGuid zero_g{};
    g = obj->data->guid;
    if (!w93a_sv_match_1410f1410(&g, &zero_g, const_cast<void*>(vis))) {
        return;
    }

    W93aDb2RangeQuery q1{};
    W93aDb2RangeResult r1{};
    W93aOpenRange(g_w91c_idx_142d132d8, static_cast<i32>(vis_id), &q1, &r1, false);
    while (r1.cur_idx != -1) {
        const void* row = r1.container->vtbl->get_row(r1.container, &r1.cur_idx);
        if (w93a_sv_has_a_142376d90(row)) {
            const u32 kit_id = w93a_sv_kit_1410b7ef0(row);
            char dummy = 0;
            void* kit_rec = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, kit_id, 0, &dummy);
            W93aWowGuid cg = obj->data->guid;
            zero_g = {};
            if (w93a_sv_match2_1410f1530(&cg, &zero_g, kit_rec)) {
                i32 slot_tmp = 0;
                w91c_event_id_141406d20(&slot_tmp, 19);
                obj->spell_id = static_cast<u32>(slot_tmp);
                u8 ev_buf[288]{};
                w93a_ev_init_141289b80(ev_buf, field18, vis_id, kit_id, 3);
                *reinterpret_cast<u32*>(ev_buf + 144) = obj->spell_id;
                *reinterpret_cast<u32*>(ev_buf + 164) = 143360u;
                *reinterpret_cast<void**>(ev_buf + 200) = reinterpret_cast<void*>(&w93a_dyn_cb_141340260);

                W93aDb2RangeQuery q2{};
                W93aDb2RangeResult r2{};
                W93aOpenRange(g_w91c_idx_142cd3e78, static_cast<i32>(kit_id), &q2, &r2, false);
                while (r2.cur_idx != -1) {
                    const i32* eff = static_cast<const i32*>(r2.container->vtbl->get_row(r2.container, &r2.cur_idx));
                    if (eff[0] == 1) {
                        const void* rec1 = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3430, static_cast<u32>(eff[1]), 0, &dummy);
                        if (rec1 && w93a_row_u8_140606f00(rec1) == 9) {
                            for (i32 k = 0; k < 3; ++k) {
                                const float f = static_cast<float>(w93a_row_flt_1406068b0(rec1, k));
                                w93a_dyn_scale_1413398a0(obj, k, static_cast<u32>(static_cast<i32>(f)));
                            }
                        }
                    } else if (eff[0] == 2) {
                        void* rec2 = w90_spell_get_record_1408644b0(g_w93a_tbl_spell_snd, static_cast<u32>(eff[1]), 0, &dummy);
                        if (rec2) {
                            w93a_dyn_apply2_14129be80(obj->visual_ctx, rec2, ev_buf);
                        }
                    } else if (eff[0] == 5) {
                        w93a_dyn_stop_1415332a0(obj->model_handle, 0);
                        obj->model_handle = 0;
                        if (!w92d_taxi_is_hidden_1412979c0(obj->visual_ctx)) {
                            W93aWowGuid pos{};
                            obj->vtbl->get_pos(obj, &pos);
                            u8 params[256]{};
                            w93a_dyn_params_1415302a0(params);
                            i32 mode_in = 7;
                            g = obj->data->guid;
                            w93a_dyn_pick_14157b1e0(&g, &mode_in);
                            const i32 cap_mode = (mode_in > 7) ? 7 : mode_in;
                            i32 mode = w93a_dyn_mode_14157b5a0(16, static_cast<u64>(cap_mode));
                            if (mode == -1) mode = 22;
                            params[0] = static_cast<u8>(mode);
                            w93a_dyn_spawn_14152be90(static_cast<u32>(eff[1]), &pos, params, &obj->model_handle, 0, 0, 0);
                        }
                    }
                    r2.container->vtbl->advance(r2.container, &r2.cur_idx);
                }
                W93aCloseRange(&q2, &r2);
                w93a_ev_dtor_141289f40(ev_buf);
            }
        }
        r1.container->vtbl->advance(r1.container, &r1.cur_idx);
    }
    W93aCloseRange(&q1, &r1);
}

// 0x14129B92D (1145B)
void Db2ApplySpellVisualEffectSet(W93aEffectReceiver* host, u32* args) {
    char dummy = 0;
    const void* base_rec = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, args[2], 0, &dummy);
    w93a_eff_ok_14129da50(args, &host->inline_state);
    if (!base_rec) {
        return;
    }

    bool skip_non6 = false;
    const void* rec = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, args[2], 0, &dummy);
    if (rec) {
        u8 ok = 1;
        w93a_eff_flt_141290b80(rec);
        switch (args[3]) {
            case 0: case 2: case 4: case 8: case 9: case 10:
                ok = w93a_pos_chk1_14142ab30(args + 28);
                break;
            case 1: case 5: case 6:
                ok = w93a_pos_chk2_14142ac10(args + 28, args + 32);
                break;
            case 3:
                ok = aurora_fs_available_14020a9a0() ? 1 : 0;
                break;
            case 7:
                ok = w93a_pos_chk3_14142ace0(args + 32, args + 32);
                break;
            default:
                break;
        }
        skip_non6 = (ok == 0);
        if (skip_non6) {
            const u32 alt = w93a_eff_alt_14128f0d0(base_rec);
            if (alt && w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, alt, 0, &dummy)) {
                skip_non6 = false;
            }
        }
    }

    if (host->vtbl->should_skip(host, args)) {
        return;
    }
    W93aWowGuid tmp_g{};
    reinterpret_cast<void (*)(void*, W93aWowGuid*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(host->sub_ctx))[1])(
        host->sub_ctx, &tmp_g);
    if (!w93a_eff_ok_14129da50(args, &tmp_g)) {
        return;
    }

    W93aDb2RangeQuery q{};
    W93aDb2RangeResult r{};
    W93aOpenRange(g_w91c_idx_142cd3e78, static_cast<i32>(args[2]), &q, &r, false);
    u8 out_flag = 1;
    while (r.cur_idx != -1) {
        const i32* eff = static_cast<const i32*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
        if (!skip_non6 || (reinterpret_cast<const u8*>(args)[292] && eff[0] == 6)) {
            switch (eff[0]) {
                case 1:
                    if (void* rec1 = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3430, static_cast<u32>(eff[1]), 0, &dummy))
                        host->vtbl->apply_type1(host, rec1, args);
                    break;
                case 2:
                    if (void* rec2 = w90_spell_get_record_1408644b0(g_w93a_tbl_spell_snd, static_cast<u32>(eff[1]), 0, &dummy))
                        w93a_dyn_apply2_14129be80(host, rec2, args);
                    break;
                case 3: {
                    void (**vt)(void*, u32, void*) = reinterpret_cast<void (**)(void*, u32, void*)>(*g_w93a_vis_vtable);
                    vt[1](g_w93a_vis_vtable, static_cast<u32>(eff[1]), args + 54);
                    break;
                }
                case 4: {
                    void (**vt)(void*, u32, void*) = reinterpret_cast<void (**)(void*, u32, void*)>(*g_w93a_vis_vtable);
                    vt[3](g_w93a_vis_vtable, static_cast<u32>(eff[1]), &host->guid);
                    break;
                }
                case 5: {
                    void* mgr = w93a_vis_mgr_1413423e0();
                    u32 tok = args[52];
                    w93a_vis_add_5_14133f930(mgr, &tok, args[0], host, args + 28, args + 54, args + 36,
                                             eff[1], args[41], args[42], args[2]);
                    w93a_vis_flush_141348270(mgr, 1);
                    break;
                }
                case 6:
                    if (void* rec6 = w90_spell_get_record_1408644b0(g_w93a_tbl_spell_cam, static_cast<u32>(eff[1]), 0, &dummy))
                        host->vtbl->apply_type6(host, rec6, args, &out_flag);
                    break;
                case 7:
                    w93a_vis_add_7_14129b2f0(host, static_cast<u32>(eff[1]), args);
                    break;
                case 8:
                    w93a_vis_add_8_141299dc0(host, static_cast<u32>(eff[1]), args);
                    break;
                case 9:
                    w93a_vis_add_9_14129a060(host, static_cast<u32>(eff[1]), args);
                    break;
                case 10: {
                    const u8 k = w91c_unit_kind_1413e9d90();
                    if ((k & host->type_flags) == k) {
                        w93a_vis_add_10_1413fcb00(host, reinterpret_cast<const u8*>(eff)[4], 0, 0);
                    }
                    break;
                }
                case 11:
                    w93a_vis_add_11_141299810(host, static_cast<u32>(eff[1]), args);
                    break;
                case 12:
                    w93a_vis_add_12_141299a00(host, static_cast<u32>(eff[1]), args);
                    break;
                case 13:
                    w93a_vis_add_13_141299290(host, static_cast<u32>(eff[1]), args);
                    break;
                case 14: {
                    const void* r14 = w90_spell_get_record_1408644b0(g_w93a_tbl_spell_shake, static_cast<u32>(eff[1]), 0, &dummy);
                    if (r14) {
                        struct Req14 { W93aWowGuid guid; u32 a; u32 b; } req{};
                        w93a_big_int_ctor_14022e870(&req.a);
                        req.guid = host->guid;
                        req.a = args[36];
                        req.b = w93a_row_u32_14128dc40(r14);
                        void* mgr = w93a_vis_mgr_1413423e0();
                        w93a_vis_add_14_14133de70(mgr, &req);
                        w93a_vis_flush_141348270(mgr, 1);
                    }
                    break;
                }
                case 15: {
                    const void* r15 = w90_spell_get_record_1408644b0(g_w93a_tbl_spell_post, static_cast<u32>(eff[1]), 0, &dummy);
                    if (r15) {
                        struct Req15 { W93aWowGuid guid; u32 v[8]; u32 flag; } req{};
                        w93a_big_int_ctor_14022e870(req.v);
                        req.guid = host->guid;
                        req.v[0] = args[36];
                        req.v[1] = w93a_row_u32_14128de00(r15);
                        req.v[2] = w93a_row_u32_14128c150(r15);
                        req.flag = w93a_row_u32_14128da50(r15) & 1u;
                        req.v[3] = w93a_row_m2u32_14128c690(r15);
                        req.v[4] = w93a_row_u32_14128cf70(r15);
                        req.v[7] = w93a_row_u32_14128d860(r15);
                        req.v[6] = w93a_row_u32_14128d680(r15);
                        req.v[5] = w93a_row_u32_14128d4b0(r15);
                        void* mgr = w93a_vis_mgr_1413423e0();
                        w93a_vis_add_15_14133dfb0(mgr, &req);
                        w93a_vis_flush_141348270(mgr, 1);
                    }
                    break;
                }
                default:
                    break;
            }
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93aCloseRange(&q, &r);
    if (w92c_spell_match_check_141111330(args[2])) {
        host->vtbl->on_alt_visual(host);
    }
    host->vtbl->on_done(host, args, out_flag);
}

// 0x1410F2A68 (1105B)
void Db2SpellVisualSpawnMissileEffect(W93aMissileDesc* desc, const void* a2, const void* a3) {
    float mat[9];
    std::memcpy(mat, &g_w57e_idMat, sizeof(mat));
    w93a_mat_mul_1415a1480(mat, a2, a3);

    W93aSpawnDesc spawn_desc{};
    spawn_desc.kind = 4;
    spawn_desc.count = 1;
    spawn_desc.spell_id = desc->spell_id;
    std::memcpy(spawn_desc.mat, mat, 36);
    std::memcpy(spawn_desc.pos, desc, 12);
    spawn_desc.tag = 61544u;
    spawn_desc.flag_176 = 1;
    spawn_desc.active = 1;

    auto* node = static_cast<W93aVisualNode*>(w93a_vis_node_get_1414101e0(&spawn_desc, 0));
    if (!node) {
        return;
    }
    void* host = node->effect_host;
    char dummy = 0;
    const void* spell_rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, static_cast<u32>(desc->spell_id), 0, &dummy);
    if (!spell_rec) {
        return;
    }

    W93aDb2RangeQuery q1{};
    W93aDb2RangeResult r1{};
    W93aOpenRange(g_w91c_idx_142d132d8, desc->spell_id, &q1, &r1, false);
    while (r1.cur_idx != -1) {
        const void* row = r1.container->vtbl->get_row(r1.container, &r1.cur_idx);
        if (w93a_sv_has_b_142376b10(row)) {
            const u32 kit_id = w93a_sv_kit_1410b7ef0(row);
            u8 ev_buf[288]{};
            w93a_ev_init_141289b80(ev_buf, 0, static_cast<u32>(desc->spell_id), kit_id, 0);
            Db2ApplySpellVisualEffectSet(static_cast<W93aEffectReceiver*>(host), reinterpret_cast<u32*>(ev_buf));
            w93a_ev_dtor_141289f40(ev_buf);
        }
        r1.container->vtbl->advance(r1.container, &r1.cur_idx);
    }
    W93aCloseRange(&q1, &r1);

    const u32 area_id = w92c_spell_item_key_142377510(spell_rec);
    if (!area_id || desc->duration <= 0.0f) {
        return;
    }

    u64 pos_xy = desc->dst_pos_xy;
    u32 pos_z = desc->dst_pos_z;
    u64 off_xy = 0;
    u32 off_z = 0x3F800000u;
    if ((desc->target_guid.hi >> 58) != 0) {
        auto* tgt = static_cast<W93aDynObj*>(Adapt_w90_taxi_lookup_141484770(&desc->target_guid, 8, kSpellVisPath, 1510));
        if (!tgt) {
            return;
        }
        W93aWowGuid out_pos{};
        tgt->vtbl->get_pos(tgt, &out_pos);
        pos_xy = out_pos.lo;
        pos_z = static_cast<u32>(out_pos.hi);
    } else if ((w92d_get_u32_1410b5870(reinterpret_cast<const u8*>(spell_rec) + 24) & 0x400u) != 0) {
        u8 tmp[24]{};
        u8 zero_out[16]{};
        const u8* p = static_cast<const u8*>(w93a_missile_pos_14129ef70(tmp, &pos_xy, &off_xy, 0, 0, 0, zero_out));
        std::memcpy(&pos_xy, p, 8);
        std::memcpy(&pos_z, p + 8, 4);
    }

    W93aVisEvent ev{};
    w92d_vis_event_init_1413dc430(reinterpret_cast<W92dSpellVisualEvent*>(&ev));
    ev.spell_id = desc->spell_id;
    if (desc->use_explicit_timing) {
        ev.duration = desc->duration;
        ev.has_dur = 1;
        ev.speed = desc->speed_param;
        ev.has_speed = 1;
        ev.arc = desc->arc_param;
        ev.has_arc = 1;
        ev.flags_56 |= 4u;
    } else {
        u32 out_a = 0;
        u32 out_b = 0;
        w92d_missile_spread_1411eb8f0(static_cast<i32>(reinterpret_cast<std::uintptr_t>(desc)),
                                      reinterpret_cast<const W92dWowGuid*>(&pos_xy), nullptr, 0,
                                      desc->speed_param, desc->arc_param, &out_a, &out_b);
        ev.spread = out_a;
        ev.has_spread = 1;
    }
    if ((desc->target_guid.hi >> 58) != 0) {
        std::memcpy(ev.target_pos, &desc->target_guid, 16);
        ev.has_target = 1;
    } else {
        ev.flags_56 |= 1u;
        std::memcpy(ev.target_pos, &pos_xy, 8);
        std::memcpy(ev.target_pos + 8, &pos_z, 4);
        std::memcpy(ev.target_pos + 12, &off_xy, 8);
        std::memcpy(ev.target_pos + 20, &off_z, 4);
    }

    W93aDb2RangeQuery q2{};
    W93aDb2RangeResult r2{};
    W93aOpenRange(g_w92d_idx_spell_vis, static_cast<i32>(area_id), &q2, &r2, false);
    while (r2.cur_idx != -1) {
        const u8* row = static_cast<const u8*>(r2.container->vtbl->get_row(r2.container, &r2.cur_idx));
        ev.m2_id = w92d_get_m2u32_1410efa20(row + 24);
        w93a_vis_emit_1413e6080(host, &ev);
        r2.container->vtbl->advance(r2.container, &r2.cur_idx);
    }
    W93aCloseRange(&q2, &r2);
}

// 0x1410FE59D (943B)
void Db2ClientSpellCastSpawnVisuals(W93aSpellCastObj* cast) {
    auto* caster = static_cast<W93aDynObj*>(Adapt_w90_taxi_lookup_141484770(&cast->caster_guid, 8, kSpellCastPath, 1450));
    if (!caster) {
        return;
    }
    const u32 obj_flags = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(caster->data) + 20);
    if ((obj_flags & 1u) != 0 && (obj_flags & 2u) == 0) {
        return;
    }
    void* cat = w92c_spell_cat_rec_1423765e0(cast->spell_id);
    void* host = caster->visual_ctx;
    W93aCastInfo info{};
    w92d_spell_info_init_14110b930(&info, reinterpret_cast<W92dSpellCastRecord*>(cast));
    if (static_cast<u32>(info.mask) == 0) {
        return;
    }

    W93aDb2RangeQuery iter_buf{};
    w93a_cast_iter_14110afe0(&iter_buf, &info, 1, 1, &cast->caster_guid, &cast->target_alt_guid, 1);
    struct CastIt { i32 idx; u8* ptr; u64 pad; i64 cap; } it{}, end_it{};
    w93a_cast_begin_14110c600(&iter_buf, &it);
    w93a_cast_end_14110ceb0(&iter_buf, &end_it);
    char dummy = 0;

    while (it.idx != end_it.idx) {
        const auto* entry = reinterpret_cast<const W93aCastEntry*>(it.ptr) + it.idx;
        const u32 vis_id = entry->vis_id;
        const void* row = entry->row;
        const void* spell_rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, vis_id, 0, &dummy);
        const u32 kind = w93a_sv_kind_1410f7bd0(row);
        const bool is_13 = (kind == 13);
        const u32 kit_id = w93a_sv_kit_1410b7ef0(row);
        W93aCastEv1 ev1{};
        w93a_ev_init2_141289a20(&ev1, cast, vis_id, kit_id, is_13 ? 0 : 4);

        const i32 elapsed = w91c_now_ms_14097aa80() - cast->start_time_ms;
        if (elapsed >= 0 && cast->duration_ms != 0) {
            float t = static_cast<float>(elapsed) / static_cast<float>(cast->duration_ms);
            if (t < 0.0f) t = 0.0f;
            if (t > 1.0f) t = 1.0f;
            ev1.progress = t;
        }
        if (db2_w5_cu32_1410f84c0(row) == 3) {
            std::memcpy(ev1.extra_xy, &cast->extra_pos_xy, 8);
            ev1.extra_z = cast->extra_pos_z;
            ev1.has_extra = 1;
            std::memcpy(ev1.impact_pos, &cast->impact_pos, 16);
        }

        W93aWowGuid pos_g{};
        std::memcpy(&pos_g, entry->pos_guid, 16);
        if (is_13) {
            const u8 fl = w92c_spell_cat_has_flag_142376580(cat, 2, 32);
            i32 tmp_slot = 0;
            w91c_event_id_141406d20(&tmp_slot, fl ? 12 : 11);
            ev1.slot = tmp_slot;
            ev1.cb = reinterpret_cast<void*>(&w93a_cast_cb_1410fa1d0);
            w93a_cast_flags_141101ca0(cast, vis_id);
        } else {
            if (w93a_sv_effect6_142377d10(kit_id)) {
                w93a_unit_mark_1412eafc0(caster, 1);
            }
            i32 tmp_slot = 0;
            w91c_event_id_141406d20(&tmp_slot, 10);
            ev1.slot = tmp_slot;
            if ((w92d_get_u32_1410b5870(reinterpret_cast<const u8*>(spell_rec) + 24) & 0x2000u) != 0 ||
                (cast->state_flags & 0x20000u) != 0) {
                std::memcpy(&pos_g, g_w52b_combatTargetMap, 16);
            }
        }

        W93aCastReq req{};
        std::memcpy(req.pos_guid, &pos_g, 16);
        w93a_ev_copy_14128a510(req.ev, &ev1);
        w93a_big_int_ctor_14022e870(&req.kind_flag);
        req.flags &= ~1u;
        req.kind_flag = 1;
        req.kind = kind;
        req.p4 = w93a_sv_p4_1410f7d90(row);
        req.p3 = w93a_sv_p3_1410f7f50(row);
        req.p2 = w93a_sv_p2_1410f8110(row);
        req.p1 = w93a_sv_p1_1410f82e0(row);
        w93a_cast_emit_1411016a0(cast, &req);
        w93a_ev_dtor_141289f40(req.ev);
        w93a_ev_dtor_141289f40(&ev1);
        w93a_cast_step_14110b290(&it);
    }

    if (end_it.cap >= 0) sub_14020B190(end_it.ptr, kIterDataName, -6, 0);
    if (it.cap >= 0) sub_14020B190(it.ptr, kIterDataName, -6, 0);
    if (iter_buf.capacity_flags >= 0) sub_14020B190(iter_buf.buf_ptr, kIterDataName, -6, 0);

    if (w93a_cast_has_extra_1410f9f10(cast) && (info.mask & 0x20000000000ULL) != 0) {
        g_w93a_cast_flag = 1;
        const u8 fl = w92c_spell_cat_has_flag_142376580(cat, 2, 32);
        i32 tmp_slot = 0;
        w91c_event_id_141406d20(&tmp_slot, fl ? 12 : 11);
        cast->saved_visual_id = static_cast<u32>(tmp_slot);
        W93aWowGuid zero_g{};
        w93a_cast_trigger_1410fb6e0(cast, 3, &zero_g, 297);
        g_w93a_cast_flag = 0;
    }

    u32 area_id = 0;
    bool triggered = false;
    if (w92d_spell_missile_id_14110c280(&info, reinterpret_cast<std::uintptr_t>(&area_id))) {
        W93aDb2RangeQuery q{};
        W93aDb2RangeResult r{};
        W93aOpenRange(g_w92d_idx_spell_vis, static_cast<i32>(area_id), &q, &r, false);
        while (r.cur_idx != -1) {
            const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            const u16 area_cat = w92c_get_u16_1410ef230(row + 24);
            const void* ar = w90_spell_get_record_1408644b0(g_w92c_tbl_spell_item, area_cat, 0, &dummy);
            if (ar && (w92c_get_u32_14060b570(ar) == 3 || w92c_get_u32_14060b570(ar) == 4)) {
                w93a_unit_anim_1413f3260(host, 1, 1, 0);
                triggered = true;
                break;
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93aCloseRange(&q, &r);
    }
    if (!triggered && w92c_spell_cat_has_flag_142376580(cat, 0, 2)) {
        w93a_unit_anim_1413f3260(host, w93a_unit_exit_flag_1413f3260_alt(host), 1, 0);
    }

    const u8 unit_type = reinterpret_cast<const u8*>(caster)[32];
    if ((g_w52b_objTypeFlags[unit_type] & 0x20u) != 0 &&
        w92c_spell_cat_has_flag_142376580(cat, 0, 0x400000u) &&
        (cast->cast_flags_7C & 2u) != 0 &&
        (cast->target_alt_guid.hi >> 58) != 0) {
        const void* sr = w93a_spell_rec_14083e760(cast->spell_id);
        if (!sr || (w93a_spell_flag_1410afb90(sr) & 1u) == 0 || w93a_unit_check_1412d7730(caster, &cast->target_alt_guid)) {
            w93a_unit_refresh_1412ece50(caster);
        }
    }

    const u32 last_id = w93a_cast_last_14110c320(&info, 1);
    if (last_id) {
        if (void* rec = w90_spell_get_record_1408644b0(g_w92d_tbl_spell, last_id, 0, &dummy)) {
            W93aWowGuid tgt = cast->target_guid;
            const u64 hi_tag = tgt.hi >> 58;
            if (hi_tag != 47 && hi_tag != 0) {
                W93aWowGuid norm{};
                w92d_guid_unwrap_1410adb20(reinterpret_cast<W92dWowGuid*>(&norm),
                                          reinterpret_cast<const W92dWowGuid*>(&tgt));
                tgt = norm;
            }
            w92d_unit_face_spell_1413f2c30(host, rec, reinterpret_cast<W92dWowGuid*>(&tgt));
        }
    }
}

// 0x1412F5863 (817B)
void Db2UnitSpellVisualRefresh(W93aUnitObj* unit) {
    unit->flags_191C &= static_cast<u8>(~8u);
    unit->flags_1968 &= ~0x1000u;

    void* cat = w92c_spell_cat_rec_1423765e0(unit->spell_data->spell_id);
    if (w92c_spell_cat_has_flag_142376580(cat, 1, 0x4000u)) {
        unit->flags_1968 |= 0x1000u;
        if ((g_w52b_objTypeFlags[unit->obj_type] & 0x20u) != 0) {
            W93aWowGuid tmp{};
            w93a_unit_target_at_1411ebea0(unit->target_list, &tmp, 0);
            w93a_unit_refresh_1412ece50(unit);
        }
    }

    u32 tok = unit->spell_data->token;
    const u32 picked = static_cast<u32>(reinterpret_cast<std::uintptr_t>(
        w92d_missile_resolve_14110ef70(unit->spell_data->spell_id, tok, unit->guid_ptr,
                                       reinterpret_cast<std::uintptr_t>(&tok))));
    w93a_unit_stop_tok_14110f6b0(unit->cached_handle);
    w91c_slot_clear_14033e1f0(&unit->cached_handle);

    u8 sv_info[96]{};
    void* built = w93a_sv_build_14110cf20(sv_info, unit->guid_ptr, unit->guid_ptr, unit->guid_ptr,
                                          unit->spell_data->spell_id, tok,
                                          reinterpret_cast<void*>(&w93a_unit_cb_1412b9fc0));
    u8 tmp_b = 0;
    w93a_lambda_ctor_14050f070(&unit->cached_handle, w93a_sv_token_14110f490(&tmp_b, built));
    if (w91c_slot_valid_14028f520(&unit->cached_kind)) {
        w91c_slot_remove_141292ce0(unit->visual_ctx, &unit->cached_kind);
        w91c_slot_clear_14033e1f0(&unit->cached_kind);
    }

    if (!picked) {
        unit->cached_token = 0;
        return;
    }

    i32 slot = 0;
    w91c_event_id_141406d20(&slot, 4);
    unit->cached_kind = static_cast<u32>(slot);
    unit->cached_token = picked;
    u32 vis_id = picked;
    const void* vis = w92d_missile_check_1410f2360(reinterpret_cast<void*>(static_cast<std::uintptr_t>(picked)),
                                                 unit->visual_ctx, &vis_id)
                          ? reinterpret_cast<const void*>(1)
                          : nullptr;
    if (!vis) {
        return;
    }

    const u32 obj_flags = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(unit->guid_ptr) + 20);
    if ((obj_flags & 1u) == 0 || (obj_flags & 2u) != 0) {
        const u32 chk = w93a_sv_has_d_142376c70(vis_id);
        const bool allow = (!chk || w93a_sv_check_142377570(static_cast<i32>(chk)) >= 0);
        const u32 tcnt = w93a_unit_target_cnt_1411ebf10(unit->target_list);
        for (u32 i = 0; i < tcnt; ++i) {
            W93aWowGuid tgt{};
            w93a_unit_target_at_1411ebea0(unit->target_list, &tgt, i);
            if (!w93a_sv_match_1410f1410(unit->guid_ptr, &tgt, const_cast<void*>(vis))) {
                continue;
            }
            W93aDb2RangeQuery q{};
            W93aDb2RangeResult r{};
            W93aOpenRange(g_w91c_idx_142d132d8, static_cast<i32>(vis_id), &q, &r, false);
            char dummy = 0;
            while (r.cur_idx != -1) {
                const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
                if (w93a_sv_has_c_142376c20(row)) {
                    const u32 kit_id = w93a_sv_kit_1410b7ef0(row);
                    const void* kit_rec = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, kit_id, 0, &dummy);
                    if (w93a_sv_match2_1410f1530(unit->guid_ptr, &tgt, const_cast<void*>(kit_rec))) {
                        u8 ev_buf[288]{};
                        w93a_ev_init_141289b80(ev_buf, static_cast<i32>(unit->spell_data->spell_id), vis_id, kit_id, 2);
                        std::memcpy(ev_buf + 112, unit->guid_ptr, 16);
                        std::memcpy(ev_buf + 128, &tgt, 16);
                        *reinterpret_cast<u32*>(ev_buf + 144) = unit->cached_kind;
                        *reinterpret_cast<i32*>(ev_buf + 288) = unit->last_time_ms - w91c_now_ms_14097aa80();
                        ev_buf[292] = allow ? 1 : 0;
                        Db2ApplySpellVisualEffectSet(reinterpret_cast<W93aEffectReceiver*>(unit->visual_ctx),
                                                     reinterpret_cast<u32*>(ev_buf));
                        w93a_ev_dtor_141289f40(ev_buf);
                    }
                }
                r.container->vtbl->advance(r.container, &r.cur_idx);
            }
            W93aCloseRange(&q, &r);
        }
    }

    if (static_cast<i8>(unit->visual_ctx[193]) > 0) {
        W93aChildObj* child = reinterpret_cast<W93aVisualCtx*>(unit->visual_ctx)->first_child;
        while (child) {
            W93aChildObj* next = child->next;
            if ((child->flags_64 & 0x200u) != 0) {
                w93a_child_upd_141346c90(child);
            }
            child = next;
        }
    }
    w93a_unit_finalize_1412d9780(unit);
}

// 0x14153AB66 (705B)
void Db2CollectSplinePointsAndDispatch(i32 arg_a, u32 rec_id, i32 arg_c) {
    char dummy = 0;
    const u8* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w93a_tbl_spline, rec_id, 0, &dummy));
    if (!rec) {
        return;
    }
    W93aSplineVec vec{};
    if (w93a_spline_mode_14153a0e0(rec + 28) == 1) {
        const u32 cnt = w91b_db2_fk_count_140863810(g_w93a_tbl_spline_fk, rec_id);
        if (!cnt) {
            return;
        }
        w93a_spline_reserve_14153eed0(&vec, cnt);
        W93aDb2RangeQuery q{};
        W93aDb2RangeResult r{};
        W93aOpenRange(g_w93a_idx_spline, static_cast<i32>(rec_id), &q, &r, true);
        while (r.cur_idx != -1) {
            const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            const u64 cap = static_cast<u64>(vec.cap_flags) & 0x7FFFFFFFFFFFFFFFULL;
            const u64 idx = static_cast<u64>(row - vec.data) / sizeof(W93aVec3);
            if (vec.count == cap) {
                w93a_spline_reserve_14153eed0(&vec, cap + 1);
            }
            W93aVec3* dst = reinterpret_cast<W93aVec3*>(vec.data) + vec.count;
            const W93aVec3* src = (idx < vec.count)
                                      ? (reinterpret_cast<const W93aVec3*>(vec.data) + idx)
                                      : reinterpret_cast<const W93aVec3*>(row);
            *dst = *src;
            ++vec.count;
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93aCloseRange(&q, &r);
    }
    const u32 arg_b = w93a_spline_arg_14153a2f0(rec + 28);
    w93a_spline_dispatch_14153a900(arg_a, arg_b, rec + 4, arg_c, &vec, rec_id);
    if (vec.cap_flags >= 0) {
        sub_14020B190(vec.data, kC3VecName, -6, 0);
    }
}

// 0x1423B6337 (716B)
void Db2MapAreaRebuildAndInterpolate(W93aMapAreaCtx* ctx, float now_sec) {
    if (ctx->dirty) {
        ctx->dirty = 0;
        if (ctx->count != 0) {
            w92_memmove_1404ffe30(ctx->items, ctx->items + ctx->count, 0);
            ctx->count = 0;
        }
        if (g_w93a_map_area_cnt != 0 && g_w93a_map_area_tbl) {
            u8 iter_tmp[16]{};
            i32 cur = *w93a_map_iter_begin_1408830f0(g_w93a_map_area_tbl, iter_tmp);
            while (cur != -2) {
                const u8* row = g_w93a_map_area_tbl->vtbl->get_row(g_w93a_map_area_tbl, &cur);
                if (w93a_map_u16_1423b5810(row + 4) == static_cast<u16>(ctx->map_id)) {
                    const u64 cap = static_cast<u64>(ctx->cap_flags) & 0x7FFFFFFFFFFFFFFFULL;
                    if (ctx->count == cap) {
                        w93a_map_grow_1423a7b40(&ctx->items, cap + 1);
                    }
                    W93aMapAreaItem* it = &ctx->items[ctx->count++];
                    it->area_id = g_w93a_map_area_tbl->vtbl->get_id(g_w93a_map_area_tbl, &cur);
                    it->flag_id = w93a_map_u16_1423b5a00(row + 4);
                    it->min_x = FLT_MAX;
                    it->min_y = FLT_MAX;
                    it->min_z = FLT_MAX;
                    it->max_x = -FLT_MAX;
                    it->max_y = -FLT_MAX;
                    it->max_z = -FLT_MAX;
                    it->start_val = 1.0f;
                    it->cur_val = 1.0f;
                    it->target_val = 1.0f;
                    it->duration = 1.0f;
                    it->start_time = 0.0f;

                    W93aDb2RangeQuery q{};
                    W93aDb2RangeResult r{};
                    W93aOpenRange(g_w91_idx_142d1c4c8, it->area_id, &q, &r, true);
                    while (r.cur_idx != -1) {
                        const float* pt = static_cast<const float*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
                        it->max_x = std::fmax(pt[0], it->max_x);
                        it->max_y = std::fmax(pt[1], it->max_y);
                        it->min_x = std::fmin(pt[0], it->min_x);
                        it->min_y = std::fmin(pt[1], it->min_y);
                        r.container->vtbl->advance(r.container, &r.cur_idx);
                    }
                    W93aCloseRange(&q, &r);
                }
                g_w93a_map_area_tbl->vtbl->next(g_w93a_map_area_tbl, &cur);
            }
        }
    }

    const i32 n = static_cast<i32>(ctx->count);
    for (i32 i = 0; i < n; ++i) {
        W93aMapAreaItem* it = &ctx->items[i];
        float target = it->target_val;
        if (std::fabs(it->cur_val - target) >= 2.3841858e-7f) {
            const float dur = it->duration;
            if (std::fabs(dur) >= 2.3841858e-7f) {
                float dt = now_sec - it->start_time;
                if (dt < 0.0f) dt = 0.0f;
                if (dt > dur) dt = dur;
                target = ((target - it->start_val) * (dt / dur)) + it->start_val;
            }
            it->cur_val = target;
        }
    }
}
