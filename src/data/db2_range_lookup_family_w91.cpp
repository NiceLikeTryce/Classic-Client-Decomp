#include "wow/data.h"

#include <cstddef>
#include <cstdint>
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
struct W91Db2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W91Db2SchemaMeta, raw_col_offsets) == 32, "W91Db2SchemaMeta::raw_col_offsets");

struct W91Db2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W91Db2ColDesc) == 24, "W91Db2ColDesc size");
static_assert(offsetof(W91Db2ColDesc, storage_type) == 8, "W91Db2ColDesc::storage_type");
static_assert(offsetof(W91Db2ColDesc, bit_offset_or_default) == 12, "W91Db2ColDesc::bit_offset_or_default");
static_assert(offsetof(W91Db2ColDesc, bit_width) == 16, "W91Db2ColDesc::bit_width");

struct W91Db2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W91Db2PalletEntry) == 24, "W91Db2PalletEntry size");

struct W91Db2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W91Db2SparseSlot) == 8, "W91Db2SparseSlot size");

struct W91Db2SparseHash {
    u64 bucket_count;
    const W91Db2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W91Db2SparseHash) == 40, "W91Db2SparseHash size");
static_assert(offsetof(W91Db2SparseHash, buckets) == 8, "W91Db2SparseHash::buckets");
static_assert(offsetof(W91Db2SparseHash, has_tombstones) == 24, "W91Db2SparseHash::has_tombstones");

struct W91Db2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W91Db2PackedSection, base_addr) == 8, "W91Db2PackedSection::base_addr");
static_assert(offsetof(W91Db2PackedSection, record_size) == 48, "W91Db2PackedSection::record_size");
static_assert(offsetof(W91Db2PackedSection, record_count) == 64, "W91Db2PackedSection::record_count");

struct W91Db2TableRuntime {
    void* vtable;
    const W91Db2SchemaMeta* schema;
    const W91Db2ColDesc* col_descs;
    u8 pad18[16];
    const W91Db2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W91Db2SparseHash* sparse_maps;
    u8 pad60[56];
    void* index_root;
    u8 padA0[160];
    const W91Db2PackedSection* packed_section;
};
static_assert(offsetof(W91Db2TableRuntime, schema) == 8, "W91Db2TableRuntime::schema");
static_assert(offsetof(W91Db2TableRuntime, col_descs) == 16, "W91Db2TableRuntime::col_descs");
static_assert(offsetof(W91Db2TableRuntime, pallets) == 40, "W91Db2TableRuntime::pallets");
static_assert(offsetof(W91Db2TableRuntime, sparse_maps) == 88, "W91Db2TableRuntime::sparse_maps");
static_assert(offsetof(W91Db2TableRuntime, index_root) == 152, "W91Db2TableRuntime::index_root");
static_assert(offsetof(W91Db2TableRuntime, packed_section) == 320, "W91Db2TableRuntime::packed_section");

struct W91Db2RangeIterVtable {
    void* pad00[5];
    void* (*get_record)(void* iter_obj, i32* cursor_ptr);
    void* pad30;
    void (*advance)(void* iter_obj, i32* cursor_ptr);
};
static_assert(offsetof(W91Db2RangeIterVtable, get_record) == 40, "W91Db2RangeIterVtable::get_record");
static_assert(offsetof(W91Db2RangeIterVtable, advance) == 56, "W91Db2RangeIterVtable::advance");

struct W91Db2RangeIterObj {
    const W91Db2RangeIterVtable* vtable;
};

struct W91Db2RangeQuery {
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
static_assert(offsetof(W91Db2RangeQuery, buf_ptr) == 8, "W91Db2RangeQuery::buf_ptr");
static_assert(offsetof(W91Db2RangeQuery, buf_cap) == 24, "W91Db2RangeQuery::buf_cap");
static_assert(offsetof(W91Db2RangeQuery, inline_buf) == 32, "W91Db2RangeQuery::inline_buf");
static_assert(offsetof(W91Db2RangeQuery, index_obj) == 0x2020, "W91Db2RangeQuery::index_obj");

struct W91Db2RangeIter {
    i32 cursor;
    i32 pad04;
    void* heap_buf;
    u64 count;
    i64 cap;
    u8 inline_buf[0x1FF0];
    W91Db2RangeIterObj* iter_obj;
};
static_assert(offsetof(W91Db2RangeIter, heap_buf) == 8, "W91Db2RangeIter::heap_buf");
static_assert(offsetof(W91Db2RangeIter, cap) == 24, "W91Db2RangeIter::cap");
static_assert(offsetof(W91Db2RangeIter, iter_obj) == 0x2010, "W91Db2RangeIter::iter_obj");

// ---- canon externs ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
struct Db2RangeQuery;
struct Db2RangeResult;
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250

// ---- per-table DB2 field getters (Group A) ----
extern u8 db2_w4c_gau8_1408a2420(const void* rec); // 0x1408A2420
extern u8 db2_w4c_gau8_140839540(const void* rec); // 0x140839540
extern u8 db2_w4c_gau8_1407f6fe0(const void* rec); // 0x1407F6FE0
extern u8 db2_w4c_gau8_14076c6d0(const void* rec); // 0x14076C6D0
extern u8 db2_w4c_gau8_14084b600(const void* rec); // 0x14084B600
extern u8 db2_w4c_gau8_1408332f0(const void* rec); // 0x1408332F0
extern u16 db2_w4c_gau16_1408300a0(const void* rec); // 0x1408300A0
extern u8 db2_w4c_gau8_140822310(const void* rec); // 0x140822310
extern u8 db2_w4c_gau8_140819bb0(const void* rec); // 0x140819BB0
extern u8 db2_w4c_gau8_14080f350(const void* rec); // 0x14080F350
extern u8 db2_w4c_gau8_140802ff0(const void* rec); // 0x140802FF0
extern u8 db2_w4c_gau8_140797e30(const void* rec); // 0x140797E30
extern u8 db2_w4c_gau8_14078c360(const void* rec); // 0x14078C360
extern u8 db2_w4c_gau8_140776850(const void* rec); // 0x140776850
extern u8 db2_w4c_gau8_14076fb00(const void* rec); // 0x14076FB00
extern u16 db2_w4c_gau16_140769e10(const void* rec); // 0x140769E10
extern u8 db2_w4c_gau8_14073b6e0(const void* rec); // 0x14073B6E0
extern u8 db2_w4c_gau8_1407334f0(const void* rec); // 0x1407334F0
extern u32 db2_w4b_giu32_1407f9810(const void* rec); // 0x1407F9810
extern u32 w91_db2_get_u32_1408a4780(const void* rec); // 0x1408A5380
extern u32 db2_w4b_giu32_1407884f0(const void* rec); // 0x1407884F0
extern u32 db2_w4b_giu32_1407608c0(const void* rec); // 0x1407608C0
extern u32 db2_w4b_giu32_1407313f0(const void* rec); // 0x1407313F0

// ---- global index roots (Group A) ----
extern void* g_w91_idx_142d1c4c8; // 0x142D1D0C8
extern void* g_w91_idx_142d10648; // 0x142D11248
extern void* g_w91_idx_142d00ab8; // 0x142D016B8
extern void* g_w91_idx_142cdf0b8; // 0x142CDFCB8
extern void* g_w91_idx_142d14df8; // 0x142D159F8
extern void* g_w91_idx_142d0ef08; // 0x142D0FB08
extern void* g_w91_idx_142d0e558; // 0x142D0F158
extern void* g_w91_idx_142d0ad78; // 0x142D0B978
extern void* g_w91_idx_142d08e78; // 0x142D09A78
extern void* g_w91_idx_142d065c8; // 0x142D071C8
extern void* g_w91_idx_142d03748; // 0x142D04348
extern void* g_w91_idx_142ce9758; // 0x142CEA358
extern void* g_w91_idx_142ce6ac8; // 0x142CE76C8
extern void* g_w91_idx_142ce1588; // 0x142CE2188
extern void* g_w91_idx_142cdfa68; // 0x142CE0668
extern void* g_w91_idx_142cde708; // 0x142CDF308
extern void* g_w91_idx_142cd2ef8; // 0x142CD3AF8
extern void* g_w91_idx_142cd0ff8; // 0x142CD1BF8
extern void* g_w91_idx_142d01468; // 0x142D02068
extern void* g_w91_idx_142d1d068; // 0x142D1DC68
extern void* g_w91_idx_142ce5b48; // 0x142CE6748
extern void* g_w91_idx_142cdc238; // 0x142CDCE38
extern void* g_w91_idx_142cd0838; // 0x142CD1438
extern void* g_w91_idx_142d05648; // 0x142D06248

// ---- global DB2 tables (Groups B & C) ----
extern W91Db2TableRuntime g_w91_tbl_142cede70; // 0x142CEEA70
extern W91Db2TableRuntime g_w91_tbl_142cccf70; // 0x142CCDB70
extern W91Db2TableRuntime g_w91_tbl_142ce7ba0; // 0x142CE87A0
extern W91Db2TableRuntime g_w91_tbl_142cdae40; // 0x142CDBA40
extern W91Db2TableRuntime g_w91_tbl_142cd8d50; // 0x142CD9950
extern W91Db2TableRuntime g_w91_tbl_142ccaaf0; // 0x142CCB6F0
extern W91Db2TableRuntime g_w91_tbl_142ccb0c0; // 0x142CCBCC0
extern W91Db2TableRuntime g_w91_tbl_142d18820; // 0x142D19420
extern W91Db2TableRuntime g_w91_tbl_142d0cf70; // 0x142D0DB70
extern W91Db2TableRuntime g_w91_tbl_142d051d0; // 0x142D05DD0
extern W91Db2TableRuntime g_w91_tbl_142cfd5d0; // 0x142CFE1D0
extern W91Db2TableRuntime g_w91_tbl_142ce79b0; // 0x142CE85B0
extern W91Db2TableRuntime g_w91_tbl_142d09b70; // 0x142D0A770
extern W91Db2TableRuntime g_w91_tbl_142d1c050; // 0x142D1CC50
extern W91Db2TableRuntime g_w91_tbl_142cdf400; // 0x142CE0000
extern W91Db2TableRuntime g_w91_tbl_142d0e8a0; // 0x142D0F4A0

namespace wow::data {
namespace {

constexpr const char kDbcTypesFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr i64 kInlineCap1024 = static_cast<i64>(0x8000000000000400ULL);

void CleanupRangeQuery(W91Db2RangeIter& it, W91Db2RangeQuery& q) {
    if (it.cap >= 0) {
        sub_14020B190(it.heap_buf, kDbcTypesFile, static_cast<std::int32_t>(255ULL), 0);
        it.heap_buf = nullptr;
    }
    if (q.buf_cap >= 0) {
        sub_14020B190(q.buf_ptr, kDbcTypesFile, static_cast<std::int32_t>(255ULL), 0);
    }
}

template <typename OpenFn, typename Pred>
void* RunDb2RangeFind(void* index_root, i32 fk, OpenFn open_fn, Pred pred) {
    W91Db2RangeQuery q{};
    W91Db2RangeIter it{};
    q.cur_index = -1;
    q.filter_key = fk;
    q.buf_ptr = q.inline_buf;
    q.buf_count = 0;
    q.buf_cap = kInlineCap1024;
    q.index_obj = index_root;
    q.key_copy = fk;
    open_fn(&q, &it);
    if (it.cursor == -1) {
        CleanupRangeQuery(it, q);
        return nullptr;
    }
    for (;;) {
        void* rec = it.iter_obj->vtable->get_record(it.iter_obj, &it.cursor);
        if (pred(static_cast<const u8*>(rec))) {
            CleanupRangeQuery(it, q);
            return rec;
        }
        it.iter_obj->vtable->advance(it.iter_obj, &it.cursor);
        if (it.cursor == -1) {
            CleanupRangeQuery(it, q);
            return nullptr;
        }
    }
}

u64 ReadUnalignedU64(const u8* ptr) {
    u64 v = 0;
    std::memcpy(&v, ptr, sizeof(v));
    return v;
}

template <typename T>
T ReadDb2ColumnValue(W91Db2TableRuntime* tbl, const u8* rec, u32 col_idx, u32 packed_rec_offset) {
    const W91Db2PackedSection* sec = tbl->packed_section;
    const std::uintptr_t rec_addr = reinterpret_cast<std::uintptr_t>(rec);
    if (sec != nullptr &&
        rec_addr - sec->base_addr < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W91Db2ColDesc& desc = tbl->col_descs[col_idx];
        switch (desc.storage_type) {
            case 1: {
                const u64 word = ReadUnalignedU64(rec + packed_rec_offset + (desc.bit_offset_or_default >> 3));
                const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
                return static_cast<T>((word << lshift) >> rshift);
            }
            case 2: {
                const i32 key = static_cast<i32>(db2_get_bitfield_64(tbl, rec));
                const W91Db2SparseHash& h = tbl->sparse_maps[col_idx];
                u64 k = static_cast<u64>(static_cast<i64>(key));
                k ^= k >> 33;
                k *= 0xFF51AFD7ED558CCDULL;
                k ^= k >> 33;
                k *= 0xC4CEB9FE1A85EC53ULL;
                k ^= k >> 33;
                const u64 mask = h.bucket_count - 1;
                u64 idx = k & mask;
                u64 probe = 0;
                const W91Db2SparseSlot* found = h.buckets + h.bucket_count;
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
                if (found == h.buckets + h.bucket_count) {
                    return static_cast<T>(desc.bit_offset_or_default);
                }
                return static_cast<T>(found->value);
            }
            case 3: {
                const u64 word = ReadUnalignedU64(rec + packed_rec_offset + (desc.bit_offset_or_default >> 3));
                const u32 lshift = 64u - static_cast<u8>(desc.bit_width) - (desc.bit_offset_or_default & 7u);
                const u32 rshift = 64u - static_cast<u8>(desc.bit_width);
                const u32 pal_idx = static_cast<u32>((word << lshift) >> rshift);
                return static_cast<T>(tbl->pallets[col_idx].values[pal_idx]);
            }
            case 5: {
                const u64 word = ReadUnalignedU64(rec + packed_rec_offset + (desc.bit_offset_or_default >> 3));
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

} // namespace

// ============================================================================
// Group A: 24 DB2 Foreign-Key + Field Getter Range Lookups (~539B each)
// ============================================================================

// 0x1408A2740 (540B)
void* Db2RangeFind_1408A2740(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d1c4c8, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_1408a2420(r + 8)) == val; });
}

// 0x140839860 (540B)
void* Db2RangeFind_140839860(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d10648, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_140839540(r + 4)) == val; });
}

// 0x1407F7300 (540B)
void* Db2RangeFind_1407F7300(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d00ab8, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i8>(db2_w4c_gau8_1407f6fe0(r + 4)) == val; });
}

// 0x14076C9F0 (540B)
void* Db2RangeFind_14076C9F0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cdf0b8, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_14076c6d0(r + 4)) == val; });
}

// 0x14084B920 (539B)
void* Db2RangeFind_14084B920(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d14df8, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_14084b600(r)) == val; });
}

// 0x140833610 (539B)
void* Db2RangeFind_140833610(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d0ef08, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_1408332f0(r)) == val; });
}

// 0x1408303D0 (539B)
void* Db2RangeFind_1408303D0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d0e558, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i16>(db2_w4c_gau16_1408300a0(r)) == val; });
}

// 0x140822630 (539B)
void* Db2LookupMountAbilityBySlot(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d0ad78, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_140822310(r)) == val; });
}

// 0x140819ED0 (539B)
void* Db2RangeFind_140819ED0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d08e78, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_140819bb0(r)) == val; });
}

// 0x14080F670 (539B)
void* Db2RangeFind_14080F670(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d065c8, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_14080f350(r)) == val; });
}

// 0x140803310 (539B)
void* Db2RangeFind_140803310(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d03748, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_140802ff0(r)) == val; });
}

// 0x140798150 (539B)
void* Db2RangeFind_140798150(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142ce9758, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_140797e30(r)) == val; });
}

// 0x14078C680 (539B)
void* Db2RangeFind_14078C680(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142ce6ac8, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_14078c360(r)) == val; });
}

// 0x140776B70 (539B)
void* Db2RangeFind_140776B70(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142ce1588, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau8_140776850(r)) == val; });
}

// 0x14076FE20 (539B)
void* Db2RangeFind_14076FE20(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cdfa68, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i8>(db2_w4c_gau8_14076fb00(r)) == val; });
}

// 0x14076A140 (539B)
void* Db2RangeFind_14076A140(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cde708, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(db2_w4c_gau16_140769e10(r)) == val; });
}

// 0x14073BA00 (539B)
void* Db2RangeFind_14073BA00(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cd2ef8, fk, [](W91Db2RangeQuery* q, W91Db2RangeIter* it) { db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(q), reinterpret_cast<Db2RangeResult*>(it)); },
                           [val](const u8* r) { return static_cast<i8>(db2_w4c_gau8_14073b6e0(r)) == val; });
}

// 0x140733810 (539B)
void* Db2RangeFind_140733810(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cd0ff8, fk, [](W91Db2RangeQuery* q, W91Db2RangeIter* it) { db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(q), reinterpret_cast<Db2RangeResult*>(it)); },
                           [val](const u8* r) { return static_cast<i8>(db2_w4c_gau8_1407334f0(r)) == val; });
}

// 0x1407F9B30 (537B)
void* Db2RangeFind_1407F9B30(i32 fk, i8 val) {
    return RunDb2RangeFind(g_w91_idx_142d01468, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<u8>(db2_w4b_giu32_1407f9810(r)) == static_cast<u8>(val); });
}

// 0x1408A56A0 (536B)
void* Db2RangeFind_1408A56A0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d1d068, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return w91_db2_get_u32_1408a4780(r) == static_cast<u32>(val); });
}

// 0x140788810 (536B)
void* Db2RangeFind_140788810(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142ce5b48, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return db2_w4b_giu32_1407884f0(r) == static_cast<u32>(val); });
}

// 0x140760BE0 (536B)
void* Db2RangeFind_140760BE0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cdc238, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return db2_w4b_giu32_1407608c0(r) == static_cast<u32>(val); });
}

// 0x140731710 (536B)
void* Db2LookupAreaGroupMember(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142cd0838, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return db2_w4b_giu32_1407313f0(r) == static_cast<u32>(val); });
}

// 0x14080B680 (532B)
void* Db2RangeFind_14080B680(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_idx_142d05648, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(r[12]) == val; });
}

// ============================================================================
// Group B: 13 DB2 Inlined-Column Single-Filter Range Lookups (~1041B each)
// ============================================================================

// 0x1407A9DB0 (1066B)
void* Db2RangeFindInline_1407A9DB0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142cede70.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142cede70, r, 6, 8)) == val; });
}

// 0x140721600 (1042B)
void* Db2RangeFindInline_140721600(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142cccf70.index_root, fk, [](W91Db2RangeQuery* q, W91Db2RangeIter* it) { db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(q), reinterpret_cast<Db2RangeResult*>(it)); },
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u16>(&g_w91_tbl_142cccf70, r, 4, 4)) == val; });
}

// 0x1407911C0 (1041B)
void* Db2RangeFindInline_1407911C0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142ce7ba0.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i8>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142ce7ba0, r, 3, 8)) == val; });
}

// 0x14075B450 (1041B)
void* Db2RangeFindInline_14075B450(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142cdae40.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142cdae40, r, 3, 8)) == val; });
}

// 0x140752D90 (1041B)
void* Db2RangeFindInline_140752D90(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142cd8d50.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142cd8d50, r, 3, 4)) == val; });
}

// 0x1407177D0 (1035B)
void* Db2RangeFindInline_1407177D0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142ccaaf0.index_root, fk, [](W91Db2RangeQuery* q, W91Db2RangeIter* it) { db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(q), reinterpret_cast<Db2RangeResult*>(it)); },
                           [val](const u8* r) { return ReadDb2ColumnValue<u32>(&g_w91_tbl_142ccaaf0, r, 3, 12) == static_cast<u32>(val); });
}

// 0x1407196D0 (1029B)
void* Db2RangeFindInline_1407196D0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142ccb0c0.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u16>(&g_w91_tbl_142ccb0c0, r, 2, 0)) == val; });
}

// 0x140892B10 (1024B)
void* Db2RangeFindInline_140892B10(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142d18820.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d18820, r, 1, 0)) == val; });
}

// 0x14082AAE0 (1024B)
void* Db2RangeFindInline_14082AAE0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142d0cf70.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i8>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d0cf70, r, 1, 0)) == val; });
}

// 0x14080A3F0 (1024B)
void* Db2RangeFindInline_14080A3F0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142d051d0.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d051d0, r, 1, 0)) == val; });
}

// 0x1407E9900 (1022B)
void* Db2RangeFindInline_1407E9900(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142cfd5d0.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142cfd5d0, r, 0, 0)) == val; });
}

// 0x1407904E0 (1022B)
void* Db2RangeFindInline_1407904E0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142ce79b0.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142ce79b0, r, 0, 0)) == val; });
}

// 0x14081D7A0 (1016B)
void* Db2RangeFindInline_14081D7A0(i32 fk, i32 val) {
    return RunDb2RangeFind(g_w91_tbl_142d09b70.index_root, fk, w91_db2_range_open_140700cf0,
                           [val](const u8* r) { return ReadDb2ColumnValue<u32>(&g_w91_tbl_142d09b70, r, 0, 0) == static_cast<u32>(val); });
}

// ============================================================================
// Group C: 3 DB2 Multi-Column Range Lookups (1483B - 1893B)
// ============================================================================

// 0x1408A1050 (1509B)
void* Db2RangeFindTwoCol_1408A1050(i32 fk, i32 v2, i32 v3) {
    return RunDb2RangeFind(g_w91_tbl_142d1c050.index_root, fk, w91_db2_range_open_140700cf0,
                           [v2, v3](const u8* r) {
                               return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d1c050, r, 3, 4)) == v2 &&
                                      ReadDb2ColumnValue<u32>(&g_w91_tbl_142d1c050, r, 4, 4) == static_cast<u32>(v3);
                           });
}

// 0x14076E0A0 (1483B)
void* Db2RangeFindTwoCol_14076E0A0(i32 fk, i32 v2, i32 v3) {
    return RunDb2RangeFind(g_w91_tbl_142cdf400.index_root, fk, w91_db2_range_open_140700cf0,
                           [v2, v3](const u8* r) {
                               return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142cdf400, r, 0, 0)) == v2 &&
                                      static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142cdf400, r, 1, 0)) == v3;
                           });
}

// 0x140831450 (1893B)
void* Db2RangeFindThreeCol_140831450(i32 fk, i32 v2, i32 v3, i32 v4) {
    return RunDb2RangeFind(g_w91_tbl_142d0e8a0.index_root, fk, w91_db2_range_open_140700cf0,
                           [v2, v3, v4](const u8* r) {
                               return static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d0e8a0, r, 0, 0)) == v2 &&
                                      static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d0e8a0, r, 2, 0)) == v3 &&
                                      static_cast<i32>(ReadDb2ColumnValue<u8>(&g_w91_tbl_142d0e8a0, r, 1, 0)) == v4;
                           });
}

} // namespace wow::data
