#include "wow/data.h"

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

struct Db2RangeQuery;
struct Db2RangeResult;
struct TactLogBuf;
struct PbSmallStr;
struct RpcHeaderInfo;
struct W92cDisplayCtx;
struct W92cCharChoiceInit;
struct W92dActionBarEntry;

// ---- Shared DB2 runtime layouts ----
struct W93cDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W93cDb2SchemaMeta, raw_col_offsets) == 32, "W93cDb2SchemaMeta::raw_col_offsets");

struct W93cDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W93cDb2ColDesc) == 24, "W93cDb2ColDesc size");

struct W93cDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W93cDb2PalletEntry) == 24, "W93cDb2PalletEntry size");

struct W93cDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W93cDb2SparseSlot) == 8, "W93cDb2SparseSlot size");

struct W93cDb2SparseHash {
    u64 bucket_count;
    const W93cDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W93cDb2SparseHash) == 40, "W93cDb2SparseHash size");

struct W93cDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W93cDb2PackedSection, record_size) == 48, "W93cDb2PackedSection::record_size");
static_assert(offsetof(W93cDb2PackedSection, record_count) == 64, "W93cDb2PackedSection::record_count");

struct W93cDb2TableRuntime {
    void* vtable;
    const W93cDb2SchemaMeta* schema;
    const W93cDb2ColDesc* col_descs;
    u8 pad18[16];
    const W93cDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W93cDb2SparseHash* sparse_maps;
    u8 pad60[224];
    const W93cDb2PackedSection* packed_section;
};
static_assert(offsetof(W93cDb2TableRuntime, sparse_maps) == 88, "W93cDb2TableRuntime::sparse_maps");
static_assert(offsetof(W93cDb2TableRuntime, packed_section) == 320, "W93cDb2TableRuntime::packed_section");

struct W93cDb2IterVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W93cDb2IterVtbl, get_row) == 40, "W93cDb2IterVtbl::get_row");
static_assert(offsetof(W93cDb2IterVtbl, advance) == 56, "W93cDb2IterVtbl::advance");

struct W93cDb2IterContainer {
    const W93cDb2IterVtbl* vtbl;
};

struct W93cDb2RangeQuery {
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
static_assert(offsetof(W93cDb2RangeQuery, buf_ptr) == 8, "W93cDb2RangeQuery::buf_ptr");
static_assert(offsetof(W93cDb2RangeQuery, capacity_flags) == 24, "W93cDb2RangeQuery::capacity_flags");
static_assert(offsetof(W93cDb2RangeQuery, table_ref) == 8224, "W93cDb2RangeQuery::table_ref");

struct W93cDb2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W93cDb2IterContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W93cDb2RangeResult, capacity_flags) == 24, "W93cDb2RangeResult::capacity_flags");
static_assert(offsetof(W93cDb2RangeResult, container) == 8224, "W93cDb2RangeResult::container");

// ---- Domain structs ----
struct W93cWowGuid {
    u64 lo;
    u64 hi;
};
static_assert(sizeof(W93cWowGuid) == 16, "W93cWowGuid size");

struct W93cDb2MetaHdr {
    u8 pad00[68];
    u32 section_count;
};
static_assert(offsetof(W93cDb2MetaHdr, section_count) == 68, "W93cDb2MetaHdr::section_count");

struct W93cDb2SectionMeta {
    u64 tact_id;
    u8 pad08[32];
};
static_assert(sizeof(W93cDb2SectionMeta) == 40, "W93cDb2SectionMeta size");

struct W93cDb2AsyncSection {
    void* owner;
    void* loader;
    void* ctx;
    u8 pad18[16];
};
static_assert(sizeof(W93cDb2AsyncSection) == 40, "W93cDb2AsyncSection size");

struct W93cDb2Vtbl {
    void* slots[36];
    i32 (*get_sec_size)(void* self, u32 idx);
    i32 (*get_sec_off)(void* self, u32 idx);
    void* (*get_sec_ctx)(void* self, u32 idx);
};
static_assert(offsetof(W93cDb2Vtbl, get_sec_size) == 288, "W93cDb2Vtbl::get_sec_size");
static_assert(offsetof(W93cDb2Vtbl, get_sec_ctx) == 304, "W93cDb2Vtbl::get_sec_ctx");

struct W93cWowClientDb2 {
    const W93cDb2Vtbl* vtbl;
    u8 pad08[280];
    const W93cDb2MetaHdr* meta;
    const W93cDb2SectionMeta* sections;
    u8 pad130[80];
    W93cDb2AsyncSection* async_sections;
    u8 pad188[16];
    i32 async_count;
    u8 pad19C[37];
    u8 is_async;
};
static_assert(offsetof(W93cWowClientDb2, meta) == 288, "W93cWowClientDb2::meta");
static_assert(offsetof(W93cWowClientDb2, async_sections) == 384, "W93cWowClientDb2::async_sections");
static_assert(offsetof(W93cWowClientDb2, is_async) == 449, "W93cWowClientDb2::is_async");

struct W93cTactSectionNode {
    W93cTactSectionNode* next;
    u64 tact_id;
    u32 ref_count;
    u32 pad14;
    void** items;
    u64 count;
    u64 cap_flags;
};
static_assert(sizeof(W93cTactSectionNode) == 48, "W93cTactSectionNode size");
static_assert(offsetof(W93cTactSectionNode, items) == 24, "W93cTactSectionNode::items");

struct W93cSpellCatEntry {
    i32 key;
    i32 sub_id;
    u64 pad08;
};
static_assert(sizeof(W93cSpellCatEntry) == 16, "W93cSpellCatEntry size");

struct W93cSharedRefVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};
static_assert(offsetof(W93cSharedRefVtbl, destroy) == 16, "W93cSharedRefVtbl::destroy");
static_assert(offsetof(W93cSharedRefVtbl, dealloc) == 24, "W93cSharedRefVtbl::dealloc");

struct W93cSharedRefCtrl {
    const W93cSharedRefVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};
static_assert(offsetof(W93cSharedRefCtrl, strong) == 8, "W93cSharedRefCtrl::strong");
static_assert(offsetof(W93cSharedRefCtrl, weak) == 12, "W93cSharedRefCtrl::weak");

struct W93cDlLinkNode {
    void* pad00;
    W93cDlLinkNode* next;
    void* handler;
};
static_assert(offsetof(W93cDlLinkNode, handler) == 16, "W93cDlLinkNode::handler");

struct W93cDlServerInfo {
    u8 pad00[16];
    u8 url[152];
    const char* scheme;
    u8 padB0[8];
    const char* host;
    u32 port;
    u8 padC4[61];
    u8 completed;
    u8 pad102[6];
    W93cDlLinkNode list_head;
    u8 pad120[16];
    u64 result_val;
};
static_assert(offsetof(W93cDlServerInfo, scheme) == 168, "W93cDlServerInfo::scheme");
static_assert(offsetof(W93cDlServerInfo, host) == 184, "W93cDlServerInfo::host");
static_assert(offsetof(W93cDlServerInfo, completed) == 257, "W93cDlServerInfo::completed");
static_assert(offsetof(W93cDlServerInfo, result_val) == 304, "W93cDlServerInfo::result_val");

struct W93cDlOwner {
    u8 pad00[128];
    u64 pending_count;
    void* progress_cb;
    W93cSharedRefCtrl* progress_ctrl;
    u8 pad98[16];
    void* url_resolver;
    W93cSharedRefCtrl* url_ctrl;
    void* net_resolver;
    W93cSharedRefCtrl* net_ctrl;
};
static_assert(offsetof(W93cDlOwner, pending_count) == 128, "W93cDlOwner::pending_count");
static_assert(offsetof(W93cDlOwner, url_resolver) == 168, "W93cDlOwner::url_resolver");
static_assert(offsetof(W93cDlOwner, net_resolver) == 184, "W93cDlOwner::net_resolver");

struct W93cDlTask {
    void* vtbl;
    volatile long ref_count;
    u32 pad0C;
    i32 state;
    u32 pad14;
    W93cDlOwner* owner;
    u8 pad20[8];
    W93cDlServerInfo* server;
    u64* out_result;
    u32* out_status;
    void* on_done;
};
static_assert(offsetof(W93cDlTask, state) == 16, "W93cDlTask::state");
static_assert(offsetof(W93cDlTask, server) == 40, "W93cDlTask::server");
static_assert(offsetof(W93cDlTask, on_done) == 64, "W93cDlTask::on_done");

struct W93cSmallStr {
    const char* ptr;
    u64 len;
    i64 cap_flags;
};
static_assert(sizeof(W93cSmallStr) == 24, "W93cSmallStr size");

struct W93cDlLogBuf {
    u64 f0;
    const char* msg;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};
static_assert(offsetof(W93cDlLogBuf, tag) == 48, "W93cDlLogBuf::tag");

struct W93cUnitDispVtbl {
    void* slots[67];
    void (*set_model)(void* self, void* model);
};
static_assert(offsetof(W93cUnitDispVtbl, set_model) == 536, "W93cUnitDispVtbl::set_model");

struct W93cUnitDispHolder {
    const W93cUnitDispVtbl* vtbl;
    u8 pad08[1244];
    i32 anim_flag;
    u8 pad4E8[4];
    u32 anim_a;
    u32 anim_b;
    u8 pad4F4[52];
    void* char_disp;
    u8 pad530[48];
    i16 attach_id;
};
static_assert(offsetof(W93cUnitDispHolder, anim_flag) == 1252, "W93cUnitDispHolder::anim_flag");
static_assert(offsetof(W93cUnitDispHolder, char_disp) == 1320, "W93cUnitDispHolder::char_disp");
static_assert(offsetof(W93cUnitDispHolder, attach_id) == 1376, "W93cUnitDispHolder::attach_id");

struct W93cDressUpFrame {
    u8 pad00[1232];
    W93cWowGuid unit_guid;
    u8 pad4E0[24];
    void* item_holder;
    u8 pad500[8];
    u32 override_disp;
    u8 pad50C[52];
    i32 override_race;
    i32 override_sex;
    u8 pad548[32];
    void* char_disp;
    void* weapon_a;
    void* weapon_b;
    u8 slots[228];
    u8 eq_flag;
    u8 pad665;
    u8 show_items;
};
static_assert(offsetof(W93cDressUpFrame, unit_guid) == 1232, "W93cDressUpFrame::unit_guid");
static_assert(offsetof(W93cDressUpFrame, char_disp) == 1384, "W93cDressUpFrame::char_disp");
static_assert(offsetof(W93cDressUpFrame, show_items) == 1638, "W93cDressUpFrame::show_items");

struct W93cUnitCustomObj {
    u8 pad00[8];
    W93cWowGuid guid;
    u8 pad18[152];
    void* first_child;
    u8 padB8[280];
    u32 flags_1D0;
    u8 pad1D4[44];
    void* disp_provider;
    void* char_disp;
    void* extra_disp;
};
static_assert(offsetof(W93cUnitCustomObj, first_child) == 176, "W93cUnitCustomObj::first_child");

struct W93cUnitStatsData {
    u8 pad00[292];
    u32 level;
    u8 pad128[96];
    u32 eq_a;
    u32 pad18C;
    u32 eq_b;
};
static_assert(offsetof(W93cUnitStatsData, level) == 292, "W93cUnitStatsData::level");
static_assert(offsetof(W93cUnitStatsData, eq_a) == 392, "W93cUnitStatsData::eq_a");
static_assert(offsetof(W93cUnitStatsData, eq_b) == 400, "W93cUnitStatsData::eq_b");

struct W93cUnitExtFlags {
    u8 pad00[52];
    u32 flags;
};
static_assert(offsetof(W93cUnitExtFlags, flags) == 52, "W93cUnitExtFlags::flags");

struct W93cUnitView {
    u8 pad00[392];
    const W93cUnitStatsData* stats;
    u8 pad190[59408];
    const W93cUnitExtFlags* ext_flags;
};
static_assert(offsetof(W93cUnitView, stats) == 392, "W93cUnitView::stats");
static_assert(offsetof(W93cUnitView, ext_flags) == 59808, "W93cUnitView::ext_flags");

struct W93cModelInitBuf {
    u8 pad00[48];
    void* buf_ptr;
    i64 cap_flags;
    void* model;
};
static_assert(offsetof(W93cModelInitBuf, buf_ptr) == 48, "W93cModelInitBuf::buf_ptr");
static_assert(offsetof(W93cModelInitBuf, cap_flags) == 56, "W93cModelInitBuf::cap_flags");
static_assert(offsetof(W93cModelInitBuf, model) == 64, "W93cModelInitBuf::model");

struct W93cCacheNode {
    u8 pad00[40];
    u32 disp_id;
    u32 pad2C;
    void* cached_obj;
};
static_assert(offsetof(W93cCacheNode, disp_id) == 40, "W93cCacheNode::disp_id");
static_assert(offsetof(W93cCacheNode, cached_obj) == 48, "W93cCacheNode::cached_obj");

struct W93cCacheHdr {
    u8 pad00[16];
    std::uintptr_t head;
};
static_assert(offsetof(W93cCacheHdr, head) == 16, "W93cCacheHdr::head");

struct W93cChildItem {
    u8 pad00[100];
    u32 flags;
    u8 pad68[408];
    W93cChildItem* next;
};
static_assert(offsetof(W93cChildItem, flags) == 100, "W93cChildItem::flags");
static_assert(offsetof(W93cChildItem, next) == 512, "W93cChildItem::next");

struct W93cUrlSlot {
    u8 pad00[136];
    void* dyn_buf;
};
static_assert(offsetof(W93cUrlSlot, dyn_buf) == 136, "W93cUrlSlot::dyn_buf");

struct W93cSpellTabA {
    u8 pad00[56];
    const char* name;
};
static_assert(offsetof(W93cSpellTabA, name) == 56, "W93cSpellTabA::name");

struct W93cSpellTabB {
    u8 pad00[136];
    const char* name;
};
static_assert(offsetof(W93cSpellTabB, name) == 136, "W93cSpellTabB::name");

struct W93cSensorObj {
    u8 pad00[24];
    i64 next_poll_ns;
    u8 pad20[8];
    u8 inner[416];
    u32 mode;
};
static_assert(offsetof(W93cSensorObj, next_poll_ns) == 24, "W93cSensorObj::next_poll_ns");
static_assert(offsetof(W93cSensorObj, inner) == 40, "W93cSensorObj::inner");
static_assert(offsetof(W93cSensorObj, mode) == 456, "W93cSensorObj::mode");

struct W93cTouchpadObj {
    u8 pad00[24];
    u32 kind;
    u8 pad1C[8];
    u32 flags[2];
};
static_assert(offsetof(W93cTouchpadObj, kind) == 24, "W93cTouchpadObj::kind");
static_assert(offsetof(W93cTouchpadObj, flags) == 36, "W93cTouchpadObj::flags");
static_assert(offsetof(W93cUnitCustomObj, flags_1D0) == 464, "W93cUnitCustomObj::flags_1D0");
static_assert(offsetof(W93cUnitCustomObj, disp_provider) == 512, "W93cUnitCustomObj::disp_provider");
static_assert(offsetof(W93cUnitCustomObj, char_disp) == 520, "W93cUnitCustomObj::char_disp");

struct W93cGamepadSlot {
    i32 state;
    i32 pad04;
    void* joystick;
    void* controller;
    i32 vendor_hint;
    u8 pad1C[52];
    void* touchpad_ptr;
    W93cSharedRefCtrl* touchpad_ctrl;
    void* sensor_ptr;
    W93cSharedRefCtrl* sensor_ctrl;
};
static_assert(sizeof(W93cGamepadSlot) == 112, "W93cGamepadSlot size");
static_assert(offsetof(W93cGamepadSlot, sensor_ptr) == 96, "W93cGamepadSlot::sensor_ptr");

struct W93cGamepadMgr {
    u8 pad00[8];
    W93cGamepadSlot* active_slots[4];
    W93cGamepadSlot* slots;
    u64 slot_count;
};
static_assert(offsetof(W93cGamepadMgr, slots) == 40, "W93cGamepadMgr::slots");
static_assert(offsetof(W93cGamepadMgr, slot_count) == 48, "W93cGamepadMgr::slot_count");

struct W93cGamepadInfo {
    u32 index;
    u8 active;
    u8 initialized;
    u8 has_sensor;
    u8 has_touchpad;
    u8 has_rumble;
    u8 has_rumble_triggers;
    u8 has_led;
    char name[256];
    u8 pad10B;
    u32 vendor_id;
    u32 product_id;
    u32 num_buttons;
    u32 num_axes;
};
static_assert(offsetof(W93cGamepadInfo, name) == 11, "W93cGamepadInfo::name");
static_assert(offsetof(W93cGamepadInfo, vendor_id) == 268, "W93cGamepadInfo::vendor_id");
static_assert(offsetof(W93cGamepadInfo, num_buttons) == 276, "W93cGamepadInfo::num_buttons");

struct W93cSpellBookItem {
    u32 kind;
    u32 spell_id;
    u32 rank_id;
    u32 pad0C;
    u32 tab_id;
    u8 flags;
};
static_assert(sizeof(W93cSpellBookItem) == 24, "W93cSpellBookItem size");

struct W93cSpellBookTab {
    u8 pad00[12];
    u32 count;
};
static_assert(offsetof(W93cSpellBookTab, count) == 12, "W93cSpellBookTab::count");

// ---- Extern declarations ----
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s); // 0x140590810
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void tact_url_copy_14212b4b0(void* dst, const void* src); // 0x14212C0B0
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern std::int64_t rpc_now_ns_1404e4730(); // 0x1404E5330
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern const char w61d_buf[]; // 0x1425E2615

// WowClientDB2 externs
extern u64 g_w93c_hmap_cap; // 0x142B90540
extern W93cTactSectionNode** g_w93c_hmap_buckets; // 0x142B90548
extern u64 g_w93c_hmap_size; // 0x142B90550
extern float g_w93c_hmap_max_load; // 0x142B90558
extern void w93c_hmap_reserve_14086da70(u64* map, u64 cap); // 0x14086DA70
extern void* w93c_sec_create_1408aa470(void* ctx, void* buf, i32 off, i32 sz, i32 z, void* entry,
                                        u64 a, u64 b, void* cb1, void* cb2, void* cb3); // 0x1408AA470
extern void w93c_cb_ok_140861d40(); // 0x140861D40
extern void w93c_cb_err_140861cb0(); // 0x140861CB0
extern void w93c_cb_done_140861be0(); // 0x140861BE0

// Localized string externs
extern u8 g_w57i_unitNameCache[]; // 0x142B8EA90
extern void* g_w93c_loc_tbl_b; // 0x142B8ED00
extern void* g_w93c_idx_loc; // 0x142CFBA08
extern u32 w93c_loc_ctx_1408a5ae0(); // 0x1408A5AE0
extern u32 w93c_loc_has_140993150(u32 ctx, const char* s); // 0x140993150
extern u32 w93c_loc_try_140993100(u32 ctx, const char* key, const char* full, u8 mode, i32 z); // 0x140993100
extern const u8* w93c_loc_find_1409c2740(void* tbl, const char* s); // 0x1409C2740
extern const u8* w93c_loc_rec_1407e27e0(const char* s); // 0x1407E27E0
extern u32 w93c_loc_id_1409c1c40(const u8* p); // 0x1409C1C40
extern u8 w93c_loc_idx_1409c1a60(const void* p); // 0x1409C1A60
extern const char* w93c_strchr_1404ffd80(const char* s, i32 c); // 0x1404FFD80
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30

// SpellCategoryLua externs
extern u32 g_w93c_spell_cat_cnt; // 0x1431C2A60
extern const W93cSpellCatEntry* g_w93c_spell_cat_list; // 0x1431C2AC8
extern void* g_w92c_idx_u8_mask_at8; // 0x142CE8838
extern W93cDb2TableRuntime* w93c_tbl_1407911b0(); // 0x1407911B0

// Creature / DressUp / UnitDisplay externs
extern const void* w92c_char_disp_rec_14070a280(u32 id); // 0x14070A280
extern u32 w92c_char_model_id_14070a4f0(const void* rec); // 0x14070A4F0
extern const void* w92c_char_race_sex_rec_14070a510(u32 id); // 0x14070A510
extern W92cDisplayCtx* w92c_char_disp_alloc_1405d1b50(); // 0x1405D1B50
extern void w92c_char_disp_destroy_1405d9520(void* disp); // 0x1405D9520
extern void w92c_char_disp_init_from_db2_1405e2a20(W92cDisplayCtx* disp, W92cCharChoiceInit* init); // 0x1405E2A20
extern void* w92c_char_model_acquire_141a562d0(void* mgr, u32 model_id, u64 a, u8 b, i32 c); // 0x141A562D0
extern std::int64_t w90c_ref_hold_141a55750(void* ref); // 0x141A56350
extern void w90c_ref_drop_141a56a30(void* ref); // 0x141A57630
extern void* g_w92c_tbl_char_display; // 0x142CCFE50
extern void* g_w92c_idx_char_disp_equip; // 0x142CD3AF8
extern void* g_w93c_tbl_item_disp; // 0x142CD1970
extern void* g_w93c_disp_hash_tbl; // 0x142BC1200
extern i32 g_w93c_disp_hash_mod; // 0x142BC1218
extern void* g_w93c_disp_hash_obj; // 0x142BC11D0
extern u32 g_w52b_objTypeFlags[]; // 0x1427BDFC0
extern u32 g_w93c_dress_flag; // 0x142BBEA74
extern u8 g_w93c_dress_buf[]; // 0x1431F0850

extern void w92c_char_disp_info_1405dceb0(void* out_info, u32 id, const void* rec, u64 zero); // 0x1405DCEB0
extern void* w93c_obj_mgr_142447110(void* obj); // 0x142447110
extern u32 w92c_char_disp_skin_id_1405ccd20(const void* rec); // 0x1405CCD20
extern u32 w93c_disp_has_a_1405cd100(const void* rec); // 0x1405CD100
extern u32 w93c_disp_has_b_1405cdf30(const void* rec); // 0x1405CDF30
extern void w92c_char_choice_init_1405c4860(W92cCharChoiceInit* out, const void* rec); // 0x1405C4860
extern void w93c_disp_init_b_1405c4830(void* out, u32 id); // 0x1405C4830
extern void w93c_disp_init_c_1405c48f0(void* out); // 0x1405C48F0
extern void w93c_disp_init_d_1405ea410(void* out, const void* rec); // 0x1405EA410
extern void w93c_disp_flag_1405f2b90(void* out, i32 mode); // 0x1405F2B90
extern void w93b_char_opt_copy_1405c51a0(void* dst, const void* src); // 0x1405C51A0
extern void w93c_disp_opt_apply_140602000(void* out, i32 mode); // 0x140602000
extern u32 w92c_get_u32_14060a690(const void* rec); // 0x14060A690
extern u8 w92c_get_u8_140606d40(const void* rec); // 0x140606D40
extern void w92c_char_disp_set_slot_1405cf480(W92cDisplayCtx* disp, u32 slot, u32 item_id, u64 zero); // 0x1405CF480
extern u32 w93c_unit_flags_141245f68(const void* unit); // 0x141245F68
extern void w92c_char_disp_attach_extra_1412a64d0(void* sub, const void* guid, u32 arg); // 0x1412A64D0
extern std::uint8_t w92c_char_disp_commit_1405e7170(void* disp, std::int32_t a, std::int32_t b); // 0x1405E7170
extern void w92c_char_disp_init_plain_1405d1cc0(void* model, const void* rec, const void* info); // 0x1405D1CC0
extern void w93c_model_attach_141a56370(void* parent, void* child, i32 a, i32 b, i32 c); // 0x141A56370
extern void w93c_model_anim_141a579a0(void* model, i32 a, i32 b, i32 c, i32 d, u32 f, i32 e, i32 g, i32 h, i32 i); // 0x141A579A0
extern u32 w92c_char_disp_extra_id_14060adc0(const void* rec); // 0x14060ADC0
extern void w92c_char_disp_apply_extra_140611410(void* a, void* b, u32 id, i32 c, i32 d, u64 e, u64* out, u64 f); // 0x140611410
extern u32 w93c_cr_override_1413352e0(const void* rec); // 0x1413352E0
extern void w93c_cr_apply_ov_1419e87a0(void* dst, u32 id, u64 z); // 0x1419E87A0
extern void w93c_cr_use_cached_1408fbde0(void* dst, void* cached, u64 z); // 0x1408FBDE0
extern void* w93c_m_alloc_141a4de60(i32 a, i32 b, u64 z); // 0x141A4DE60
extern void w93c_m_init_141a585b0(void* m, u32 flags, u64 z); // 0x141A585B0
extern void w93c_m_set_141a4dd40(void* m, i32 a, void* out); // 0x141A4DD40
extern void w93c_m_free_141a4e110(void* m); // 0x141A4E110
extern void* w93c_cr_hash_new_1419e68d0(void* tbl, u32 id, u64 a, u64 b); // 0x1419E68D0
extern u8 w93c_cr_commit_1419e7470(void* dst, void* model, void* m, void* slot, i32 z, void* disp); // 0x1419E7470
extern void w93c_dress_prep_141719740(); // 0x141719740
extern void* w93c_dress_tmp_140c4a3e0(void* buf); // 0x140C4A3E0
extern void w93c_dress_copy_140b0fd90(void* dst, void* src); // 0x140B0FD90
extern void* w93c_dress_item_1412479f0(void* unit, u32 slot); // 0x1412479F0
extern void w93c_dress_equip_1418b9470(void* frame, void* item, i32 slot); // 0x1418B9470
extern void w93c_disp_dtor2_1405d94c0(void* disp); // 0x1405D94C0
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern "C" std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
static inline const void* Adapt_w92c_player_guid_141269370() { return reinterpret_cast<const void*>(w92c_player_guid_141269370()); }
extern void w93c_it_init_1406d88f0(void* it); // 0x1406D88F0
extern void w93c_it_end_1406da290(void* it); // 0x1406DA290
extern u8 w93c_it_ne_1406d9530(const void* a, const void* b); // 0x1406D9530
extern void w93c_it_inc_1406d8f00(void* it); // 0x1406D8F00
extern void w93c_slot_map_1405e0ab0(void* out, i64 idx); // 0x1405E0AB0
extern void w93c_slot_disp_1405d0670(void* disp, u32 slot, u32 val, u64 z); // 0x1405D0670
extern u32 db2_w5_cu32_1405ccf10(const void* rec); // 0x1405CCF10
extern void w93c_guid_norm_1410adb20(W93cWowGuid* out, const W93cWowGuid* in); // 0x1402AAEC0
extern u8 w93c_item_check_142496d00(void* a, void* b, void* fn, u32 c, i32* o1, i32* o2, i32* o3, i32* o4, i32* o5, u8* fl); // 0x142496D00
extern void w93c_cb_item_3_1413f3f90(); // 0x1413F3F90
extern void w93c_cb_item_18_1413f4e40(); // 0x1413F4E40
extern void w93c_disp_s3_1405d21b0(void* disp, u32 id, const void* rec, i32 a, i32 b, i32 c, i32 d, i32 e); // 0x1405D21B0
extern void w93c_disp_s18_1405d2340(void* disp, u32 f, i32 a, i32 b, i32 c, i32 d, i32 e); // 0x1405D2340
extern void w93c_unit_fin_1413e1740(void* obj, u32 idx); // 0x1413E1740
extern void w93c_child_upd_1413406e0(void* child); // 0x1413406E0

// Quest reward externs
extern void* g_w93c_tbl_quest_base; // 0x142D14220
extern void* g_w93c_tbl_quest_fk; // 0x142D16310
extern void* g_w93c_idx_quest; // 0x142D163A8
extern void* g_w93c_tbl_quest_item; // 0x142D15580
extern W93cDb2TableRuntime* w93c_tbl_14084df40(); // 0x14084DF40
extern void w93c_player_lvl_14024e7b0(i32* out); // 0x14024E7B0
extern u32 w93c_q_item_a_1408ce9b0(const void* row); // 0x1408CE9B0
extern u32 w93c_q_item_b_1408ce470(const void* row); // 0x1408CE470
extern std::int32_t w93c_q_chk_1405abe00(std::uint32_t id, std::int32_t a, std::int32_t b); // 0x1405ABE00
extern u16 w93c_q_lvl_1408f4240(const void* rec); // 0x1408F4240

// StandardDownloadServerSet externs
extern void w93c_dl_clear_14255d6a0(void* list); // 0x14255D6A0
extern void w93c_dl_notify_142552700(void* cb, void* srv, u32 status); // 0x142552700
extern void w93c_dl_resolve_net_142557310(void* net, void* status, void* pair); // 0x142557310
extern void w93c_dl_resolve_url_142556f50(void* url, void* url_copy, void* pair); // 0x142556F50

// Gamepad externs
extern W93cGamepadSlot* g_w93c_gamepads[]; // 0x142B7A2C8
extern void* g_w93c_sensor_vtbl; // 0x1425EFDE8
extern void* g_w93c_touchpad_vtbl; // 0x1425EFE78
extern const char* w93c_sdl_gc_name_140316840(void* gc); // 0x140316840
extern const char* w93c_sdl_joy_name_140312600(void* joy); // 0x140312600
extern void w93c_strncpy_1404df290(char* dst, std::size_t n, const char* src); // 0x1404DF290
extern void w93c_snprintf_140289bd0(char* dst, const char* fmt, u32 idx); // 0x140289BD0
extern u16 w93c_sdl_vendor_140312370(void* joy); // 0x140312370
extern u16 w93c_sdl_product_1403121e0(void* joy); // 0x1403121E0
extern const char* w93c_strstr_1404df6a0(const char* h, const char* n); // 0x1404DF6A0
extern i32 w93c_sdl_rumble_140312de0(void* joy, u32 lo, u32 hi, u32 ms); // 0x140312DE0
extern i32 w93c_sdl_rumble_tr_140312ee0(void* joy, u32 lo, u32 hi, u32 ms); // 0x140312EE0
extern i32 w93c_sdl_has_led_1403123f0(void* joy); // 0x1403123F0
extern u32 w93c_sdl_has_sensor_140315ee0(void* gc, u32 kind); // 0x140315EE0
extern void w93c_sdl_set_sensor_140316d20(void* gc, u32 kind, u32 on); // 0x140316D20
extern u32 w93c_sdl_num_tp_140315a30(void* gc); // 0x140315A30
extern u32 w93c_sdl_tp_fingers_140315a00(void* gc, u32 idx); // 0x140315A00
extern u32 w93c_sdl_num_btn_140312750(void* joy); // 0x140312750
extern u32 w93c_sdl_num_axes_1403126f0(void* joy); // 0x1403126F0
extern u32 w93c_sdl_num_hats_140312780(void* joy); // 0x140312780
extern void w93c_sensor_init_14029a1d0(void* p); // 0x14029A1D0
extern void w93c_sensor_reset_14029df70(void* p); // 0x14029DF70

// SpellBook externs
extern u32 g_w92d_ab_count; // 0x1431A62B0
extern W92dActionBarEntry** g_w92d_ab_entries; // 0x1431A62B8
extern u32 g_w93c_sb_prof_count; // 0x1431A65C0
extern W93cSpellBookItem** g_w93c_sb_prof_items; // 0x1431A65C8
extern u32 g_w93c_sb_prof_cap; // 0x1431A65D0
extern u32 g_w93c_sb_prof_grow; // 0x1431A65D8
extern u32 g_w93c_sb_tab_count; // 0x1431A6180
extern W93cSpellBookTab** g_w93c_sb_tabs; // 0x1431A62F8
extern std::uint64_t g_db2_sb_tag_142d01e18; // 0x142D02A18
extern u64 g_w93c_sb_hide_cap; // 0x142BB6AC0
extern void** g_w93c_sb_hide_buckets; // 0x142BB6AC8
extern i32 w92d_ab_active_spec_1416e74d0(u64 a, u64 b, u64 c); // 0x1416E74D0
extern i32 w92d_ab_spec_key_1416e6e80(u32 slot, u64 a, u64 b, u64 c); // 0x1416E6E80
extern u8 w93c_sb_player_race_14126ce50(void* player); // 0x14126CE50
extern u32 w92c_get_u32_141647780(const void* rec); // 0x141647780
extern u8 w93c_sb_rank_ok_141656050(u32 id, const void* row, u32 lvl, u8 race); // 0x141656050
extern u32 w93c_sb_tab_id_142375a90(u32 id); // 0x142375A90
extern u8 w93c_sb_known_1412d8040(void* player, i32 id, u64 z); // 0x1412D8040
extern void w93c_sb_grow_141658c70(u32* arr, u64 delta, void* ret); // 0x141658C70
extern i32 w93c_sb_tab_idx_1416505e0(u32 tab, u64 z); // 0x1416505E0

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kWowDb2Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientDB2.cpp";
static constexpr const char* kDlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
static constexpr const char* kDressUpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\DressUpModelFrame.cpp";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kSpellBookPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\SpellBookFrame.cpp";
static constexpr const char* kChainedTactName =
    ".?AU?$chained_hash_node@U?$pair@$$CBVTactID@@USectionsForTactID@WowClientDB2_Base@@@blz@@@blz@@";
static constexpr const char* kAsyncSecPtrName = ".PEAUAsyncSection@WowClientDB2_Base@@";
static constexpr const char* kCharOptName = ".?AUChrCustomizationOptionChoice@@";
static constexpr const char* kDlStrTag = ".D";
static constexpr const char* kSbGrowName = ".?AV?$TSGrowableArray@PEAUSpellBookItem@@$07@@";

// ---- Helpers ----
static inline u32 W93cFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

static inline void W93cOpenRange(void* table_ref, i32 key, W93cDb2RangeQuery* q, W93cDb2RangeResult* r,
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

static inline void W93cCloseRange(W93cDb2RangeQuery* q, W93cDb2RangeResult* r) {
    if (r->capacity_flags >= 0) {
        sub_14020B190(r->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        r->buf_ptr = nullptr;
    }
    if (q->capacity_flags >= 0) {
        sub_14020B190(q->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
}

static inline u32 W93cReadColU32(const W93cDb2TableRuntime* tbl, const void* row, std::size_t col_idx,
                                 std::size_t bit_base_off = 0) {
    const W93cDb2PackedSection* sec = tbl->packed_section;
    const auto row_addr = reinterpret_cast<std::uintptr_t>(row);
    if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W93cDb2ColDesc* col = &tbl->col_descs[col_idx];
        switch (col->storage_type) {
            case 1: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + bit_base_off + (col->bit_offset_or_default >> 3),
                            sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                return static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(const_cast<W93cDb2TableRuntime*>(tbl), row));
                const W93cDb2SparseHash* hm = &tbl->sparse_maps[col_idx];
                const u64 mask = hm->bucket_count - 1;
                u64 h = static_cast<u64>(static_cast<i64>(key));
                h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                u64 idx = (h ^ (h >> 33)) & mask;
                for (u64 step = 0;; ++step) {
                    const W93cDb2SparseSlot& s = hm->buckets[idx];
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
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + bit_base_off + (col->bit_offset_or_default >> 3),
                            sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                const u32 pi = static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
                return tbl->pallets[col_idx].values[pi];
            }
            case 5: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + bit_base_off + (col->bit_offset_or_default >> 3),
                            sizeof(raw));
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

static W93cTactSectionNode* W93cFindOrInsertTactNode(u64 tact_id) {
    if (!g_w93c_hmap_buckets) {
        w93c_hmap_reserve_14086da70(&g_w93c_hmap_cap, g_w93c_hmap_cap);
    }
    W93cTactSectionNode** bucket = &g_w93c_hmap_buckets[tact_id & (g_w93c_hmap_cap - 1)];
    for (W93cTactSectionNode* n = *bucket; n; n = n->next) {
        if (n->tact_id == tact_id) {
            return n;
        }
    }
    auto* n = static_cast<W93cTactSectionNode*>(
        sub_14020B0A0(sizeof(W93cTactSectionNode), 11, kChainedTactName, W93cFnv1a(kChainedTactName), -6, 0));
    if (n) {
        n->next = *bucket;
        n->tact_id = tact_id;
        n->ref_count = 0;
        n->items = nullptr;
        n->count = 0;
        n->cap_flags = 0;
    }
    *bucket = n;
    ++g_w93c_hmap_size;
    if (static_cast<float>(g_w93c_hmap_size) / static_cast<float>(g_w93c_hmap_cap) > g_w93c_hmap_max_load) {
        w93c_hmap_reserve_14086da70(&g_w93c_hmap_cap, g_w93c_hmap_cap * 2);
    }
    return n;
}

static inline void W93cSharedRelease(W93cSharedRefCtrl* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            ctrl->vtbl->dealloc(ctrl);
        }
    }
}

static inline std::size_t W93cCopyStr(char* dst, std::size_t dst_cap, const char* src) {
    if (dst_cap != 0) {
        std::size_t rem = dst_cap - 1;
        const char* s = src;
        while (rem != 0) {
            const char c = *s++;
            *dst++ = c;
            if (!c) return static_cast<std::size_t>(s - src - 1);
            --rem;
        }
        *dst = '\0';
    }
    return std::strlen(src);
}

// 0x14086903C (1423B)
void WowClientDB2RegisterAsyncSections(W93cWowClientDb2* db, u64 tact_id) {
    if (!db->is_async) {
        return;
    }
    for (u32 i = 0; i < db->meta->section_count; ++i) {
        if (db->sections[i].tact_id != tact_id) {
            continue;
        }
        const i32 sz = db->vtbl->get_sec_size(db, i);
        const i32 off = db->vtbl->get_sec_off(db, i);
        void* ctx = db->vtbl->get_sec_ctx(db, 0);
        void* buf = sub_14020B0A0(sz, 36, kWowDb2Path, W93cFnv1a(kWowDb2Path + 2), 358, 0);
        W93cDb2AsyncSection* entry = &db->async_sections[i];
        entry->owner = db;
        entry->ctx = ctx;
        entry->loader = w93c_sec_create_1408aa470(ctx, buf, off, sz, 0, entry, 0, 0,
                                                  reinterpret_cast<void*>(&w93c_cb_ok_140861d40),
                                                  reinterpret_cast<void*>(&w93c_cb_err_140861cb0),
                                                  reinterpret_cast<void*>(&w93c_cb_done_140861be0));
        ++db->async_count;

        W93cTactSectionNode* n1 = W93cFindOrInsertTactNode(tact_id);
        ++n1->ref_count;
        W93cTactSectionNode* n2 = W93cFindOrInsertTactNode(tact_id);
        const u64 cap = n2->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
        if (n2->count == cap && cap + 1 >= cap) {
            const u64 grow = ((n2->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL) >= 1
                                 ? ((n2->cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL)
                                 : 1;
            const u64 new_cap = cap + grow;
            auto** new_items = static_cast<void**>(
                sub_14020B0A0(static_cast<i32>(new_cap * sizeof(void*)), 11, kAsyncSecPtrName,
                              W93cFnv1a(kAsyncSecPtrName), -6, 0));
            if (n2->items) {
                std::memcpy(new_items, n2->items, static_cast<std::size_t>(n2->count) * sizeof(void*));
            }
            if (static_cast<i64>(n2->cap_flags) >= 0) {
                sub_14020B190(n2->items, kAsyncSecPtrName, -6, 0);
            }
            n2->items = new_items;
            n2->cap_flags = new_cap;
        }
        n2->items[n2->count++] = entry;
    }
}

// 0x1409C2187 (1422B)
std::size_t Db2FormatLocalizedString(const char* src, i32 variant, char* dst, std::size_t dst_cap) {
    if (*src != '|') {
        const u32 ctx = w93c_loc_ctx_1408a5ae0();
        if (!w93c_loc_has_140993150(ctx, src)) {
            return W93cCopyStr(dst, dst_cap, src);
        }
        const i32 slot = variant - 1;
        if (slot >= 0 && slot <= 4) {
            if (const u8* a = w93c_loc_find_1409c2740(g_w57i_unitNameCache, src)) {
                const char* tab = reinterpret_cast<const W93cSpellTabA*>(a)->name;
                if (tab) {
                    return W93cCopyStr(dst, dst_cap, tab + static_cast<std::size_t>(slot) * 65u);
                }
            }
            if (const u8* b = w93c_loc_find_1409c2740(g_w93c_loc_tbl_b, src)) {
                const char* tab = reinterpret_cast<const W93cSpellTabB*>(b)->name;
                if (tab) {
                    return W93cCopyStr(dst, dst_cap, tab + static_cast<std::size_t>(slot) * 97u);
                }
            }
        }
        if (const u8* rec = w93c_loc_rec_1407e27e0(src)) {
            const u32 id = w93c_loc_id_1409c1c40(rec + 4);
            W93cDb2RangeQuery q{};
            W93cDb2RangeResult r{};
            W93cOpenRange(g_w93c_idx_loc, static_cast<i32>(id), &q, &r, true);
            std::size_t out_len = 0;
            bool handled = false;
            while (r.cur_idx != -1) {
                const i32* row = static_cast<const i32*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
                const i8 idx = static_cast<i8>(w93c_loc_idx_1409c1a60(row + 1));
                if (idx > variant) {
                    out_len = W93cCopyStr(dst, dst_cap, src);
                    handled = true;
                    break;
                }
                if (idx == variant) {
                    const char* s = row[0] ? (reinterpret_cast<const char*>(row) + row[0]) : w61d_buf;
                    out_len = W93cCopyStr(dst, dst_cap, s);
                    handled = true;
                    break;
                }
                r.container->vtbl->advance(r.container, &r.cur_idx);
            }
            W93cCloseRange(&q, &r);
            if (handled) {
                return out_len;
            }
        }

        char prefix[5120]{};
        const char* dash = w93c_strchr_1404ffd80(src, '-');
        if (dash) {
            std::size_t plen = static_cast<std::size_t>(dash - src);
            if (plen > 1023) plen = 1023;
            w92_memmove_1404ffe30(prefix, src, plen);
            prefix[plen] = '\0';
            if (slot < 0) {
                return W93cCopyStr(dst, dst_cap, src);
            }
            if (slot < 5) {
                if (const u8* a = w93c_loc_find_1409c2740(g_w57i_unitNameCache, prefix)) {
                    const char* tab = reinterpret_cast<const W93cSpellTabA*>(a)->name;
                    if (tab) {
                        const std::size_t n1 = W93cCopyStr(dst, dst_cap, tab + static_cast<std::size_t>(slot) * 65u);
                        return n1 + W93cCopyStr(dst + n1, dst_cap - n1, dash);
                    }
                }
                if (const u8* b = w93c_loc_find_1409c2740(g_w93c_loc_tbl_b, prefix)) {
                    const char* tab = reinterpret_cast<const W93cSpellTabB*>(b)->name;
                    if (tab) {
                        const std::size_t n1 = W93cCopyStr(dst, dst_cap, tab + static_cast<std::size_t>(slot) * 97u);
                        return n1 + W93cCopyStr(dst + n1, dst_cap - n1, dash);
                    }
                }
            }
        }
        if (slot >= 0 && slot <= 4 && w93c_loc_try_140993100(ctx, prefix, src, 2, 0)) {
            return W93cCopyStr(dst, dst_cap, prefix + static_cast<std::size_t>(slot) * 1024u);
        }
        return W93cCopyStr(dst, dst_cap, src);
    }

    std::size_t pos = 0;
    const char* p = src;
    while (*p == '|') {
        if (pos < dst_cap) { dst[pos++] = '|'; }
        const char code = *++p;
        if (code == 'H' || code == 'T') {
            const char endc = (code == 'H') ? 'h' : 't';
            while (*p && !(*p == '|' && p[1] == endc)) {
                if (pos < dst_cap) { dst[pos++] = *p; }
                ++p;
            }
            if (*p) {
                if (pos < dst_cap) { dst[pos++] = '|'; }
                if (pos < dst_cap) { dst[pos++] = p[1]; }
                p += 2;
            }
        } else if (code == 'C' || code == 'c') {
            if (pos < dst_cap) { dst[pos++] = code; }
            ++p;
            for (u32 i = 0; i < 8 && *p; ++i, ++p) {
                if (pos < dst_cap) { dst[pos++] = *p; }
            }
        } else {
            if (pos < dst_cap) { dst[pos++] = code; }
            ++p;
        }
    }
    if (*p == '[') {
        if (pos < dst_cap) { dst[pos++] = '['; }
        ++p;
    }
    char inner[1024]{};
    std::size_t ilen = 0;
    while (*p && *p != ']' && *p != '|' && ilen < 1023) {
        inner[ilen++] = *p++;
    }
    inner[ilen] = '\0';
    const std::size_t added = Db2FormatLocalizedString(inner, variant, dst + pos, dst_cap - pos);
    pos += added;
    while (*p) {
        if (pos < dst_cap) { dst[pos++] = *p; }
        ++p;
    }
    dst[(pos == dst_cap) ? (pos - 1) : pos] = '\0';
    return pos;
}

// 0x14181CD63 (1076B)
u32 Db2PushSpellCategoryNamesLua(void* L) {
    const u32 count = g_w93c_spell_cat_cnt;
    const W93cDb2TableRuntime* tbl = w93c_tbl_1407911b0();
    for (u32 i = 0; i < count; ++i) {
        const W93cSpellCatEntry* entry = &g_w93c_spell_cat_list[i];
        W93cDb2RangeQuery q{};
        W93cDb2RangeResult r{};
        W93cOpenRange(g_w92c_idx_u8_mask_at8, entry->key, &q, &r, true);
        while (r.cur_idx != -1) {
            const i32* row = static_cast<const i32*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
            if (static_cast<i8>(W93cReadColU32(tbl, row, 3, 8)) == static_cast<i8>(entry->sub_id)) {
                const char* s = nullptr;
                if (row[1]) {
                    s = reinterpret_cast<const char*>(row) + row[1] + 4;
                    if (!*s) s = nullptr;
                }
                if (!s) {
                    s = row[0] ? (reinterpret_cast<const char*>(row) + row[0]) : w61d_buf;
                }
                w91b_lua_pushstr_14058fc10(L, s);
                break;
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93cCloseRange(&q, &r);
    }
    return count;
}

// 0x141719995 (1043B)
void Db2BuildCreatureItemDisplay(W93cUnitDispHolder* holder, const u32* item_ids, const u8* unit) {
    const void* disp_rec = w92c_char_disp_rec_14070a280(item_ids[0]);
    if (!disp_rec) return;
    u8 info[16]{};
    w92c_char_disp_info_1405dceb0(info, item_ids[0], disp_rec, 0);
    const void* rs_rec = w92c_char_race_sex_rec_14070a510(*reinterpret_cast<const u32*>(info));
    if (!rs_rec) return;
    const u32 model_id = w92c_char_model_id_14070a4f0(rs_rec);
    void* mgr = w93c_obj_mgr_142447110(holder);
    void* model = w92c_char_model_acquire_141a562d0(mgr, model_id, 0, 1, 0);
    if (!model) return;

    if (holder->char_disp) {
        w92c_char_disp_destroy_1405d9520(holder->char_disp);
        holder->char_disp = nullptr;
    }
    char dummy = 0;
    const u32 ext_id = w92c_char_disp_skin_id_1405ccd20(disp_rec);
    const void* ext_rec = w90_spell_get_record_1408644b0(g_w92c_tbl_char_display, ext_id, 0, &dummy);
    if (ext_rec) {
        holder->char_disp = w92c_char_disp_alloc_1405d1b50();
        u8 init_buf[128]{};
        w92c_char_choice_init_1405c4860(reinterpret_cast<W92cCharChoiceInit*>(init_buf), ext_rec);
        init_buf[72] |= 1u;
        reinterpret_cast<W93cModelInitBuf*>(init_buf)->model = model;
        w90c_ref_hold_141a55750(model);
        w93c_disp_flag_1405f2b90(init_buf, 4);
        w92c_char_disp_init_from_db2_1405e2a20(static_cast<W92cDisplayCtx*>(holder->char_disp),
                                              reinterpret_cast<W92cCharChoiceInit*>(init_buf));

        W93cDb2RangeQuery q{};
        W93cDb2RangeResult r{};
        W93cOpenRange(g_w92c_idx_char_disp_equip, static_cast<i32>(ext_id), &q, &r, false);
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            const u32 val = w92c_get_u32_14060a690(row);
            const u8 slot = w92c_get_u8_140606d40(row);
            w92c_char_disp_set_slot_1405cf480(static_cast<W92cDisplayCtx*>(holder->char_disp), slot, val, 0);
            if (slot == 10 && unit) {
                const u32 uf = w93c_unit_flags_141245f68(unit);
                const auto* base = reinterpret_cast<const u8*>(reinterpret_cast<const W93cUnitView*>(unit)->stats);
                void* sub = *reinterpret_cast<void**>(static_cast<u8*>(holder->char_disp) + 160);
                w92c_char_disp_attach_extra_1412a64d0(sub, base + 828, uf);
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93cCloseRange(&q, &r);
        w92c_char_disp_commit_1405e7170(static_cast<W92cDisplayCtx*>(holder->char_disp), 0, 0);
        if (reinterpret_cast<const W93cModelInitBuf*>(init_buf)->cap_flags >= 0) {
            sub_14020B190(reinterpret_cast<const W93cModelInitBuf*>(init_buf)->buf_ptr, kCharOptName, -6, 0);
        }
    } else {
        w92c_char_disp_init_plain_1405d1cc0(model, disp_rec, info);
    }

    if (item_ids[1]) {
        if (const void* rec2 = w92c_char_disp_rec_14070a280(item_ids[1])) {
            u8 info2[16]{};
            w92c_char_disp_info_1405dceb0(info2, item_ids[1], rec2, 0);
            if (const void* rs2 = w92c_char_race_sex_rec_14070a510(*reinterpret_cast<const u32*>(info2))) {
                const u32 m2_id = w92c_char_model_id_14070a4f0(rs2);
                void* m2 = w92c_char_model_acquire_141a562d0(w93c_obj_mgr_142447110(holder), m2_id, 0, 1, 0);
                if (m2) {
                    w92c_char_disp_init_plain_1405d1cc0(m2, rec2, info2);
                    w93c_model_attach_141a56370(model, m2, 0, 0, 0);
                    w93c_model_anim_141a579a0(model, -1, 91, -1, 0, 0x3F800000u, 1, 0, 0, 0);
                    w90c_ref_drop_141a56a30(model);
                    model = m2;
                }
            }
        }
    }

    holder->vtbl->set_model(holder, model);
    const i32 use_att = (holder->attach_id != -1) ? static_cast<u16>(holder->attach_id) : 0;
    const u32 blend = (holder->attach_id == -1) ? 0x3F800000u : 0;
    const i32 mode = holder->anim_flag ? 0 : 5;
    w93c_model_anim_141a579a0(model, -1, static_cast<i32>(holder->anim_a), static_cast<i32>(holder->anim_b),
                              use_att, blend, 1, 0, mode, 0);
    if (const u32 upg = w92c_char_disp_extra_id_14060adc0(disp_rec)) {
        W93cWowGuid zero_g{};
        if (holder->char_disp) {
            w92c_char_disp_apply_extra_140611410(holder->char_disp, nullptr, upg, 0, 0, 0, reinterpret_cast<u64*>(&zero_g), 0);
        } else {
            w92c_char_disp_apply_extra_140611410(nullptr, model, upg, 0, 0, 0, reinterpret_cast<u64*>(&zero_g), 0);
        }
    }
    w90c_ref_drop_141a56a30(model);
}

// 0x1408F4537 (1028B)
const void* Db2FindBestQuestItemReward(u32 quest_id, u8 filter_by_class) {
    char dummy = 0;
    if (!w90_spell_get_record_1408644b0(g_w93c_tbl_quest_base, quest_id, 0, &dummy) ||
        !w91b_db2_fk_count_140863810(g_w93c_tbl_quest_fk, quest_id)) {
        return nullptr;
    }
    i32 player_lvl = 0;
    w93c_player_lvl_14024e7b0(&player_lvl);
    const u16 target_lvl = static_cast<u16>(player_lvl);

    const void* best_row = nullptr;
    u16 best_lvl = 0;
    W93cDb2RangeQuery q{};
    W93cDb2RangeResult r{};
    W93cOpenRange(g_w93c_idx_quest, static_cast<i32>(quest_id), &q, &r, true);
    const W93cDb2TableRuntime* tbl = w93c_tbl_14084df40();
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        const u32 item_id = W93cReadColU32(tbl, row, 0);
        const void* item_rec = w90_spell_get_record_1408644b0(g_w93c_tbl_quest_item, item_id, 0, &dummy);
        bool ok = true;
        if (filter_by_class) {
            if (w93c_q_chk_1405abe00(w93c_q_item_a_1408ce9b0(row), 0, 0) != 2) {
                ok = false;
            } else if (const u32 b = w93c_q_item_b_1408ce470(row)) {
                if (w93c_q_chk_1405abe00(b, 0, 0) != 2) ok = false;
            }
        }
        if (ok) {
            const u16 lvl = w93c_q_lvl_1408f4240(item_rec);
            if (lvl == target_lvl) {
                W93cCloseRange(&q, &r);
                return row;
            }
            if (!best_row || (best_lvl < target_lvl ? (lvl > best_lvl && lvl < target_lvl) : (lvl < best_lvl))) {
                best_row = row;
                best_lvl = lvl;
            }
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93cCloseRange(&q, &r);
    return best_row;
}

// 0x14255AC79 (1016B)
void StandardDownloadServerSetAdvance(W93cDlTask* task) {
    if (task->state == 0) {
        W93cSharedRefCtrl* ctrl = task->owner->url_ctrl;
        if (ctrl) {
            for (;;) {
                const long c = ctrl->strong;
                if (c == 0) { ctrl = nullptr; break; }
                if (c == _InterlockedCompareExchange(&ctrl->strong, c + 1, c)) break;
            }
        }
        if (!ctrl || !task->owner->url_resolver) {
            task->state = 1;
            StandardDownloadServerSetAdvance(task);
            W93cSharedRelease(ctrl);
            return;
        }
        u8 url_copy[168]{};
        _InterlockedIncrement(&task->ref_count);
        tact_url_copy_14212b4b0(url_copy, task->server->url);
        W93cDlTask* pair[2]{task, task};
        _InterlockedIncrement(&task->ref_count);
        w93c_dl_resolve_url_142556f50(task->owner->url_resolver, url_copy, pair);
        if (pair[0] && _InterlockedExchangeAdd(&pair[0]->ref_count, -1) == 1) {
            reinterpret_cast<void (*)(void*, i32)>(reinterpret_cast<void**>(pair[0]->vtbl)[0])(pair[0], 1);
        }
        if (_InterlockedExchangeAdd(&task->ref_count, -1) == 1) {
            reinterpret_cast<void (*)(void*, i32)>(reinterpret_cast<void**>(task->vtbl)[0])(task, 1);
        }
        if (*reinterpret_cast<void**>(url_copy + 136)) {
            blz_free_14020a400(*reinterpret_cast<void**>(url_copy + 136));
        }
        W93cSharedRelease(ctrl);
        return;
    }

    if (task->state == 1) {
        W93cSharedRefCtrl* ctrl = task->owner->net_ctrl;
        if (ctrl) {
            for (;;) {
                const long c = ctrl->strong;
                if (c == 0) { ctrl = nullptr; break; }
                if (c == _InterlockedCompareExchange(&ctrl->strong, c + 1, c)) break;
            }
        }
        if (!ctrl || !task->owner->net_resolver) {
            char msg_buf[512]{};
            W93cDlLogBuf lb{0, "missing network address resolver", msg_buf, 512, 0, 4, 0, "Downloader"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kDlPath, 394);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            *task->out_status = 3;
            task->state = 2;
            StandardDownloadServerSetAdvance(task);
            W93cSharedRelease(ctrl);
            return;
        }
        W93cDlServerInfo* srv = task->server;
        _InterlockedIncrement(&task->ref_count);
        if (!srv->host) {
            char msg_buf[512]{};
            W93cDlLogBuf lb{0, "missing host name in server URL prefix", msg_buf, 512, 0, 4, 0, "Downloader"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kDlPath, 344);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            *task->out_status = 3;
            task->state = 2;
            StandardDownloadServerSetAdvance(task);
        } else {
            u32 port = srv->port;
            if (!port) {
                port = (srv->scheme && std::memcmp(srv->scheme, "https", 6) == 0) ? 443u : 80u;
            }
            char port_buf[32]{};
            W93cDlLogBuf pbuf{0, "%d", port_buf, 32, 0, 0, 0, nullptr};
            w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(&pbuf), port);
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&pbuf));
            W93cSmallStr host_s{}, port_s{};
            pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&port_s), port_buf, std::strlen(port_buf));
            pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&host_s), srv->host, std::strlen(srv->host));
            struct NetReq { W93cDlTask* t1; W93cDlTask* t2; u8 url[208]; } req{};
            req.t1 = task;
            req.t2 = task;
            _InterlockedIncrement(&task->ref_count);
            tact_url_copy_14212b4b0(req.url, srv->url);
            struct NetArgs { i32 code; W93cSmallStr h; W93cSmallStr p; } args{};
            pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&args.h), host_s.ptr, host_s.len);
            pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&args.p), port_s.ptr, port_s.len);
            w93c_dl_resolve_net_142557310(task->owner->net_resolver, &args, &req);
            if (args.p.cap_flags >= 0) sub_14020B190(const_cast<char*>(args.p.ptr), kDlStrTag, -6, 0);
            if (args.h.cap_flags >= 0) sub_14020B190(const_cast<char*>(args.h.ptr), kDlStrTag, -6, 0);
            if (reinterpret_cast<W93cUrlSlot*>(req.url)->dyn_buf) blz_free_14020a400(reinterpret_cast<W93cUrlSlot*>(req.url)->dyn_buf);
            if (req.t2 && _InterlockedExchangeAdd(&req.t2->ref_count, -1) == 1) {
                reinterpret_cast<void (*)(void*, i32)>(reinterpret_cast<void**>(req.t2->vtbl)[0])(req.t2, 1);
            }
            if (host_s.cap_flags >= 0) sub_14020B190(const_cast<char*>(host_s.ptr), kDlStrTag, -6, 0);
            if (port_s.cap_flags >= 0) sub_14020B190(const_cast<char*>(port_s.ptr), kDlStrTag, -6, 0);
        }
        if (_InterlockedExchangeAdd(&task->ref_count, -1) == 1) {
            reinterpret_cast<void (*)(void*, i32)>(reinterpret_cast<void**>(task->vtbl)[0])(task, 1);
        }
        W93cSharedRelease(ctrl);
        return;
    }

    if (task->state == 2) {
        W93cDlServerInfo* srv = task->server;
        for (W93cDlLinkNode* n = srv->list_head.next; n != &srv->list_head; n = n->next) {
            if (n->handler) {
                reinterpret_cast<void (*)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(n->handler))[1])(n->handler);
            }
        }
        w93c_dl_clear_14255d6a0(&srv->list_head);
        srv->completed = 1;
        *task->out_result = srv->result_val;
        if (task->on_done) {
            reinterpret_cast<void (*)(void*)>(reinterpret_cast<void**>(*reinterpret_cast<void**>(task->on_done))[1])(task->on_done);
        }
        --task->owner->pending_count;
        W93cSharedRefCtrl* pctrl = task->owner->progress_ctrl;
        if (pctrl) {
            for (;;) {
                const long c = pctrl->strong;
                if (c == 0) { pctrl = nullptr; break; }
                if (c == _InterlockedCompareExchange(&pctrl->strong, c + 1, c)) {
                    if (task->owner->progress_cb) {
                        w93c_dl_notify_142552700(task->owner->progress_cb, &task->server, *task->out_status);
                    }
                    break;
                }
            }
            W93cSharedRelease(pctrl);
        }
    }
}

// 0x1419E9238 (860B)
void Db2CreatureDisplayBuildModel(void* dst, u32 disp_id, const u32* opt) {
    if (!dst) return;
    const void* rec = w92c_char_disp_rec_14070a280(disp_id);
    if (!rec) return;
    if (const u32 ov = w93c_cr_override_1413352e0(rec)) {
        w93c_cr_apply_ov_1419e87a0(dst, ov, 0);
        return;
    }

    u8* cached = nullptr;
    if (g_w93c_disp_hash_mod != -1) {
        const u32 bucket = disp_id % static_cast<u32>(g_w93c_disp_hash_mod);
        const u8* hdr = static_cast<const u8*>(g_w93c_disp_hash_tbl) + static_cast<std::size_t>(bucket) * 24u;
        const std::uintptr_t head = reinterpret_cast<const W93cCacheHdr*>(hdr)->head;
        u8* cur = (head && !(head & 1u)) ? reinterpret_cast<u8*>(head) : nullptr;
        while (cur && !(reinterpret_cast<std::uintptr_t>(cur) & 1u)) {
            if (reinterpret_cast<const W93cCacheNode*>(cur)->disp_id == disp_id) {
                if (!cur[56]) {
                    w93c_cr_use_cached_1408fbde0(dst, reinterpret_cast<const W93cCacheNode*>(cur)->cached_obj, 0);
                    return;
                }
                break;
            }
            cur = *reinterpret_cast<u8**>(cur + *reinterpret_cast<const i32*>(hdr) + 8);
        }
        cached = cur;
    }

    u8 info[16]{};
    w92c_char_disp_info_1405dceb0(info, disp_id, rec, reinterpret_cast<u64>(opt));
    const void* rs_rec = w92c_char_race_sex_rec_14070a510(*reinterpret_cast<const u32*>(info));
    if (!rs_rec) return;
    void* m = w93c_m_alloc_141a4de60(6, 2, 0);
    if (!m) return;
    w93c_m_init_141a585b0(m, 465462336u, 0);
    u8 empty_opt[12]{};
    w93c_m_set_141a4dd40(m, -1, empty_opt);
    void* model = w92c_char_model_acquire_141a562d0(m, w92c_char_model_id_14070a4f0(rs_rec), 0, 1, 0);
    if (!model) {
        w93c_m_free_141a4e110(m);
        return;
    }

    char dummy = 0;
    const u32 ext_id = w92c_char_disp_skin_id_1405ccd20(rec);
    void* char_disp = nullptr;
    if (const void* ext_rec = w90_spell_get_record_1408644b0(g_w92c_tbl_char_display, ext_id, 0, &dummy)) {
        char_disp = w92c_char_disp_alloc_1405d1b50();
        u8 init_buf[128]{};
        w92c_char_choice_init_1405c4860(reinterpret_cast<W92cCharChoiceInit*>(init_buf), ext_rec);
        if (opt) w93b_char_opt_copy_1405c51a0(init_buf, opt);
        init_buf[72] |= 1u;
        reinterpret_cast<W93cModelInitBuf*>(init_buf)->model = model;
        w93c_disp_opt_apply_140602000(init_buf, 4);
        w90c_ref_hold_141a55750(model);
        w92c_char_disp_init_from_db2_1405e2a20(static_cast<W92cDisplayCtx*>(char_disp),
                                              reinterpret_cast<W92cCharChoiceInit*>(init_buf));

        W93cDb2RangeQuery q{};
        W93cDb2RangeResult r{};
        W93cOpenRange(g_w92c_idx_char_disp_equip, static_cast<i32>(ext_id), &q, &r, false);
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            w92c_char_disp_set_slot_1405cf480(static_cast<W92cDisplayCtx*>(char_disp),
                                              w92c_get_u8_140606d40(row), w92c_get_u32_14060a690(row), 0);
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93cCloseRange(&q, &r);
        w92c_char_disp_commit_1405e7170(static_cast<W92cDisplayCtx*>(char_disp), 0, 0);
        if (reinterpret_cast<const W93cModelInitBuf*>(init_buf)->cap_flags >= 0) {
            sub_14020B190(reinterpret_cast<const W93cModelInitBuf*>(init_buf)->buf_ptr, kCharOptName, -6, 0);
        }
    } else {
        w92c_char_disp_init_plain_1405d1cc0(model, rec, info);
    }

    if (!cached) {
        cached = static_cast<u8*>(w93c_cr_hash_new_1419e68d0(g_w93c_disp_hash_obj, disp_id, 0, 0));
        reinterpret_cast<W93cCacheNode*>(cached)->disp_id = disp_id;
    }
    u8* slot = cached + 48;
    const u8 ok = w93c_cr_commit_1419e7470(dst, model, m, slot, 0, char_disp);
    w90c_ref_drop_141a56a30(model);
    w93c_m_free_141a4e110(m);
    if (ok) {
        slot[8] = 0;
    } else if (char_disp) {
        w92c_char_disp_destroy_1405d9520(char_disp);
    }
}

// 0x1418B727B (856B)
void DressUpModelFrameSetUnit(W93cDressUpFrame* frame, void* model) {
    w93c_dress_prep_141719740();
    if (frame->char_disp) {
        w92c_char_disp_destroy_1405d9520(frame->char_disp);
        frame->char_disp = nullptr;
    }
    if (!model) return;
    u8* unit = static_cast<u8*>(Adapt_w90_taxi_lookup_141484770(&frame->unit_guid, 16, kDressUpPath, 117));
    w93_memset_140500610(frame->slots, 0, sizeof(frame->slots));
    if (unit) {
        frame->char_disp = w92c_char_disp_alloc_1405d1b50();
        w90c_ref_hold_141a55750(model);
        u8 init_buf[128]{};
        w93c_disp_init_c_1405c48f0(init_buf);
        void* const* vt = *reinterpret_cast<void* const* const*>(unit);
        reinterpret_cast<void (*)(void*, void*, u64)>(vt[117])(unit, init_buf, 0);
        if (frame->override_race != -1) {
            *reinterpret_cast<i32*>(init_buf) = frame->override_race;
        }
        if (frame->override_sex != -1) {
            init_buf[4] = static_cast<u8>(frame->override_sex);
        }
        reinterpret_cast<W93cModelInitBuf*>(init_buf)->model = model;
        const bool is_player = (g_w52b_objTypeFlags[unit[32]] & 0x20u) != 0;
        init_buf[72] = static_cast<u8>((init_buf[72] & 0xF9u) | (is_player ? 6u : 0u));
        w93c_disp_flag_1405f2b90(init_buf, 4);
        w92c_char_disp_init_from_db2_1405e2a20(static_cast<W92cDisplayCtx*>(frame->char_disp),
                                              reinterpret_cast<W92cCharChoiceInit*>(init_buf));

        g_w93c_dress_flag = 15;
        for (i32 i = 0; i < 2; ++i) {
            u8 tmp[120]{};
            void* src = w93c_dress_tmp_140c4a3e0(tmp);
            w93c_dress_copy_140b0fd90(g_w93c_dress_buf + i * 120, src);
        }
        auto* const* w0 = reinterpret_cast<void* const* (*)(void*, u32, u8)>(vt[113])(unit, 0, 1);
        frame->weapon_a = w0 ? *w0 : nullptr;
        auto* const* w1 = reinterpret_cast<void* const* (*)(void*, u32, u8)>(vt[113])(unit, 1, 1);
        frame->weapon_b = w1 ? *w1 : nullptr;

        if (frame->show_items) {
            const u32 unit_flags = reinterpret_cast<const W93cUnitView*>(unit)->ext_flags->flags;
            for (u32 s = 0; s <= 18; ++s) {
                if (s == 15 || s == 16) {
                    if (void* it = w93c_dress_item_1412479f0(unit, s)) {
                        w93c_dress_equip_1418b9470(frame, it, static_cast<i32>(s));
                    }
                } else if (s != 17 && (s != 0 || !(unit_flags & 0x80u)) && (s != 14 || !(unit_flags & 0x100u))) {
                    w93c_dress_equip_1418b9470(frame, w93c_dress_item_1412479f0(unit, s), -1);
                }
            }
        }
        const u8* sd = *reinterpret_cast<const u8* const*>(unit + 392);
        frame->eq_flag = (*reinterpret_cast<const u32*>(sd + 400) == *reinterpret_cast<const u32*>(sd + 392)) ? 1 : 0;
        if (reinterpret_cast<const W93cModelInitBuf*>(init_buf)->cap_flags >= 0) {
            sub_14020B190(reinterpret_cast<const W93cModelInitBuf*>(init_buf)->buf_ptr, kCharOptName, -6, 0);
        }
        return;
    }

    if (!frame->item_holder) return;
    const u32* pair = *reinterpret_cast<const u32* const*>(static_cast<const u8*>(frame->item_holder) + 64);
    frame->override_disp = pair[1];
    const void* rec = w92c_char_disp_rec_14070a280(pair[0]);
    if (!rec) return;
    char dummy = 0;
    const u32 ext_id = w92c_char_disp_skin_id_1405ccd20(rec);
    const void* ext_rec = w90_spell_get_record_1408644b0(g_w92c_tbl_char_display, ext_id, 0, &dummy);
    if (!ext_rec || (!w93c_disp_has_a_1405cd100(ext_rec) && !w93c_disp_has_b_1405cdf30(ext_rec))) {
        return;
    }
    frame->char_disp = w92c_char_disp_alloc_1405d1b50();
    u8 init_buf[128]{};
    w92c_char_choice_init_1405c4860(reinterpret_cast<W92cCharChoiceInit*>(init_buf), ext_rec);
    init_buf[72] |= 1u;
    reinterpret_cast<W93cModelInitBuf*>(init_buf)->model = model;
    w90c_ref_hold_141a55750(model);
    w92c_char_disp_init_from_db2_1405e2a20(static_cast<W92cDisplayCtx*>(frame->char_disp),
                                          reinterpret_cast<W92cCharChoiceInit*>(init_buf));
    if (frame->show_items) {
        W93cDb2RangeQuery q{};
        W93cDb2RangeResult r{};
        W93cOpenRange(g_w92c_idx_char_disp_equip, static_cast<i32>(ext_id), &q, &r, false);
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            w92c_char_disp_set_slot_1405cf480(static_cast<W92cDisplayCtx*>(frame->char_disp),
                                              w92c_get_u8_140606d40(row), w92c_get_u32_14060a690(row), 0);
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93cCloseRange(&q, &r);
    }
    if (reinterpret_cast<const W93cModelInitBuf*>(init_buf)->cap_flags >= 0) {
        sub_14020B190(reinterpret_cast<const W93cModelInitBuf*>(init_buf)->buf_ptr, kCharOptName, -6, 0);
    }
}

// 0x1413EB810 (830B)
void UnitRebuildCharCustomizationDisplay(W93cUnitCustomObj* obj, u32 disp_id, W93cWowGuid* guid_arg, const u32* slots) {
    if (obj->char_disp) {
        w92c_char_disp_destroy_1405d9520(obj->char_disp);
        obj->flags_1D0 |= 0x200u;
        obj->char_disp = nullptr;
    }
    if (obj->extra_disp) {
        w93c_disp_dtor2_1405d94c0(obj->extra_disp);
        obj->flags_1D0 |= 0x200u;
        obj->extra_disp = nullptr;
    }

    u8 init_buf[128]{};
    w93c_disp_init_b_1405c4830(init_buf, disp_id);
    if (*reinterpret_cast<const u32*>(init_buf) != 0) {
        obj->char_disp = w92c_char_disp_alloc_1405d1b50();
        void* sub = w90c_ref_make_141295540(obj);
        reinterpret_cast<W93cModelInitBuf*>(init_buf)->model = sub;
        const auto* pg = static_cast<const W93cWowGuid*>(Adapt_w92c_player_guid_141269370());
        const u8 fl = (pg->lo == obj->guid.lo && pg->hi == obj->guid.hi) ? 6 : 0;
        init_buf[72] = static_cast<u8>((init_buf[72] & 0xF9u) | fl);
        w90c_ref_hold_141a55750(sub);
        w93c_disp_flag_1405f2b90(init_buf, 2);
        w92c_char_disp_init_from_db2_1405e2a20(static_cast<W92cDisplayCtx*>(obj->char_disp),
                                              reinterpret_cast<W92cCharChoiceInit*>(init_buf));

        u8 it[16]{}, end_it[16]{};
        w93c_it_init_1406d88f0(it);
        w93c_it_end_1406da290(end_it);
        char dummy = 0;
        while (w93c_it_ne_1406d9530(it, end_it)) {
            const i64 sidx = *reinterpret_cast<const i32*>(rpc_hdr_info_140228380(it));
            const u32 item_id = slots[sidx];
            if (item_id) {
                struct SlotOpt { u32 id; u8 has_val; } sopt{};
                w93c_slot_map_1405e0ab0(&sopt, sidx);
                if (sopt.has_val) {
                    w93c_slot_disp_1405d0670(obj->char_disp, sopt.id, item_id, 0);
                    if (sopt.id == 3) {
                        const void* ir = w90_spell_get_record_1408644b0(g_w93c_tbl_item_disp, item_id, 0, &dummy);
                        if (ir && (db2_w5_cu32_1405ccf10(ir) & 0x19u) != 0) {
                            W93cWowGuid tgt = *guid_arg;
                            if ((tgt.hi >> 58) != 28 && (tgt.hi >> 58) != 0) {
                                w93c_guid_norm_1410adb20(&tgt, &tgt);
                            }
                            W93cWowGuid self_g = obj->guid;
                            i32 p[5]{};
                            u8 ok_f = 0;
                            if (w93c_item_check_142496d00(&self_g, &tgt, reinterpret_cast<void*>(&w93c_cb_item_3_1413f3f90),
                                                          item_id, &p[0], &p[1], &p[2], &p[3], &p[4], &ok_f)) {
                                w93c_disp_s3_1405d21b0(obj->char_disp, item_id, ir, p[0], p[1], p[2], p[3], p[4]);
                            }
                        }
                    } else if (sopt.id == 14) {
                        const void* ir = w90_spell_get_record_1408644b0(g_w93c_tbl_item_disp, item_id, 0, &dummy);
                        if (ir && (db2_w5_cu32_1405ccf10(ir) & 0x19u) != 0) {
                            w92c_char_disp_attach_extra_1412a64d0(w90c_ref_make_141295540(obj), guid_arg, 0xFFFFFFFFu);
                        }
                    } else if (sopt.id == 18) {
                        const void* ir = w90_spell_get_record_1408644b0(g_w93c_tbl_item_disp, item_id, 0, &dummy);
                        if (ir) {
                            const u32 fl = db2_w5_cu32_1405ccf10(ir);
                            if ((fl & 0x19u) != 0) {
                                W93cWowGuid tgt = *guid_arg;
                                if ((tgt.hi >> 58) != 28 && (tgt.hi >> 58) != 0) {
                                    w93c_guid_norm_1410adb20(&tgt, &tgt);
                                }
                                W93cWowGuid self_g = obj->guid;
                                i32 p[5]{};
                                u8 ok_f = 0;
                                if (w93c_item_check_142496d00(&self_g, &tgt, reinterpret_cast<void*>(&w93c_cb_item_18_1413f4e40),
                                                              fl & 0x19u, &p[0], &p[1], &p[2], &p[3], &p[4], &ok_f)) {
                                    w93c_disp_s18_1405d2340(obj->char_disp, fl, p[0], p[1], p[2], p[3], p[4]);
                                }
                            }
                        }
                    }
                }
            }
            w93c_it_inc_1406d8f00(it);
        }
    } else {
        void* const* vt = *reinterpret_cast<void* const* const*>(obj->disp_provider);
        const void* ext = reinterpret_cast<const void* (*)(void*)>(vt[7])(obj->disp_provider);
        if (!ext) return;
        obj->char_disp = w92c_char_disp_alloc_1405d1b50();
        if (!w93c_disp_has_a_1405cd100(ext) && !w93c_disp_has_b_1405cdf30(ext)) {
            return;
        }
        w93c_disp_init_d_1405ea410(init_buf, ext);
        init_buf[72] |= 1u;
        w90c_ref_hold_141a55750(w90c_ref_make_141295540(obj));
        w92c_char_disp_init_from_db2_1405e2a20(static_cast<W92cDisplayCtx*>(obj->char_disp),
                                              reinterpret_cast<W92cCharChoiceInit*>(init_buf));
        const i32 key = reinterpret_cast<i32 (*)(void*)>(vt[8])(obj->disp_provider);
        W93cDb2RangeQuery q{};
        W93cDb2RangeResult r{};
        W93cOpenRange(g_w92c_idx_char_disp_equip, key, &q, &r, false);
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            w92c_char_disp_set_slot_1405cf480(static_cast<W92cDisplayCtx*>(obj->char_disp),
                                              w92c_get_u8_140606d40(row), w92c_get_u32_14060a690(row), 0);
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93cCloseRange(&q, &r);
    }

    w93c_unit_fin_1413e1740(obj, 0);
    w93c_unit_fin_1413e1740(obj, 1);
    w93c_unit_fin_1413e1740(obj, 2);
    for (auto* ch = static_cast<W93cChildItem*>(obj->first_child); ch; ch = ch->next) {
        if ((ch->flags & 0x40000u) != 0) {
            w93c_child_upd_1413406e0(ch);
        }
    }
    obj->flags_1D0 &= ~0x200u;
    if (reinterpret_cast<const W93cModelInitBuf*>(init_buf)->cap_flags >= 0) {
        sub_14020B190(reinterpret_cast<const W93cModelInitBuf*>(init_buf)->buf_ptr, kCharOptName, -6, 0);
    }
}

// 0x14029EC51 (783B)
void GamepadInitControllerSlot(W93cGamepadMgr* mgr, W93cGamepadInfo* info) {
    const u32 slot_idx = info->index - 1u;
    if (g_w93c_gamepads[slot_idx]) return;
    W93cGamepadSlot* slot = nullptr;
    for (u64 i = 0; i < mgr->slot_count; ++i) {
        if (mgr->slots[i].vendor_hint != -1 && mgr->slots[i].state == 4) {
            slot = &mgr->slots[i];
            break;
        }
    }
    if (!slot) return;

    mgr->active_slots[slot_idx] = slot;
    slot->state = static_cast<i32>(slot_idx);
    void* joy = slot->joystick;
    void* gc = slot->controller;

    if (const char* nm = w93c_sdl_gc_name_140316840(gc)) {
        w93c_strncpy_1404df290(info->name, 256, nm);
    } else if (const char* jn = w93c_sdl_joy_name_140312600(joy)) {
        w93c_strncpy_1404df290(info->name, 256, jn);
    } else {
        w93c_snprintf_140289bd0(info->name, "GamePad %u", info->index);
    }

    info->vendor_id = w93c_sdl_vendor_140312370(joy);
    info->product_id = w93c_sdl_product_1403121e0(joy);
    if (!info->vendor_id) {
        if (!info->product_id) {
            if (const char* nm = w93c_sdl_gc_name_140316840(gc)) {
                if (w93c_strstr_1404df6a0(nm, "Nintendo") && w93c_strstr_1404df6a0(nm, "Switch")) {
                    info->vendor_id = 1406;
                    info->product_id = 3;
                    slot->vendor_hint = 5;
                }
            }
        }
        if (!info->vendor_id) info->vendor_id = 1;
    }

    info->has_rumble = (w93c_sdl_rumble_140312de0(joy, 1, 1, 250) >= 0) ? 1 : 0;
    info->has_rumble_triggers = (w93c_sdl_rumble_tr_140312ee0(joy, 1, 1, 250) >= 0) ? 1 : 0;
    info->has_led = (w93c_sdl_has_led_1403123f0(joy) != 0) ? 1 : 0;
    info->active = 1;
    info->initialized = 1;

    if (gc) {
        info->num_buttons = 21;
        info->num_axes = 6;
        if (w93c_sdl_has_sensor_140315ee0(gc, 1) && w93c_sdl_has_sensor_140315ee0(gc, 2)) {
            const i64 now_ns = rpc_now_ns_1404e4730();
            w93c_sdl_set_sensor_140316d20(gc, 1, 1);
            w93c_sdl_set_sensor_140316d20(gc, 2, 1);
            if (!slot->sensor_ptr) {
                auto* raw = static_cast<u8*>(
                    blz_alloc_tagged_14020a0e0(480, 11, kSharedPtrPath, W93cFnv1a(kSharedPtrPath + 2), 920));
                if (raw) {
                    auto* ctrl = reinterpret_cast<W93cSharedRefCtrl*>(raw);
                    ctrl->vtbl = static_cast<const W93cSharedRefVtbl*>(g_w93c_sensor_vtbl);
                    ctrl->strong = 1;
                    ctrl->weak = 1;
                    w93_memset_140500610(raw + 16, 0, 464);
                    w93c_sensor_init_14029a1d0(raw + 56);
                }
                W93cSharedRefCtrl* old = slot->sensor_ctrl;
                slot->sensor_ptr = raw ? (raw + 16) : nullptr;
                slot->sensor_ctrl = reinterpret_cast<W93cSharedRefCtrl*>(raw);
                W93cSharedRelease(old);
            }
            auto* s = static_cast<W93cSensorObj*>(slot->sensor_ptr);
            w93_memset_140500610(s, 0, 40);
            w93c_sensor_reset_14029df70(s->inner);
            s->next_poll_ns = now_ns + 2000000000LL;
            s->mode = 3;
            info->has_sensor = 1;
            info->num_axes = 8;
        }
        if (w93c_sdl_num_tp_140315a30(gc) && w93c_sdl_tp_fingers_140315a00(gc, 0)) {
            if (!slot->touchpad_ptr) {
                auto* raw = static_cast<u8*>(
                    blz_alloc_tagged_14020a0e0(64, 11, kSharedPtrPath, W93cFnv1a(kSharedPtrPath + 2), 920));
                if (raw) {
                    auto* ctrl = reinterpret_cast<W93cSharedRefCtrl*>(raw);
                    ctrl->vtbl = static_cast<const W93cSharedRefVtbl*>(g_w93c_touchpad_vtbl);
                    ctrl->strong = 1;
                    ctrl->weak = 1;
                    w93_memset_140500610(raw + 16, 0, 48);
                }
                W93cSharedRefCtrl* old = slot->touchpad_ctrl;
                slot->touchpad_ptr = raw ? (raw + 16) : nullptr;
                slot->touchpad_ctrl = reinterpret_cast<W93cSharedRefCtrl*>(raw);
                W93cSharedRelease(old);
            }
            auto* t = static_cast<W93cTouchpadObj*>(slot->touchpad_ptr);
            w93_memset_140500610(t, 0, 44);
            t->kind = 2;
            t->flags[0] = 2;
            t->flags[1] = 0;
            info->has_touchpad = 1;
            info->num_buttons = 23;
            info->num_axes = 10;
        }
    } else {
        info->num_buttons = w93c_sdl_num_btn_140312750(joy);
        info->num_axes = w93c_sdl_num_axes_1403126f0(joy);
        if (w93c_sdl_num_hats_140312780(joy)) {
            info->num_buttons += 4;
        }
    }

    if (!info->has_sensor) {
        W93cSharedRefCtrl* old = slot->sensor_ctrl;
        slot->sensor_ptr = nullptr;
        slot->sensor_ctrl = nullptr;
        W93cSharedRelease(old);
    }
    if (!info->has_touchpad) {
        W93cSharedRefCtrl* old = slot->touchpad_ctrl;
        slot->touchpad_ptr = nullptr;
        slot->touchpad_ctrl = nullptr;
        W93cSharedRelease(old);
    }
}

// 0x14165A88D (755B)
void SpellBookRefreshProfessionSpells() {
    u8* player = static_cast<u8*>(Adapt_w91b_active_player_141268af0());
    if (!player) return;

    for (i32 i = static_cast<i32>(g_w92d_ab_count) - 1; i >= 0; --i) {
        if (reinterpret_cast<W93cSpellBookItem*>(g_w92d_ab_entries[i])->kind == 2) {
            const u32 last = g_w92d_ab_count - 1;
            if (static_cast<u32>(i) != last) {
                g_w92d_ab_entries[i] = g_w92d_ab_entries[last];
            }
            --g_w92d_ab_count;
        }
    }
    for (i32 i = static_cast<i32>(g_w93c_sb_prof_count) - 1; i >= 0; --i) {
        W93cSpellBookItem* it = g_w93c_sb_prof_items[i];
        if ((it->flags & 8u) != 0) {
            blz_free_sized_14020a260(it, sizeof(W93cSpellBookItem));
            const u32 last = g_w93c_sb_prof_count - 1;
            if (static_cast<u32>(i) != last) {
                g_w93c_sb_prof_items[i] = g_w93c_sb_prof_items[last];
            }
            --g_w93c_sb_prof_count;
        }
    }
    for (u32 j = 0; j < g_w93c_sb_tab_count; ++j) {
        g_w93c_sb_tabs[j]->count = 0;
    }

    const i32 active = w92d_ab_active_spec_1416e74d0(0, 0, 0);
    if (active >= 0) {
        if (const i32 prof_id = w92d_ab_spec_key_1416e6e80(static_cast<u32>(active), 0, 0, 0)) {
            const u32 lvl = reinterpret_cast<const W93cUnitView*>(player)->stats->level;
            const u8 race = w93c_sb_player_race_14126ce50(player);
            W93cDb2RangeQuery q{};
            W93cDb2RangeResult r{};
            W93cOpenRange(&g_db2_sb_tag_142d01e18, prof_id, &q, &r, false);
            while (r.cur_idx != -1) {
                const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
                const u32 sid = w92c_get_u32_141647780(row + 4);
                if (w93c_sb_rank_ok_141656050(sid, row, lvl, race)) {
                    auto* it = static_cast<W93cSpellBookItem*>(
                        sub_14020B0A0(sizeof(W93cSpellBookItem), 29, kSpellBookPath, W93cFnv1a(kSpellBookPath + 2), 3109, 0));
                    it->kind = 2;
                    it->spell_id = sid;
                    it->rank_id = w93c_sb_tab_id_142375a90(sid);
                    it->tab_id = 1;
                    it->flags = 8;

                    if (g_w93c_sb_prof_count + 1 > g_w93c_sb_prof_cap) {
                        u32 new_cap = g_w93c_sb_prof_count + 1;
                        u32 step = g_w93c_sb_prof_grow;
                        if (!step) {
                            if (new_cap >= 32u) {
                                step = 32u;
                                g_w93c_sb_prof_grow = 32u;
                            } else {
                                u32 bits = new_cap & g_w93c_sb_prof_count;
                                step = new_cap;
                                while (bits) { step = bits; bits &= bits - 1; }
                                if (!step) step = 1u;
                            }
                        }
                        if (new_cap % step) new_cap += step - (new_cap % step);
                        W93cSpellBookItem** old = g_w93c_sb_prof_items;
                        g_w93c_sb_prof_cap = new_cap;
                        g_w93c_sb_prof_items = static_cast<W93cSpellBookItem**>(
                            sub_14020B0A0(static_cast<i32>(new_cap * sizeof(void*)), 8,
                                          static_cast<const char*>(_ReturnAddress()), 0, -7, 0));
                        if (old) {
                            const u32 copy_cnt = (new_cap < g_w93c_sb_prof_count) ? new_cap : g_w93c_sb_prof_count;
                            if (copy_cnt) {
                                std::memcpy(g_w93c_sb_prof_items, old, static_cast<std::size_t>(copy_cnt) * sizeof(void*));
                            }
                            sub_14020B190(old, kSbGrowName, -2, 0);
                        }
                    }
                    g_w93c_sb_prof_items[g_w93c_sb_prof_count++] = it;
                }
                r.container->vtbl->advance(r.container, &r.cur_idx);
            }
            W93cCloseRange(&q, &r);
        }
    }

    for (u32 i = 0; i < g_w93c_sb_prof_count; ++i) {
        W93cSpellBookItem* it = g_w93c_sb_prof_items[i];
        const i32 sid = static_cast<i32>(it->spell_id);
        bool hidden = false;
        if (g_w93c_sb_hide_buckets) {
            u64 h = static_cast<u64>(static_cast<i64>(sid));
            h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
            h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
            const u64 bi = (h ^ (h >> 33)) & (g_w93c_sb_hide_cap - 1);
            struct HNode { HNode* next; i32 key; };
            for (auto* n = static_cast<HNode*>(g_w93c_sb_hide_buckets[bi]); n; n = n->next) {
                if (n->key == sid) { hidden = true; break; }
            }
        }
        if (!hidden && !w93c_sb_known_1412d8040(player, sid, 0)) {
            w93c_sb_grow_141658c70(&g_w92d_ab_count, 1, _ReturnAddress());
            g_w92d_ab_entries[g_w92d_ab_count++] = reinterpret_cast<W92dActionBarEntry*>(it);
            const i32 tid = w93c_sb_tab_idx_1416505e0(it->tab_id, 0);
            ++g_w93c_sb_tabs[tid]->count;
        }
    }
}
