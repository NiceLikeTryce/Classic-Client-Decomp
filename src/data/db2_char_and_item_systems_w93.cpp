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
struct Db2IndexDataMap;
struct Db2LookupIter;
struct W91bDb2TableRuntime;

// ---- Shared DB2 runtime layouts ----
struct W93bDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W93bDb2SchemaMeta, raw_col_offsets) == 32, "W93bDb2SchemaMeta::raw_col_offsets");

struct W93bDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W93bDb2ColDesc) == 24, "W93bDb2ColDesc size");

struct W93bDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W93bDb2PalletEntry) == 24, "W93bDb2PalletEntry size");

struct W93bDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W93bDb2SparseSlot) == 8, "W93bDb2SparseSlot size");

struct W93bDb2SparseHash {
    u64 bucket_count;
    const W93bDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W93bDb2SparseHash) == 40, "W93bDb2SparseHash size");

struct W93bDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W93bDb2PackedSection, record_size) == 48, "W93bDb2PackedSection::record_size");
static_assert(offsetof(W93bDb2PackedSection, record_count) == 64, "W93bDb2PackedSection::record_count");

struct W93bDb2TableRuntime {
    void* vtable;
    const W93bDb2SchemaMeta* schema;
    const W93bDb2ColDesc* col_descs;
    u8 pad18[16];
    const W93bDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W93bDb2SparseHash* sparse_maps;
    u8 pad60[224];
    const W93bDb2PackedSection* packed_section;
};
static_assert(offsetof(W93bDb2TableRuntime, sparse_maps) == 88, "W93bDb2TableRuntime::sparse_maps");
static_assert(offsetof(W93bDb2TableRuntime, packed_section) == 320, "W93bDb2TableRuntime::packed_section");

struct W93bDb2IterVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W93bDb2IterVtbl, get_row) == 40, "W93bDb2IterVtbl::get_row");
static_assert(offsetof(W93bDb2IterVtbl, advance) == 56, "W93bDb2IterVtbl::advance");

struct W93bDb2IterContainer {
    const W93bDb2IterVtbl* vtbl;
};

struct W93bDb2RangeQuery {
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
static_assert(offsetof(W93bDb2RangeQuery, buf_ptr) == 8, "W93bDb2RangeQuery::buf_ptr");
static_assert(offsetof(W93bDb2RangeQuery, capacity_flags) == 24, "W93bDb2RangeQuery::capacity_flags");
static_assert(offsetof(W93bDb2RangeQuery, table_ref) == 8224, "W93bDb2RangeQuery::table_ref");

struct W93bDb2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W93bDb2IterContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W93bDb2RangeResult, capacity_flags) == 24, "W93bDb2RangeResult::capacity_flags");
static_assert(offsetof(W93bDb2RangeResult, container) == 8224, "W93bDb2RangeResult::container");

struct W93bDb2ArrayPallet {
    const u16* values;
};

struct W93bDb2SkillLinkQuery {
    u64 zero;
    i32 mode;
    i32 key;
};
static_assert(sizeof(W93bDb2SkillLinkQuery) == 16, "W93bDb2SkillLinkQuery size");

struct W93bDb2SkillLinkResult {
    void* iter_base;
    const u8* row;
};

struct W93bDb2IdxBucket {
    void* slots;
    const u8* bucket_data;
};

struct W93bDb2SkillTable {
    u8 pad00[240];
    const W93bDb2IdxBucket* buckets;
    u64 bucket_count;
    u8 padF8[8];
    const u8* const* const* row_arrays;
    u8 pad108[176];
    u8 sentinel;
};
static_assert(offsetof(W93bDb2SkillTable, buckets) == 240, "W93bDb2SkillTable::buckets");
static_assert(offsetof(W93bDb2SkillTable, row_arrays) == 264, "W93bDb2SkillTable::row_arrays");
static_assert(offsetof(W93bDb2SkillTable, sentinel) == 448, "W93bDb2SkillTable::sentinel");

struct W93bCharMatVec {
    u8* data;
    u64 count;
    i64 cap_flags;
};
static_assert(sizeof(W93bCharMatVec) == 24, "W93bCharMatVec size");

struct W93bCharMatSlot {
    u32 lo[2];
    u32 hi;
};
static_assert(sizeof(W93bCharMatSlot) == 12, "W93bCharMatSlot size");

struct W93bCharCatRow {
    u32 tex_ids[9];
    W93bCharMatSlot mat_slots[9];
};
static_assert(sizeof(W93bCharCatRow) == 144, "W93bCharCatRow size");

struct W93bCharModel {
    u8 pad00[32];
    u8 state_flags;
    u8 pad21[11];
    u16 geo_flags;
    u8 pad2E[34];
    u8 tint_r;
    u8 tint_g;
    u8 tint_b;
    u8 pad53[5];
    u32 base_id;
    u8 pad5C[4];
    u32 customization_id;
    u8 sex_id;
    u8 pad65[3];
    u32 race_id;
    u8 pad6C[60];
    u8 model_flags;
    u8 padA9[19];
    u8 extra_flag;
    u8 padBD[387];
    W93bCharCatRow rows[20];
    W93bCharMatVec repl_mats;
};
static_assert(offsetof(W93bCharModel, state_flags) == 32, "W93bCharModel::state_flags");
static_assert(offsetof(W93bCharModel, customization_id) == 96, "W93bCharModel::customization_id");
static_assert(offsetof(W93bCharModel, model_flags) == 168, "W93bCharModel::model_flags");
static_assert(offsetof(W93bCharModel, rows) == 576, "W93bCharModel::rows");
static_assert(offsetof(W93bCharModel, repl_mats) == 3456, "W93bCharModel::repl_mats");

struct W93bCharComposeCtx {
    u64 hash_buckets;
    void* hash_a;
    void* hash_table;
    i32 load_factor;
    i32 pad1C;
    void* rb_head;
    void* rb_left;
    void* rb_right;
    u8 rb_flag;
    u8 pad39[7];
    void* pad40;
    void* tex_array;
    u8 flags0;
    u8 flags1;
    u8 flags2;
    u8 flags3;
    u8 extra_flag;
    u8 pad55[3];
    u32 global_flag;
    u8 tint_r;
    u8 tint_g;
    u8 tint_b;
};
static_assert(offsetof(W93bCharComposeCtx, hash_table) == 16, "W93bCharComposeCtx::hash_table");
static_assert(offsetof(W93bCharComposeCtx, rb_head) == 32, "W93bCharComposeCtx::rb_head");

struct W93bRbNode {
    W93bRbNode* parent;
    W93bRbNode* left;
    W93bRbNode* right;
    u8 pad18[8];
    i32 key;
};
static_assert(offsetof(W93bRbNode, key) == 32, "W93bRbNode::key");

struct W93bRbTree {
    W93bRbNode* root;
    void* left;
    void* right;
    u8 flag;
    u8 pad19[7];
    u64 count;
};
static_assert(sizeof(W93bRbTree) == 40, "W93bRbTree size");

struct W93bHashNode {
    W93bHashNode* next;
};

struct W93bSpellKitFlags {
    u32 spell_ids[2];
    u32 masks[2];
    u32 combined_mask;
    u8 count;
    u8 flags;
};
static_assert(offsetof(W93bSpellKitFlags, combined_mask) == 16, "W93bSpellKitFlags::combined_mask");
static_assert(offsetof(W93bSpellKitFlags, count) == 20, "W93bSpellKitFlags::count");
static_assert(offsetof(W93bSpellKitFlags, flags) == 21, "W93bSpellKitFlags::flags");

struct W93bTradeSkillEntry {
    u32 spell_id;
    u32 pad04[7];
};
static_assert(sizeof(W93bTradeSkillEntry) == 32, "W93bTradeSkillEntry size");

struct W93bLinkNode {
    W93bLinkNode* next;
    std::uintptr_t prev_tagged;
};

// ---- Extern declarations ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern u32 w92d_get_u32_1410b5870(const void* rec); // 0x1410B5870
extern void w91b_lua_pushstr_14058fc10(void* L, const char* s); // 0x140590810
extern void w91b_lua_pushbool_14058f940(void* L, i32 val); // 0x140590540
extern const char w61d_buf[]; // 0x1425E2615

// Skill / spell link externs
extern void* g_w93b_idx_spell_link; // 0x142D08338
extern void w93b_skill_open_a_1416e7bc0(const W93bDb2SkillLinkQuery* q, W93bDb2SkillLinkResult* r); // 0x1416E7BC0
extern void w93b_skill_open_b_1416e7a90(const W93bDb2SkillLinkQuery* q, W93bDb2SkillLinkResult* r); // 0x1416E7A90
extern const u8* w93b_skill_next_1416e7cf0(void* base, i32* idx); // 0x1416E7CF0
extern const u8* w93b_skill_next2_1410e09f0(void* base, i32* idx); // 0x1410E09F0
extern u16 w93b_skill_u16_1416471b0(const void* row); // 0x1416471B0
extern u8 w93b_skill_u8a_1416dfab0(const void* row); // 0x1416DFAB0
extern u8 w93b_skill_u8b_1416dfc90(const void* row); // 0x1416DFC90
extern u32 w93b_skill_u32_141647f60(const void* row); // 0x141647F60
extern u32 w93b_skill_u32_1410b5150(const void* row); // 0x1410B5150
extern W93bDb2TableRuntime* w93b_tbl_14078b560(); // 0x14078B560
extern W93bDb2SkillTable* w93b_skill_tbl_14075a5e0(); // 0x14075A5E0
extern void db2_idx_map_find_14086bf00(Db2IndexDataMap* map, Db2LookupIter* out, const std::uint32_t* key); // 0x14086CB00

// Item level range externs
extern void* g_w93b_idx_item_lvl; // 0x142D04538
extern void* g_w93b_tbl_item_fk; // 0x142D044A0
extern W93bDb2TableRuntime* w93b_tbl_140803e60(); // 0x140803E60
extern u16 w93b_item_key_1416d0d70(const void* item, u64 z); // 0x1416D0D70
extern u8 w93b_item_min_1416d0e60(const void* item); // 0x1416D0E60
extern u8 w93b_item_max_1416d1070(const void* item); // 0x1416D1070
extern u8 w93b_item_gu8_140803cb0(const void* row); // 0x140803CB0

// Char replaceable material externs
extern void* g_w93b_idx_char_mat; // 0x142CCEF68
extern void* g_w93b_tbl_char_mat_fk; // 0x142CCEF00
extern u32 g_w93b_char_mat_cnt; // 0x142CBF0B0
extern i32 g_w93b_char_link_off; // 0x142B8D018
extern void* g_w93b_char_list_head; // 0x142B8D020
extern void* g_w93b_char_list_tail; // 0x142B8D028
extern W93bDb2TableRuntime* w93b_tbl_1407267c0(); // 0x1407267C0
extern void w93b_char_mat_clear_1405c33e0(void* begin, void* end, u8 dummy); // 0x1405C33E0
extern const u32* w93b_char_base_1405e0f60(u32 id); // 0x1405E0F60
extern void w93b_char_mat_reserve_1405f3980(W93bCharMatVec* vec, u64 cap); // 0x1405F3980
extern u32 w93b_char_mat_flag_1405cbf20(const void* row); // 0x1405CBF20
extern u32 w93b_char_mat_id_1405cd830(const void* row); // 0x1405CD830
extern void w93b_char_mat_ctor_1405c44e0(void* dst, u32 id); // 0x1405C44E0
extern const void* w93b_char_tex_get_140733810(u32 id, u32 idx); // 0x140733810
extern i32 w93b_char_tex_key_1405c9430(const void* rec); // 0x1405C9430
extern u8 w93b_char_tex_slot_1405e14b0(W93bCharMatSlot* out, i32 key, u8 sex, u32 race, u32 cust); // 0x1405E14B0
extern void w93b_char_upd1_1405d6740(W93bCharModel* m); // 0x1405D6740
extern void w93b_char_upd2_1405eaa70(W93bCharModel* m, bool flag); // 0x1405EAA70
extern void w93b_char_ctx_init_1405f64f0(void* buf); // 0x1405F64F0
extern void w93b_char_opt_copy_1405c51a0(void* dst, const void* src); // 0x1405C51A0
extern void w93b_char_opt_apply_1405ffd70(const void* src, i32 mode, W93bCharComposeCtx* ctx); // 0x1405FFD70
extern void w93b_char_compose_1405d3300(void* mat, void* buf); // 0x1405D3300
extern void w93b_char_rb_drop_1405f2d60(void* rb_root, void* val); // 0x1405F2D60

// RaceVisual externs
extern void* g_w91b_idx_142cd4448; // 0x142CD5048
extern void* g_w92c_tbl_diff; // 0x142CCAD40
extern void* g_w93b_tbl_race_item; // 0x142CD4FB0
extern W91bDb2TableRuntime* w91b_tbl_140740150(); // 0x140740D50
extern u8 w93b_race_parent_1411064e0(const void* rec); // 0x1411064E0

// TradeSkill tools externs
extern u32 g_w93b_ts_count; // 0x1431C2A5C
extern const W93bTradeSkillEntry* g_w93b_ts_list; // 0x1431C2AB0
extern void* g_w93b_tbl_ts_tool; // 0x142CE1740
extern void* g_w93b_tbl_ts_cat; // 0x142D17140
extern void* g_w93b_tbl_ts_reagent; // 0x142CE43D0
extern void* g_w93b_idx_ts_cat; // 0x142D0F918
extern u8 g_w55g_aucItemCache[]; // 0x142CFD0B0
extern void* g_w93b_ts_vtable; // 0x14280C7A8
extern const u32 g_w93b_ts_raw_off[]; // 0x14273E8B0
extern u32 w93b_lua_check_140590100(void* L, i32 idx); // 0x140590100
extern void w93b_lua_err_140592120(void* L, const char* msg); // 0x140592120
extern double w93b_lua_num_1405915c0(void* L, i32 idx); // 0x1405915C0
extern void w93b_lua_ensure_14058f490(void* L, i32 n); // 0x14058F490
extern void w93b_lua_ensure_msg_140591fd0(void* L, i32 n, const char* msg); // 0x140591FD0
extern void lua_pushnum_14058fbf0(void* L, double val); // 0x1405907F0
extern void w91b_lua_pushnil_14058fbd0(void* L); // 0x1405907D0
extern void* w93a_spell_rec_14083e760(u32 id); // 0x14083E760
extern u16 w93b_ts_u16_141809a10(const void* rec); // 0x141809A10
extern u16 w93b_ts_u16_1412afea0(const void* rec); // 0x1412AFEA0
extern u16 w93b_ts_u16_1412b0680(const void* row); // 0x1412B0680
extern u8 w93b_ts_flag_14191a360(i32 flag); // 0x14191A360
extern const void* w93b_ts_reag_1407ee430(u32 id); // 0x1407EE430
extern W93bDb2TableRuntime* w93b_tbl_1407ee420(); // 0x1407EE420
extern u32 w93b_ts_item_1410ae2d0(const void* rec, u64 idx); // 0x1410AE2D0
extern u16 w93b_ts_tool_1410ae080(const void* rec, u64 idx); // 0x1410AE080
extern i32 w93b_ts_name_cb_14181ea90(); // 0x14181EA90
extern u32 w91c_mount_custom_1409aafc0(void* tbl, i32 mount_id, void* cb, void* out, i32 zero); // 0x1409ABBC0
extern u8 w93b_ts_has_item_1413d0060(void* inv, u32 id, u64 z); // 0x1413D0060
extern u8 w93b_ts_has_tool_1413d0940(void* inv, u16 id, u64 z); // 0x1413D0940

// SpellVisualKitFlags / TradeSkillMatch / DungeonRole externs
extern void* g_w92d_tbl_spell; // 0x142CD4BD0
extern void* g_w91c_idx_142d132d8; // 0x142D13ED8
extern W93bDb2TableRuntime* w93b_tbl_140844fe0(); // 0x140844FE0
extern u8 w93a_sv_match_1410f1410(const void* a, const void* b, void* c); // 0x1410F1410
extern u16 w93b_sv_u16_1410f79c0(const void* rec); // 0x1410F79C0

extern W93bDb2TableRuntime* w93b_tbl_140832cb0(); // 0x140832CB0
extern u16 w93b_ts_sub_14099d640(const void* rec); // 0x14099D640

extern void* g_w92d_idx_item_equip; // 0x142CCA428
extern W93bDb2TableRuntime* w93b_tbl_140712260(); // 0x140712260
extern void w93b_rb_init_1419fb8e0(W93bRbTree* tree, const i32* begin, const i32* end); // 0x1419FB8E0
extern u8 w93b_role_chk_14132db90(u32 id, u32 val); // 0x14132DB90
extern void w93b_rb_erase_141a2b830(W93bRbTree* tree, void* out_it, W93bRbNode* node); // 0x141A2B830

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kRbCompName = ".?AU?$rb_node@UComponentElement@@@blz@@";
static constexpr const char* kChainedCompName =
    ".?AU?$chained_hash_node@U?$pair@$$CBHUComponentElement@@@blz@@@blz@@";
static constexpr const char* kChainedCompPtrName =
    ".PEAU?$chained_hash_node@U?$pair@$$CBHUComponentElement@@@blz@@@blz@@";
static constexpr const char* kCharOptName = ".?AUChrCustomizationOptionChoice@@";

// ---- Shared DB2 helpers ----
static inline void W93bOpenRange(void* table_ref, i32 key, W93bDb2RangeQuery* q, W93bDb2RangeResult* r,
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

static inline void W93bCloseRange(W93bDb2RangeQuery* q, W93bDb2RangeResult* r) {
    if (r->capacity_flags >= 0) {
        sub_14020B190(r->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        r->buf_ptr = nullptr;
    }
    if (q->capacity_flags >= 0) {
        sub_14020B190(q->buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
}

static inline u32 W93bReadColU32(const W93bDb2TableRuntime* tbl, const void* row, std::size_t col_idx,
                                 std::size_t bit_base_off = 0) {
    const W93bDb2PackedSection* sec = tbl->packed_section;
    const auto row_addr = reinterpret_cast<std::uintptr_t>(row);
    if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W93bDb2ColDesc* col = &tbl->col_descs[col_idx];
        switch (col->storage_type) {
            case 1: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + bit_base_off + (col->bit_offset_or_default >> 3),
                            sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                return static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(const_cast<W93bDb2TableRuntime*>(tbl), row));
                const W93bDb2SparseHash* hm = &tbl->sparse_maps[col_idx];
                const u64 mask = hm->bucket_count - 1;
                u64 h = static_cast<u64>(static_cast<i64>(key));
                h = 0xFF51AFD7ED558CCDULL * (h ^ (h >> 33));
                h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
                u64 idx = (h ^ (h >> 33)) & mask;
                for (u64 step = 0;; ++step) {
                    const W93bDb2SparseSlot& s = hm->buckets[idx];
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

static bool W93bSkillEntryFree(i32 spell_id, i32 target_id, const u8* entry) {
    W93bDb2SkillLinkQuery q{0, 0, target_id};
    W93bDb2SkillLinkResult r{};
    w93b_skill_open_a_1416e7bc0(&q, &r);
    i32 idx = 0;
    for (const u8* row = r.row; row; row = w93b_skill_next_1416e7cf0(r.iter_base, &idx)) {
        const u8* p = row + 4;
        if (w93b_skill_u8a_1416dfab0(p) == w93b_skill_u8a_1416dfab0(entry) &&
            w93b_skill_u8b_1416dfc90(p) == w93b_skill_u8b_1416dfc90(entry) &&
            w93b_skill_u32_141647f60(p) != static_cast<u32>(spell_id)) {
            return false;
        }
        ++idx;
    }
    return true;
}

// 0x1416E5460 (1993B)
bool Db2CheckSpellSkillLink(i32 spell_id, i32 target_id) {
    bool found_zero = false;
    W93bDb2SkillLinkQuery q1{0, 1, spell_id};
    W93bDb2SkillLinkResult r1{};
    w93b_skill_open_a_1416e7bc0(&q1, &r1);
    i32 idx1 = 0;
    for (const u8* row = r1.row; row; row = w93b_skill_next_1416e7cf0(r1.iter_base, &idx1)) {
        const u8* p = row + 4;
        const u16 link_id = w93b_skill_u16_1416471b0(p);
        if (link_id == static_cast<u16>(target_id)) {
            return true;
        }
        if (link_id == 0) {
            found_zero = W93bSkillEntryFree(spell_id, target_id, p);
        }
        ++idx1;
    }
    if (found_zero) {
        return true;
    }

    W93bDb2SkillLinkQuery q2{0, 0, spell_id};
    W93bDb2SkillLinkResult r2{};
    w93b_skill_open_b_1416e7a90(&q2, &r2);
    const W93bDb2TableRuntime* tbl = w93b_tbl_14078b560();
    const W93bDb2SkillTable* stbl = w93b_skill_tbl_14075a5e0();
    i32 idx2 = 0;
    for (const u8* row = r2.row; row; row = w93b_skill_next2_1410e09f0(r2.iter_base, &idx2)) {
        const i32 link_key = static_cast<i32>(W93bReadColU32(tbl, row, 0));
        if (1u < stbl->bucket_count) {
            struct FindRes { u64 pad; const u8* node; u64 extra; } fres{};
            db2_idx_map_find_14086bf00(
                reinterpret_cast<Db2IndexDataMap*>(const_cast<W93bDb2IdxBucket*>(&stbl->buckets[1])),
                reinterpret_cast<Db2LookupIter*>(&fres),
                reinterpret_cast<const std::uint32_t*>(&link_key));
            const u8* end_ptr = stbl->buckets[1].bucket_data + stbl->bucket_count * 12u;
            if (fres.node != end_ptr) {
                const i32 base = *reinterpret_cast<const i32*>(fres.node + 4);
                const i32 cnt = *reinterpret_cast<const i32*>(fres.node + 8);
                const u8* const* arr = stbl->row_arrays[1];
                for (i32 j = 0; j < cnt; ++j) {
                    const u8* sub = arr[base + j];
                    if (sub && sub != &stbl->sentinel) {
                        const u8* p = sub + 4;
                        const u16 id = w93b_skill_u16_1416471b0(p);
                        if (id == static_cast<u16>(target_id)) {
                            return true;
                        }
                        if (id == 0 && W93bSkillEntryFree(spell_id, target_id, p)) {
                            return true;
                        }
                    }
                }
            }
        }
        ++idx2;
    }

    W93bDb2RangeQuery q{};
    W93bDb2RangeResult r{};
    W93bOpenRange(g_w93b_idx_spell_link, target_id, &q, &r, false);
    bool matched = false;
    while (r.cur_idx != -1) {
        const u8* row = static_cast<const u8*>(r.container->vtbl->get_row(r.container, &r.cur_idx));
        if (w93b_skill_u32_1410b5150(row + 4) == static_cast<u32>(spell_id)) {
            matched = true;
            break;
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93bCloseRange(&q, &r);
    return matched;
}

// 0x1416D8580 (1672B)
bool Db2MatchItemLevelRange(u32 level, const u8* item_ctx, u32* out_flag) {
    if (out_flag) {
        *out_flag = 0;
    }
    const u8* item = item_ctx + 16;
    const i16 key = static_cast<i16>(w93b_item_key_1416d0d70(item, 0));
    W93bDb2RangeQuery q{};
    W93bDb2RangeResult r{};
    W93bOpenRange(g_w93b_idx_item_lvl, key, &q, &r, false);
    const W93bDb2TableRuntime* tbl = w93b_tbl_140803e60();
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        const u8 min_lvl = static_cast<u8>(W93bReadColU32(tbl, row, 1));
        const u8 max_lvl = static_cast<u8>(W93bReadColU32(tbl, row, 2));
        if (level >= min_lvl && level <= max_lvl) {
            if (out_flag) {
                *out_flag = w93b_item_gu8_140803cb0(row);
            }
            W93bCloseRange(&q, &r);
            return true;
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93bCloseRange(&q, &r);

    const u16 k2 = w93b_item_key_1416d0d70(item, 0);
    if (static_cast<i32>(w91b_db2_fk_count_140863810(g_w93b_tbl_item_fk, k2)) > 0 ||
        static_cast<i32>(level) < static_cast<i8>(w93b_item_min_1416d0e60(item)) ||
        static_cast<i32>(level) > static_cast<i8>(w93b_item_max_1416d1070(item))) {
        return false;
    }
    return true;
}

// 0x1405D5DE6 (1546B)
void Db2RebuildCharReplaceableMaterials(W93bCharModel* model, u8 flag_a, u8 flag_b) {
    if ((model->state_flags & 0x14u) != 4u) {
        return;
    }
    w93b_char_mat_clear_1405c33e0(model->repl_mats.data,
                                  model->repl_mats.data + static_cast<std::size_t>(model->repl_mats.count) * 600u, 0);
    model->repl_mats.count = 0;

    const u32 base_id = *w93b_char_base_1405e0f60(model->base_id);
    const u32 cnt = w91b_db2_fk_count_140863810(g_w93b_tbl_char_mat_fk, base_id);
    w93b_char_mat_reserve_1405f3980(&model->repl_mats, cnt);

    W93bDb2RangeQuery q{};
    W93bDb2RangeResult r{};
    W93bOpenRange(g_w93b_idx_char_mat, static_cast<i32>(base_id), &q, &r, false);
    const W93bDb2TableRuntime* tbl = w93b_tbl_1407267c0();
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        const u32 mat_type = W93bReadColU32(tbl, row, 2);
        const u32 mat_flag = w93b_char_mat_flag_1405cbf20(row) & 1u;
        bool skip = false;
        if ((model->model_flags & 1u) != 0) {
            if (mat_type == 1 || mat_flag) {
                skip = true;
            }
        } else if (mat_flag) {
            model->state_flags |= 0x80u;
        }
        if (!skip) {
            const u64 cap = static_cast<u64>(model->repl_mats.cap_flags) & 0x7FFFFFFFFFFFFFFFULL;
            if (model->repl_mats.count == cap) {
                w93b_char_mat_reserve_1405f3980(&model->repl_mats, cap + 1);
            }
            u8* slot = model->repl_mats.data + static_cast<std::size_t>(model->repl_mats.count) * 600u;
            w93b_char_mat_ctor_1405c44e0(slot, w93b_char_mat_id_1405cd830(row));
            ++model->repl_mats.count;
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93bCloseRange(&q, &r);

    if ((model->model_flags & 1u) == 0) {
        bool changed = false;
        for (i32 cat = 0; cat < 20; ++cat) {
            for (i32 j = 0; j < 9; ++j) {
                const u32 tex_id = model->rows[cat].tex_ids[j];
                if (!tex_id) continue;
                const W93bCharMatSlot& cur_ms = model->rows[cat].mat_slots[j];
                if (cur_ms.lo[0] || cur_ms.lo[1] || cur_ms.hi) continue;
                W93bCharMatSlot ms{};
                if (const void* rec = w93b_char_tex_get_140733810(tex_id, static_cast<u32>(cat))) {
                    const i32 key = w93b_char_tex_key_1405c9430(rec);
                    if (w93b_char_tex_slot_1405e14b0(&ms, key, model->sex_id, model->race_id,
                                                      model->customization_id)) {
                        model->rows[cat].mat_slots[j] = ms;
                        changed = true;
                    }
                }
            }
        }
        if (changed) {
            model->state_flags |= 2u;
            if ((model->model_flags & 1u) == 0) {
                w93b_char_upd1_1405d6740(model);
                w93b_char_upd2_1405eaa70(model, (model->model_flags & 4u) != 0);
            }
        }
    }

    u8 opt_buf[40]{};
    w93b_char_ctx_init_1405f64f0(opt_buf);
    W93bCharComposeCtx ctx{};
    ctx.hash_buckets = 8;
    ctx.rb_left = &ctx.rb_head;
    ctx.rb_right = &ctx.rb_head;
    ctx.load_factor = 0x3F800000;
    w93b_char_opt_copy_1405c51a0(opt_buf, &model->customization_id);
    w93b_char_opt_apply_1405ffd70(&model->customization_id, 3, &ctx);

    ctx.tex_array = model->rows;
    ctx.flags0 = (model->geo_flags != 0) ? 1 : 0;
    ctx.flags1 = ((model->model_flags & 4u) != 0) ? 1 : 0;
    ctx.flags2 = flag_a;
    ctx.flags3 = flag_b;
    ctx.extra_flag = model->extra_flag;
    ctx.global_flag = g_w93b_char_mat_cnt;
    ctx.tint_r = model->tint_r;
    ctx.tint_g = model->tint_g;
    ctx.tint_b = model->tint_b;

    u8* end_p = model->repl_mats.data + static_cast<std::size_t>(model->repl_mats.count) * 600u;
    for (u8* p = model->repl_mats.data; p != end_p; p += 600) {
        w93b_char_compose_1405d3300(p, opt_buf);
    }
    model->state_flags |= 0x10u;

    auto* lnk = reinterpret_cast<W93bLinkNode*>(reinterpret_cast<u8*>(model) + g_w93b_char_link_off);
    if (lnk->next) {
        auto* prev = reinterpret_cast<W93bLinkNode**>(
            (lnk->prev_tagged & 1u) || !lnk->prev_tagged
                ? (lnk->prev_tagged & ~1ULL)
                : (lnk->prev_tagged + reinterpret_cast<std::uintptr_t>(lnk) -
                   reinterpret_cast<std::uintptr_t>(lnk->next) + 8));
        *prev = lnk->next;
        lnk->next->prev_tagged = lnk->prev_tagged;
        lnk->next = nullptr;
        lnk->prev_tagged = 0;
    }
    auto* head = static_cast<W93bLinkNode*>(g_w93b_char_list_head);
    lnk->next = head;
    lnk->prev_tagged = reinterpret_cast<std::uintptr_t>(g_w93b_char_list_tail);
    g_w93b_char_list_tail = model;

    auto* rn = static_cast<W93bHashNode*>(ctx.rb_head);
    while (rn) {
        w93b_char_rb_drop_1405f2d60(&ctx.rb_head, reinterpret_cast<u8*>(rn) + 8);
        W93bHashNode* next = *reinterpret_cast<W93bHashNode**>(reinterpret_cast<u8*>(rn) + 16);
        reinterpret_cast<u8*>(rn)[44] = 0;
        sub_14020B190(rn, kRbCompName, -6, 0);
        rn = next;
    }
    if (ctx.hash_table) {
        auto** buckets = static_cast<W93bHashNode**>(ctx.hash_table);
        for (u64 j = 0; j < ctx.hash_buckets; ++j) {
            W93bHashNode* cur = buckets[j];
            while (cur) {
                W93bHashNode* next = cur->next;
                reinterpret_cast<u8*>(cur)[28] = 0;
                sub_14020B190(cur, kChainedCompName, -6, 0);
                cur = next;
            }
        }
        sub_14020B190(ctx.hash_table, kChainedCompPtrName, -6, 0);
    }
    const i64 opt_cap = *reinterpret_cast<const i64*>(opt_buf + 24);
    if (opt_cap >= 0) {
        sub_14020B190(*reinterpret_cast<void* const*>(opt_buf + 16), kCharOptName, -6, 0);
    }
}

// 0x142378130 (1545B)
u32 Db2FindMatchingRaceVisualId(i32 key, u32 start_id) {
    u32 ids[64]{};
    u32 id_count = 0;

    W93bDb2RangeQuery q{};
    W93bDb2RangeResult r{};
    W93bOpenRange(g_w91b_idx_142cd4448, key, &q, &r, true);
    const auto* tbl = reinterpret_cast<const W93bDb2TableRuntime*>(w91b_tbl_140740150());
    while (r.cur_idx != -1 && id_count < 64u) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        ids[id_count++] = W93bReadColU32(tbl, row, 0);
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93bCloseRange(&q, &r);

    u32 cur_id = start_id;
    char dummy = 0;
    while (const u8* chain_rec = static_cast<const u8*>(
               w90_spell_get_record_1408644b0(g_w92c_tbl_diff, cur_id, 0, &dummy))) {
        for (u32 i = 0; i < id_count; ++i) {
            if (const void* item = w90_spell_get_record_1408644b0(g_w93b_tbl_race_item, ids[i], 0, &dummy)) {
                if (static_cast<u8>(W93bReadColU32(tbl, item, 1)) == static_cast<u8>(cur_id)) {
                    return cur_id;
                }
            }
        }
        cur_id = w93b_race_parent_1411064e0(chain_rec + 4);
    }
    return 0;
}

// 0x14181C750 (1498B)
u32 Db2GetTradeSkillTools(void* L) {
    if (!w93b_lua_check_140590100(L, 1)) {
        w93b_lua_err_140592120(L, "Usage: GetTradeSkillTools(index)");
        return 0;
    }
    u32 count = 0;
    const u32 idx = static_cast<u32>(static_cast<i32>(w93b_lua_num_1405915c0(L, 1)) - 1);
    u8* player = static_cast<u8*>(Adapt_w91b_active_player_141268af0());
    if (idx >= g_w93b_ts_count || !player) {
        return 0;
    }
    const W93bTradeSkillEntry* entry = &g_w93b_ts_list[idx];
    const void* spell = w93a_spell_rec_14083e760(entry->spell_id);
    char dummy = 0;
    if (spell) {
        if (const u16 tool_id = w93b_ts_u16_141809a10(spell)) {
            if (const i32* rec = static_cast<const i32*>(
                    w90_spell_get_record_1408644b0(g_w93b_tbl_ts_tool, tool_id, 0, &dummy))) {
                w93b_lua_ensure_14058f490(L, 2);
                const char* s = rec[0] ? (reinterpret_cast<const char*>(rec) + rec[0]) : w61d_buf;
                w91b_lua_pushstr_14058fc10(L, s);
                lua_pushnum_14058fbf0(L, 1.0);
                ++count;
            }
        }
        if (w93b_ts_flag_14191a360(1)) {
            if (const u16 cat_id = w93b_ts_u16_1412afea0(spell)) {
                W93bDb2RangeQuery q{};
                W93bDb2RangeResult r{};
                W93bOpenRange(g_w93b_idx_ts_cat, cat_id, &q, &r, false);
                while (r.cur_idx != -1) {
                    const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
                    if (const u16 cid = w93b_ts_u16_1412b0680(row)) {
                        if (const i32* cr = static_cast<const i32*>(
                                w90_spell_get_record_1408644b0(g_w93b_tbl_ts_cat, cid, 0, &dummy))) {
                            w93b_lua_ensure_msg_140591fd0(L, 2, "stack overflow");
                            const char* s = cr[1] ? (reinterpret_cast<const char*>(cr + 1) + cr[1]) : w61d_buf;
                            w91b_lua_pushstr_14058fc10(L, s);
                            w91b_lua_pushbool_14058f940(L, 1);
                            ++count;
                        }
                        break;
                    }
                    r.container->vtbl->advance(r.container, &r.cur_idx);
                }
                W93bCloseRange(&q, &r);
            }
        }
    }

    const void* reag = w93b_ts_reag_1407ee430(entry->spell_id);
    if (!reag) {
        return count * 2u;
    }
    void* inv = player + 167904;
    for (u64 i = 0; i < 2; ++i) {
        const u32 item_id = w93b_ts_item_1410ae2d0(reag, i);
        if (!item_id) continue;
        const char* out_name = nullptr;
        struct NameCtx { void* vtbl; const char** out; } ctx{&g_w93b_ts_vtable, &out_name};
        if (!w91c_mount_custom_1409aafc0(g_w55g_aucItemCache, static_cast<i32>(item_id), &ctx,
                                         reinterpret_cast<void*>(&w93b_ts_name_cb_14181ea90), 0)) {
            w93b_lua_ensure_msg_140591fd0(L, 2, "stack overflow");
            w91b_lua_pushstr_14058fc10(L, out_name);
            if (w93b_ts_has_item_1413d0060(inv, item_id, 0)) {
                lua_pushnum_14058fbf0(L, 1.0);
            } else {
                w91b_lua_pushnil_14058fbd0(L);
            }
            ++count;
        }
    }

    if (w93b_ts_flag_14191a360(1)) {
        const W93bDb2TableRuntime* tbl = w93b_tbl_1407ee420();
        const W93bDb2PackedSection* sec = tbl->packed_section;
        const auto row_addr = reinterpret_cast<std::uintptr_t>(reag);
        for (u64 i = 0; i < 2; ++i) {
            u16 tool_kind = 0;
            if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
                const W93bDb2ColDesc* col = &tbl->col_descs[1];
                if (col->storage_type != 4) {
                    continue;
                }
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(reag) + (col->bit_offset_or_default >> 3), sizeof(raw));
                const u32 shift = col->bit_offset_or_default & 7u;
                const u32 pi = static_cast<u32>((raw << (64u - col->bit_width - shift)) >> (64u - col->bit_width));
                const auto* arr_pal = reinterpret_cast<const W93bDb2ArrayPallet*>(tbl->array_pallets[1]);
                tool_kind = arr_pal->values[(pi * 2u + i) * 2u];
            } else {
                std::memcpy(&tool_kind, reinterpret_cast<const u8*>(reag) + g_w93b_ts_raw_off[1] + i * 2u, sizeof(tool_kind));
            }
            if (!tool_kind) continue;
            const u16 tid = w93b_ts_tool_1410ae080(reag, i);
            if (const i32* tr = static_cast<const i32*>(
                    w90_spell_get_record_1408644b0(g_w93b_tbl_ts_reagent, tid, 0, &dummy))) {
                w93b_lua_ensure_msg_140591fd0(L, 2, "stack overflow");
                const char* s = tr[0] ? (reinterpret_cast<const char*>(tr) + tr[0]) : w61d_buf;
                w91b_lua_pushstr_14058fc10(L, s);
                if (w93b_ts_has_tool_1413d0940(inv, tid, 0)) {
                    lua_pushnum_14058fbf0(L, 1.0);
                } else {
                    w91b_lua_pushnil_14058fbd0(L);
                }
                ++count;
            }
        }
    }
    return count * 2u;
}

// 0x14110B327 (1307B)
bool Db2CollectSpellVisualKitFlags(W93bSpellKitFlags* out, u32 spell_id, const void* a3, const void* a4) {
    char dummy = 0;
    const u8* rec = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w92d_tbl_spell, spell_id, 0, &dummy));
    if (!rec) {
        return false;
    }
    if (a3 && a4 && !w93a_sv_match_1410f1410(a3, a4, const_cast<u8*>(rec))) {
        out->flags |= 1u;
        return true;
    }

    const u8* sub = rec + 24;
    const u8 slot = out->count;
    out->spell_ids[slot] = spell_id;
    out->masks[slot] = 0;
    if (w93b_sv_u16_1410f79c0(sub)) {
        out->flags |= 8u;
        const u32 f = w92d_get_u32_1410b5870(sub);
        if ((f & 0x10000020u) != 0) out->flags |= 0x10u;
        if ((f & 4u) != 0) out->flags |= 0x20u;
    }

    const u32 existing_mask = out->combined_mask;
    W93bDb2RangeQuery q{};
    W93bDb2RangeResult r{};
    W93bOpenRange(g_w91c_idx_142d132d8, static_cast<i32>(spell_id), &q, &r, false);
    const W93bDb2TableRuntime* tbl = w93b_tbl_140844fe0();
    while (r.cur_idx != -1) {
        const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
        const u32 bit = W93bReadColU32(tbl, row, 0);
        if (((1u << bit) & existing_mask) == 0) {
            out->masks[slot] |= (1u << bit);
            if (bit == 3) {
                const u32 f = w92d_get_u32_1410b5870(sub);
                if ((f & 0x20000u) != 0) out->flags |= 2u;
                if ((f & 2u) != 0) out->flags |= 4u;
            }
        }
        r.container->vtbl->advance(r.container, &r.cur_idx);
    }
    W93bCloseRange(&q, &r);
    out->combined_mask |= out->masks[slot];
    ++out->count;
    return true;
}

// 0x1412BC8CD (1214B)
bool Db2FindTradeSkillMatch(void*, u32 cat_id, i32 key, i32* out_count) {
    i32 count = 0;
    bool found = false;
    char dummy = 0;
    const u8* cat = static_cast<const u8*>(w90_spell_get_record_1408644b0(g_w93b_tbl_ts_cat, cat_id, 0, &dummy));
    if (cat) {
        const u16 sub_id = w93b_ts_sub_14099d640(cat + 8);
        W93bDb2RangeQuery q{};
        W93bDb2RangeResult r{};
        W93bOpenRange(g_w93b_idx_ts_cat, key, &q, &r, false);
        const W93bDb2TableRuntime* tbl = w93b_tbl_140832cb0();
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            ++count;
            const u16 val = static_cast<u16>(W93bReadColU32(tbl, row, 0));
            if (val == static_cast<u16>(cat_id) || val == sub_id) {
                found = true;
                break;
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93bCloseRange(&q, &r);
    }
    if (out_count) {
        *out_count = count;
    }
    return found;
}

// 0x141A157BE (1168B)
W93bRbTree* Db2FilterDungeonRoleFlags(W93bRbTree* out_tree, const u32* dungeon_ids) {
    const i32 init_roles[3] = {4, 3, 5};
    out_tree->root = nullptr;
    out_tree->left = out_tree;
    out_tree->right = out_tree;
    out_tree->flag = 0;
    out_tree->count = 0;
    w93b_rb_init_1419fb8e0(out_tree, init_roles, init_roles + 3);

    const W93bDb2TableRuntime* tbl = w93b_tbl_140712260();
    for (i32 i = 0; i < 12; ++i) {
        const u32 did = dungeon_ids[i];
        if (!did) {
            return out_tree;
        }
        W93bDb2RangeQuery q{};
        W93bDb2RangeResult r{};
        W93bOpenRange(g_w92d_idx_item_equip, static_cast<i32>(did), &q, &r, true);
        while (r.cur_idx != -1) {
            const void* row = r.container->vtbl->get_row(r.container, &r.cur_idx);
            const u32 val = W93bReadColU32(tbl, row, 3, 12);
            i32 role_key = 0;
            switch (w93b_role_chk_14132db90(did, val)) {
                case 0: case 1: role_key = 5; break;
                case 2: case 3: role_key = 3; break;
                case 4: case 5: role_key = 4; break;
                default: break;
            }
            if (role_key != 0) {
                W93bRbNode* cur = out_tree->root;
                W93bRbNode* match = reinterpret_cast<W93bRbNode*>(out_tree);
                while (cur) {
                    if (cur->key < role_key) {
                        cur = cur->right;
                    } else if (cur->key > role_key) {
                        match = cur;
                        cur = cur->left;
                    } else {
                        match = cur;
                        break;
                    }
                }
                u8 dummy_it[8]{};
                w93b_rb_erase_141a2b830(out_tree, dummy_it, match);
            }
            r.container->vtbl->advance(r.container, &r.cur_idx);
        }
        W93bCloseRange(&q, &r);
    }
    return out_tree;
}
