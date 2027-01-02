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

struct Db2RangeQuery;
struct Db2RangeResult;
struct TactLogBuf;
struct PbSmallStr;
struct BnlShmemObj;
struct TactKeyIndexTable;
struct W93aMapAreaIter;
struct W94aShmemLock;
struct W94aShmemState;

static constexpr u32 W94hFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static inline u64 W94hMurmurMix(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static constexpr const char* kW94hVfsPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
static constexpr const char* kW94hShmemPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
static constexpr const char* kW94hDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94hStartCcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\start.pb.cc";
static constexpr const char* kW94hStartHPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\start.pb.h";
static constexpr const char* kW94hQueryCtxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\QueryContext.cpp";
static constexpr const char* kW94hDiagPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnlbase\\1.4.6.2\\source\\base\\Diag.cpp";
static constexpr const char* kW94hInlineArrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\include\\tact\\container_internal\\InlineReserveArray.h";
static constexpr const char* kW94hCdnCfgPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\CdnConfig.cpp";
static constexpr const char* kW94hPsvHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
static constexpr const char* kW94hAsyncStrmPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\AsyncStreamer.cpp";
static constexpr const char* kW94hLruPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerLRU.cpp";

struct W94hLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};

struct W94hDb2HashSlot { i32 key; u32 val; };
struct W94hDb2HashTable { u64 cap; W94hDb2HashSlot* slots; u64 pad10; u64 has_tombstones; };
struct W94hDb2FieldInfo { u32 type; u32 bit_offset_or_default; u32 bit_size; u32 pad0C; u64 pad10; };
struct W94hDb2LayoutRaw { u8 pad00[32]; u32* field_offsets; };
struct W94hDb2PaletteSlot { u32* entries; u64 pad08; u64 pad10; };
struct W94hDb2SparseRegion { u64 pad00; u64 base; u8 pad10[32]; u32 count; u8 pad34[12]; u32 stride; };
struct W94hDb2Meta {
    u64 pad00;
    W94hDb2LayoutRaw* layout;
    W94hDb2FieldInfo* fields;
    u8 pad18[16];
    W94hDb2PaletteSlot* palettes;
    u8 pad30[40];
    W94hDb2HashTable* hash_tables;
    u8 pad60[224];
    W94hDb2SparseRegion* sparse;
};

struct W94hDb2IterVtbl {
    u64 slot0[5];
    void* (*get)(void* self, i32* idx);
    u64 slot6;
    void (*next)(void* self, i32* idx);
};

struct W94hDb2Query {
    i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags;
    char inline_buf[8192]; void* table_ref; i32 query_key;
};
struct W94hDb2Iter {
    i32 cur; i32 pad04; void* ptr; u64 len; u64 cap_flags;
    char inline_buf[8192]; W94hDb2IterVtbl** vtbl_obj;
};

struct W94hStr {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W94hStr) == 40, "W94hStr size");

struct W94hPathBuf {
    u8 head[32];
    void* alloc_a;
    u8 mid[64];
    void* alloc_b;
};
static_assert(offsetof(W94hPathBuf, alloc_a) == 32, "W94hPathBuf::alloc_a");
static_assert(offsetof(W94hPathBuf, alloc_b) == 104, "W94hPathBuf::alloc_b");

struct W94hVfsTree {
    u8 pad00[120];
    u8 allow_traversal;
    u8 pad79[7];
    void* manifest;
};
static_assert(offsetof(W94hVfsTree, allow_traversal) == 120, "W94hVfsTree::allow_traversal");
static_assert(offsetof(W94hVfsTree, manifest) == 128, "W94hVfsTree::manifest");

struct W94hVfsTravFrame { u64 f[7]; };
static_assert(sizeof(W94hVfsTravFrame) == 56, "W94hVfsTravFrame size");

struct W94hVfsTrav {
    W94hLogBuf hdr;
    u8 pad38[48];
    void* alloc_a;
    u8 pad70[40];
    W94hVfsTravFrame frames[64];
    void* alloc_b;
    W94hVfsTravFrame* stack;
    u64 padStack;
    u64 depth;
};
static_assert(offsetof(W94hVfsTrav, alloc_a) == 104, "W94hVfsTrav::alloc_a");
static_assert(offsetof(W94hVfsTrav, frames) == 152, "W94hVfsTrav::frames");
static_assert(offsetof(W94hVfsTrav, alloc_b) == 3736, "W94hVfsTrav::alloc_b");
static_assert(offsetof(W94hVfsTrav, stack) == 3744, "W94hVfsTrav::stack");
static_assert(offsetof(W94hVfsTrav, depth) == 3760, "W94hVfsTrav::depth");

struct W94hShmemMap {
    u8 pad00[40];
    u8* base;
};
static_assert(offsetof(W94hShmemMap, base) == 40, "W94hShmemMap::base");

struct W94hShmemLock {
    u8 pad00[52];
    u32 last_err;
};
static_assert(offsetof(W94hShmemLock, last_err) == 52, "W94hShmemLock::last_err");

struct W94hShmemObj {
    u64 pad00[12];
    W94hShmemMap* map;
    u64 file_size;
    u64 pad70;
    u64 data_off;
    u64 proc_off;
    u64 seq;
    W94hShmemLock* lock;
};
static_assert(offsetof(W94hShmemObj, map) == 96, "W94hShmemObj::map");
static_assert(offsetof(W94hShmemObj, file_size) == 104, "W94hShmemObj::file_size");
static_assert(offsetof(W94hShmemObj, data_off) == 120, "W94hShmemObj::data_off");
static_assert(offsetof(W94hShmemObj, proc_off) == 128, "W94hShmemObj::proc_off");
static_assert(offsetof(W94hShmemObj, seq) == 136, "W94hShmemObj::seq");
static_assert(offsetof(W94hShmemObj, lock) == 144, "W94hShmemObj::lock");

struct W94hShmemProcHdr { u32 pid; u32 size; };
struct W94hShmemFileHdr { u32 f0; u32 f4; u32 f8; u32 proc_off; volatile i64 seq; };

struct W94hPolyArea {
    u8 pad00[12];
    u32 poly_id;
    u8 pad10[16];
    float min_z;
    u8 pad24[8];
    float max_z;
};
static_assert(offsetof(W94hPolyArea, poly_id) == 12, "W94hPolyArea::poly_id");
static_assert(offsetof(W94hPolyArea, min_z) == 32, "W94hPolyArea::min_z");
static_assert(offsetof(W94hPolyArea, max_z) == 44, "W94hPolyArea::max_z");

struct W94hProcStartMsg {
    u64 vtbl;
    char* buf;
    u64 len;
    u64 cap_flags;
    u8 pad20[16];
    u32 has_bits;
    u32 pad34;
    W94hStr* path;
    u32 pid;
};
static_assert(offsetof(W94hProcStartMsg, has_bits) == 48, "W94hProcStartMsg::has_bits");
static_assert(offsetof(W94hProcStartMsg, path) == 56, "W94hProcStartMsg::path");
static_assert(offsetof(W94hProcStartMsg, pid) == 64, "W94hProcStartMsg::pid");

struct W94hQueryEntry {
    u64 key_a;
    u32 key_b;
    u32 pad0C;
    void* obj;
};
static_assert(sizeof(W94hQueryEntry) == 24, "W94hQueryEntry size");

struct W94hQueryCtx {
    W94hQueryEntry** items;
    u64 cap;
    u64 count;
    u8 mutex[8];
};

struct W94hDiagNode {
    void* cb;
    i32 level;
    u32 pad0C;
    char* tag;
    void* user;
    W94hDiagNode* next;
};
static_assert(sizeof(W94hDiagNode) == 40, "W94hDiagNode size");

struct W94hKeyMapTable {
    u8 pad00[120];
    u8* sorted_entries;
    u8* buckets;
    u32 sorted_count;
    u32 bucket_count;
};
static_assert(offsetof(W94hKeyMapTable, sorted_entries) == 120, "W94hKeyMapTable::sorted_entries");
static_assert(offsetof(W94hKeyMapTable, buckets) == 128, "W94hKeyMapTable::buckets");
static_assert(offsetof(W94hKeyMapTable, sorted_count) == 136, "W94hKeyMapTable::sorted_count");
static_assert(offsetof(W94hKeyMapTable, bucket_count) == 140, "W94hKeyMapTable::bucket_count");

struct W94hCdnArchive { u8 bytes[24]; };
static_assert(sizeof(W94hCdnArchive) == 24, "W94hCdnArchive size");

struct W94hCdnConfig {
    u8 pad00[24];
    W94hCdnArchive* arch_a;
    u64* sizes_a;
    u64 count_a;
    W94hCdnArchive* arch_b;
    u64* sizes_b;
    u64 count_b;
};
static_assert(offsetof(W94hCdnConfig, arch_a) == 24, "W94hCdnConfig::arch_a");
static_assert(offsetof(W94hCdnConfig, arch_b) == 48, "W94hCdnConfig::arch_b");

struct W94hPsvCol {
    char* name;
    i32 type;
    i32 index;
    i32 size;
    i32 pad14;
};
static_assert(sizeof(W94hPsvCol) == 24, "W94hPsvCol size");

struct W94hPsvHeader {
    u64 pad00[2];
    W94hPsvCol* cols;
    u64 count;
    char* str_pool;
};

struct W94hStrmItem {
    u8 pad00[8];
    volatile long refs;
    u32 pad0C;
    u64 req_id;
    u8 pad18[360];
    void* tag;
};
static_assert(offsetof(W94hStrmItem, req_id) == 16, "W94hStrmItem::req_id");
static_assert(offsetof(W94hStrmItem, tag) == 384, "W94hStrmItem::tag");

struct W94hAsyncStreamer {
    W94hStrmItem** items;
    u64 count;
    u64 pad10;
    u8 mutex[8];
};

struct W94hChrCustSlot {
    i32 a;
    i32 b;
    u8 pad08[12];
};
static_assert(sizeof(W94hChrCustSlot) == 20, "W94hChrCustSlot size");

struct W94hChrCustState {
    u8 pad00[116];
    W94hChrCustSlot slots[23];
    u8 pad240[61];
    u8 race_sex;
    u8 pad27E[466];
};
static_assert(offsetof(W94hChrCustState, slots) == 116, "W94hChrCustState::slots");
static_assert(offsetof(W94hChrCustState, race_sex) == 637, "W94hChrCustState::race_sex");

struct W94hChrCustIterVtbl {
    u64 slot0[10];
    void (*next)(void* self, i32* idx);
    void* (*get)(void* self, i32* idx);
    i32 (*get_id)(void* self, i32* idx);
};

// ---- Helper for DB2 field reads ----
static inline u32 W94hReadU32Raw(const u8* rec, u32 off) { u32 v = 0; std::memcpy(&v, rec + off, 4); return v; }
static inline u16 W94hReadU16Raw(const u8* rec, u32 off) { u16 v = 0; std::memcpy(&v, rec + off, 2); return v; }
static inline u64 W94hReadU64Raw(const u8* rec, u32 off) { u64 v = 0; std::memcpy(&v, rec + off, 8); return v; }

extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340

static u32 W94hDb2FieldU32(W94hDb2Meta* meta, const void* rec_p, u32 field_idx) {
    const auto* rec = static_cast<const u8*>(rec_p);
    W94hDb2SparseRegion* sp = meta->sparse;
    if (sp && (reinterpret_cast<u64>(rec) - sp->base) < static_cast<u64>(sp->count * sp->stride)) {
        const W94hDb2FieldInfo& f = meta->fields[field_idx];
        switch (f.type) {
            case 1: {
                const u64 raw = W94hReadU64Raw(rec, f.bit_offset_or_default >> 3);
                const u32 sh = 64u - static_cast<u8>(f.bit_size) - (f.bit_offset_or_default & 7u);
                return static_cast<u32>((raw << sh) >> (64u - static_cast<u8>(f.bit_size)));
            }
            case 2: {
                const u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(db2_get_bitfield_64(meta, rec_p))));
                const W94hDb2HashTable& ht = meta->hash_tables[field_idx];
                u64 idx = (ht.cap - 1) & W94hMurmurMix(key);
                u64 probe = 0;
                while (true) {
                    const W94hDb2HashSlot& slot = ht.slots[idx];
                    if (slot.key == -2) return f.bit_offset_or_default;
                    if (!(ht.has_tombstones && slot.key == -3) && slot.key == static_cast<i32>(key)) return slot.val;
                    idx = (ht.cap - 1) & (++probe + idx);
                }
            }
            case 3: {
                const u64 raw = W94hReadU64Raw(rec, f.bit_offset_or_default >> 3);
                const u32 sh = 64u - static_cast<u8>(f.bit_size) - (f.bit_offset_or_default & 7u);
                const u32 pidx = static_cast<u32>((raw << sh) >> (64u - static_cast<u8>(f.bit_size)));
                return meta->palettes[field_idx].entries[pidx];
            }
            case 5: {
                const u32 bits = f.bit_size;
                const u64 raw = W94hReadU64Raw(rec, f.bit_offset_or_default >> 3);
                const u32 sh = 64u - bits - (f.bit_offset_or_default & 7u);
                const u32 uval = static_cast<u32>((raw << sh) >> (64u - static_cast<u8>(bits)));
                const u32 sign = 1u << (bits - 1);
                return (uval ^ sign) - sign;
            }
            default:
                return 0;
        }
    }
    return field_idx == 0
        ? W94hReadU16Raw(rec, meta->layout->field_offsets[0])
        : W94hReadU32Raw(rec, meta->layout->field_offsets[field_idx]);
}

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020B000
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern void tact_mutex_lock_1404e0d10(void* m); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* m); // 0x1404E1940
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0

// VFSFile externs
extern bool tact_vfs_path_has_delim_1421cfef0(const void* path, std::uint8_t delim); // 0x1421D0AF0
extern void tact_vfs_path_init_1421ce000(void* p); // 0x1421CEC00
extern void tact_vfs_path_copy_1421cd840(void* dst, const void* src); // 0x1421CE440
extern void tact_path_split_after_1421d1000(void* parent, void* child, std::uint8_t delim); // 0x1421D1C00
extern u32 w94h_vfs_open_142182be0(W94hVfsTree* tree, void** out, void* path, i32 mode); // 0x142182BE0
extern void tact_log_path_1421cf3f0(TactLogBuf* log, const void* path); // 0x1421CFFF0
extern u64 w94h_vfs_lookup_142194bf0(void* manifest, const u8* path, void* out_buf, u64* out_idx); // 0x142194BF0
extern u32 w94h_vfs_verify_142181cf0(W94hVfsTree* tree, void* cb, u64 node_id); // 0x142181CF0
extern bool tact_vfs_path_is_valid_1421d06d0(const void* path); // 0x1421D12D0
extern std::int64_t tact_vfs_resolve_node_1421966a0(void* manifest, std::int64_t* ctx); // 0x1421972A0
extern void w94h_vfs_trav_init_1421967f0(void* manifest, W94hVfsTrav* trav, u64 idx, const void* buf); // 0x1421967F0
extern std::int32_t tact_vfs_read_node_u32be_1421959a0(void* manifest, std::uint64_t node, std::int32_t def); // 0x1421965A0

// Shmem externs
extern std::uint32_t bnl_shmem_validate_1422948f0(BnlShmemObj* obj); // 0x1422954F0
extern void bnl_shmem_reset_142294c20(BnlShmemObj* obj); // 0x142295820
extern u32 w94a_shmem_read_frame_1422946e0(W94aShmemState* sh, u64* off, i32 z, void* out); // 0x1422946E0
extern u8 w94a_shmem_lock_142293920(W94aShmemLock* lock); // 0x142293920
extern void w93e_mp_unlock_142293eb0(void* lock); // 0x142293EB0

// PolygonArea externs
extern void* g_w94h_poly_cnt_db; // 0x142D1D030
extern u64 g_w94h_poly_tbl; // 0x142D1D0C8
extern u32 w91b_db2_fk_count_140863810(void* tbl, u32 fk); // 0x140864410
extern float* w94h_poly_prev_1408a2740(u32 poly_id, i32 count); // 0x1408A2740
extern float w94h_seg_dist_sq_1415b0130(const float* a, const float* b, const float* p); // 0x1415B0130

// start.pb.cc externs
extern void* g_w94h_empty_str; // 0x142CB1008
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* buf, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670

// ChrCustomization externs
extern u32 g_w94h_cc_sex; // 0x142BA43EC
extern u32 g_w94h_cc_mode; // 0x142BA43F8
extern u32 g_w94h_cc_body; // 0x142D26D0C
extern u8 g_w94h_cc_flag; // 0x142D26D08
extern void* g_w94h_cc_iter_db; // 0x142D13BA0
extern void* g_w94h_cc_plr_a; // 0x142D281D0
extern void* g_w94h_cc_plr_b; // 0x142D281D8
extern u64 g_w94h_cc_tbl; // 0x142D15238
extern void* g_w94h_cc_item_db; // 0x142CD47F0
extern u32 g_w94h_cc_slot_map[38]; // 0x14276D410
extern const char* g_w94h_cc_tag; // 0x142BE7BE0
extern i32* w93a_map_iter_begin_1408830f0(W93aMapAreaIter* tbl, void* tmp); // 0x1408830F0
extern i8 w94h_cc_u8a_1409e5600(const void* r); // 0x1409E5600
extern i8 w94h_cc_u8b_1409e5420(const void* r); // 0x1409E5420
extern W94hDb2Meta* w94h_cc_meta_140849a30(); // 0x140849A30
extern std::int8_t w94h_cc_ru8_14070adb0(const void* r); // 0x14070ADB0
extern i32 w94h_cc_item_disp_14070dd80(u32 id, i32 z); // 0x14070DD80
extern void w94h_cc_apply_1409ffe60(W94hChrCustState* st, void* plr, i32 a3, void* cb, i32 a5); // 0x1409FFE60
extern void w94h_cc_cb_1409e5490(); // 0x1409E5490
extern void w94h_cc_clr_slot_1405e6530(void* plr, u8 flag); // 0x1405E6530
extern void w94h_cc_equip_1405d0a60(void* plr, u8 flag); // 0x1405D0A60

// Diag.cpp externs
extern void* g_w94h_diag_spin; // 0x142CB1070
extern u8 g_w94h_diag_atexit_set; // 0x142CB1094
extern W94hDiagNode* g_w94h_diag_head; // 0x142CB1080
extern void* w94h_get_spin_1403e02e0(void* p); // 0x1403E02E0
extern void w94h_atexit_1403e12a0(void (*fn)(), void* ctx); // 0x1403E12A0
extern void w94h_diag_cleanup_1403df3d0(); // 0x1403DF3D0

// InlineReserveArray extern
extern std::int32_t tact_key_bsearch_142160710(const TactKeyIndexTable* tbl, const std::uint8_t* key); // 0x142161310
extern void w94h_km_dispatch_142166b60(i32 cb, const u8* key, u64 s_lo, u64 s_hi, u8** b_lo, u8** b_hi, u64 off); // 0x142166B60

// ContainerLRU externs
extern u8 w92b_temp_path_142131030(char* out_path); // 0x142131030
extern void w94h_lru_mkdirs_1403dd760(void* s); // 0x1403DD760
extern u64 w94h_lru_append_1403e0f10(u64 val, char* dst); // 0x1403E0F10

// 0x142181930 (425B)
u32 TactVfsFileTreeMakeFileResident(W94hVfsTree* tree, void* cb, const u8* path) {
    if (tact_vfs_path_has_delim_1421cfef0(path, 2)) {
        if (!tree->allow_traversal) {
            char text[512]{};
            W94hLogBuf lb{0, "traversal not supported by VFSFileTree::MakeFileResident(), requested path '%s'",
                          text, 512, 0, 4, 0, "VFSFileTree"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94hVfsPath, 769);
            tact_log_path_1421cf3f0(reinterpret_cast<TactLogBuf*>(&lb), path);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            return 2;
        }
        W94hPathBuf pa{};
        W94hPathBuf pb{};
        tact_vfs_path_copy_1421cd840(&pa, path);
        tact_path_split_after_1421d1000(&pa, &pb, 2);
        void* sub = nullptr;
        u32 err = w94h_vfs_open_142182be0(tree, &sub, &pa, 1);
        if (!err) {
            auto** vt = *static_cast<void***>(sub);
            err = reinterpret_cast<u32 (*)(void*, void*, void*)>(vt[19])(sub, cb, &pb);
        }
        if (sub && _InterlockedExchangeAdd(static_cast<volatile long*>(sub) + 2, -1) == 1) {
            auto** vt = *static_cast<void***>(sub);
            reinterpret_cast<void (*)(void*, i32)>(vt[0])(sub, 1);
        }
        if (pb.alloc_b) blz_free_14020a400(pb.alloc_b);
        if (pb.alloc_a) blz_free_14020a400(pb.alloc_a);
        if (pa.alloc_b) blz_free_14020a400(pa.alloc_b);
        if (pa.alloc_a) blz_free_14020a400(pa.alloc_a);
        return err;
    }

    W94hPathBuf node_buf{};
    tact_vfs_path_init_1421ce000(&node_buf);
    u64 idx = 0;
    u64 id = w94h_vfs_lookup_142194bf0(tree->manifest, path, &node_buf, &idx);
    u32 res = 5;
    if (id != ~0ULL) {
        if ((id & 0x80000000ULL) != 0 && (!tact_vfs_path_is_valid_1421d06d0(&node_buf) || (id = static_cast<u64>(tact_vfs_resolve_node_1421966a0(tree->manifest, reinterpret_cast<std::int64_t*>(&idx)))) != ~0ULL)) {
            if ((id & 0x80000000ULL) != 0) {
                W94hVfsTrav trav{};
                tact_vfs_path_init_1421ce000(&trav);
                w94h_vfs_trav_init_1421967f0(tree->manifest, &trav, idx, &node_buf);
                bool any_22 = false;
                res = 0;
                while (trav.depth) {
                    const u64 cid = static_cast<u64>(static_cast<u32>(tact_vfs_read_node_u32be_1421959a0(tree->manifest, trav.stack[trav.depth - 1].f[0], 0)));
                    if ((cid & 0x80000000ULL) == 0) {
                        const u32 r = w94h_vfs_verify_142181cf0(tree, cb, cid);
                        if (r == 22) any_22 = true;
                        else if (r) { res = r; goto done_trav; }
                    }
                }
                res = any_22 ? 22u : 0u;
            done_trav:
                if (trav.alloc_b) blz_free_14020a400(trav.alloc_b);
                if (trav.alloc_a) blz_free_14020a400(trav.alloc_a);
                if (trav.hdr.buf) blz_free_14020a400(trav.hdr.buf);
            } else {
                res = w94h_vfs_verify_142181cf0(tree, cb, id);
            }
        } else if ((id & 0x80000000ULL) == 0) {
            res = w94h_vfs_verify_142181cf0(tree, cb, id);
        }
    }
    if (node_buf.alloc_b) blz_free_14020a400(node_buf.alloc_b);
    if (node_buf.alloc_a) blz_free_14020a400(node_buf.alloc_a);
    return res;
}

// 0x142295900 (420B)
u32 BnlShmemSetProcessBlock2(W94hShmemObj* s, u32 pid, const void* data, u64 size) {
    auto log_err = [&](const char* fmt, i32 lvl, i32 line, bool has_u32 = false, u32 v = 0) {
        char text[512]{};
        W94hLogBuf lb{0, fmt, text, 512, 0, lvl, 0, "Shmem"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94hShmemPath, line);
        if (has_u32) w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(&lb), v);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    };

    if (!s->map) { log_err("shmem file not bound", 4, 281); return 3; }
    if (!pid) { log_err("attempt to set process block for ID zero", 4, 286); return 3; }
    if (size > 0x100000ULL) { log_err("process block too large", 4, 291); return 3; }

    u8* base = s->map->base;
    auto* fh = reinterpret_cast<W94hShmemFileHdr*>(base);
    u8* snap = nullptr;
    u64 orig_proc_off = 0;
    u64 snap_len = 0;
    u64 tail_len = 0;
    const u32 h = W94hFnv1a(kW94hShmemPath + 2);

    for (;;) {
        u32 err = bnl_shmem_validate_1422948f0(reinterpret_cast<BnlShmemObj*>(s));
        if (err) {
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
            if (snap) blz_free_14020a400(snap);
            return err;
        }
        orig_proc_off = s->proc_off;
        u64 walk_off = orig_proc_off;
        u8 tmp[64]{};
        err = w94a_shmem_read_frame_1422946e0(reinterpret_cast<W94aShmemState*>(s), &walk_off, 0, tmp);
        if (err == 12) continue;
        if (err) {
            if (snap) blz_free_14020a400(snap);
            return err;
        }
        tail_len = walk_off - orig_proc_off;
        snap_len = tail_len + 8;
        if (snap) blz_free_14020a400(snap);
        snap = static_cast<u8*>(at_smem_alloc(snap_len, 11, kW94hShmemPath, h, 337));
        std::memcpy(snap, base + orig_proc_off, snap_len);
        if (s->seq == static_cast<u64>(fh->seq)) break;
    }

    u64 found_off = 0;
    u64 found_sz = 0;
    bool found = false;
    for (u64 off = 0; ; ) {
        auto* ph = reinterpret_cast<W94hShmemProcHdr*>(snap + off);
        if (ph->pid == pid) {
            if (found) {
                log_err("multiple process blocks for PID %d", 4, 368, true, ph->pid);
                bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
                blz_free_14020a400(snap);
                return 9;
            }
            found = true;
            found_off = off;
            found_sz = ph->size;
        }
        if (!ph->pid) break;
        off += ph->size + 8ULL;
    }

    const u64 max_sz = (s->file_size - s->data_off - 24ULL) >> 1;
    u8* next_buf = nullptr;
    u64 next_len = 0;
    u32 rc = 0;

    if (size) {
        if (!found_sz) {
            next_len = size + snap_len + 8;
            if (next_len > max_sz) { log_err("not enough space to allocate process block", 4, 421); rc = 11; goto out; }
            next_buf = static_cast<u8*>(at_smem_alloc(next_len, 11, kW94hShmemPath, h, 424));
            std::memcpy(next_buf, snap, tail_len);
            auto* ph = reinterpret_cast<W94hShmemProcHdr*>(next_buf + snap_len - 8);
            ph->pid = pid;
            ph->size = static_cast<u32>(size);
            std::memcpy(next_buf + snap_len, data, size);
            std::memcpy(next_buf + snap_len + size, snap + snap_len - 8, 8);
        } else {
            const u64 shrunk = snap_len - found_sz;
            next_len = size + shrunk;
            if (next_len > max_sz) { log_err("not enough space to allocate process block", 4, 450); rc = 11; goto out; }
            next_buf = static_cast<u8*>(at_smem_alloc(next_len, 11, kW94hShmemPath, h, 453));
            std::memcpy(next_buf, snap, found_off);
            std::memcpy(next_buf + found_off + size + 8, snap + found_off + 8 + found_sz, shrunk - found_off - 8);
            auto* ph = reinterpret_cast<W94hShmemProcHdr*>(next_buf + found_off);
            ph->pid = pid;
            ph->size = static_cast<u32>(size);
            std::memcpy(next_buf + found_off + 8, data, size);
        }
    } else {
        if (!found_sz) goto out;
        const u64 shrunk = snap_len - found_sz;
        next_len = shrunk - 8;
        if (next_len > max_sz) { log_err("not enough space to allocate process block", 4, 402); rc = 11; goto out; }
        next_buf = static_cast<u8*>(at_smem_alloc(next_len, 11, kW94hShmemPath, h, 405));
        std::memcpy(next_buf, snap, found_off);
        std::memcpy(next_buf + found_off, snap + found_off + found_sz + 8, shrunk - found_off - 8);
    }

    blz_free_14020a400(snap);
    snap = nullptr;
    {
        const u64 prev_seq = s->seq;
        if (!w94a_shmem_lock_142293920(reinterpret_cast<W94aShmemLock*>(s->lock))) {
            log_err("failed to lock shared memory file: error %d", 4, 478, true, s->lock->last_err);
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
            goto out;
        }
        const u32 verr = bnl_shmem_validate_1422948f0(reinterpret_cast<BnlShmemObj*>(s));
        if (verr) {
            w93e_mp_unlock_142293eb0(s->lock);
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
            rc = verr;
            goto out;
        }
        if (s->seq != prev_seq) {
            if ((w93e_mp_unlock_142293eb0(s->lock), true)) {
                log_err("sequence number changed during process block update", 2, 503);
                rc = BnlShmemSetProcessBlock2(s, pid, data, size);
            } else {
                log_err("failed to unlock the shared memory file: error %d", 4, 497, true, s->lock->last_err);
                bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
            }
            goto out;
        }

        u64 dst_off = s->data_off + 24;
        if (next_len > s->proc_off - s->data_off - 24) {
            dst_off = s->file_size - next_len;
            if (dst_off < orig_proc_off + snap_len) {
                char text[512]{};
                W94hLogBuf lb{0, "process data offset and size not valid (offset %d, size %d, max size %d)",
                              text, 512, 0, 4, 0, "Shmem"};
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94hShmemPath, 522);
                tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), orig_proc_off);
                tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), snap_len);
                tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), max_sz);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                if ((w93e_mp_unlock_142293eb0(s->lock), true)) { rc = 9; goto out; }
                log_err("failed to unlock the shared memory file, error %d", 4, 528, true, s->lock->last_err);
                bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
                goto out;
            }
        }
        if (dst_off + next_len > s->file_size) {
            log_err("process block allocation failed, shmem file capacity exceeded", 4, 540);
            if ((w93e_mp_unlock_142293eb0(s->lock), false)) {
                log_err("failed to unlock the shared memory file: error %d", 4, 543, true, s->lock->last_err);
                bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
                goto out;
            }
            rc = 11;
            goto out;
        }
        std::memcpy(base + dst_off, next_buf, next_len);
        fh->proc_off = static_cast<u32>(dst_off);
        s->proc_off = dst_off;
        s->seq = static_cast<u64>(_InterlockedExchangeAdd64(&fh->seq, 1) + 1);
        if ((w93e_mp_unlock_142293eb0(s->lock), false)) {
            log_err("failed to unlock the shared memory file: error %d", 4, 563, true, s->lock->last_err);
            bnl_shmem_reset_142294c20(reinterpret_cast<BnlShmemObj*>(s));
        }
    }

out:
    if (next_buf) blz_free_14020a400(next_buf);
    if (snap) blz_free_14020a400(snap);
    return rc;
}

// 0x1423B5F59 (419B)
void Db2EvaluatePolygonAreaDistance(const W94hPolyArea* area, const float* pos,
                                    bool* out_inside_xy, bool* out_inside_z,
                                    float* out_dist_xy, float* out_dist_z) {
    const i32 cnt = w91b_db2_fk_count_140863810(g_w94h_poly_cnt_db, area->poly_id);
    float min_sq = 3.402823466e+38F;
    const float* prev = w94h_poly_prev_1408a2740(area->poly_id, cnt);
    *out_inside_xy = false;
    if (prev) {
        W94hDb2Query q{};
        q.end_id = -1;
        q.key_id = static_cast<i32>(area->poly_id);
        q.ptr = q.inline_buf;
        q.cap_flags = 0x8000000000000400ULL;
        q.table_ref = reinterpret_cast<void*>(g_w94h_poly_tbl);
        q.query_key = static_cast<i32>(area->poly_id);

        W94hDb2Iter it{};
        w91_db2_range_open_140700cf0(&q, &it);
        while (q.end_id != -1) {
            const auto* cur = static_cast<const float*>((*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id));
            const float p2[2]{pos[0], pos[1]};
            const float dsq = w94h_seg_dist_sq_1415b0130(cur, prev, p2);
            if (dsq < min_sq) min_sq = dsq;
            const float cy = cur[1];
            const float py = prev[1];
            const float y = pos[1];
            if ((cy < y && py >= y) || (py < y && cy >= y)) {
                if (((y - cy) / (py - cy)) * (prev[0] - cur[0]) + cur[0] < pos[0]) {
                    *out_inside_xy = !*out_inside_xy;
                }
            }
            prev = cur;
            (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
        }
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94hDbcPath, 255);
        if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94hDbcPath, 255);
    }
    *out_dist_xy = std::sqrt(min_sq);
    const float dz_hi = area->max_z - pos[2];
    const float dz_lo = pos[2] - area->min_z;
    *out_inside_z = (dz_hi > 0.0f && dz_lo > 0.0f);
    *out_dist_z = (std::fabs(dz_lo) < std::fabs(dz_hi)) ? std::fabs(dz_lo) : std::fabs(dz_hi);
}

// 0x1403CCC50 (418B)
void TelemetryProcessStartMergeFrom(W94hProcStartMsg* dst, const W94hProcStartMsg* src) {
    if (src == dst) {
        u8 lb[64]{};
        i32 dummy = 0;
        void* s = pb_log_begin_1403cc940(lb, 3, kW94hStartCcPath, 242);
        s = pb_log_append_1403cd170(s, "CHECK failed: (&from) != (this): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    if (src->has_bits & 0xFFu) {
        if (src->has_bits & 1u) {
            dst->has_bits |= 1u;
            dst->pid = src->pid;
        }
        if (src->has_bits & 2u) {
            dst->has_bits |= 2u;
            if (dst->path == g_w94h_empty_str) {
                auto* ns = static_cast<W94hStr*>(
                    at_smem_alloc(sizeof(W94hStr), 11, kW94hStartHPath, W94hFnv1a(kW94hStartHPath + 2), 191));
                if (ns) {
                    ns->ptr = ns->inline_buf;
                    ns->len = 0;
                    ns->cap_flags = 0x800000000000000FULL;
                    ns->inline_buf[0] = 0;
                }
                dst->path = ns;
            }
            if (dst->path != src->path) {
                tact_str_assign_140200320(dst->path, src->path->ptr, src->path->len);
            }
        }
    }
    const u64 new_len = dst->len + src->len;
    const u64 rel = static_cast<u64>(src->buf - dst->buf);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&dst->buf), new_len);
    if (src->len) {
        const void* from = (rel < dst->len) ? (dst->buf + rel) : src->buf;
        w92_memmove_1404ffe30(dst->buf + dst->len, from, src->len);
    }
    dst->buf[new_len] = 0;
    dst->len = new_len;
}

// 0x142167F20 (415B)
void** TactQueryContextInsertOrGet(W94hQueryCtx* ctx, void** out, W94hQueryEntry* entry) {
    const u64 ka = entry->key_a;
    const u32 kb = entry->key_b;
    tact_mutex_lock_1404e0d10(ctx->mutex);
    for (u64 i = 0; i < ctx->count; ++i) {
        W94hQueryEntry* cur = ctx->items[i];
        if (cur->key_a == ka && cur->key_b == kb) {
            auto* ctrl = static_cast<volatile long*>(entry->obj);
            if (ctrl && _InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
                auto** vt = *reinterpret_cast<void***>(const_cast<long*>(ctrl));
                reinterpret_cast<void (*)(void*)>(vt[1])(const_cast<long*>(ctrl));
            }
            blz_free_sized_14020a260(entry, sizeof(W94hQueryEntry));
            *out = cur->obj;
            if (*out) _InterlockedExchangeAdd(static_cast<volatile long*>(*out) + 2, 1);
            tact_mutex_unlock_1404e0d40(ctx->mutex);
            return out;
        }
    }
    if (ctx->count == ctx->cap) {
        const u64 new_cap = ctx->cap ? (ctx->cap * 2) : 8;
        auto** arr = static_cast<W94hQueryEntry**>(
            at_smem_alloc(new_cap * 8, 11, kW94hQueryCtxPath, W94hFnv1a(kW94hQueryCtxPath + 2), 87));
        std::memcpy(arr, ctx->items, ctx->count * 8);
        W94hQueryEntry** old = ctx->items;
        ctx->items = arr;
        ctx->cap = new_cap;
        if (old) blz_free_14020a400(old);
    }
    ctx->items[ctx->count++] = entry;
    *out = entry->obj;
    if (*out) _InterlockedExchangeAdd(static_cast<volatile long*>(*out) + 2, 1);
    tact_mutex_unlock_1404e0d40(ctx->mutex);
    return out;
}

// 0x1409E7F0A (414B)
bool Db2ApplyChrCustomizationChoices(i32 chr_class) {
    W94hChrCustState st{};
    st.race_sex = static_cast<u8>(g_w94h_cc_sex);
    if (!g_w94h_cc_iter_db) return false;

    u8 dummy = 0;
    i32 cur = *w93a_map_iter_begin_1408830f0(reinterpret_cast<W93aMapAreaIter*>(g_w94h_cc_iter_db), &dummy);
    auto** ivt = *static_cast<W94hChrCustIterVtbl***>(g_w94h_cc_iter_db);
    i32 found_id = -1;
    while (cur != -2) {
        const auto* r = static_cast<const u8*>(ivt[0]->get(g_w94h_cc_iter_db, &cur));
        if (w94h_cc_u8a_1409e5600(r + 8) == static_cast<i8>(chr_class)
            && w94h_cc_u8b_1409e5420(r + 8) == static_cast<i8>(g_w94h_cc_sex)) {
            const u64 mask = *reinterpret_cast<const u64*>(r);
            if (mask) {
                const i32 p96 = *reinterpret_cast<const i32*>(static_cast<const u8*>(g_w94h_cc_plr_a) + 96);
                u64 bit = 0;
                if (mask == ~0ULL) { found_id = ivt[0]->get_id(g_w94h_cc_iter_db, &cur); break; }
                if (p96 && static_cast<u32>(p96) <= 37u && g_w94h_cc_slot_map[p96] < 64u) {
                    bit = 1ULL << g_w94h_cc_slot_map[p96];
                }
                if (bit & mask) { found_id = ivt[0]->get_id(g_w94h_cc_iter_db, &cur); break; }
            }
        }
        ivt[0]->next(g_w94h_cc_iter_db, &cur);
    }
    if (found_id < 0) return false;

    g_w94h_cc_body = 0;
    W94hDb2Query q{};
    q.end_id = -1;
    q.key_id = found_id;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ULL;
    q.table_ref = reinterpret_cast<void*>(g_w94h_cc_tbl);
    q.query_key = found_id;

    W94hDb2Iter it{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&it));
    while (q.end_id != -1) {
        const void* r = (*it.vtbl_obj)->get(it.vtbl_obj, &q.end_id);
        W94hDb2Meta* meta = w94h_cc_meta_140849a30();
        if (static_cast<u16>(W94hDb2FieldU32(meta, r, 0)) == static_cast<u32>(found_id)) {
            const u32 item_id = W94hDb2FieldU32(meta, r, 1);
            const void* item_rec = w90_spell_get_record_1408644b0(g_w94h_cc_item_db, item_id, 0, reinterpret_cast<char*>(&dummy));
            if (item_rec) {
                const i8 inv = w94h_cc_ru8_14070adb0(item_rec);
                const i32 disp = w94h_cc_item_disp_14070dd80(item_id, 0);
                i32 slot = -1;
                switch (inv) {
                    case 1: slot = 0; break; case 3: slot = 2; break; case 4: slot = 3; break;
                    case 5: case 20: slot = 4; break; case 6: slot = 5; break; case 7: slot = 6; break;
                    case 8: slot = 7; break; case 9: slot = 8; break; case 10: slot = 9; break;
                    case 13: case 17: case 21: slot = 15; break; case 14: case 22: case 23: slot = 16; break;
                    case 15: case 25: case 26: slot = 17; break; case 16: slot = 14; break; case 19: slot = 18; break;
                    default: break;
                }
                if (slot >= 0) {
                    if (inv == 13 && st.slots[15].a) {
                        st.slots[16].a = disp;
                        st.slots[16].b = inv;
                    } else {
                        st.slots[slot].a = disp;
                        st.slots[slot].b = inv;
                        if (inv == 1) g_w94h_cc_body = static_cast<u32>(disp);
                    }
                }
            }
        }
        (*it.vtbl_obj)->next(it.vtbl_obj, &q.end_id);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94hDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94hDbcPath, 255);

    w94h_cc_apply_1409ffe60(&st, g_w94h_cc_plr_b, 0, reinterpret_cast<void*>(w94h_cc_cb_1409e5490), 0);
    w94h_cc_apply_1409ffe60(&st, g_w94h_cc_plr_a, 0, reinterpret_cast<void*>(w94h_cc_cb_1409e5490), 0);
    g_w94h_cc_flag = (g_w94h_cc_mode == 1) ? 1 : 0;
    if (g_w94h_cc_plr_a) {
        w94h_cc_clr_slot_1405e6530(g_w94h_cc_plr_a, 1);
        if (g_w94h_cc_flag && g_w94h_cc_body) w94h_cc_equip_1405d0a60(g_w94h_cc_plr_a, 1);
    }
    if (g_w94h_cc_plr_b) {
        w94h_cc_clr_slot_1405e6530(g_w94h_cc_plr_b, 1);
        if (g_w94h_cc_flag && g_w94h_cc_body) w94h_cc_equip_1405d0a60(g_w94h_cc_plr_b, 1);
    }
    return true;
}

// 0x1403DFCC0 (414B)
void BnlDiagRegisterHandler(void* cb, i32 level, const char* tag, void* user) {
    const u32 h = W94hFnv1a(kW94hDiagPath + 2);
    auto* node = static_cast<W94hDiagNode*>(at_smem_alloc(sizeof(W94hDiagNode), 9, kW94hDiagPath, h, 357));
    if (node) {
        node->cb = cb;
        node->level = level;
        node->tag = nullptr;
        node->user = user;
        node->next = nullptr;
        if (tag) {
            const u64 len = std::strlen(tag) + 1;
            char* copy = static_cast<char*>(at_smem_alloc(len, 9, kW94hDiagPath, h, 56));
            if (node->tag) blz_free_14020a400(node->tag);
            node->tag = copy;
            std::memcpy(copy, tag, len);
        }
    }
    void* spin = w94h_get_spin_1403e02e0(&g_w94h_diag_spin);
    if (spin) tact_mutex_lock_1404e0d10(spin);
    if (!g_w94h_diag_atexit_set) {
        w94h_atexit_1403e12a0(w94h_diag_cleanup_1403df3d0, nullptr);
        g_w94h_diag_atexit_set = 1;
    }
    node->next = g_w94h_diag_head;
    g_w94h_diag_head = node;
    spin = w94h_get_spin_1403e02e0(&g_w94h_diag_spin);
    if (spin) tact_mutex_unlock_1404e0d40(spin);
}

// 0x14215F6D3 (410B)
void TactKeyMappingTableScanAndDispatch(W94hKeyMapTable* tbl, i32 cb, const u8* key) {
    u64 s_lo = 0;
    u64 s_hi = 0;
    i32 idx = tact_key_bsearch_142160710(reinterpret_cast<const TactKeyIndexTable*>(tbl), key);
    if (idx != -1) {
        i32 hi = idx + 1;
        while (idx > 0) {
            const u8* prev = tbl->sorted_entries + 18ULL * (idx - 1);
            if (std::memcmp(prev, key, 9) != 0) break;
            --idx;
        }
        while (static_cast<u32>(hi) < tbl->sorted_count) {
            const u8* cur = tbl->sorted_entries + 18ULL * hi;
            if (std::memcmp(cur, key, 9) != 0) break;
            ++hi;
        }
        s_lo = reinterpret_cast<u64>(tbl->sorted_entries + 18ULL * idx);
        s_hi = reinterpret_cast<u64>(tbl->sorted_entries + 18ULL * hi);
    }

    u8* inline_ptrs[32]{};
    u8** begin = inline_ptrs;
    u8** cur = inline_ptrs;
    u8** end = inline_ptrs + 32;
    const u64 bucket_bytes = 512ULL * tbl->bucket_count;
    const u32 h = W94hFnv1a(kW94hInlineArrPath + 2);
    u8* last_slot = nullptr;

    for (u8* b = tbl->buckets; b != tbl->buckets + bucket_bytes; b += 512) {
        for (u32 slot = 0; slot < 21; ++slot) {
            u8* entry = b + slot * 24;
            last_slot = entry;
            if (!*reinterpret_cast<const u32*>(entry)) break;
            if (std::memcmp(entry + 4, key, 9) == 0) {
                if (cur == end) {
                    const u64 cap = static_cast<u64>(end - begin);
                    const u64 used = static_cast<u64>(cur - begin);
                    auto** nb = static_cast<u8**>(at_smem_alloc(cap * 16, 11, kW94hInlineArrPath, h, 44));
                    std::memcpy(nb, begin, used * 8);
                    if (begin != inline_ptrs) blz_free_14020a400(begin);
                    begin = nb;
                    cur = nb + used;
                    end = nb + cap * 2;
                }
                *cur++ = entry + 4;
            }
        }
    }

    w94h_km_dispatch_142166b60(cb, key, s_lo, s_hi, begin, cur,
                               reinterpret_cast<u64>(last_slot) - reinterpret_cast<u64>(tbl->buckets));
    if (begin != inline_ptrs) blz_free_14020a400(begin);
}

// 0x14214213D (405B)
void TactCdnConfigSetArchives(W94hCdnConfig* cfg, const W94hCdnArchive* archs,
                              const u64* sizes, u64 count, u8 is_b) {
    W94hCdnArchive** arch_slot = is_b ? &cfg->arch_b : &cfg->arch_a;
    u64** size_slot = is_b ? &cfg->sizes_b : &cfg->sizes_a;
    u64* count_slot = is_b ? &cfg->count_b : &cfg->count_a;

    if (!count) {
        *count_slot = 0;
        if (*arch_slot) { blz_free_14020a400(*arch_slot); *arch_slot = nullptr; }
        if (*size_slot) { blz_free_14020a400(*size_slot); *size_slot = nullptr; }
        return;
    }

    const u32 h = W94hFnv1a(kW94hCdnCfgPath + 2);
    *count_slot = count;
    auto* na = static_cast<W94hCdnArchive*>(at_smem_alloc(count * sizeof(W94hCdnArchive), 11, kW94hCdnCfgPath, h, 34));
    if (na) std::memset(na, 0, count * sizeof(W94hCdnArchive));
    if (*arch_slot) blz_free_14020a400(*arch_slot);
    *arch_slot = na;
    std::memcpy(na, archs, count * sizeof(W94hCdnArchive));

    if (sizes) {
        auto* ns = static_cast<u64*>(at_smem_alloc(count * sizeof(u64), 11, kW94hCdnCfgPath, h, 38));
        if (*size_slot) blz_free_14020a400(*size_slot);
        *size_slot = ns;
        std::memcpy(ns, sizes, count * sizeof(u64));
    }
}

// 0x14212E5B6 (404B)
i32 PsvHeaderAddColumn(W94hPsvHeader* hdr, const char* name, i32 type, i32 size) {
    const u64 name_len = std::strlen(name);
    const u64 old_cnt = hdr->count;
    u64 pool_sz = 0;
    for (u64 i = 0; i < old_cnt; ++i) {
        if (std::strcmp(hdr->cols[i].name, name) == 0) return -1;
        pool_sz += std::strlen(hdr->cols[i].name) + 1;
    }

    const u32 h = W94hFnv1a(kW94hPsvHdrPath + 2);
    auto* nc = static_cast<W94hPsvCol*>(at_smem_alloc((old_cnt + 1) * sizeof(W94hPsvCol), 11, kW94hPsvHdrPath, h, 77));
    char* np = static_cast<char*>(at_smem_alloc(pool_sz + name_len + 1, 11, kW94hPsvHdrPath, h, 78));
    char* wp = np;
    for (u64 i = 0; i < old_cnt; ++i) {
        nc[i] = hdr->cols[i];
        const u64 l = std::strlen(hdr->cols[i].name) + 1;
        nc[i].name = wp;
        std::memcpy(wp, hdr->cols[i].name, l);
        wp += l;
    }
    nc[old_cnt].name = wp;
    std::memcpy(wp, name, name_len + 1);
    nc[old_cnt].type = type;
    nc[old_cnt].index = static_cast<i32>(old_cnt);
    nc[old_cnt].size = size;

    char* old_pool = hdr->str_pool;
    W94hPsvCol* old_cols = hdr->cols;
    hdr->str_pool = np;
    hdr->cols = nc;
    hdr->count = old_cnt + 1;
    if (old_pool) blz_free_14020a400(old_pool);
    if (old_cols) blz_free_14020a400(old_cols);
    return static_cast<i32>(old_cnt);
}

// 0x1421B9ABA (403B)
void TactAsyncStreamerCancelByTag(W94hAsyncStreamer* s, void* target, void* tag) {
    tact_mutex_lock_1404e0d10(s->mutex);
    const u64 cnt = s->count;
    W94hStrmItem** snap = nullptr;
    if (cnt) {
        auto* raw = static_cast<u64*>(
            at_smem_alloc(cnt * 8 + 8, 11, kW94hAsyncStrmPath, W94hFnv1a(kW94hAsyncStrmPath + 2), 362));
        if (raw) {
            raw[0] = cnt;
            snap = reinterpret_cast<W94hStrmItem**>(raw + 1);
            std::memset(snap, 0, cnt * 8);
            for (u64 i = 0; i < cnt; ++i) {
                snap[i] = s->items[i];
                if (snap[i]) _InterlockedIncrement(&snap[i]->refs);
            }
        }
    }
    tact_mutex_unlock_1404e0d40(s->mutex);

    auto** vt = *static_cast<void***>(target);
    for (u64 i = 0; i < cnt; ++i) {
        if (!tag || snap[i]->tag == tag) {
            reinterpret_cast<void (*)(void*, u64)>(vt[6])(target, snap[i]->req_id);
        }
    }

    if (snap) {
        auto* raw = reinterpret_cast<u64*>(snap) - 1;
        for (u64 i = *raw; i > 0; --i) {
            W94hStrmItem* it = snap[i - 1];
            if (it && _InterlockedExchangeAdd(&it->refs, -1) == 1) {
                auto** ivt = *reinterpret_cast<void***>(it);
                reinterpret_cast<void (*)(void*, i32)>(ivt[0])(it, 1);
            }
        }
        tact_op_delete_1404fe310(raw);
    }
}

// 0x1421525FE (403B)
char* TactContainerLruBuildShardPath(const u64* cfg, char* dst) {
    auto log_bad = [&](const char* fmt, i32 line, const char* arg) {
        char text[512]{};
        W94hLogBuf lb{0, fmt, text, 512, 0, 4, 0, "ContainerLRU"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94hLruPath, line);
        if (arg) tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), arg);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    };

    if (cfg[6]) {
        if (!w92b_temp_path_142131030(dst)) {
            log_bad("malformed base path '%s'", 327, reinterpret_cast<const char*>(cfg[0]));
            return nullptr;
        }
        dst[260] = 0;
        W94hStr s{nullptr, 0, 0x800000000000000FULL, {}};
        s.ptr = s.inline_buf;
        tact_str_assign_140200320(&s, dst, std::strlen(dst));
        w94h_lru_mkdirs_1403dd760(&s);
        const bool ok = (w92b_temp_path_142131030(dst) != 0);
        if (!ok) log_bad("malformed base path '%s'", 337, s.ptr);
        if (static_cast<i64>(s.cap_flags) >= 0) w57a_SMemFree(s.ptr, ".D", -6);
        if (!ok) return nullptr;
    } else if (!w92b_temp_path_142131030(dst)) {
        log_bad("malformed base path '%s'", 345, reinterpret_cast<const char*>(cfg[0]));
        return nullptr;
    }

    dst[260] = 0;
    const u64 len = std::strlen(dst);
    if (len > 0xF4u) {
        log_bad("shard file path too long", 355, nullptr);
        return nullptr;
    }
    dst[len + w94h_lru_append_1403e0f10(cfg[13], dst + len)] = 0;
    return dst;
}
