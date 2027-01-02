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

// ---- shared DB2 runtime layouts ----
struct W91bDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W91bDb2SchemaMeta, raw_col_offsets) == 32, "W91bDb2SchemaMeta::raw_col_offsets");

struct W91bDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W91bDb2ColDesc) == 24, "W91bDb2ColDesc size");

struct W91bDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W91bDb2PalletEntry) == 24, "W91bDb2PalletEntry size");

struct W91bDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W91bDb2SparseSlot) == 8, "W91bDb2SparseSlot size");

struct W91bDb2SparseHash {
    u64 bucket_count;
    const W91bDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W91bDb2SparseHash) == 40, "W91bDb2SparseHash size");

struct W91bDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W91bDb2PackedSection, record_size) == 48, "W91bDb2PackedSection::record_size");
static_assert(offsetof(W91bDb2PackedSection, record_count) == 64, "W91bDb2PackedSection::record_count");

struct W91bDb2TableRuntime {
    void* vtable;
    const W91bDb2SchemaMeta* schema;
    const W91bDb2ColDesc* col_descs;
    u8 pad18[16];
    const W91bDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W91bDb2SparseHash* sparse_maps;
    u8 pad60[56];
    void* index_root;
    u8 padA0[160];
    const W91bDb2PackedSection* packed_section;
};
static_assert(offsetof(W91bDb2TableRuntime, index_root) == 152, "W91bDb2TableRuntime::index_root");
static_assert(offsetof(W91bDb2TableRuntime, packed_section) == 320, "W91bDb2TableRuntime::packed_section");

struct W91bDb2RangeIterVtable {
    void* pad00[5];
    void* (*get_record)(void* iter_obj, i32* cursor_ptr);
    void* pad30;
    void (*advance)(void* iter_obj, i32* cursor_ptr);
};
static_assert(offsetof(W91bDb2RangeIterVtable, get_record) == 40, "W91bDb2RangeIterVtable::get_record");
static_assert(offsetof(W91bDb2RangeIterVtable, advance) == 56, "W91bDb2RangeIterVtable::advance");

struct W91bDb2RangeIterObj {
    const W91bDb2RangeIterVtable* vtable;
};

struct W91bDb2RangeQuery {
    i32 cur_index;
    i32 filter_key;
    void* buf_ptr;
    u64 buf_count;
    i64 buf_cap;
    u8 inline_buf[0x2000];
    void* index_obj;
    i32 key_copy;
    i32 pad_tail;
};
static_assert(offsetof(W91bDb2RangeQuery, index_obj) == 0x2020, "W91bDb2RangeQuery::index_obj");

struct W91bDb2RangeIter {
    i32 cursor;
    i32 pad04;
    void* heap_buf;
    u64 count;
    i64 cap;
    u8 inline_buf[0x1FF0];
    W91bDb2RangeIterObj* iter_obj;
};
static_assert(offsetof(W91bDb2RangeIter, iter_obj) == 0x2010, "W91bDb2RangeIter::iter_obj");

// ---- BnlCallbackRegistry layouts ----
struct W91bCtrlVtbl {
    void* pad00[2];
    void (*destroy_obj)(void* self);
    void (*destroy_ctrl)(void* self);
};
static_assert(offsetof(W91bCtrlVtbl, destroy_obj) == 16, "W91bCtrlVtbl::destroy_obj");
static_assert(offsetof(W91bCtrlVtbl, destroy_ctrl) == 24, "W91bCtrlVtbl::destroy_ctrl");

struct W91bSharedCtrl {
    W91bCtrlVtbl* vtbl;
    volatile long uses;
    volatile long weaks;
    void* handle_vtbl;
    void* handle_fn;
    u64 id;
    void* owner;
    u64 pad30;
};
static_assert(offsetof(W91bSharedCtrl, uses) == 8, "W91bSharedCtrl::uses");
static_assert(offsetof(W91bSharedCtrl, weaks) == 12, "W91bSharedCtrl::weaks");
static_assert(offsetof(W91bSharedCtrl, handle_vtbl) == 16, "W91bSharedCtrl::handle_vtbl");
static_assert(sizeof(W91bSharedCtrl) == 56, "W91bSharedCtrl size");

struct W91bFnMeta {
    u64 size;
    u64 align;
    u8 small_ok;
    u8 pad11[7];
};
static_assert(offsetof(W91bFnMeta, small_ok) == 16, "W91bFnMeta::small_ok");

struct W91bFnVtbl {
    void (*destroy)(void* self, u64 flag);
    void* pad08;
    void (*query_meta)(void* self, W91bFnMeta* out);
    void (*move_to)(void* self, void* dst);
    void (*copy_to)(void* self, void* dst);
};
static_assert(offsetof(W91bFnVtbl, query_meta) == 16, "W91bFnVtbl::query_meta");
static_assert(offsetof(W91bFnVtbl, move_to) == 24, "W91bFnVtbl::move_to");
static_assert(offsetof(W91bFnVtbl, copy_to) == 32, "W91bFnVtbl::copy_to");

struct W91bFnStorage {
    u64 words[5];
};
static_assert(sizeof(W91bFnStorage) == 40, "W91bFnStorage size");

struct W91bSharedPair {
    void* ptr;
    W91bSharedCtrl* ctrl;
};
static_assert(sizeof(W91bSharedPair) == 16, "W91bSharedPair size");

struct W91bRegistryEntry {
    u64 id;
    W91bFnStorage fn;
    W91bSharedPair guard;
};
static_assert(offsetof(W91bRegistryEntry, fn) == 8, "W91bRegistryEntry::fn");
static_assert(offsetof(W91bRegistryEntry, guard) == 48, "W91bRegistryEntry::guard");

struct W91bCallbackRegistry {
    u64 next_id;
    u8 map_body[64];
};

// ---- Misc query layouts ----
struct W91bAnimOwner {
    u8 pad00[8];
    void* model_ctx;
};

struct W91bAnimInput {
    u8 pad00[88];
    u8 slot_idx;
    u8 pad59;
    u16 fallback_anim;
    u8 pad5C[188];
    i32 flags;
};
static_assert(offsetof(W91bAnimInput, slot_idx) == 88, "W91bAnimInput::slot_idx");
static_assert(offsetof(W91bAnimInput, fallback_anim) == 90, "W91bAnimInput::fallback_anim");
static_assert(offsetof(W91bAnimInput, flags) == 280, "W91bAnimInput::flags");

struct W91bByteList {
    u32 count;
    u32 pad04;
    u8* data;
};
static_assert(offsetof(W91bByteList, data) == 8, "W91bByteList::data");

struct W91bQuestCacheNode {
    W91bQuestCacheNode* next;
    i32 key;
    i32 pad0C;
    i32 payload[3045];
};
static_assert(offsetof(W91bQuestCacheNode, key) == 8, "W91bQuestCacheNode::key");
static_assert(offsetof(W91bQuestCacheNode, payload) == 16, "W91bQuestCacheNode::payload");

struct W91bPlayerState {
    u8 pad00[392];
    const i32* stats;
};
static_assert(offsetof(W91bPlayerState, stats) == 392, "W91bPlayerState::stats");

struct W91bEncounterQuery {
    u8 pad00[8];
    u8 key_data[16];
    u32 encounter_id;
    u8 has_cache;
};
static_assert(offsetof(W91bEncounterQuery, encounter_id) == 24, "W91bEncounterQuery::encounter_id");
static_assert(offsetof(W91bEncounterQuery, has_cache) == 28, "W91bEncounterQuery::has_cache");

struct W91bQuestObjCtx {
    u8 pad00[32];
    u32 quest_id;
};
static_assert(offsetof(W91bQuestObjCtx, quest_id) == 32, "W91bQuestObjCtx::quest_id");

struct W91bQuestProgress {
    u8 pad00[24];
    u64 count;
};
static_assert(offsetof(W91bQuestProgress, count) == 24, "W91bQuestProgress::count");

struct W91bScalingEntry {
    u32 id;
    float a;
    float b;
};
static_assert(sizeof(W91bScalingEntry) == 12, "W91bScalingEntry size");

struct W91bScalingCollector {
    W91bScalingEntry* entries;
    u8 pad08[64];
    float total;
};
static_assert(offsetof(W91bScalingCollector, total) == 72, "W91bScalingCollector::total");

struct W91bPriorityReq {
    u32 value;
    u8 has_override;
};

struct W91bPriorityTarget {
    u32 pad00;
    i32 fk;
};

struct W91bMapAux {
    u8 pad00[64];
    void* handle;
};
static_assert(sizeof(W91bMapAux) == 72, "W91bMapAux size");

struct W91bMapHolder {
    u8 pad00[1144];
    void* world_ref;
};
static_assert(offsetof(W91bMapHolder, world_ref) == 1144, "W91bMapHolder::world_ref");

struct W91bMapObjDtorCtx {
    void* vtbl;
    W91bMapHolder* holder;
    u8 pad10[8];
    i32 map_id;
    u32 pad1C;
    void* guids_ptr;
    u64 guids_len;
    i64 guids_cap;
    void** objs_ptr;
    u64 objs_len;
    i64 objs_cap;
    W91bMapAux* aux[2];
};
static_assert(offsetof(W91bMapObjDtorCtx, map_id) == 24, "W91bMapObjDtorCtx::map_id");
static_assert(offsetof(W91bMapObjDtorCtx, guids_cap) == 48, "W91bMapObjDtorCtx::guids_cap");
static_assert(offsetof(W91bMapObjDtorCtx, objs_ptr) == 56, "W91bMapObjDtorCtx::objs_ptr");
static_assert(offsetof(W91bMapObjDtorCtx, objs_cap) == 72, "W91bMapObjDtorCtx::objs_cap");
static_assert(offsetof(W91bMapObjDtorCtx, aux) == 80, "W91bMapObjDtorCtx::aux");

// ---- canon externs ----
struct Db2RangeQuery;
struct Db2RangeResult;
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* blz_alloc_tagged_14020a0e0(std::size_t size, std::size_t tag, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
static inline void* Adapt_w90_taxi_lookup_141484770(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90_taxi_lookup_141484770(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }

// ---- function-specific externs ----
struct Db2TableMeta;
extern std::uint32_t db2_sb_count_1416e13e0(std::uint32_t id); // 0x1416E1FE0
extern std::int32_t db2_sb_key_1416e1db0(std::uint32_t idx, std::uint32_t id, std::uint64_t zero); // 0x1416E29B0
extern Db2TableMeta* db2_sb_meta_1407fbf80(); // 0x1407FCB80
extern u32 w91b_visual_race_14110c2e0(); // 0x14110CEE0
extern u32 w91b_visual_kit_1410f1500(u32 spell_id, void* unit); // 0x1410F2100
extern i32 w91b_match_race_vis_142377530(u32 kit_id, u32 race_id); // 0x142378130
extern W91bDb2TableRuntime* w91b_tbl_140740150(); // 0x140740D50
extern u32 db2_w5_cu32_14110dcb0(const void* rec); // 0x14110DCB0
extern u16 db2_w4_c8u16_14110cf80(const void* rec); // 0x14110CF80
extern u32 db2_w5_cu32_14110dea0(const void* rec); // 0x14110DEA0
extern u16 db2_w5_cu16b_14110d170(const void* rec); // 0x14110D170
extern W91bDb2TableRuntime* w91b_tbl_1407a1c40(); // 0x1407A2840
extern u32 db2_get_u32_1414080c0(const void* rec); // 0x1414080C0
extern void w91b_reg_insert_141f350e0(void* map, void* out, W91bRegistryEntry* entry); // 0x141F35CE0
extern void w91b_reg_insert_141f34ea0(void* map, void* out, W91bRegistryEntry* entry); // 0x141F35AA0
extern i32 w91b_match_areatrigger_14165f7f0(void* ctx); // 0x1416603F0
extern i32 w91b_areatrigger_group_1417a1950(const void* rec); // 0x1417A2550
extern W91bDb2TableRuntime* w91b_tbl_1407e2950(); // 0x1407E3550
extern void w91b_apply_areatrigger_1408a9200(u32 val); // 0x1408A9E00
extern u16 db2_get_u16_14130db90(const void* rec); // 0x14130DB90
extern u32 db2_get_u32_14130eaf0(const void* rec); // 0x14130EAF0
extern u32 db2_w5_cu32_14130e330(const void* rec); // 0x14130E330
extern u16 db2_w5_cu16b_14130e140(const void* rec); // 0x14130E140
extern u16 db2_get_u16_1410ef060(const void* rec); // 0x1410EF060
extern i32 w91b_anim_eval_1413106a0(void* owner, u32 anim, i32 flag, i32 extra, i64* out_ok, void* aux, i32 mode, u64 zero); // 0x1413112A0
extern u8 db2_get_u8_14130d0b0(const void* rec); // 0x14130D0B0
extern u8 db2_get_u8_14130bdd0(const void* rec); // 0x14130BDD0
extern u8 w91b_model_has_141a56610(void* model_ctx, u32 val); // 0x141A57210
extern W91bDb2TableRuntime* w91b_tbl_1407f40e0(); // 0x1407F4CE0
extern u16 db2_w5_cu16b_141606410(const void* rec); // 0x141606410
extern u32 w91b_recipe_kind_1417cdb50(u32 id); // 0x1417CE750
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern i32 w91b_recipe_stat_sum_1417cdd20(u32 id); // 0x1417CE920
extern u32 db2_get_u32_1417cc190(const void* rec); // 0x1417CC190
extern u32 db2_get_m2u32_1417cc350(const void* rec); // 0x1417CC350
extern i32 w91b_recipe_learned_1417c14b0(u32 spell_id); // 0x1417C20B0
extern i32* w91b_quest_cache_get_1406dbef0(void* map, i32* key); // 0x1406DCAF0
extern u32 w91b_default_pri_1408c0c30(void* mgr); // 0x1408C1830
extern u16 db2_get_u16_1402464a0(const void* rec); // 0x1402464A0
extern void w91b_enc_cache_find_1406ee840(void* map, void* out, const void* key); // 0x1406EF440
extern i64 w91b_text_match_141672bc0(const char* text, const void* pat, i64 flags); // 0x1416737C0
extern u32 db2_w5_cu32_1413294c0(const void* rec); // 0x1413294C0
extern u16 db2_get_u16_14166e9b0(const void* rec); // 0x14166E9B0
extern void w91b_lua_pushnil_14058fbd0(void* L); // 0x1405907D0
extern u8 w91b_enc_diff_ok_142381f60(const void* rec, u32 diff); // 0x142382B60
extern u8 db2_get_m2u8_141781700(const void* rec); // 0x141781700
extern u8 db2_get_u8_1417809b0(const void* rec); // 0x1417809B0
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s); // 0x140590810
extern void w91b_lua_pushbool_14058f940(void* L, i32 val); // 0x140590540
extern u32 db2_w5_cu32_14174e450(const void* rec); // 0x14174E450
extern W91bQuestProgress* w91b_quest_prog_14162df10(u32 id); // 0x14162EB10
extern u16 db2_get_u16_14174cc00(const void* rec); // 0x14174CC00
extern u8 db2_get_u8_14134ff30(const void* rec); // 0x14134FF30
extern u32 db2_w5_cu32_14174e640(const void* rec); // 0x14174E640
extern u8 w91b_player_has_spell_1413d8ba0(void* player, u32 spell_id, u64 zero); // 0x1413D97A0
extern u8 db2_upg_1412ad610(const void* rec); // 0x1412AD610
extern u32 db2_w5_cu32_14174db20(const void* rec); // 0x14174DB20
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700
extern void w91b_scaling_resize_14237fa00(W91bScalingCollector* col, u32 count); // 0x142380600
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern u64 w91b_scaling_fallback_14237f320(W91bScalingCollector* col, float* total, u32 id, u64 unused); // 0x14237FF20
extern W91bDb2TableRuntime* w91b_tbl_1407ab0a0(); // 0x1407ABCA0
extern u32 db2_get_u32_14237f9a0(const void* rec); // 0x14237F9A0
extern float db2_get_flt_14237fd40(const void* rec); // 0x14237FD40
extern float db2_get_flt_14237fb60(const void* rec); // 0x14237FB60
extern u8 db2_get_u8_141606040(const void* rec); // 0x141606040
extern u8 db2_get_u8_1413500f0(const void* rec); // 0x1413500F0
extern void w91b_map_obj_release_141a4fb80(void* obj); // 0x141A50780
extern u32 db2_get_u32_141351420(const void* rec); // 0x141351420
extern void w91b_map_obj_cancel_141274db0(void* mgr, u32* id, void* cb, void* ctx); // 0x1412759B0

// ---- globals ----
extern void* g_w91b_idx_142d01e18; // 0x142D02A18
extern void* g_w91b_idx_142cd4448; // 0x142CD5048
extern void* g_w91b_idx_142cec1f8; // 0x142CECDF8
extern W91bCtrlVtbl* g_w91b_ctrl_vtbl_1426a5f68; // 0x1426A6B68
extern void* g_w91b_cb_vtbl_1428319e8; // 0x1428325E8
extern void* g_w91b_cb_fn_141f371c0; // 0x141F37DC0
extern void* g_w91b_cb_vtbl_1428ae820; // 0x1428AF420
extern void* g_w91b_cb_fn_141f370f0; // 0x141F37CF0
extern void* g_w91b_idx_142cf9aa8; // 0x142CFA6A8
extern void* g_w91b_idx_142cfbd88; // 0x142CFC988
extern u8 g_w91b_tbl_142d00830[]; // 0x142D01430
extern u16 g_w91b_anim_max_142f90e94; // 0x142F91A94
extern u32 g_w91b_slot_max_142f90e90; // 0x142F91A90
extern void* g_w91b_idx_142d01a38; // 0x142D02638
extern u8 g_w91b_tbl_142cfed10[]; // 0x142CFF910
extern void* g_w91b_idx_142d00108; // 0x142D00D08
extern u8 g_w91b_tbl_142d15330[]; // 0x142D15F30
extern void* g_w91b_idx_142ce47e8; // 0x142CE53E8
extern u64 g_w91b_qcache_buckets_142b8e018; // 0x142B8EC18
extern W91bQuestCacheNode** g_w91b_qcache_table_142b8e020; // 0x142B8EC20
extern void (*g_w91b_qcache_fetch_142b8e038)(); // 0x142B8EC38
extern void* g_w91b_pri_mgr_142d1e720; // 0x142D1F320
extern u8 g_w91b_tbl_142ccb4a0[]; // 0x142CCC0A0
extern void* g_w91b_idx_142d0c658; // 0x142D0D258
extern u8 g_w91b_tbl_142d0c5c0[]; // 0x142D0D1C0
extern u8 g_w91b_tbl_142d0d540[]; // 0x142D0E140
extern u8 g_w91b_enc_map_142bb6848[]; // 0x142BB7448
extern u8 g_w91b_tbl_142cf8a90[]; // 0x142CF9690
extern u8 g_w91b_tbl_142cd41c0[]; // 0x142CD4DC0
extern const char g_w91b_empty_str_1425e1a15[]; // 0x1425E2615
extern void* g_w91b_idx_142cfaff8; // 0x142CFBBF8
extern u8 g_w91b_tbl_142cefb30[]; // 0x142CF0730
extern void* g_w91b_idx_142d05078; // 0x142D05C78
extern u8 g_w91b_tbl_142cf1460[]; // 0x142CF2060
extern void* g_w91b_idx_142cf2668; // 0x142CF3268
extern u8 g_w91b_tbl_142cf7920[]; // 0x142CF8520
extern void* g_w91b_idx_142d0ce18; // 0x142D0DA18
extern void* g_w91b_vtbl_1427ce380; // 0x1427CEF80
extern void* g_w91b_vtbl_1427ca230; // 0x1427CAE30
extern void* g_w91b_idx_142cd4c08; // 0x142CD5808
extern u8 g_w91b_map_mgr_142b8df70[]; // 0x142B8EB70
extern void* g_w91b_map_cb_141363820; // 0x141364420

namespace wow::data {
namespace {

constexpr const char kDbcTypesFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char kSharedPtrFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char kCondVisFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Magic\\MagicClient\\SpellConditionalVisuals_C.cpp";
constexpr i64 kInlineCap1024 = static_cast<i64>(0x8000000000000400ULL);

u32 Fnv1aW91b(const char* s) {
    u32 h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

void CleanupRange(W91bDb2RangeIter& it, W91bDb2RangeQuery& q) {
    if (it.cap >= 0) {
        sub_14020B190(it.heap_buf, kDbcTypesFile, static_cast<std::int32_t>(255ULL), 0);
        it.heap_buf = nullptr;
    }
    if (q.buf_cap >= 0) {
        sub_14020B190(q.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255ULL), 0);
    }
}

void OpenRangeCopy(W91bDb2RangeQuery& q, W91bDb2RangeIter& it, void* index_root, i32 fk) {
    q.cur_index = -1;
    q.filter_key = fk;
    q.buf_ptr = q.inline_buf;
    q.buf_count = 0;
    q.buf_cap = kInlineCap1024;
    q.index_obj = index_root;
    q.key_copy = fk;
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
}

void OpenRangeDirect(W91bDb2RangeQuery& q, W91bDb2RangeIter& it, void* index_root, i32 fk) {
    q.cur_index = -1;
    q.filter_key = fk;
    q.buf_ptr = q.inline_buf;
    q.buf_count = 0;
    q.buf_cap = kInlineCap1024;
    q.index_obj = index_root;
    q.key_copy = fk;
    w91_db2_range_open_140700cf0(&q, &it);
}

u64 ReadU64(const u8* ptr) {
    u64 v = 0;
    std::memcpy(&v, ptr, sizeof(v));
    return v;
}

template <typename T>
T ReadCol(W91bDb2TableRuntime* tbl, const u8* rec, u32 col_idx, u32 packed_rec_offset) {
    const W91bDb2PackedSection* sec = tbl->packed_section;
    const std::uintptr_t rec_addr = reinterpret_cast<std::uintptr_t>(rec);
    if (sec != nullptr &&
        rec_addr - sec->base_addr < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W91bDb2ColDesc& desc = tbl->col_descs[col_idx];
        switch (desc.storage_type) {
            case 1: {
                const u64 word = ReadU64(rec + packed_rec_offset + (desc.bit_offset_or_default >> 3));
                const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
                return static_cast<T>((word << lshift) >> rshift);
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(tbl, rec));
                const W91bDb2SparseHash& h = tbl->sparse_maps[col_idx];
                u64 k = static_cast<u64>(static_cast<i64>(key));
                k ^= k >> 33;
                k *= 0xFF51AFD7ED558CCDULL;
                k ^= k >> 33;
                k *= 0xC4CEB9FE1A85EC53ULL;
                k ^= k >> 33;
                const u64 mask = h.bucket_count - 1;
                u64 idx = k & mask;
                u64 probe = 0;
                const W91bDb2SparseSlot* found = h.buckets + h.bucket_count;
                for (;;) {
                    const i32 cur_key = h.buckets[idx].key;
                    if (cur_key == -2) {
                        break;
                    }
                    if (!(h.has_tombstones != 0 && cur_key == -3) && cur_key == key) {
                        found = &h.buckets[idx];
                        break;
                    }
                    idx = (idx + ++probe) & mask;
                }
                return static_cast<T>(found == h.buckets + h.bucket_count ? desc.bit_offset_or_default : found->value);
            }
            case 3: {
                const u64 word = ReadU64(rec + packed_rec_offset + (desc.bit_offset_or_default >> 3));
                const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
                const u32 pal_idx = static_cast<u32>((word << lshift) >> rshift);
                return static_cast<T>(tbl->pallets[col_idx].values[pal_idx]);
            }
            case 5: {
                const u64 word = ReadU64(rec + packed_rec_offset + (desc.bit_offset_or_default >> 3));
                const u32 bw = desc.bit_width;
                const u32 lshift = 64u - bw - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(bw);
                const u32 raw = static_cast<u32>((word << lshift) >> rshift);
                const u32 sign_bit = 1u << (bw - 1u);
                return static_cast<T>((raw ^ sign_bit) - sign_bit);
            }
            default:
                return static_cast<T>(0);
        }
    }
    T val{};
    std::memcpy(&val, rec + tbl->schema->raw_col_offsets[col_idx], sizeof(T));
    return val;
}

void ReleaseSharedCtrl(W91bSharedCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->destroy_obj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
            ctrl->vtbl->destroy_ctrl(ctrl);
        }
    }
}

void DestroyFnStorage(W91bFnStorage& st) {
    const bool is_heap = (st.words[0] & 1ULL) != 0;
    void* obj = is_heap ? reinterpret_cast<void*>(st.words[0] & ~1ULL) : static_cast<void*>(&st);
    if (obj != nullptr) {
        auto** vtbl = static_cast<W91bFnVtbl**>(obj);
        (*vtbl)->destroy(obj, 0);
        if (is_heap) {
            sub_14020B190(obj, nullptr, -6, 0);
        }
    }
    st.words[0] = 1ULL;
}

template <typename InsertFn>
W91bSharedPair* CallbackRegistryAddImpl(W91bCallbackRegistry* reg, W91bSharedPair* out,
                                        W91bFnStorage* src_fn, void* handle_vtbl, void* handle_fn,
                                        InsertFn insert_fn) {
    const u64 id = ++reg->next_id;
    auto* ctrl = static_cast<W91bSharedCtrl*>(
        blz_alloc_tagged_14020a0e0(56, 11, kSharedPtrFile, Fnv1aW91b(kSharedPtrFile), 920));
    if (ctrl != nullptr) {
        ctrl->vtbl = g_w91b_ctrl_vtbl_1426a5f68;
        ctrl->uses = 1;
        ctrl->weaks = 1;
        ctrl->handle_vtbl = handle_vtbl;
        ctrl->handle_fn = handle_fn;
        ctrl->id = id;
        ctrl->owner = reg;
    }

    W91bFnStorage copied{};
    copied.words[0] = 1ULL;
    const bool src_heap = (src_fn->words[0] & 1ULL) != 0;
    void* src_obj = src_heap ? reinterpret_cast<void*>(src_fn->words[0] & ~1ULL) : static_cast<void*>(src_fn);
    if (src_obj != nullptr) {
        auto* src_vtbl = *static_cast<W91bFnVtbl**>(src_obj);
        W91bFnMeta meta{};
        src_vtbl->query_meta(src_obj, &meta);
        void* dst = nullptr;
        if (meta.small_ok != 0 && meta.size <= 0x28ULL && meta.align <= 8ULL) {
            dst = &copied;
        } else {
            dst = sub_14020B0A0(static_cast<i32>(meta.size), 11, nullptr, 0, -6, 0);
            if (dst != &copied) {
                copied.words[0] = reinterpret_cast<u64>(dst) | 1ULL;
            }
        }
        src_vtbl->copy_to(src_obj, dst);
    }

    W91bSharedPair guard{ctrl != nullptr ? static_cast<void*>(&ctrl->handle_vtbl) : nullptr, ctrl};
    if (ctrl != nullptr) {
        long cur = ctrl->uses;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&ctrl->uses, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
        if (cur == 0) {
            guard.ptr = nullptr;
        }
    }

    W91bRegistryEntry entry{};
    entry.id = id;
    entry.fn.words[0] = 1ULL;
    const bool cp_heap = (copied.words[0] & 1ULL) != 0;
    void* cp_obj = cp_heap ? reinterpret_cast<void*>(copied.words[0] & ~1ULL) : static_cast<void*>(&copied);
    if (cp_obj != nullptr) {
        auto* cp_vtbl = *static_cast<W91bFnVtbl**>(cp_obj);
        W91bFnMeta meta{};
        cp_vtbl->query_meta(cp_obj, &meta);
        if (meta.small_ok != 0 && ((meta.size <= 0x28ULL && meta.align <= 8ULL) || !cp_heap)) {
            void* dst = nullptr;
            if (meta.size <= 0x28ULL && meta.align <= 8ULL) {
                dst = &entry.fn;
            } else {
                dst = sub_14020B0A0(static_cast<i32>(meta.size), 11, nullptr, 0, -6, 0);
                if (dst != &entry.fn) {
                    entry.fn.words[0] = reinterpret_cast<u64>(dst) | 1ULL;
                }
            }
            cp_vtbl->move_to(cp_obj, dst);
            DestroyFnStorage(copied);
        } else {
            entry.fn.words[0] = (cp_heap ? copied.words[0] : reinterpret_cast<u64>(&copied)) | 1ULL;
            copied.words[0] = 1ULL;
        }
    }
    entry.guard = guard;
    guard = {};

    u8 insert_result[32]{};
    insert_fn(reg->map_body, insert_result, &entry);

    ReleaseSharedCtrl(entry.guard.ctrl);
    DestroyFnStorage(entry.fn);
    ReleaseSharedCtrl(guard.ctrl);
    DestroyFnStorage(copied);

    out->ptr = ctrl != nullptr ? static_cast<void*>(&ctrl->handle_vtbl) : nullptr;
    out->ctrl = ctrl;
    if (ctrl != nullptr) {
        _InterlockedExchangeAdd(&ctrl->weaks, 1);
        ReleaseSharedCtrl(ctrl);
    }
    return out;
}

template <typename U32Getter, typename U16Getter>
bool CheckSpellConditionalVisual(u32 spell_id, void* unit_guid, i32 src_line,
                                 U32Getter get_u32, U16Getter get_u16) {
    void* unit = Adapt_w90_taxi_lookup_141484770(unit_guid, 8, kCondVisFile, src_line);
    const u32 race_id = w91b_visual_race_14110c2e0();
    const u32 kit_id = w91b_visual_kit_1410f1500(spell_id, unit);
    const i32 target_vis = w91b_match_race_vis_142377530(kit_id, race_id);
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142cd4448, static_cast<i32>(kit_id));
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const u8 val = ReadCol<u8>(w91b_tbl_140740150(), rec, 1, 0);
        if (static_cast<i32>(val) == target_vis && (get_u32(rec) != 0 || get_u16(rec) != 0)) {
            CleanupRange(it, q);
            return true;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return false;
}

} // namespace

// 0x1416E7120 (1180B)
void* Db2FindSpecRecordByClass(i32 target_val, u32 class_id, i32 wanted_slot) {
    const u32 count = db2_sb_count_1416e13e0(class_id);
    for (u32 slot = 0; slot < count; ++slot) {
        const i32 fk = db2_sb_key_1416e1db0(slot, class_id, 0);
        if (fk == 0) {
            continue;
        }
        W91bDb2RangeQuery q{};
        W91bDb2RangeIter it{};
        OpenRangeCopy(q, it, g_w91b_idx_142d01e18, fk);
        while (it.cursor != -1) {
            void* rec = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
            const u32 col = ReadCol<u32>(reinterpret_cast<W91bDb2TableRuntime*>(db2_sb_meta_1407fbf80()), static_cast<const u8*>(rec), 3, 4);
            if (static_cast<i32>(col) == target_val && (wanted_slot < 0 || wanted_slot == static_cast<i32>(slot))) {
                CleanupRange(it, q);
                return rec;
            }
            it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
        }
        CleanupRange(it, q);
    }
    return nullptr;
}

// 0x14110E8F0 (1132B)
bool SpellConditionalVisualHasPrimary(u32 spell_id, void* unit_guid) {
    return CheckSpellConditionalVisual(spell_id, unit_guid, 401, db2_w5_cu32_14110dcb0, db2_w4_c8u16_14110cf80);
}

// 0x14110E480 (1132B)
bool SpellConditionalVisualHasSecondary(u32 spell_id, void* unit_guid) {
    return CheckSpellConditionalVisual(spell_id, unit_guid, 422, db2_w5_cu32_14110dea0, db2_w5_cu16b_14110d170);
}

// 0x14140C3B0 (1043B)
u32 Db2RangeLookupU32ByCol1(i32 fk, i32 target) {
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142cec1f8, fk);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        if (static_cast<i32>(ReadCol<u32>(w91b_tbl_1407a1c40(), rec, 1, 0)) == target) {
            const u32 result = db2_get_u32_1414080c0(rec);
            CleanupRange(it, q);
            return result;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return 0;
}

// 0x141F378F0 (1015B)
W91bSharedPair* BnlCallbackRegistryAdd(W91bCallbackRegistry* reg, W91bSharedPair* out, W91bFnStorage* fn) {
    return CallbackRegistryAddImpl(reg, out, fn, g_w91b_cb_vtbl_1428319e8, g_w91b_cb_fn_141f371c0,
                                   w91b_reg_insert_141f350e0);
}

// 0x141F374F0 (1015B)
W91bSharedPair* BnlCallbackRegistryAddAlt(W91bCallbackRegistry* reg, W91bSharedPair* out, W91bFnStorage* fn) {
    return CallbackRegistryAddImpl(reg, out, fn, g_w91b_cb_vtbl_1428ae820, g_w91b_cb_fn_141f370f0,
                                   w91b_reg_insert_141f34ea0);
}

// 0x1417A4301 (995B)
void Db2ApplyAreaTriggerZoneEntries(void* ctx) {
    const i32 zone_id = w91b_match_areatrigger_14165f7f0(ctx);
    W91bDb2RangeQuery q_outer{};
    W91bDb2RangeIter it_outer{};
    OpenRangeCopy(q_outer, it_outer, g_w91b_idx_142cf9aa8, zone_id);
    while (it_outer.cursor != -1) {
        const void* outer_rec = it_outer.iter_obj->vtable->get_record(it_outer.iter_obj, &it_outer.cursor);
        const i32 group_id = w91b_areatrigger_group_1417a1950(outer_rec);
        W91bDb2RangeQuery q_inner{};
        W91bDb2RangeIter it_inner{};
        OpenRangeCopy(q_inner, it_inner, g_w91b_idx_142cfbd88, group_id);
        while (it_inner.cursor != -1) {
            const auto* inner_rec = static_cast<const u8*>(it_inner.iter_obj->vtable->get_record(it_inner.iter_obj, &it_inner.cursor));
            const u32 val = ReadCol<u32>(w91b_tbl_1407e2950(), inner_rec, 3, 0);
            w91b_apply_areatrigger_1408a9200(val);
            it_inner.iter_obj->vtable->advance(it_inner.iter_obj, &it_inner.cursor);
        }
        CleanupRange(it_inner, q_inner);
        it_outer.iter_obj->vtable->advance(it_outer.iter_obj, &it_outer.cursor);
    }
    CleanupRange(it_outer, q_outer);
}

// 0x141317530 (990B)
i64 Db2ResolveAnimStateFlags(W91bAnimOwner* owner, const void* anim_rec, const W91bAnimInput* input,
                             i32* out_anim, void* aux) {
    char scratch = 0;
    const u32 slot_idx = input->slot_idx;
    const u32 fallback_anim = input->fallback_anim;
    const u16 kit_id = db2_get_u16_14130db90(anim_rec);
    const void* kit_rec = w90_spell_get_record_1408644b0(g_w91b_tbl_142d00830, kit_id, 0, &scratch);
    if (kit_rec == nullptr) {
        return 2;
    }
    const u32 flags = db2_get_u32_14130eaf0(kit_rec) | db2_w5_cu32_14130e330(anim_rec);
    i64 eval_flag = 0;
    const i32 primary = w91b_anim_eval_1413106a0(
        owner, db2_get_u16_1410ef060(anim_rec), db2_w5_cu16b_14130e140(anim_rec) & 1,
        input->flags, &eval_flag, aux, 5, 0);
    *out_anim = primary;
    if ((flags & 0xC00D8u) == 0) {
        return 0;
    }
    i32 secondary = primary;
    if (fallback_anim < g_w91b_anim_max_142f90e94) {
        eval_flag = 0;
        secondary = w91b_anim_eval_1413106a0(
            owner, fallback_anim, db2_w5_cu16b_14130e140(anim_rec) & 1,
            input->flags, &eval_flag, nullptr, 5, 0);
    }
    u32 limit = g_w91b_slot_max_142f90e90;
    u32 found_slot = limit;
    if (slot_idx >= limit) {
        W91bDb2RangeQuery q{};
        W91bDb2RangeIter it{};
        OpenRangeCopy(q, it, g_w91b_idx_142d01a38, static_cast<i32>(db2_get_u16_14130db90(anim_rec)));
        while (it.cursor != -1) {
            const void* rec = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
            const u8 candidate = db2_get_u8_14130d0b0(rec);
            if (candidate != 0) {
                const auto* sub = static_cast<const u8*>(
                    w90_spell_get_record_1408644b0(g_w91b_tbl_142cfed10, candidate, 0, &scratch));
                if (sub != nullptr && w91b_model_has_141a56610(owner->model_ctx, db2_get_u8_14130bdd0(sub + 4)) == 0) {
                    found_slot = candidate;
                    break;
                }
            }
            it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
        }
        CleanupRange(it, q);
        limit = g_w91b_slot_max_142f90e90;
        if (found_slot < limit && (flags & 0x80u) != 0) {
            return 2;
        }
    } else if (static_cast<u8>(slot_idx) != 0) {
        const auto* sub = static_cast<const u8*>(
            w90_spell_get_record_1408644b0(g_w91b_tbl_142cfed10, slot_idx, 0, &scratch));
        if (sub != nullptr && w91b_model_has_141a56610(owner->model_ctx, db2_get_u8_14130bdd0(sub + 4)) == 0) {
            found_slot = slot_idx;
        }
        limit = g_w91b_slot_max_142f90e90;
        if (found_slot < limit && (flags & 0x80u) != 0) {
            return 2;
        }
    }
    const bool eval_nonzero = static_cast<u32>(eval_flag) != 0;
    if (!eval_nonzero || ((flags & 0x10u) == 0 && (secondary != 0 || (flags & 0x80000u) == 0))) {
        const bool ok = (found_slot < limit && (flags & 0x40u) != 0) ||
                        (eval_nonzero && ((flags & 8u) != 0 || (secondary == 0 && (flags & 0x40000u) != 0)));
        return ok ? 1 : 0;
    }
    return 2;
}

// 0x14237B0B0 (918B)
void Db2CollectByteColumnRange(void* /*unused*/, i32 fk, W91bByteList* out, i32 max_count) {
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142d00108, fk);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const u8 val = ReadCol<u8>(w91b_tbl_1407f40e0(), rec, 1, 0);
        out->data[out->count++] = val;
        if (static_cast<i32>(out->count) == max_count) {
            break;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
}

// 0x1417CE360 (909B)
bool Db2QueryTradeSkillRecipeInfo(u32 recipe_id, i32* out_sum, u32* out_a, u32* out_b,
                                  bool* out_learned, u8* out_high_req) {
    char scratch[4]{};
    const auto* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w91b_tbl_142d15330, recipe_id, 0, scratch));
    if (rec == nullptr || db2_w5_cu16b_141606410(rec + 40) == 0 || w91b_recipe_kind_1417cdb50(recipe_id) != 7u) {
        return false;
    }
    const auto* rec2 = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w91b_tbl_142d15330, recipe_id, 0, scratch));
    if (rec2 == nullptr) {
        return false;
    }
    const void* last = nullptr;
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142ce47e8, static_cast<i32>(db2_w5_cu16b_141606410(rec2 + 40)));
    while (it.cursor != -1) {
        last = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    if (last == nullptr) {
        return false;
    }
    const auto* player = static_cast<const W91bPlayerState*>(Adapt_w91b_active_player_141268af0());
    if (player == nullptr) {
        return false;
    }
    *out_sum = w91b_recipe_stat_sum_1417cdd20(recipe_id);
    *out_a = db2_get_u32_1417cc190(last);
    const u32 quest_id = db2_get_m2u32_1417cc350(last);
    *out_b = quest_id;
    *out_learned = w91b_recipe_learned_1417c14b0(quest_id) != 0;
    i32 qid = static_cast<i32>(db2_get_m2u32_1417cc350(last));
    if (qid >= 1) {
        i32* entry = nullptr;
        if (g_w91b_qcache_table_142b8e020 != nullptr) {
            u64 k = static_cast<u64>(static_cast<i64>(qid));
            k ^= k >> 33;
            k *= 0xFF51AFD7ED558CCDULL;
            k ^= k >> 33;
            k *= 0xC4CEB9FE1A85EC53ULL;
            k ^= k >> 33;
            const u64 bucket = k & (g_w91b_qcache_buckets_142b8e018 - 1);
            for (W91bQuestCacheNode* n = g_w91b_qcache_table_142b8e020[bucket]; n != nullptr; n = n->next) {
                if (n->key == qid) {
                    entry = n->payload;
                    break;
                }
            }
        }
        if (entry == nullptr) {
            entry = w91b_quest_cache_get_1406dbef0(&g_w91b_qcache_buckets_142b8e018, &qid);
            entry[3030] = qid;
        }
        const i32 state = entry[3044];
        if ((state & 1) != 0) {
            const i32 req_lvl = entry[2];
            if (req_lvl != -1 && req_lvl > player->stats[73]) {
                *out_high_req = 1;
                return true;
            }
        } else if ((state & 2) == 0) {
            g_w91b_qcache_fetch_142b8e038();
            entry[3044] |= 2;
        }
    }
    *out_high_req = 0;
    return true;
}

// 0x1408D59E0 (863B)
u32* Db2ResolveBestPriorityRecord(u32* out_id, const W91bPriorityTarget* target, W91bPriorityReq* req) {
    char scratch1 = 0;
    char scratch2 = 0;
    char scratch3[4]{};
    const u32 desired = req->has_override != 0 ? req->value : w91b_default_pri_1408c0c30(g_w91b_pri_mgr_142d1e720);
    const void* base_rec = w90_spell_get_record_1408644b0(g_w91b_tbl_142ccb4a0, desired, 0, &scratch1);
    const i32 base_pri = base_rec != nullptr ? static_cast<i16>(db2_get_u16_1402464a0(base_rec)) : 1;
    u32 best_id = 0;
    i32 best_score = static_cast<i32>(0x80000000u);
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142d0c658, target->fk);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u32*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const u32 cand_id = rec[1];
        const auto* info_a = static_cast<const u8*>(
            w90_spell_get_record_1408644b0(g_w91b_tbl_142d0c5c0, cand_id, 0, &scratch2));
        if (info_a != nullptr) {
            u16 sub_key = 0;
            std::memcpy(&sub_key, info_a + 8, sizeof(sub_key));
            const auto* sub_rec = static_cast<const u8*>(
                w90_spell_get_record_1408644b0(g_w91b_tbl_142d0d540, sub_key, 0, &scratch3[0]));
            const auto* info_b = static_cast<const u8*>(
                w90_spell_get_record_1408644b0(g_w91b_tbl_142d0c5c0, cand_id, 0, &scratch1));
            if (sub_rec != nullptr && info_b != nullptr) {
                u8 mode = info_b[25];
                if (mode == 0) {
                    mode = sub_rec[8];
                }
                if (mode == desired) {
                    best_id = cand_id;
                    break;
                }
                const void* pri_rec = w90_spell_get_record_1408644b0(g_w91b_tbl_142ccb4a0, mode, 0, &scratch3[1]);
                const i32 pri = pri_rec != nullptr ? static_cast<i16>(db2_get_u16_1402464a0(pri_rec)) : 1;
                const i32 score = (base_pri >= pri) ? pri : -pri;
                if (best_score < score) {
                    best_id = cand_id;
                    best_score = score;
                }
            }
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    *out_id = best_id;
    req->has_override = 0;
    return out_id;
}

// 0x141673920 (846B)
i64 Db2MatchEncounterSearchText(const W91bEncounterQuery* query, i32 mode, const void* pattern, i64 flags) {
    char scratch = 0;
    if (mode == 0) {
        if (query->has_cache != 0) {
            u8* found[4]{};
            w91b_enc_cache_find_1406ee840(g_w91b_enc_map_142bb6848, found, query->key_data);
            if (found[0] != nullptr && found[0][88] != 0) {
                return w91b_text_match_141672bc0(reinterpret_cast<const char*>(found[0] + 88), pattern, flags);
            }
        }
        return 1;
    }
    const auto* enc = static_cast<const u8*>(
        w90_spell_get_record_1408644b0(g_w91b_tbl_142cf8a90, query->encounter_id, 0, &scratch));
    if (enc == nullptr) {
        return 1;
    }
    auto match_rel_str = [&](const i32* rel_ptr) -> i64 {
        const i32 off = *rel_ptr;
        const char* s = (off != 0) ? (reinterpret_cast<const char*>(rel_ptr) + off) : g_w91b_empty_str_1425e1a15;
        return w91b_text_match_141672bc0(s, pattern, flags);
    };
    if (mode == 1) {
        const u32 inst_id = db2_w5_cu32_1413294c0(enc + 8);
        const auto* inst = static_cast<const i32*>(
            w90_spell_get_record_1408644b0(g_w91b_tbl_142cd41c0, inst_id, 0, &scratch));
        return inst != nullptr ? match_rel_str(inst) : 1;
    }
    if (mode == 2) {
        return match_rel_str(reinterpret_cast<const i32*>(enc + 4));
    }
    if (mode != 3) {
        return 1;
    }
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142cfaff8, static_cast<i32>(query->encounter_id));
    while (it.cursor != -1) {
        const void* rec = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
        const u16 boss_id = db2_get_u16_14166e9b0(rec);
        const auto* boss = static_cast<const i32*>(
            w90_spell_get_record_1408644b0(g_w91b_tbl_142cefb30, boss_id, 0, &scratch));
        if (boss != nullptr && match_rel_str(boss) == 0) {
            CleanupRange(it, q);
            return 0;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return 1;
}

// 0x14178B3B0 (808B)
i64 Db2LuaGetCharFeatureInfo(void* L, i32 map_id, u32 diff_id, i32 skip_count, i32 killed_mask,
                             i32 filter_mask, i32 avail_mask) {
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeCopy(q, it, g_w91b_idx_142d05078, map_id);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const i32*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        if (w91b_enc_diff_ok_142381f60(rec, diff_id) != 0) {
            const u8 flags = db2_get_m2u8_141781700(rec + 1);
            const u8 bit_idx = db2_get_u8_1417809b0(rec + 1);
            const i32 killed = killed_mask & (1 << bit_idx);
            const bool hidden = (flags & 0x10u) != 0 || ((flags & 0x40u) != 0 && killed == 0) ||
                                (filter_mask != 0 && ((1 << bit_idx) & filter_mask) == 0);
            if (!hidden) {
                if (skip_count == 0) {
                    const char* name = (*rec != 0) ? (reinterpret_cast<const char*>(rec) + *rec) : g_w91b_empty_str_1425e1a15;
                    w91b_lua_pushstr_14058fc10(L, name);
                    w91b_lua_pushnil_14058fbd0(L);
                    w91b_lua_pushbool_14058f940(L, killed != 0 ? 1 : 0);
                    w91b_lua_pushbool_14058f940(L, ((1 << db2_get_u8_1417809b0(rec + 1)) & avail_mask) != 0 ? 1 : 0);
                    CleanupRange(it, q);
                    return 4;
                }
                --skip_count;
            }
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    for (int i = 0; i < 4; ++i) {
        w91b_lua_pushnil_14058fbd0(L);
    }
    return 4;
}

// 0x14175EF70 (802B)
bool Db2QuestHasMatchingObjective(const W91bQuestObjCtx* ctx, i8 wanted_type, u32 wanted_id, i32 phase_mask) {
    char scratch1[8]{};
    char scratch2[16]{};
    if (ctx == nullptr) {
        return false;
    }
    const auto* qrec = static_cast<const u8*>(
        w90_spell_get_record_1408644b0(g_w91b_tbl_142cf1460, ctx->quest_id, 0, scratch1));
    if (qrec == nullptr) {
        return false;
    }
    void* player = Adapt_w91b_active_player_141268af0();
    if (player == nullptr) {
        return false;
    }
    const W91bQuestProgress* prog = w91b_quest_prog_14162df10(db2_w5_cu32_14174e450(qrec + 12));
    u32 needed = 1;
    std::memcpy(&needed, qrec + 8, sizeof(needed));
    if (needed == 0) {
        needed = 1;
    }
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142cf2668, static_cast<i32>(ctx->quest_id));
    while (it.cursor != -1) {
        const void* link = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
        const u16 obj_id = db2_get_u16_14174cc00(link);
        const void* obj = w90_spell_get_record_1408644b0(g_w91b_tbl_142cf7920, obj_id, 0, scratch2);
        if (obj != nullptr) {
            u8 mask = static_cast<u8>(phase_mask);
            if (phase_mask == 0) {
                mask = (prog != nullptr && prog->count >= needed) ? 2u : 1u;
            }
            if ((db2_get_u8_14134ff30(obj) & mask) != 0) {
                const u32 req_spell = db2_w5_cu32_14174e640(obj);
                if (req_spell == 0 || w91b_player_has_spell_1413d8ba0(player, req_spell, 0) != 0) {
                    if (static_cast<i8>(db2_upg_1412ad610(obj)) == wanted_type &&
                        db2_w5_cu32_14174db20(obj) == wanted_id) {
                        CleanupRange(it, q);
                        return true;
                    }
                }
            }
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return false;
}

// 0x14237ECA0 (746B)
u64 Db2CollectSpellScalingRange(W91bScalingCollector* col, u32 key, void* check_tbl, W91bDb2TableRuntime* fk_tbl) {
    col->total = 0.0f;
    if (w91b_db2_has_fk_140869b00(check_tbl, key) == 0) {
        w91b_scaling_resize_14237fa00(col, 0);
        return 0;
    }
    const u32 total_rows = w91b_db2_fk_count_140863810(fk_tbl, key);
    if (total_rows == 0) {
        return w91b_scaling_fallback_14237f320(col, &col->total, key, 0);
    }
    w91b_scaling_resize_14237fa00(col, total_rows);
    u32 out_count = 0;
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, fk_tbl->index_root, static_cast<i32>(key));
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const u32 enabled = ReadCol<u32>(w91b_tbl_1407ab0a0(), rec, 0, 0);
        if (enabled != 0) {
            W91bScalingEntry& dst = col->entries[out_count++];
            dst.id = db2_get_u32_14237f9a0(rec);
            dst.a = db2_get_flt_14237fd40(rec);
            dst.b = db2_get_flt_14237fb60(rec);
            col->total += db2_get_flt_14237fb60(rec);
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    w91b_scaling_resize_14237fa00(col, out_count);
    return out_count;
}

// 0x14160C570 (676B)
void* Db2LookupEquipmentVisualTier(i32 fk, i32 target) {
    W91bDb2RangeQuery q{};
    W91bDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91b_idx_142d0ce18, fk);
    i32 best_rank = 0;
    void* best = nullptr;
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const i32 val = static_cast<i32>(db2_get_u8_141606040(rec + 4));
        if (val == target) {
            CleanupRange(it, q);
            return const_cast<u8*>(rec);
        }
        if (val == (target & ~8)) {
            best_rank = 3;
            best = const_cast<u8*>(rec);
        } else if (val == ((target & ~5) | 4)) {
            if (best_rank < 3) {
                best_rank = 2;
                best = const_cast<u8*>(rec);
            }
        } else if (val == ((target & ~13) | 4) && best_rank < 2) {
            best_rank = 1;
            best = const_cast<u8*>(rec);
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return best;
}

// 0x14134E4B0 (676B)
void* MapBaseObjRangeCleanupDtor(W91bMapObjDtorCtx* ctx) {
    static constexpr const char kObjTag[] = ".PEAVCMapBaseObj@@";
    static constexpr const char kGuidTag[] = ".?AVWOWGUID@@";
    ctx->vtbl = g_w91b_vtbl_1427ce380;
    if (ctx->holder->world_ref != nullptr) {
        W91bDb2RangeQuery q{};
        W91bDb2RangeIter it{};
        OpenRangeCopy(q, it, g_w91b_idx_142cd4c08, ctx->map_id);
        while (it.cursor != -1) {
            const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor)) + 12;
            const u64 slot = db2_get_u8_1413500f0(rec);
            if (slot < ctx->objs_len) {
                if (ctx->objs_ptr[slot] != nullptr) {
                    w91b_map_obj_release_141a4fb80(ctx->objs_ptr[slot]);
                    ctx->objs_ptr[slot] = nullptr;
                } else {
                    u32 obj_id = db2_get_u32_141351420(rec);
                    w91b_map_obj_cancel_141274db0(g_w91b_map_mgr_142b8df70, &obj_id, g_w91b_map_cb_141363820, ctx);
                }
            }
            it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
        }
        CleanupRange(it, q);
    }
    for (u32 i = 0; i < 2; ++i) {
        W91bMapAux* aux = ctx->aux[i];
        if (aux != nullptr) {
            if (aux->handle != nullptr) {
                w91b_map_obj_release_141a4fb80(aux->handle);
                aux->handle = nullptr;
            }
            blz_free_sized_14020a260(aux, 72);
            ctx->aux[i] = nullptr;
        }
    }
    if (ctx->objs_cap >= 0) {
        sub_14020B190(ctx->objs_ptr, kObjTag, -6, 0);
        ctx->objs_ptr = nullptr;
    }
    if (ctx->guids_cap >= 0) {
        sub_14020B190(ctx->guids_ptr, kGuidTag, -6, 0);
        ctx->guids_ptr = nullptr;
    }
    ctx->vtbl = g_w91b_vtbl_1427ca230;
    return ctx->vtbl;
}

} // namespace wow::data
