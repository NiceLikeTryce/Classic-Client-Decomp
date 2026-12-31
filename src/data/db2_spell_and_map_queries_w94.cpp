#include "wow/data.h"

struct BakedSlotQuery;
struct W91cU32Vec;
struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct W93bCharMatSlot;
struct W94hDb2Meta;

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kW94dDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94dUiMapInfoPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\UIMapInfo.cpp";

static constexpr u32 W94dFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static inline u64 W94dMurmurMix(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct W94dDb2HashSlot {
    i32 key;
    u32 val;
};
static_assert(sizeof(W94dDb2HashSlot) == 8, "W94dDb2HashSlot size");

struct W94dDb2HashTable {
    u64 cap;
    W94dDb2HashSlot* slots;
    u64 pad10;
    u64 has_tombstones;
};
static_assert(offsetof(W94dDb2HashTable, slots) == 8, "W94dDb2HashTable::slots");
static_assert(offsetof(W94dDb2HashTable, has_tombstones) == 24, "W94dDb2HashTable::has_tombstones");

struct W94dDb2FieldInfo {
    u32 type;
    u32 bit_offset_or_default;
    u32 bit_size;
    u32 pad0C;
    u64 pad10;
};
static_assert(sizeof(W94dDb2FieldInfo) == 24, "W94dDb2FieldInfo size");

struct W94dDb2LayoutRaw {
    u8 pad00[32];
    u32* field_offsets;
};
static_assert(offsetof(W94dDb2LayoutRaw, field_offsets) == 32, "W94dDb2LayoutRaw::field_offsets");

struct W94dDb2PaletteSlot {
    u32* entries;
    u64 pad08;
    u64 pad10;
};
static_assert(sizeof(W94dDb2PaletteSlot) == 24, "W94dDb2PaletteSlot size");

struct W94dDb2SparseRegion {
    u64 pad00;
    u64 base;
    u8 pad10[32];
    u32 count;
    u8 pad34[12];
    u32 stride;
};
static_assert(offsetof(W94dDb2SparseRegion, base) == 8, "W94dDb2SparseRegion::base");
static_assert(offsetof(W94dDb2SparseRegion, count) == 48, "W94dDb2SparseRegion::count");
static_assert(offsetof(W94dDb2SparseRegion, stride) == 64, "W94dDb2SparseRegion::stride");

struct W94dDb2Meta {
    u64 pad00;
    W94dDb2LayoutRaw* layout;
    W94dDb2FieldInfo* fields;
    u8 pad18[16];
    W94dDb2PaletteSlot* palettes;
    u8 pad30[40];
    W94dDb2HashTable* hash_tables;
    u8 pad60[224];
    W94dDb2SparseRegion* sparse;
};
static_assert(offsetof(W94dDb2Meta, layout) == 8, "W94dDb2Meta::layout");
static_assert(offsetof(W94dDb2Meta, fields) == 16, "W94dDb2Meta::fields");
static_assert(offsetof(W94dDb2Meta, palettes) == 40, "W94dDb2Meta::palettes");
static_assert(offsetof(W94dDb2Meta, hash_tables) == 88, "W94dDb2Meta::hash_tables");
static_assert(offsetof(W94dDb2Meta, sparse) == 320, "W94dDb2Meta::sparse");

struct W94dDb2IterVtbl {
    u64 slot0[5];
    void* (*get)(void* self, i32* idx);
    u64 slot6;
    void (*next)(void* self, i32* idx);
};

struct W94dDb2Query {
    i32 end_id;
    i32 key_id;
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    void* table_ref;
    i32 query_key;
};
static_assert(offsetof(W94dDb2Query, inline_buf) == 32, "W94dDb2Query::inline_buf");
static_assert(offsetof(W94dDb2Query, table_ref) == 8224, "W94dDb2Query::table_ref");
static_assert(offsetof(W94dDb2Query, query_key) == 8232, "W94dDb2Query::query_key");

struct W94dDb2Iter {
    i32 cur;
    i32 pad04;
    void* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    W94dDb2IterVtbl** vtbl_obj;
};
static_assert(offsetof(W94dDb2Iter, inline_buf) == 32, "W94dDb2Iter::inline_buf");
static_assert(offsetof(W94dDb2Iter, vtbl_obj) == 8224, "W94dDb2Iter::vtbl_obj");

struct W94dSpellPowerPair {
    i32 id;
    u32 pad04;
    void* rec;
};
static_assert(sizeof(W94dSpellPowerPair) == 16, "W94dSpellPowerPair size");

struct W94dSpellPowerPairVec {
    W94dSpellPowerPair* data;
    u64 count;
    u64 cap_flags;
    W94dSpellPowerPair inline_data[64];
};
static_assert(offsetof(W94dSpellPowerPairVec, inline_data) == 24, "W94dSpellPowerPairVec::inline_data");

struct W94dSpellPowerOutList {
    u32 count;
    u32 pad04;
    void* recs[1];
};

struct W94dIntVec {
    i32* data;
    u64 count;
    u64 cap_flags;
    u8 owns_or_flag;
};
static_assert(offsetof(W94dIntVec, owns_or_flag) == 24, "W94dIntVec::owns_or_flag");

struct W94dUiMapInfo {
    i32 field00;
    u32 field04;
    u32 field08;
    u32 field0C;
    u8 flag10;
    u8 flag11;
    u8 flag12;
    u8 pad13;
    float bounds[4];
    u32 pad24;
    W94dIntVec vec_a;
    W94dIntVec vec_b;
    W94dIntVec vec_c;
};
static_assert(sizeof(W94dUiMapInfo) == 136, "W94dUiMapInfo size");
static_assert(offsetof(W94dUiMapInfo, bounds) == 20, "W94dUiMapInfo::bounds");
static_assert(offsetof(W94dUiMapInfo, vec_a) == 40, "W94dUiMapInfo::vec_a");
static_assert(offsetof(W94dUiMapInfo, vec_b) == 72, "W94dUiMapInfo::vec_b");
static_assert(offsetof(W94dUiMapInfo, vec_c) == 104, "W94dUiMapInfo::vec_c");

struct W94dTexCoord {
    float x;
    float y;
    u32 color;
};
static_assert(sizeof(W94dTexCoord) == 12, "W94dTexCoord size");

struct W94dUvCoord {
    float u;
    float v;
};
static_assert(sizeof(W94dUvCoord) == 8, "W94dUvCoord size");

struct W94dMapArtBounds {
    float x0;
    float y0;
    float x1;
    float y1;
    u8 tail[4];
};
static_assert(offsetof(W94dMapArtBounds, tail) == 16, "W94dMapArtBounds::tail");

struct W94dMapArtLoadCtx {
    void* vtbl;
    void* head;
    void* tail;
    u64 zero;
    i32 count;
};

struct W94dDb2HashMap {
    u64 bucket_count;
    u8** buckets;
    u64 pad10;
    u64 pad18;
    u64 growth_hint;
};

struct W94dDb2HashNode {
    W94dDb2HashNode* next;
    i32 key;
    u32 pad0C;
    void* value;
};

struct W94dDb2Iter2 {
    i32 k;
    i32 v;
    i32 found;
};

// ---- Helpers for DB2 sparse/packed field reads ----
static inline u32 W94dReadRawU32(const u8* rec, u32 byte_off) {
    u32 v = 0;
    std::memcpy(&v, rec + byte_off, sizeof(v));
    return v;
}

static inline u64 W94dReadRawU64(const u8* rec, u32 byte_off) {
    u64 v = 0;
    std::memcpy(&v, rec + byte_off, sizeof(v));
    return v;
}

static inline u32 W94dDb2ReadFieldU32(W94dDb2Meta* meta, const void* rec_p, u32 field_idx, u32 rec_bias, u64 (*get_key)(void*, const void*),
                                      bool* ok = nullptr) {
    const auto* rec = static_cast<const u8*>(rec_p);
    W94dDb2SparseRegion* sp = meta->sparse;
    if (sp && (reinterpret_cast<u64>(rec) - sp->base) < static_cast<u64>(sp->count * sp->stride)) {
        const W94dDb2FieldInfo& f = meta->fields[field_idx];
        const u8* base = rec + rec_bias;
        switch (f.type) {
            case 1: {
                const u64 raw = W94dReadRawU64(base, f.bit_offset_or_default >> 3);
                const u32 shift_l = 64u - static_cast<u8>(f.bit_size) - (f.bit_offset_or_default & 7u);
                return static_cast<u32>((raw << shift_l) >> (64u - static_cast<u8>(f.bit_size)));
            }
            case 2: {
                const u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(get_key(meta, rec_p))));
                const W94dDb2HashTable& ht = meta->hash_tables[field_idx];
                u64 idx = (ht.cap - 1) & W94dMurmurMix(key);
                u64 probe = 0;
                while (true) {
                    const W94dDb2HashSlot& slot = ht.slots[idx];
                    if (slot.key == -2) return f.bit_offset_or_default;
                    if (!(ht.has_tombstones && slot.key == -3) && slot.key == static_cast<i32>(key)) {
                        return slot.val;
                    }
                    idx = (ht.cap - 1) & (++probe + idx);
                }
            }
            case 3: {
                const u64 raw = W94dReadRawU64(base, f.bit_offset_or_default >> 3);
                const u32 shift_l = 64u - static_cast<u8>(f.bit_size) - (f.bit_offset_or_default & 7u);
                const u32 pidx = static_cast<u32>((raw << shift_l) >> (64u - static_cast<u8>(f.bit_size)));
                return meta->palettes[field_idx].entries[pidx];
            }
            case 5: {
                const u32 bits = f.bit_size;
                const u64 raw = W94dReadRawU64(base, f.bit_offset_or_default >> 3);
                const u32 shift_l = 64u - bits - (f.bit_offset_or_default & 7u);
                const u32 uval = static_cast<u32>((raw << shift_l) >> (64u - static_cast<u8>(bits)));
                const u32 sign = 1u << (bits - 1);
                return (uval ^ sign) - sign;
            }
            default:
                if (ok) *ok = false;
                return 0;
        }
    }
    return W94dReadRawU32(rec, meta->layout->field_offsets[field_idx]);
}

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void w58c_smem_free_sized(void* p, size_t sz) noexcept; // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340

// DBCTypes1 externs
extern u64 g_w94d_spell_pwr_tbl; // 0x142CEECF8
extern void* g_w94d_spell_pwr_db; // 0x142CF10E0
extern void* g_w94d_spell_pwr_diff_db; // 0x142CEEC60
extern void* g_w94d_spell_aura_db; // 0x142CCAD40
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern u32 w94d_sp_get_u32_1423744b0(const void* rec); // 0x1423744B0
extern u8 w94d_sp_get_u8_142374120(const void* rec); // 0x142374120
extern W94dDb2Meta* w94d_sp_meta_1407b43c0(); // 0x1407B43C0
extern W94dDb2Meta* w94d_spd_meta_1407aa900(); // 0x1407AA900
extern W94dDb2Meta* w94d_sa_meta_140714d40(); // 0x140714D40
extern void w94d_sp_vec_grow_142375cb0(void* vec, u64 new_cap); // 0x142375CB0
extern const char* g_w94d_sp_pair_tag; // 0x142C51AE0

// DBCTypes2 externs
extern W94dDb2HashMap g_w94d_uimap_cache; // 0x142BB6F60
extern u64 g_w94d_uimap_reserve; // 0x142BB6F80
extern u64 g_w94d_uimap_tbl_a; // 0x142D00168
extern u64 g_w94d_uimap_tbl_b; // 0x142CF7A18
extern u64 g_w94d_uimap_tbl_c; // 0x142D037A8
extern void* g_w94d_uimap_parent_db; // 0x142D17140
extern u32 w94d_uimap_id_14165d1b0(const void* rec); // 0x14165D1B0
extern u32 w94d_uimap_m2_14165d8f0(const void* rec); // 0x14165D8F0
extern u32 w93d_uimap_flags_14165dad0(const void* rec); // 0x14165DAD0
extern u32 w94d_uimap_link_a_14165e0a0(const void* rec); // 0x14165E0A0
extern u32 w94d_uimap_link_b_14165e2b0(const void* rec); // 0x14165E2B0
extern u16 w94d_uimap_upg_1409adf90(const void* rec); // 0x1409ADF90
struct PbIntVec;
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t cap); // 0x14070A0B0
extern void w94d_uimap_ins_141664350(W94dIntVec* vec, void* out_it, const i32* val); // 0x141664350
extern void w94d_uimap_ins_at_14086cde0(W94dIntVec* vec, i32** out_it, i32* pos, u64 count); // 0x14086CDE0
extern void w94d_uimap_move_1409a6350(W94dIntVec* dst, W94dIntVec* src); // 0x1409A6350
extern u8 w94d_uimap_bounds_14165ee00(const void* rec, float* out_bounds); // 0x14165EE00
extern u32 w94d_uimap_art_link_14165dea0(const void* rec); // 0x14165DEA0
extern u32 w94d_uimap_art_id_14165d710(const void* rec); // 0x14165D710
extern u8 w94d_uimap_extra_1423825a0(const void* rec); // 0x1423825A0
extern void w94d_uimap_map_ins_14165c9d0(W94dDb2HashMap* map, void* res, const void* pair); // 0x14165C9D0
extern const char* g_w94d_h_tag; // 0x142BE7C68

// DBCTypes3 externs
extern u64 g_w94d_cs_tbl_a; // 0x142CCFB08
extern u64 g_w94d_cs_tbl_b; // 0x142CCE5B8
extern u64 g_w94d_cs_tbl_c; // 0x142CCDC08
extern void* g_w94d_cs_db; // 0x142CCE330
extern void* w94d_cs_find_140600830(i32 a1, u8 a2); // 0x140600830
extern u32 w94d_cs_u32a_1405cbb60(const void* rec); // 0x1405CBB60
extern u32 w94d_cs_u32b_1405cc300(const void* rec); // 0x1405CC300
extern u32 w94d_cs_m2_1405ca430(const void* rec); // 0x1405CA430
extern i32 w94d_cs_key_1405c85f0(const void* rec); // 0x1405C85F0
extern W94dDb2Meta* w94d_cs_meta_a_1407215f0(); // 0x1407215F0
extern W94dDb2Meta* w94d_cs_meta_b_140722870(); // 0x140722870
extern W94dDb2Meta* w94d_cs_meta_c_1407236d0(); // 0x1407236D0
extern std::uint64_t baked_slot_lookup_1405f2240(BakedSlotQuery* q, std::int32_t* out_idx); // 0x1405F2E40
extern std::uint64_t baked_slot_next_1405f23c0(BakedSlotQuery* q, std::int32_t* idx_io); // 0x1405F2FC0
extern u8 w93b_char_tex_slot_1405e14b0(W93bCharMatSlot* out, i32 key, u8 sex, u32 race, u32 cust); // 0x1405E14B0

// DBCTypes4 externs
extern i32 g_w94d_ma_cached_id; // 0x142C93350
extern void* g_w94d_ma_verts; // 0x142C93238
extern u64 g_w94d_ma_verts_cnt; // 0x142C93240
extern void* g_w94d_ma_uvs; // 0x142C93250
extern u64 g_w94d_ma_uvs_cnt; // 0x142C93258
extern void* g_w94d_ma_tex; // 0x142C93268
extern u64 g_w94d_ma_tex_cnt; // 0x142C93270
extern void* g_w94d_ma_db; // 0x142CCBEB0
extern u64 g_w94d_ma_tbl; // 0x142CCBB68
extern void* g_w94d_ma_vtbl; // 0x1425E6690
extern u8 w91b_db2_has_fk_140869b00(void* db, u32 id); // 0x14086A700
extern void* w94d_ma_layer_141660290(u32 id); // 0x141660290
extern u16 w94d_ma_w_14022f900(const void* rec); // 0x14022F900
extern u16 w94d_ma_tw_140230060(const void* rec); // 0x140230060
extern u16 w94d_ma_h_14022fe90(const void* rec); // 0x14022FE90
extern u16 w94d_ma_th_140230420(const void* rec); // 0x140230420
extern u8 w94d_ma_layer_idx_14022f160(const void* rec); // 0x14022F160
extern u8 w94d_ma_tile_layer_14022efa0(const void* rec); // 0x14022EFA0
extern u8 w94d_ma_tile_x_14022ede0(const void* rec); // 0x14022EDE0
extern u8 w94d_ma_tile_y_14022f320(const void* rec); // 0x14022F320
extern u32 w94d_ma_tile_fid_140230d30(const void* rec); // 0x140230D30
extern void w94d_ma_res_v_140239680(void* vec, u64 cnt); // 0x140239680
extern void w94d_ma_res_uv_1402394c0(void* vec, u64 cnt); // 0x1402394C0
extern void w94d_ma_res_t_1402392f0(void* vec, u64 cnt); // 0x1402392F0
extern void* w94d_ma_load_tex_1414c2810(u32 fid, i32 flags, void* ctx, i32 a4, i32 a5, i32 a6); // 0x1414C2810
extern void w94d_ma_rel_tex_1414c6480(void* slot); // 0x1414C6480
extern void w94d_ma_log_140214090(const char* fmt, ...); // 0x140214090
extern void w94d_ma_ctx_dtor_1405b84a0(W94dMapArtLoadCtx* ctx); // 0x1405B84A0

// 0x142374ABF (3899B)
void Db2CollectSpellPowerDifficulties(i32 spell_id, u32 req_order, W94dSpellPowerOutList* out) {
    W94dSpellPowerPairVec pairs{};
    pairs.data = pairs.inline_data;
    pairs.count = 0;
    pairs.cap_flags = 0x8000000000000040ULL;

    W94dDb2Query q{};
    q.end_id = -1;
    q.key_id = spell_id;
    q.ptr = q.inline_buf;
    q.len = 0;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94d_spell_pwr_tbl);
    q.query_key = spell_id;

    *reinterpret_cast<u32*>(out) = 0;
    W94dDb2Iter it{};
    w91_db2_range_open_140700cf0(&q, &it);
    it.cur = -1;
    it.ptr = it.inline_buf;
    it.len = 0;
    it.cap_flags = 0x8000000000000400ULL;

    i32 max_idx = -1;
    u8 dummy = 0;
    if (q.end_id != -1) {
        i32 cur = q.end_id;
        do {
            void* link_rec = (*it.vtbl_obj)->get(it.vtbl_obj, &cur);
            const u32 pwr_id = w94d_sp_get_u32_1423744b0(link_rec);
            void* pwr_rec = w90_spell_get_record_1408644b0(g_w94d_spell_pwr_db, pwr_id, 0, reinterpret_cast<char*>(&dummy));
            bool ok = true;
            u8 val1 = 0;
            if (pwr_rec) {
                val1 = static_cast<u8>(W94dDb2ReadFieldU32(
                    w94d_sp_meta_1407b43c0(), pwr_rec, 1, 0, db2_get_bitfield_64, &ok));
            }
            if (!pwr_rec || !ok || !val1) {
                const u32 idx = out->count;
                out->count = idx + 1;
                out->recs[idx] = link_rec;
            } else {
                const i32 rec_id = static_cast<i32>(w94d_sp_get_u32_1423744b0(link_rec));
                if (pairs.count == (pairs.cap_flags & 0x7FFFFFFFFFFFFFFFULL)) {
                    w94d_sp_vec_grow_142375cb0(&pairs, (pairs.cap_flags & 0x7FFFFFFFFFFFFFFFULL) + 1);
                }
                W94dSpellPowerPair& dst = pairs.data[pairs.count++];
                dst.id = rec_id;
                dst.rec = pwr_rec;

                const u8 ord = static_cast<u8>(W94dDb2ReadFieldU32(
                    w94d_sp_meta_1407b43c0(), pwr_rec, 2, 0, db2_get_bitfield_64));
                if (max_idx <= static_cast<i32>(ord)) {
                    max_idx = static_cast<i32>(w94d_sp_get_u8_142374120(pwr_rec));
                }
            }
            (*it.vtbl_obj)->next(it.vtbl_obj, &cur);
        } while (cur != -1);
        q.end_id = cur;

        if (static_cast<i64>(it.cap_flags) >= 0) {
            w57a_SMemFree(it.ptr, kW94dDbcTypesPath, 255);
            it.ptr = nullptr;
        }
    }
    if (static_cast<i64>(q.cap_flags) >= 0) {
        w57a_SMemFree(q.ptr, kW94dDbcTypesPath, 255);
    }

    for (i32 slot_idx = 0; slot_idx <= max_idx; ++slot_idx) {
        u32 cur_order = req_order;
        while (true) {
            void* diff_rec = w90_spell_get_record_1408644b0(g_w94d_spell_aura_db, cur_order, 0, reinterpret_cast<char*>(&dummy));
            if (!diff_rec) break;

            u64 found = pairs.count;
            for (u64 i = 0; i < pairs.count; ++i) {
                void* pwr_rec = pairs.data[i].rec;
                const u8 ord = static_cast<u8>(W94dDb2ReadFieldU32(
                    w94d_sp_meta_1407b43c0(), pwr_rec, 2, 0, db2_get_bitfield_64));
                if (ord == slot_idx) {
                    const u8 v1 = static_cast<u8>(W94dDb2ReadFieldU32(
                        w94d_sp_meta_1407b43c0(), pwr_rec, 1, 0, db2_get_bitfield_64));
                    if (v1 == static_cast<u8>(cur_order)) {
                        found = i;
                        break;
                    }
                }
            }

            if (found != pairs.count) {
                const u32 pwr_id = static_cast<u32>(pairs.data[found].id);
                if (pairs.data[found].rec) {
                    u32 j = 0;
                    for (; j < out->count; ++j) {
                        const u8 o_ord = static_cast<u8>(W94dDb2ReadFieldU32(
                            w94d_spd_meta_1407aa900(), out->recs[j], 1, 0, db2_get_bitfield_64));
                        if (o_ord == slot_idx) {
                            void* repl = w90_spell_get_record_1408644b0(g_w94d_spell_pwr_diff_db, pwr_id, 0, reinterpret_cast<char*>(&dummy));
                            if (repl) {
                                out->recs[j] = repl;
                                break;
                            }
                        }
                    }
                    if (j == out->count) {
                        void* add_rec = w90_spell_get_record_1408644b0(g_w94d_spell_pwr_diff_db, pwr_id, 0, reinterpret_cast<char*>(&dummy));
                        if (add_rec) {
                            out->recs[out->count++] = add_rec;
                        }
                    }
                }
                break;
            }
            cur_order = static_cast<u8>(W94dDb2ReadFieldU32(
                w94d_sa_meta_140714d40(), diff_rec, 4, 4, db2_get_bitfield_64));
        }
    }

    if (static_cast<i64>(pairs.cap_flags) >= 0) {
        w57a_SMemFree(pairs.data, g_w94d_sp_pair_tag, -6);
    }
}

static void W94dInsertUniqueSorted(W94dIntVec* dst, const W94dIntVec* src) {
    for (u64 i = 0; i < src->count; ++i) {
        const i32 val = src->data[i];
        i32* lo = dst->data;
        i32* hi = dst->data + dst->count;
        while (lo != hi) {
            const i64 mid = (hi - lo) / 2;
            if (lo[mid] >= val) hi = lo + mid;
            else lo += mid + 1;
        }
        if (lo == dst->data + dst->count) {
            if (dst->count == (dst->cap_flags & 0x7FFFFFFFFFFFFFFFULL)) {
                pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(dst), (dst->cap_flags & 0x7FFFFFFFFFFFFFFFULL) + 1);
            }
            dst->data[dst->count++] = val;
        } else if (val < *lo) {
            i32* out_it = nullptr;
            w94d_uimap_ins_at_14086cde0(dst, &out_it, lo, 1);
            *out_it = val;
        }
    }
}

// 0x141662727 (2441B)
W94dUiMapInfo* Db2GetOrBuildUiMapInfo(const void* ui_map_rec) {
    const u8* key_rec = static_cast<const u8*>(ui_map_rec) + 4;
    const u32 map_id = w94d_uimap_id_14165d1b0(key_rec);
    if (g_w94d_uimap_cache.buckets) {
        const u64 bidx = (g_w94d_uimap_cache.bucket_count - 1) & W94dMurmurMix(map_id);
        for (auto* node = reinterpret_cast<W94dDb2HashNode*>(g_w94d_uimap_cache.buckets[bidx]);
             node; node = node->next) {
            if (node->key == static_cast<i32>(map_id)) {
                return static_cast<W94dUiMapInfo*>(node->value);
            }
        }
    }

    auto* info = static_cast<W94dUiMapInfo*>(
        w57a_AllocTagged(sizeof(W94dUiMapInfo), 3, kW94dUiMapInfoPath,
                                     W94dFnv1a(kW94dUiMapInfoPath + 2), 203, 0));
    std::memset(info, 0, sizeof(W94dUiMapInfo));
    info->field00 = -1;
    info->field08 = w94d_uimap_m2_14165d8f0(key_rec);

    W94dIntVec va{};
    W94dIntVec vb{};
    W94dIntVec vc{};
    pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(&va), g_w94d_uimap_reserve);
    pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(&vb), g_w94d_uimap_reserve);
    pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(&vc), g_w94d_uimap_reserve);

    u8 dummy = 0;
    if ((w93d_uimap_flags_14165dad0(key_rec) & 0x80u) == 0) {
        const i32 id_val = static_cast<i32>(w94d_uimap_id_14165d1b0(key_rec));
        W94dDb2Query q{};
        q.end_id = -1;
        q.key_id = id_val;
        q.ptr = q.inline_buf;
        q.cap_flags = 0x8000000000000400ULL;
        q.table_ref = reinterpret_cast<void*>(g_w94d_uimap_tbl_a);
        q.query_key = id_val;

        W94dDb2Iter it{};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
        it.cur = -1;
        it.ptr = it.inline_buf;
        it.cap_flags = 0x8000000000000400ULL;
        if (q.end_id != -1) {
            i32 cur = q.end_id;
            do {
                const u8* r = static_cast<const u8*>((*it.vtbl_obj)->get(it.vtbl_obj, &cur)) + 40;
                const i32 la = static_cast<i32>(w94d_uimap_link_a_14165e0a0(r));
                if (la >= 0) {
                    if (info->field00 == -1) info->field00 = la;
                    u8 tmp[24]{};
                    w94d_uimap_ins_141664350(&va, tmp, &la);
                }
                const i32 lb = static_cast<i32>(w94d_uimap_link_b_14165e2b0(r));
                if (lb > 0) {
                    if (!info->field04) info->field04 = static_cast<u32>(lb);
                    u8 tmp[16]{};
                    w94d_uimap_ins_141664350(&vb, tmp, &lb);
                    if (info->field00 == -1) {
                        void* pr = w90_spell_get_record_1408644b0(g_w94d_uimap_parent_db, static_cast<u32>(lb), 0, reinterpret_cast<char*>(&dummy));
                        if (pr) {
                            info->field00 = w94d_uimap_upg_1409adf90(static_cast<const u8*>(pr) + 8);
                        }
                    }
                }
                (*it.vtbl_obj)->next(it.vtbl_obj, &cur);
            } while (cur != -1);
            if (static_cast<i64>(it.cap_flags) >= 0) {
                w57a_SMemFree(it.ptr, kW94dDbcTypesPath, 255);
            }
        }
        if (static_cast<i64>(q.cap_flags) >= 0) {
            w57a_SMemFree(q.ptr, kW94dDbcTypesPath, 255);
        }

        u8 tmp[16]{};
        const i32 self_id = static_cast<i32>(w94d_uimap_id_14165d1b0(key_rec));
        w94d_uimap_ins_141664350(&vc, tmp, &self_id);

        W94dDb2Query q2{};
        q2.end_id = -1;
        q2.key_id = self_id;
        q2.ptr = q2.inline_buf;
        q2.cap_flags = 0x8000000000000400ULL;
        q2.table_ref = reinterpret_cast<void*>(g_w94d_uimap_tbl_b);
        q2.query_key = self_id;

        W94dDb2Iter it2{};
        db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q2), reinterpret_cast<Db2RangeResult*>(&it2));
        it2.cur = -1;
        it2.ptr = it2.inline_buf;
        it2.cap_flags = 0x8000000000000400ULL;
        if (q2.end_id != -1) {
            i32 cur = q2.end_id;
            do {
                void* child_rec = (*it2.vtbl_obj)->get(it2.vtbl_obj, &cur);
                W94dUiMapInfo* child = Db2GetOrBuildUiMapInfo(child_rec);
                if (child->flag10) {
                    W94dInsertUniqueSorted(&va, &child->vec_a);
                    W94dInsertUniqueSorted(&vb, &child->vec_b);
                    W94dInsertUniqueSorted(&vc, &child->vec_c);
                }
                (*it2.vtbl_obj)->next(it2.vtbl_obj, &cur);
            } while (cur != -1);
            if (static_cast<i64>(it2.cap_flags) >= 0) {
                w57a_SMemFree(it2.ptr, kW94dDbcTypesPath, 255);
            }
        }
        if (static_cast<i64>(q2.cap_flags) >= 0) {
            w57a_SMemFree(q2.ptr, kW94dDbcTypesPath, 255);
        }
    }

    w94d_uimap_move_1409a6350(&info->vec_a, &va);
    info->vec_a.owns_or_flag = va.owns_or_flag;
    w94d_uimap_move_1409a6350(&info->vec_b, &vb);
    info->vec_b.owns_or_flag = vb.owns_or_flag;
    w94d_uimap_move_1409a6350(&info->vec_c, &vc);
    info->vec_c.owns_or_flag = vc.owns_or_flag;

    info->flag10 = w94d_uimap_bounds_14165ee00(ui_map_rec, info->bounds);

    const i32 m2_id = static_cast<i32>(w94d_uimap_m2_14165d8f0(key_rec));
    W94dDb2Query q3{};
    q3.end_id = -1;
    q3.key_id = m2_id;
    q3.ptr = q3.inline_buf;
    q3.cap_flags = 0x8000000000000400ULL;
    q3.table_ref = reinterpret_cast<void*>(g_w94d_uimap_tbl_c);
    q3.query_key = m2_id;

    W94dDb2Iter it3{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q3), reinterpret_cast<Db2RangeResult*>(&it3));
    it3.cur = -1;
    it3.ptr = it3.inline_buf;
    it3.cap_flags = 0x8000000000000400ULL;
    if (q3.end_id != -1) {
        i32 cur = q3.end_id;
        do {
            const auto* art = static_cast<const W94dMapArtBounds*>((*it3.vtbl_obj)->get(it3.vtbl_obj, &cur));
            if (w94d_uimap_art_link_14165dea0(art->tail) == w94d_uimap_id_14165d1b0(key_rec)) {
                info->flag10 = 0;
                info->field0C = w94d_uimap_art_id_14165d710(art->tail);
                info->flag11 = 1;
                info->bounds[0] = art->y0;
                info->bounds[1] = art->x0;
                info->bounds[2] = art->y1;
                info->bounds[3] = art->x1;
                break;
            }
            (*it3.vtbl_obj)->next(it3.vtbl_obj, &cur);
        } while (cur != -1);
        if (static_cast<i64>(it3.cap_flags) >= 0) {
            w57a_SMemFree(it3.ptr, kW94dDbcTypesPath, 255);
        }
    }
    if (static_cast<i64>(q3.cap_flags) >= 0) {
        w57a_SMemFree(q3.ptr, kW94dDbcTypesPath, 255);
    }

    info->flag12 = w94d_uimap_extra_1423825a0(ui_map_rec);
    struct { i32 k; u32 pad; W94dUiMapInfo* v; } pair{static_cast<i32>(w94d_uimap_id_14165d1b0(key_rec)), 0, info};
    u8 res_buf[16]{};
    w94d_uimap_map_ins_14165c9d0(&g_w94d_uimap_cache, res_buf, &pair);

    if (static_cast<i64>(vc.cap_flags) >= 0) w57a_SMemFree(vc.data, g_w94d_h_tag, -6);
    if (static_cast<i64>(vb.cap_flags) >= 0) w57a_SMemFree(vb.data, g_w94d_h_tag, -6);
    if (static_cast<i64>(va.cap_flags) >= 0) w57a_SMemFree(va.data, g_w94d_h_tag, -6);
    return info;
}

// 0x1405E3E9C (563B)
void Db2EnumCharSectionTextures(i32 group, u8 flag, i32 a3, void (*cb)(u32)) {
    const auto* sec = static_cast<const u8*>(w94d_cs_find_140600830(group, flag));
    if (!sec) return;
    const u8* key_rec = sec + 24;

    W94dDb2Query qa{};
    qa.end_id = -1;
    qa.key_id = static_cast<i32>(w94d_cs_u32a_1405cbb60(key_rec));
    qa.ptr = qa.inline_buf;
    qa.cap_flags = 0x8000000000000400ULL;
    qa.table_ref = reinterpret_cast<void*>(g_w94d_cs_tbl_a);
    qa.query_key = qa.key_id;

    W94dDb2Iter ita{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&qa), reinterpret_cast<Db2RangeResult*>(&ita));
    ita.cur = -1;
    ita.ptr = ita.inline_buf;
    ita.cap_flags = 0x8000000000000400ULL;
    if (qa.end_id != -1) {
        i32 cur = qa.end_id;
        do {
            const auto* r = static_cast<const u8*>((*ita.vtbl_obj)->get(ita.vtbl_obj, &cur));
            cb(w94d_cs_u32b_1405cc300(r + 8));
            (*ita.vtbl_obj)->next(ita.vtbl_obj, &cur);
        } while (cur != -1);
    }
    if (static_cast<i64>(ita.cap_flags) >= 0) w57a_SMemFree(ita.ptr, kW94dDbcTypesPath, 255);
    if (static_cast<i64>(qa.cap_flags) >= 0) w57a_SMemFree(qa.ptr, kW94dDbcTypesPath, 255);

    W94dDb2Query qb{};
    qb.end_id = -1;
    qb.key_id = static_cast<i32>(w94d_cs_m2_1405ca430(key_rec));
    qb.ptr = qb.inline_buf;
    qb.cap_flags = 0x8000000000000400ULL;
    qb.table_ref = reinterpret_cast<void*>(g_w94d_cs_tbl_b);
    qb.query_key = qb.key_id;

    W94dDb2Iter itb{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&qb), reinterpret_cast<Db2RangeResult*>(&itb));
    itb.cur = -1;
    itb.ptr = itb.inline_buf;
    itb.cap_flags = 0x8000000000000400ULL;
    if (qb.end_id != -1) {
        i32 cur_b = qb.end_id;
        do {
            const auto* rb = static_cast<const u8*>((*itb.vtbl_obj)->get(itb.vtbl_obj, &cur_b));
            W94dDb2Query qc{};
            qc.end_id = -1;
            qc.key_id = w94d_cs_key_1405c85f0(rb + 4);
            qc.ptr = qc.inline_buf;
            qc.cap_flags = 0x8000000000000400ULL;
            qc.table_ref = reinterpret_cast<void*>(g_w94d_cs_tbl_c);
            qc.query_key = qc.key_id;

            W94dDb2Iter itc{};
            db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&qc), reinterpret_cast<Db2RangeResult*>(&itc));
            itc.cur = -1;
            itc.ptr = itc.inline_buf;
            itc.cap_flags = 0x8000000000000400ULL;
            if (qc.end_id != -1) {
                i32 cur_c = qc.end_id;
                do {
                    const void* rc = (*itc.vtbl_obj)->get(itc.vtbl_obj, &cur_c);
                    W94dDb2Iter2 slot_it{};
                    slot_it.found = static_cast<i32>(W94dDb2ReadFieldU32(
                        w94d_cs_meta_a_1407215f0(), rc, 1, 4, db2_get_bitfield_64));
                    i32 idx = 0;
                    void* slot = reinterpret_cast<void*>(baked_slot_lookup_1405f2240(reinterpret_cast<BakedSlotQuery*>(&slot_it), &idx));
                    while (slot) {
                        bool ok = true;
                        const u32 fid = W94dDb2ReadFieldU32(
                            w94d_cs_meta_b_140722870(), slot, 5, 0, db2_get_bitfield_64, &ok);
                        if (!ok) break;
                        if (fid) {
                            u8 dummy = 0;
                            void* drec = w90_spell_get_record_1408644b0(g_w94d_cs_db, fid, 0, reinterpret_cast<char*>(&dummy));
                            if (drec) {
                                const u32 arg = W94dDb2ReadFieldU32(
                                    w94d_cs_meta_c_1407236d0(), drec, 2, 0, db2_get_bitfield_64);
                                i32 vals[3]{};
                                w93b_char_tex_slot_1405e14b0(reinterpret_cast<W93bCharMatSlot*>(vals), arg, flag, a3, group);
                                for (i32 k = 0; k < 3; ++k) {
                                    if (vals[k]) cb(static_cast<u32>(vals[k]));
                                }
                            }
                        }
                        i32 next_idx = idx + 1;
                        slot = reinterpret_cast<void*>(baked_slot_next_1405f23c0(reinterpret_cast<BakedSlotQuery*>(&slot_it), &next_idx));
                        idx = next_idx;
                    }
                    (*itc.vtbl_obj)->next(itc.vtbl_obj, &cur_c);
                } while (cur_c != -1);
            }
            if (static_cast<i64>(itc.cap_flags) >= 0) w57a_SMemFree(itc.ptr, kW94dDbcTypesPath, 255);
            if (static_cast<i64>(qc.cap_flags) >= 0) w57a_SMemFree(qc.ptr, kW94dDbcTypesPath, 255);
            (*itb.vtbl_obj)->next(itb.vtbl_obj, &cur_b);
        } while (cur_b != -1);
    }
    if (static_cast<i64>(itb.cap_flags) >= 0) w57a_SMemFree(itb.ptr, kW94dDbcTypesPath, 255);
    if (static_cast<i64>(qb.cap_flags) >= 0) w57a_SMemFree(qb.ptr, kW94dDbcTypesPath, 255);
}

// 0x140233570 (508B)
bool LoadDynamicUiMapArt(u32 art_id) {
    if (static_cast<i32>(art_id) == g_w94d_ma_cached_id) return true;
    g_w94d_ma_cached_id = static_cast<i32>(art_id);
    g_w94d_ma_verts_cnt = 0;
    g_w94d_ma_uvs_cnt = 0;
    g_w94d_ma_tex_cnt = 0;

    if (!w91b_db2_has_fk_140869b00(g_w94d_ma_db, art_id)) {
        w94d_ma_log_140214090("LoadDynamicUiMapArt failed, No uiMapArt rec");
        return false;
    }
    void* layer = w94d_ma_layer_141660290(art_id);
    if (!layer) {
        w94d_ma_log_140214090("LoadDynamicUiMapArt failed, No UiMapArtStyleLayer rec");
        return false;
    }
    const u16 full_w = w94d_ma_w_14022f900(layer);
    const u16 tile_w = w94d_ma_tw_140230060(layer);
    const u16 full_h = w94d_ma_h_14022fe90(layer);
    const u16 tile_h = w94d_ma_th_140230420(layer);
    const u32 cols = static_cast<u32>((full_w + tile_w - 1) / tile_w);
    const u32 rows = static_cast<u32>((full_h + tile_h - 1) / tile_h);
    if (!cols || !rows) {
        w94d_ma_log_140214090("LoadDynamicUiMapArt failed. numTexturesWide: %d, numTexturesTall: %d", cols, rows);
        return false;
    }

    const u32 num_tiles = cols * rows;
    w94d_ma_res_v_140239680(&g_w94d_ma_verts, num_tiles * 4u);
    w94d_ma_res_uv_1402394c0(&g_w94d_ma_uvs, num_tiles * 4u);
    w94d_ma_res_t_1402392f0(&g_w94d_ma_tex, num_tiles);

    auto* verts = static_cast<W94dTexCoord*>(g_w94d_ma_verts);
    auto* uvs = static_cast<W94dUvCoord*>(g_w94d_ma_uvs);
    for (u32 y = 0; y < rows; ++y) {
        for (u32 x = 0; x < cols; ++x) {
            const u32 base = 4u * (x + cols * y);
            const i32 px0 = static_cast<i32>(x * tile_w);
            const i32 px1 = (px0 + tile_w > full_w) ? full_w : (px0 + tile_w);
            const i32 py0 = static_cast<i32>(y * tile_h);
            const i32 py1 = (py0 + tile_h > full_h) ? full_h : (py0 + tile_h);
            const float x0 = static_cast<float>(px0) / static_cast<float>(full_w);
            const float x1 = static_cast<float>(px1) / static_cast<float>(full_w);
            const float y0 = 1.0f - static_cast<float>(py0) / static_cast<float>(full_h);
            const float y1 = 1.0f - static_cast<float>(py1) / static_cast<float>(full_h);
            verts[base + 0] = {x0, y1, 0};
            verts[base + 1] = {x1, y1, 0};
            verts[base + 2] = {x0, y0, 0};
            verts[base + 3] = {x1, y0, 0};

            const float max_u = (x == cols - 1)
                ? static_cast<float>(full_w - static_cast<i32>(x * tile_w)) / static_cast<float>(tile_w)
                : 1.0f;
            const float max_v = (y == rows - 1)
                ? static_cast<float>(full_h - static_cast<i32>(y * tile_h)) / static_cast<float>(tile_h)
                : 1.0f;
            uvs[base + 0] = {0.0f, max_v};
            uvs[base + 1] = {max_u, max_v};
            uvs[base + 2] = {0.0f, 0.0f};
            uvs[base + 3] = {max_u, 0.0f};
        }
    }

    W94dMapArtLoadCtx ctx{};
    ctx.vtbl = g_w94d_ma_vtbl;
    ctx.head = &ctx.head;
    ctx.tail = &ctx.head;

    W94dDb2Query q{};
    q.end_id = -1;
    q.key_id = static_cast<i32>(art_id);
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94d_ma_tbl);
    q.query_key = static_cast<i32>(art_id);

    W94dDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    it.cur = -1;
    it.ptr = it.inline_buf;
    it.cap_flags = 0x8000000000000400ULL;

    u32 loaded = 0;
    auto** tex_slots = static_cast<void**>(g_w94d_ma_tex);
    if (q.end_id != -1) {
        i32 cur = q.end_id;
        do {
            const void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &cur);
            if (w94d_ma_tile_layer_14022efa0(rec) == w94d_ma_layer_idx_14022f160(layer)
                && w94d_ma_tile_x_14022ede0(rec) < cols
                && w94d_ma_tile_y_14022f320(rec) < rows) {
                const u32 idx = cols * w94d_ma_tile_y_14022f320(rec) + w94d_ma_tile_x_14022ede0(rec);
                tex_slots[idx] = w94d_ma_load_tex_1414c2810(
                    w94d_ma_tile_fid_140230d30(rec), 532481, &ctx, 1, 1, 0);
                if (!tex_slots[idx]) break;
                ++loaded;
            }
            (*it.vtbl_obj)->next(it.vtbl_obj, &cur);
        } while (cur != -1);
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94dDbcTypesPath, 255);
    }
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94dDbcTypesPath, 255);

    bool ok = (loaded == num_tiles);
    if (!ok) {
        for (u64 i = 0; i < g_w94d_ma_tex_cnt; ++i) {
            if (tex_slots[i]) w94d_ma_rel_tex_1414c6480(&tex_slots[i]);
            tex_slots[i] = nullptr;
        }
        g_w94d_ma_tex_cnt = 0;
        w94d_ma_log_140214090("LoadDynamicUiMapArt failed. texturesLoaded: %d, numTiles: %d", loaded, num_tiles);
    }
    w94d_ma_ctx_dtor_1405b84a0(&ctx);
    return ok;
}
