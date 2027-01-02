#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

// ---- shared DB2 runtime layouts ----
struct W91cDb2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W91cDb2SchemaMeta, raw_col_offsets) == 32, "W91cDb2SchemaMeta::raw_col_offsets");

struct W91cDb2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W91cDb2ColDesc) == 24, "W91cDb2ColDesc size");

struct W91cDb2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W91cDb2PalletEntry) == 24, "W91cDb2PalletEntry size");

struct W91cDb2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W91cDb2SparseSlot) == 8, "W91cDb2SparseSlot size");

struct W91cDb2SparseHash {
    u64 bucket_count;
    const W91cDb2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W91cDb2SparseHash) == 40, "W91cDb2SparseHash size");

struct W91cDb2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W91cDb2PackedSection, record_size) == 48, "W91cDb2PackedSection::record_size");
static_assert(offsetof(W91cDb2PackedSection, record_count) == 64, "W91cDb2PackedSection::record_count");

struct W91cDb2TableRuntime {
    void* vtable;
    const W91cDb2SchemaMeta* schema;
    const W91cDb2ColDesc* col_descs;
    u8 pad18[16];
    const W91cDb2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W91cDb2SparseHash* sparse_maps;
    u8 pad60[56];
    void* index_root;
    u8 padA0[160];
    const W91cDb2PackedSection* packed_section;
};
static_assert(offsetof(W91cDb2TableRuntime, array_pallets) == 64, "W91cDb2TableRuntime::array_pallets");
static_assert(offsetof(W91cDb2TableRuntime, packed_section) == 320, "W91cDb2TableRuntime::packed_section");

struct W91cDb2RangeIterVtable {
    void* pad00[5];
    void* (*get_record)(void* iter_obj, i32* cursor_ptr);
    void* pad30;
    void (*advance)(void* iter_obj, i32* cursor_ptr);
};
static_assert(offsetof(W91cDb2RangeIterVtable, get_record) == 40, "W91cDb2RangeIterVtable::get_record");
static_assert(offsetof(W91cDb2RangeIterVtable, advance) == 56, "W91cDb2RangeIterVtable::advance");

struct W91cDb2RangeIterObj {
    const W91cDb2RangeIterVtable* vtable;
};

struct W91cDb2RangeQuery {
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
static_assert(offsetof(W91cDb2RangeQuery, index_obj) == 0x2020, "W91cDb2RangeQuery::index_obj");

struct W91cDb2RangeIter {
    i32 cursor;
    i32 pad04;
    void* heap_buf;
    u64 count;
    i64 cap;
    u8 inline_buf[0x1FF0];
    W91cDb2RangeIterObj* iter_obj;
};
static_assert(offsetof(W91cDb2RangeIter, iter_obj) == 0x2010, "W91cDb2RangeIter::iter_obj");

// ---- Function-specific layouts ----
struct W91cMountDisplaySlots {
    u32 count;
    u16 pad04;
    u16 pad06;
    const void* slots[5];
};
static_assert(offsetof(W91cMountDisplaySlots, slots) == 8, "W91cMountDisplaySlots::slots");
static_assert(sizeof(W91cMountDisplaySlots) == 48, "W91cMountDisplaySlots size");

struct W91cMountFilterCb {
    void* vtbl;
    W91cMountDisplaySlots* out;
    u8 flag;
    u8 pad11[7];
};
static_assert(offsetof(W91cMountFilterCb, out) == 8, "W91cMountFilterCb::out");

struct W91cAuraState {
    u8 pad00[60];
    u32 spell_id;
    u8 pad40[36];
    u32 flags;
};
static_assert(offsetof(W91cAuraState, spell_id) == 60, "W91cAuraState::spell_id");
static_assert(offsetof(W91cAuraState, flags) == 100, "W91cAuraState::flags");

struct W91cUnitAnimState {
    u8 pad00[8];
    void* owner;
    u8 pad10[6600];
    i32 spell_id;
    u32 pad19DC;
    u64 target_guid[2];
    u8 pending_slot[8];
};
static_assert(offsetof(W91cUnitAnimState, spell_id) == 6616, "W91cUnitAnimState::spell_id");
static_assert(offsetof(W91cUnitAnimState, target_guid) == 6624, "W91cUnitAnimState::target_guid");
static_assert(offsetof(W91cUnitAnimState, pending_slot) == 6640, "W91cUnitAnimState::pending_slot");

struct W91cUnitVisualEvent {
    u32 zero0;
    u32 visual_id;
    u32 zero2;
    u32 zero3;
    i32 event_kind;
    u32 pad14;
    u64 zero_a[4];
    i32 handle_id;
    u32 pad3C;
    u64 zero_b[2];
    u8 zero_tail[32];
};
static_assert(offsetof(W91cUnitVisualEvent, event_kind) == 16, "W91cUnitVisualEvent::event_kind");
static_assert(offsetof(W91cUnitVisualEvent, handle_id) == 56, "W91cUnitVisualEvent::handle_id");

struct W91cSkillOwner {
    u8 pad00[8];
    void* model_ctx;
};

struct W91cArenaPacket {
    u8 pad00[32];
    u8 key_block[72];
    i32 map_id;
    i32 start_delta;
    i32 end_delta;
    u8 flag_a;
    u8 role_mode;
    u8 has_bracket;
};
static_assert(offsetof(W91cArenaPacket, map_id) == 104, "W91cArenaPacket::map_id");
static_assert(offsetof(W91cArenaPacket, flag_a) == 116, "W91cArenaPacket::flag_a");
static_assert(offsetof(W91cArenaPacket, role_mode) == 117, "W91cArenaPacket::role_mode");
static_assert(offsetof(W91cArenaPacket, has_bracket) == 118, "W91cArenaPacket::has_bracket");

struct W91cArenaSession {
    u8 pad00[16];
    u32 session_id;
    u8 pad14[36];
    const u16* bracket_ptr;
    u8 pad38[20];
    u32 status;
    u8 pad58[44];
    u32 role_mode;
};
static_assert(offsetof(W91cArenaSession, session_id) == 16, "W91cArenaSession::session_id");
static_assert(offsetof(W91cArenaSession, bracket_ptr) == 56, "W91cArenaSession::bracket_ptr");
static_assert(offsetof(W91cArenaSession, status) == 84, "W91cArenaSession::status");
static_assert(offsetof(W91cArenaSession, role_mode) == 132, "W91cArenaSession::role_mode");

struct W91cU32Vec {
    u32* data;
    u64 len;
    u64 cap;
};
static_assert(sizeof(W91cU32Vec) == 24, "W91cU32Vec size");

struct W91cCriteriaUnit {
    u8 pad00[384];
    u8 skills_block[1960];
    u8 stats_block[64];
};
static_assert(offsetof(W91cCriteriaUnit, skills_block) == 384, "W91cCriteriaUnit::skills_block");
static_assert(offsetof(W91cCriteriaUnit, stats_block) == 2344, "W91cCriteriaUnit::stats_block");

// ---- canon externs ----
struct Db2RangeQuery;
struct Db2RangeResult;
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern std::uint8_t w90_spell_kind_1406ffaf0(void* rec); // 0x1407006F0
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern "C" std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
static inline void* Adapt_w90c_taxi_pick_141484700(void* _a0, i32 _a1, const char* _a2, i32 _a3) { return reinterpret_cast<void*>(w90c_taxi_pick_141484700(reinterpret_cast<const void*>(_a0), static_cast<std::uint32_t>(_a1), _a2, static_cast<std::int32_t>(_a3))); }
extern u16 db2_get_u16_1410ef060(const void* rec); // 0x1410EF060

// ---- function-specific externs ----
extern u32 db2_w5_cu32_1405ccf10(const void* rec); // 0x1405CCF10
extern W91cDb2TableRuntime* w91c_tbl_140732c00(); // 0x140733800
extern u32 w91c_mount_custom_1409aafc0(void* tbl, i32 mount_id, void* cb, void* out, i32 zero); // 0x1409ABBC0
extern W91cDb2TableRuntime* w91c_tbl_14084a3c0(); // 0x14084AFC0
extern std::int32_t w91c_spell_flags_140605bf0(void* rec, std::int32_t zero); // 0x1406067F0
extern u32 db2_get_u32_1413dbaf0(const void* rec); // 0x1413DBAF0
extern u32 db2_get_u32_140605fa0(const void* rec); // 0x140605FA0
extern void* w91c_vis_rec_141424fe0(std::uint32_t id); // 0x141425BE0
extern std::uint32_t w91c_vis_flags_141185260(void* rec, std::int32_t idx); // 0x141185E60
extern u8 w91c_slot_valid_14028f520(void* slot); // 0x140290120
extern void w91c_slot_remove_141292ce0(void* owner, void* slot); // 0x1412938E0
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern u32 db2_w5_cu32_1410b72f0(const void* rec); // 0x1410B72F0
extern u32 db2_get_u32_1410f86b0(const void* rec); // 0x1410F86B0
extern u32 db2_w5_cu32_1410f84c0(const void* rec); // 0x1410F84C0
extern void w91c_event_id_141406d20(i32* out_id, i64 kind); // 0x141407920
extern void w91c_event_push_1413ee270(void* unit, const W91cUnitVisualEvent* ev); // 0x1413EEE70
extern i64 w91c_slot_clear_14033e1f0(void* slot); // 0x14033EDF0
extern u8 w91c_model_query_141a56030(void* model_ctx, u16 anim_id, u32 arg, u32* out_val); // 0x141A56C30
extern u32 db2_w5_cu32_1410efe10(const void* rec); // 0x1410EFE10
extern u8 db2_w4_c8u8_14130cec0(const void* rec); // 0x14130CEC0
extern u32 db2_w5_cu32_14130e900(const void* rec); // 0x14130E900
extern W91cArenaSession* w91c_arena_find_1416dcf50(const void* key_block, char* scratch); // 0x1416DDB50
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern u8 db2_w5_cu8b_1416d1c70(const void* rec); // 0x1416D1C70
extern i32 db2_w5_cu32_1416d3520(const void* rec); // 0x1416D3520
extern int __cdecl w91c_arena_cmp_1416dc890(const void* a, const void* b); // 0x1416DD490
extern void w91c_arena_notify_14109b4b0(); // 0x14109C0B0
extern void w91c_arena_relay_14109b4c0(u32 session_id); // 0x14109C0C0
extern i64 w91c_arena_finish_14109b4a0(); // 0x14109C0A0
struct PbIntVec;
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t cap); // 0x14070A0B0
extern W91cDb2TableRuntime* w91c_tbl_140800da0(); // 0x1408019A0
extern u8 w91c_spell_valid_1408864c0(void* tbl, u32 id); // 0x1408870C0
extern i32 w91c_criteria_key_14132a700(); // 0x14132B300
extern const i32* w91c_unit_stat_141327650(void* stats_block, i64 idx); // 0x141328250
extern u8 db2_get_u8_141328900(const void* rec); // 0x141328900
extern u8 db2_get_u8_141328b10(const void* rec); // 0x141328B10
extern u32 db2_get_u32_1413292e0(const void* rec); // 0x1413292E0
extern u32 w91c_req_rank_14132c9c0(void* unit, u32 spell_id, u32 level, u8 flag); // 0x14132D5C0
extern u8 w91c_cur_rank_1411f3bc0(void* skills_block, u32 spell_id); // 0x1411F47C0

// ---- globals ----
extern void* g_w91c_idx_142cd0ff8; // 0x142CD1BF8
extern void* g_w91c_mount_cb_vtbl_14277a898; // 0x14277B498
extern u8 g_w91c_tbl_142cfc4b0[]; // 0x142CFD0B0
extern void* g_w91c_idx_142d14c08; // 0x142D15808
extern u8 g_w91c_tbl_142cd3a00[]; // 0x142CD4600
extern void* g_w91c_idx_142cd3e78; // 0x142CD4A78
extern u8 g_w91c_tbl_142cd3430[]; // 0x142CD4030
extern void* g_w91c_idx_142d132d8; // 0x142D13ED8
extern u8 g_w91c_tbl_142d02ef0[]; // 0x142D03AF0
extern u8 g_w91c_tbl_142d051d0[]; // 0x142D05DD0
extern void* g_w91c_idx_142d05268; // 0x142D05E68
extern u8 g_w91c_tbl_142d16350[]; // 0x142D16F50
extern i32 g_w91c_arena_map_1431ad128; // 0x1431ADD28
extern u8 g_w91c_arena_kind_1431ad12c; // 0x1431ADD2C
extern i32 g_w91c_arena_start_1431ad130; // 0x1431ADD30
extern i32 g_w91c_arena_end_1431ad134; // 0x1431ADD34
extern u8 g_w91c_arena_flag_1431ad12d; // 0x1431ADD2D
extern u32 g_w91c_arena_sid_1431ad124; // 0x1431ADD24
extern u32 g_w91c_arena_bracket_1431adc78; // 0x1431AE878
extern void* g_w91c_idx_142cfd858; // 0x142CFE458
extern i32 g_w91c_arena_cnt_1431ad4c4; // 0x1431AE0C4
extern i32 g_w91c_arena_ids_1431ad4f8[]; // 0x1431AE0F8
extern i32 g_w91c_arena_sel_142bb7840; // 0x142BB8440
extern u32 g_w91c_arena_locked_1431ad3e4; // 0x1431ADFE4
extern u32 g_w91c_arena_rows_1431ad3d0; // 0x1431ADFD0
extern u32 g_w91c_arena_rows_cur_1431ad3d4; // 0x1431ADFD4
extern void* g_w91c_arena_buf_1431ad150; // 0x1431ADD50
extern u8 g_w91c_tbl_142d030e0[]; // 0x142D03CE0
extern void* g_w91c_idx_142d03178; // 0x142D03D78
extern i32 g_w91c_raw_offs_142743ef0[4]; // 0x142744AF0
extern u8 g_w91c_tbl_142ccc420[]; // 0x142CCD020
extern void* g_w91c_idx_142cdd3a8; // 0x142CDDFA8

namespace wow::data {
namespace {

constexpr const char kDbcTypesFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char kUnitAnimFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitAnim_C.cpp";
constexpr i64 kInlineCap1024 = static_cast<i64>(0x8000000000000400ULL);

void CleanupRange(W91cDb2RangeIter& it, W91cDb2RangeQuery& q) {
    if (it.cap >= 0) {
        sub_14020B190(it.heap_buf, kDbcTypesFile, static_cast<std::int32_t>(255ULL), 0);
        it.heap_buf = nullptr;
    }
    if (q.buf_cap >= 0) {
        sub_14020B190(q.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255ULL), 0);
    }
}

void OpenRangeCopy(W91cDb2RangeQuery& q, W91cDb2RangeIter& it, void* index_root, i32 fk) {
    q.cur_index = -1;
    q.filter_key = fk;
    q.buf_ptr = q.inline_buf;
    q.buf_count = 0;
    q.buf_cap = kInlineCap1024;
    q.index_obj = index_root;
    q.key_copy = fk;
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
}

void OpenRangeDirect(W91cDb2RangeQuery& q, W91cDb2RangeIter& it, void* index_root, i32 fk) {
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
T ReadCol0(W91cDb2TableRuntime* tbl, const u8* rec) {
    const W91cDb2PackedSection* sec = tbl->packed_section;
    const std::uintptr_t rec_addr = reinterpret_cast<std::uintptr_t>(rec);
    if (sec != nullptr &&
        rec_addr - sec->base_addr < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W91cDb2ColDesc& desc = tbl->col_descs[0];
        switch (desc.storage_type) {
            case 1: {
                const u64 word = ReadU64(rec + (desc.bit_offset_or_default >> 3));
                const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
                return static_cast<T>((word << lshift) >> rshift);
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(tbl, rec));
                const W91cDb2SparseHash& h = tbl->sparse_maps[0];
                u64 k = static_cast<u64>(static_cast<i64>(key));
                k ^= k >> 33;
                k *= 0xFF51AFD7ED558CCDULL;
                k ^= k >> 33;
                k *= 0xC4CEB9FE1A85EC53ULL;
                k ^= k >> 33;
                const u64 mask = h.bucket_count - 1;
                u64 idx = k & mask;
                u64 probe = 0;
                const W91cDb2SparseSlot* found = h.buckets + h.bucket_count;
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
                const u64 word = ReadU64(rec + (desc.bit_offset_or_default >> 3));
                const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
                const u32 pal_idx = static_cast<u32>((word << lshift) >> rshift);
                return static_cast<T>(tbl->pallets[0].values[pal_idx]);
            }
            case 5: {
                const u64 word = ReadU64(rec + (desc.bit_offset_or_default >> 3));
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
    std::memcpy(&val, rec + tbl->schema->raw_col_offsets[0], sizeof(T));
    return val;
}

u32 ReadArrayPaletteElemCol1(W91cDb2TableRuntime* tbl, const u8* rec, u64 elem_idx) {
    const W91cDb2PackedSection* sec = tbl->packed_section;
    const std::uintptr_t rec_addr = reinterpret_cast<std::uintptr_t>(rec);
    if (sec != nullptr &&
        rec_addr - sec->base_addr < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W91cDb2ColDesc& desc = tbl->col_descs[1];
        if (desc.storage_type != 4u) {
            return 0;
        }
        const u64 word = ReadU64(rec + (desc.bit_offset_or_default >> 3));
        const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
        const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
        const u32 pal_row = static_cast<u32>((word << lshift) >> rshift);
        return tbl->array_pallets[1][elem_idx + 6u * pal_row];
    }
    u32 val = 0;
    std::memcpy(&val, rec + g_w91c_raw_offs_142743ef0[1] + 4 * elem_idx, sizeof(val));
    return val;
}

void CollectArenaEntriesForKey(i32 fk) {
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeCopy(q, it, g_w91c_idx_142cfd858, fk);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor)) + 20;
        if (db2_w5_cu8b_1416d1c70(rec) == 2u) {
            g_w91c_arena_ids_1431ad4f8[g_w91c_arena_cnt_1431ad4c4++] = db2_w5_cu32_1416d3520(rec);
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
}

} // namespace

// 0x1405E0203 (787B)
u32 Db2EvaluateCharCustomGroupMode(i32 fk, const void* option_rec) {
    if (option_rec == nullptr || (db2_w5_cu32_1405ccf10(option_rec) & 0x19u) == 0) {
        return 0;
    }
    u32 mode = 1;
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeCopy(q, it, g_w91c_idx_142cd0ff8, fk);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const i8 kind = static_cast<i8>(ReadCol0<u8>(w91c_tbl_140732c00(), rec));
        if (kind == 1) {
            CleanupRange(it, q);
            return 3;
        }
        if (kind == 0) {
            mode = 2;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return mode;
}

// 0x1409A5E57 (747B)
W91cMountDisplaySlots* Db2LookupMountDisplaySlots(W91cMountDisplaySlots* out, i32 mount_id, u8 flag) {
    std::memset(out, 0, sizeof(*out));
    if (mount_id == 0) {
        return out;
    }
    W91cMountFilterCb cb{g_w91c_mount_cb_vtbl_14277a898, out, flag, {}};
    if (w91c_mount_custom_1409aafc0(g_w91c_tbl_142cfc4b0, mount_id, &cb, out, 0) == 1u) {
        return out;
    }
    i32 total_seen = 0;
    i32 placed = 0;
    u32 max_slot = 0;
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeCopy(q, it, g_w91c_idx_142d14c08, mount_id);
    while (it.cursor != -1) {
        ++total_seen;
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        const u32 slot = ReadCol0<u8>(w91c_tbl_14084a3c0(), rec);
        if (slot >= 5u || out->slots[slot] != nullptr) {
            break;
        }
        out->slots[slot] = rec;
        ++placed;
        if (slot > max_slot) {
            max_slot = slot;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    if (placed == total_seen) {
        if (placed != 0) {
            out->count = max_slot + 1;
        }
    } else {
        std::memset(out->slots, 0, sizeof(out->slots));
    }
    return out;
}

// 0x1413E2600 (733B)
i64 Db2AuraHasVisualFlag(void* /*unused*/, i32 allow_passive, const W91cAuraState* aura) {
    char scratch = 0;
    const void* spell_rec = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3a00, aura->spell_id, 0, &scratch);
    if (spell_rec == nullptr) {
        return 0;
    }
    if ((aura->flags & 0x1000u) == 0 || (aura->flags & 0x100u) != 0 ||
        (allow_passive == 0 && (w91c_spell_flags_140605bf0(const_cast<void*>(spell_rec), 0) & 4) != 0)) {
        return 0;
    }
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeCopy(q, it, g_w91c_idx_142cd3e78, static_cast<i32>(aura->spell_id));
    while (it.cursor != -1) {
        const auto* eff = static_cast<const u32*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
        if (eff[0] == 6u) {
            const void* sub = w90_spell_get_record_1408644b0(g_w91c_tbl_142cd3430, eff[1], 0, &scratch);
            if (sub != nullptr) {
                void* vis_a = w91c_vis_rec_141424fe0(db2_get_u32_1413dbaf0(sub));
                if (vis_a != nullptr && (w91c_vis_flags_141185260(vis_a, 0) & 0x100000u) != 0) {
                    CleanupRange(it, q);
                    return 1;
                }
                void* vis_b = w91c_vis_rec_141424fe0(db2_get_u32_140605fa0(sub));
                if (vis_b != nullptr && (w91c_vis_flags_141185260(vis_b, 0) & 0x100000u) != 0) {
                    CleanupRange(it, q);
                    return 1;
                }
            }
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return 0;
}

// 0x1413FF041 (731B)
i64 UnitAnimClearPendingVisuals(W91cUnitAnimState* state, u8 dispatch_events) {
    if (w91c_slot_valid_14028f520(state->pending_slot) != 0) {
        w91c_slot_remove_141292ce0(state->owner, state->pending_slot);
        if (dispatch_events != 0) {
            const i32 kind = static_cast<i8>(w91c_unit_kind_1413e9d90());
            void* target = Adapt_w90c_taxi_pick_141484700(state->target_guid, kind, kUnitAnimFile, 3274);
            if (target != nullptr) {
                W91cDb2RangeQuery q{};
                W91cDb2RangeIter it{};
                OpenRangeCopy(q, it, g_w91c_idx_142d132d8, state->spell_id);
                while (it.cursor != -1) {
                    const void* rec = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
                    const u32 vis_id = db2_w5_cu32_1410b72f0(rec);
                    if (w91b_db2_has_fk_140869b00(g_w91c_tbl_142cd3a00, vis_id) != 0) {
                        if (db2_get_u32_1410f86b0(rec) == 8u) {
                            i32 hid = 0;
                            w91c_event_id_141406d20(&hid, 13);
                            W91cUnitVisualEvent ev{};
                            ev.visual_id = db2_w5_cu32_1410b72f0(rec);
                            ev.event_kind = 8;
                            ev.handle_id = hid;
                            w91c_event_push_1413ee270(target, &ev);
                        }
                        if (db2_get_u32_1410f86b0(rec) == 6u && db2_w5_cu32_1410f84c0(rec) == 1u) {
                            i32 hid = 0;
                            w91c_event_id_141406d20(&hid, 13);
                            W91cUnitVisualEvent ev{};
                            ev.visual_id = db2_w5_cu32_1410b72f0(rec);
                            ev.event_kind = 8;
                            ev.handle_id = hid;
                            w91c_event_push_1413ee270(state->owner, &ev);
                        }
                    }
                    it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
                }
                CleanupRange(it, q);
            }
        }
    }
    state->spell_id = 0;
    state->target_guid[0] = 0;
    state->target_guid[1] = 0;
    return w91c_slot_clear_14033e1f0(state->pending_slot);
}

// 0x141314320 (697B)
bool Db2CheckSkillCriteriaThreshold(const W91cSkillOwner* owner, u32 key, u32 arg) {
    if (owner->model_ctx == nullptr ||
        w91b_db2_has_fk_140869b00(g_w91c_tbl_142d02ef0, key) == 0 ||
        w91b_db2_fk_count_140863810(g_w91c_tbl_142d051d0, key) == 0) {
        return false;
    }
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91c_idx_142d05268, static_cast<i32>(key));
    while (it.cursor != -1) {
        const void* rec = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
        u32 val = 0;
        if (w91c_model_query_141a56030(owner->model_ctx, db2_get_u16_1410ef060(rec), arg, &val) != 0) {
            const u32 min_val = db2_w5_cu32_1410efe10(rec);
            if (val >= min_val) {
                if (db2_w4_c8u8_14130cec0(rec) != 3u ||
                    val < db2_w5_cu32_14130e900(rec) + db2_w5_cu32_1410efe10(rec)) {
                    CleanupRange(it, q);
                    return true;
                }
            }
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return false;
}

// 0x1416DC2E4 (668B)
i64 Db2PopulateArenaSessionState(const W91cArenaPacket* pkt) {
    char scratch = 0;
    W91cArenaSession* sess = w91c_arena_find_1416dcf50(pkt->key_block, &scratch);
    if (sess == nullptr) {
        return 0;
    }
    sess->status = 4;
    sess->role_mode = pkt->role_mode;
    g_w91c_arena_map_1431ad128 = pkt->map_id;
    auto* map_rec = static_cast<u8*>(
        w90_spell_get_record_1408644b0(g_w91c_tbl_142d16350, static_cast<u32>(pkt->map_id), 0, &scratch));
    if (map_rec != nullptr) {
        g_w91c_arena_kind_1431ad12c = w90_spell_kind_1406ffaf0(map_rec + 24);
    }
    g_w91c_arena_start_1431ad130 = (pkt->start_delta != 0) ? (pkt->start_delta + w91c_now_ms_14097aa80()) : 0;
    g_w91c_arena_end_1431ad134 = (pkt->end_delta != 0) ? (w91c_now_ms_14097aa80() - pkt->end_delta) : 0;
    g_w91c_arena_flag_1431ad12d = pkt->flag_a;
    g_w91c_arena_sid_1431ad124 = sess->session_id;
    g_w91c_arena_bracket_1431adc78 = (pkt->has_bracket != 0) ? *sess->bracket_ptr : 0u;
    g_w91c_arena_cnt_1431ad4c4 = 0;
    CollectArenaEntriesForKey(-1);
    CollectArenaEntriesForKey(g_w91c_arena_map_1431ad128);
    g_w91c_arena_sel_142bb7840 = -1;
    if (g_w91c_arena_locked_1431ad3e4 == 0) {
        g_w91c_arena_rows_cur_1431ad3d4 = g_w91c_arena_rows_1431ad3d0;
        std::qsort(g_w91c_arena_buf_1431ad150, g_w91c_arena_rows_1431ad3d0, 8u, w91c_arena_cmp_1416dc890);
        w91c_arena_notify_14109b4b0();
    }
    w91c_arena_relay_14109b4c0(sess->session_id);
    return w91c_arena_finish_14109b4a0();
}

// 0x1416E2ADE (666B)
W91cU32Vec* Db2CollectValidSpellSet(W91cU32Vec* out, u32 fk) {
    out->data = nullptr;
    out->len = 0;
    out->cap = 0;
    if (w91b_db2_fk_count_140863810(g_w91c_tbl_142d030e0, fk) == 0) {
        return out;
    }
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeCopy(q, it, g_w91c_idx_142d03178, static_cast<i32>(fk));
    const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor));
    CleanupRange(it, q);
    pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(out), 6);
    for (u64 i = 0; i < 6; ++i) {
        const u32 spell_id = ReadArrayPaletteElemCol1(w91c_tbl_140800da0(), rec, i);
        if (w91c_spell_valid_1408864c0(g_w91c_tbl_142ccc420, spell_id) != 0) {
            const u32 val = ReadArrayPaletteElemCol1(w91c_tbl_140800da0(), rec, i);
            const u64 cap = out->cap & 0x7FFFFFFFFFFFFFFFULL;
            if (out->len == cap) {
                pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(out), cap + 1);
            }
            out->data[out->len++] = val;
        }
    }
    return out;
}

// 0x141330360 (647B)
bool Db2CheckUnitSkillRequirements(W91cCriteriaUnit* unit) {
    const i32 fk = w91c_criteria_key_14132a700();
    const i32 level = *w91c_unit_stat_141327650(unit->stats_block, 24);
    W91cDb2RangeQuery q{};
    W91cDb2RangeIter it{};
    OpenRangeDirect(q, it, g_w91c_idx_142cdd3a8, fk);
    while (it.cursor != -1) {
        const auto* rec = static_cast<const u8*>(it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor)) + 8;
        if ((db2_get_u8_141328900(rec) & 4u) == 0 && static_cast<i32>(db2_get_u8_141328b10(rec)) <= level) {
            const u32 spell_id = db2_get_u32_1413292e0(rec);
            const u32 req = w91c_req_rank_14132c9c0(unit, spell_id, static_cast<u32>(level), 1);
            if (w91c_cur_rank_1411f3bc0(unit->skills_block, db2_get_u32_1413292e0(rec)) < req) {
                CleanupRange(it, q);
                return false;
            }
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
    }
    CleanupRange(it, q);
    return true;
}

} // namespace wow::data
