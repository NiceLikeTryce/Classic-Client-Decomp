#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::data {
namespace {

struct TactKeyPairVec {
    const void** keys;
    std::int64_t begin_idx;
    std::int32_t* indices;
};
static_assert(sizeof(TactKeyPairVec) == 0x18, "TactKeyPairVec size");

struct TactKeyIndexTable {
    std::uint8_t pad00[0x78];
    const std::uint8_t* entries;
    std::uint8_t pad80[0x08];
    std::int32_t count;
};
static_assert(offsetof(TactKeyIndexTable, entries) == 0x78, "TactKeyIndexTable::entries");
static_assert(offsetof(TactKeyIndexTable, count) == 0x88, "TactKeyIndexTable::count");

struct TactHeapEntry24 {
    std::uint64_t w0;
    std::uint64_t w1;
    std::uint64_t w2;
};
static_assert(sizeof(TactHeapEntry24) == 0x18, "TactHeapEntry24 size");

struct TactLogBuf {
    std::uint64_t a0;
    const char* fmt;
    std::uint8_t* dst;
    std::uint64_t cap;
    std::uint64_t len;
    std::int32_t level;
    std::int32_t pad2c;
    const char* tag;
    std::uint8_t buf[560];
};

struct TactLruLink {
    TactLruLink* next;
    TactLruLink* prev;
};

struct TactArchiveCacheNode {
    TactArchiveCacheNode* hash_next;
    std::uint64_t archive_id;
    std::uint8_t flags;
    std::uint8_t pad11[7];
    void* key_ptr;
    std::uint64_t handle;
    std::uint64_t file_size;
    TactLruLink lru;
    std::uint8_t is_write;
};
static_assert(offsetof(TactArchiveCacheNode, archive_id) == 0x08, "TactArchiveCacheNode::archive_id");
static_assert(offsetof(TactArchiveCacheNode, flags) == 0x10, "TactArchiveCacheNode::flags");
static_assert(offsetof(TactArchiveCacheNode, handle) == 0x20, "TactArchiveCacheNode::handle");
static_assert(offsetof(TactArchiveCacheNode, file_size) == 0x28, "TactArchiveCacheNode::file_size");
static_assert(offsetof(TactArchiveCacheNode, lru) == 0x30, "TactArchiveCacheNode::lru");
static_assert(offsetof(TactArchiveCacheNode, is_write) == 0x40, "TactArchiveCacheNode::is_write");

struct TactCacheVtbl {
    void* fn00[6];
    void (*free_node)(void* alloc, TactArchiveCacheNode* node);
};

struct TactArchiveCache {
    void* pad00;
    std::uint64_t max_entries;
    TactLruLink lru_head;
    TactCacheVtbl** alloc;
    std::uint64_t bucket_count;
    TactArchiveCacheNode** buckets;
    std::uint64_t entry_count;
};
static_assert(offsetof(TactArchiveCache, max_entries) == 0x08, "TactArchiveCache::max_entries");
static_assert(offsetof(TactArchiveCache, lru_head) == 0x10, "TactArchiveCache::lru_head");
static_assert(offsetof(TactArchiveCache, alloc) == 0x20, "TactArchiveCache::alloc");
static_assert(offsetof(TactArchiveCache, bucket_count) == 0x28, "TactArchiveCache::bucket_count");
static_assert(offsetof(TactArchiveCache, buckets) == 0x30, "TactArchiveCache::buckets");
static_assert(offsetof(TactArchiveCache, entry_count) == 0x38, "TactArchiveCache::entry_count");

struct TactSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(TactSmallStr) == 0x28, "TactSmallStr size");

struct TactReqHeader {
    std::uint32_t flags;
    std::uint8_t key_len;
};

struct TactContainerRes {
    std::uint32_t code;
    std::uint32_t pad04;
    std::uint64_t pad08;
    std::uint64_t data0;
    std::uint64_t data1;
};
static_assert(sizeof(TactContainerRes) == 0x20, "TactContainerRes size");

struct TactContainerReq {
    std::uint8_t pad00[0x28];
    const char* root_path;
};
static_assert(offsetof(TactContainerReq, root_path) == 0x28, "TactContainerReq::root_path");

struct TactRange64 {
    std::uint64_t offset;
    std::uint64_t length;
};
static_assert(sizeof(TactRange64) == 0x10, "TactRange64 size");

struct TactShiftedSpan {
    std::uint64_t base;
    std::uint32_t size;
    std::uint32_t pad0c;
};

struct TactLookupResult {
    std::uint8_t found;
    std::uint8_t pad01[7];
    TactShiftedSpan span;
    std::uint8_t extra[136];
};
static_assert(offsetof(TactLookupResult, span) == 0x08, "TactLookupResult::span");
static_assert(offsetof(TactLookupResult, extra) == 0x18, "TactLookupResult::extra");

struct TactLockSlot {
    std::uint8_t lock[8];
    std::uint64_t owner;
};
static_assert(sizeof(TactLockSlot) == 0x10, "TactLockSlot size");

struct TactMultiIndex {
    void* pad00;
    void* buckets[16];
    std::uint8_t pad88[0x18];
    TactLockSlot locks[16];
};
static_assert(offsetof(TactMultiIndex, locks) == 0xA0, "TactMultiIndex::locks");

struct TactMultiProcIdx {
    void* pad00;
    void* buckets[16];
    const char* base_dir;
};
static_assert(offsetof(TactMultiProcIdx, base_dir) == 0x88, "TactMultiProcIdx::base_dir");

struct TactDownloadEntry {
    TactSmallStr key_str;
    TactSmallStr path_str;
    std::uint64_t f50;
    std::uint64_t f58;
    std::uint64_t f60;
    std::uint64_t f68;
    std::int32_t state;
    std::int32_t pad74;
    void* buf_ptr;
    std::uint64_t f80;
    std::uint32_t f88;
    std::uint32_t pad8c;
    std::uint64_t f90;
    std::uint64_t f98;
    std::uint8_t lock[8];
};
static_assert(sizeof(TactDownloadEntry) == 168, "TactDownloadEntry size");
static_assert(offsetof(TactDownloadEntry, lock) == 160, "TactDownloadEntry::lock");

struct TactStaticCacheRec {
    std::uint8_t key[24];
    std::uint64_t key_extra;
    std::uint8_t val1[24];
    std::uint64_t val1_extra;
    std::uint8_t val2[24];
    std::uint64_t val2_extra;
    std::uint32_t flags;
    std::uint32_t pad64;
};
static_assert(sizeof(TactStaticCacheRec) == 104, "TactStaticCacheRec size");

struct TactManifestRec {
    std::uint8_t ekey[16];
    std::uint64_t ekey_tail;
    std::uint64_t e_size;
    std::uint8_t ckey[16];
    std::uint64_t ckey_tail;
    std::uint64_t c_size;
    std::uint32_t flags;
    std::uint32_t pad44;
};
static_assert(sizeof(TactManifestRec) == 72, "TactManifestRec size");

struct TactArchiveLookup {
    std::uint8_t pad00[0x10];
    void* io_ctx;
    std::uint8_t pad18[0x10];
    void* manifest;
    std::uint8_t pad30[0x10];
    TactStaticCacheRec* cache;
    std::uint8_t pad48[0x60];
    std::uint64_t cache_count;
};
static_assert(offsetof(TactArchiveLookup, io_ctx) == 0x10, "TactArchiveLookup::io_ctx");
static_assert(offsetof(TactArchiveLookup, manifest) == 0x28, "TactArchiveLookup::manifest");
static_assert(offsetof(TactArchiveLookup, cache) == 0x40, "TactArchiveLookup::cache");
static_assert(offsetof(TactArchiveLookup, cache_count) == 0xA8, "TactArchiveLookup::cache_count");

struct TactQueryIoReq {
    std::int32_t op;
    std::uint8_t key[24];
    std::uint32_t pad1c;
    std::uint8_t tail[16];
    std::uint64_t z0;
    std::uint64_t z1;
    std::uint64_t z2;
    std::int32_t flags;
    std::int32_t pad4c;
    std::uint64_t z3;
};

struct TactArchiveLruKey {
    std::uint64_t archive_id;
    std::uint8_t is_write;
};

using PbSmallStr = TactSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void blz_free_14020a400(void* ptr); // 0x14020B000
using i32 = std::int32_t;
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_str_move_140213090(void* dst, void* src); // 0x140213C90
extern void tact_unlink_dir_140365320(const char* path, std::int32_t flag); // 0x140365F20
extern std::int32_t tact_file_rename_1403dd4d0(const char* old_p, const char* new_p); // 0x1403DE0D0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern std::uint64_t tact_thread_id_1404e0ec0(); // 0x1404E1AC0
extern void tact_file_ctor_1404e3600(void* f); // 0x1404E4200
extern void tact_file_dtor_1404e3610(void* f); // 0x1404E4210
extern void tact_file_move_1404e3640(void* dst, void* src); // 0x1404E4240
extern std::uint64_t tact_file_size_1404e3d30(void* f); // 0x1404E4930
extern std::uint32_t tact_file_open_1404e3f10(void* f, const char* path, std::uint32_t flags); // 0x1404E4B10
extern void tact_strerror_1404f3d30(char* dst, std::uint64_t cap, std::uint32_t err); // 0x1404F4930
extern TactContainerRes* tact_req_op1_142149e00(TactContainerReq* req, TactContainerRes* out, TactReqHeader* hdr); // 0x14214AA00
extern TactContainerRes* tact_req_op2_14214ab00(TactContainerReq* req, TactContainerRes* out, TactReqHeader* hdr); // 0x14214B700
extern TactContainerRes* tact_req_batch_14214a520(TactContainerReq* req, TactContainerRes* out, TactReqHeader* hdr); // 0x14214B120
extern std::uint64_t tact_manifest_lookup_14214d010(void* manifest, const std::uint8_t* key, TactManifestRec* out, std::uint64_t* out_idx); // 0x14214DC10
extern std::uint32_t tact_bucket_open_142156390(void* bucket, void* fn); // 0x142156F90
extern std::uint32_t tact_bucket_flush_142156490(void* bucket, void* fn, void* ctx); // 0x142157090
extern void tact_bucket_close_142156580(void* bucket, void* fn); // 0x142157180
extern void tact_bucket_scan_1421565d0(void* bucket, void* fn, void* out, const void* key); // 0x1421571D0
extern std::uint32_t tact_ensure_bucket_142159a40(TactMultiIndex* idx, std::uint32_t bucket); // 0x14215A640
extern void tact_lru_emplace_14215c2f0(void* map, TactArchiveCacheNode** out, const TactArchiveLruKey* key, const std::uint64_t* id_val); // 0x14215CEF0
extern void tact_bucket_reload_cb_14215d590(); // 0x14215E190
extern void tact_key_flush_cb_14215e4a0(); // 0x14215F0A0
extern void tact_key_scan_cb_14215e9a0(); // 0x14215F5A0
extern void tact_format_idx_path_14215f280(char* dst, std::uint32_t cap, const char* dir, std::uint32_t bucket, std::uint32_t seq, std::int32_t flag); // 0x14215FE80
extern void tact_bucket_clear_cb_14215f840(); // 0x142160440
extern std::int32_t tact_key_bsearch_142160710(const TactKeyIndexTable* tbl, const std::uint8_t* key); // 0x142161310
extern void tact_key_median_142162410(TactKeyPairVec* out, const TactKeyPairVec* lo, const TactKeyPairVec* hi, std::uint32_t key_len); // 0x142163010
extern void tact_key_sift_142162850(TactKeyPairVec* base, std::int64_t hole, std::int64_t len, const void* val, std::uint32_t key_len); // 0x142163450
extern std::uint32_t tact_key_bucket_142162c50(const void* key, std::uint8_t len); // 0x142163850
extern std::uint32_t tact_span_query_1421632a0(TactMultiIndex* idx, TactShiftedSpan* span, TactLookupResult* res, TactRange64* out, std::uint8_t mode, std::uint32_t cap, std::uint32_t* out_count); // 0x142163EA0
extern void tact_lookup_dtor_142165a20(void* extra); // 0x142166620
extern void tact_lookup_ctor_142165ef0(TactLookupResult* res); // 0x142166AF0

std::uint64_t fmix64(std::uint64_t k) {
    k = (k ^ (k >> 33)) * 0xFF51AFD7ED558CCDULL;
    k = (k ^ (k >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return k ^ (k >> 33);
}

void swap_key_pair(const void** keys, std::int32_t* idxs, std::int64_t a, std::int64_t b) {
    const void* tk = keys[a];
    keys[a] = keys[b];
    keys[b] = tk;
    const std::int32_t ti = idxs[a];
    idxs[a] = idxs[b];
    idxs[b] = ti;
}

struct TactKeyValItem {
    const void* key;
    std::int32_t idx;
};

struct TactManifestVtbl {
    void* fn00[3];
    void (*submit)(void* self, std::uint32_t* res, TactQueryIoReq* req);
};

} // namespace

// 0x1421628A0 (310B)
void TactKeyIndexSortRange(TactKeyPairVec* first, TactKeyPairVec* last, std::int64_t depth, std::uint32_t key_len) {
    while (last->begin_idx - first->begin_idx > 32 && depth > 0) {
        const std::int64_t pivot_pos = last->begin_idx - 1;
        TactKeyPairVec lo_copy = *first;
        TactKeyPairVec hi_copy = *last;
        TactKeyPairVec mid{};
        tact_key_median_142162410(&mid, &lo_copy, &hi_copy, key_len);
        swap_key_pair(mid.keys, mid.indices, mid.begin_idx, pivot_pos);
        const void* pivot_key = last->keys[pivot_pos];

        std::int64_t left = first->begin_idx;
        std::int64_t right = pivot_pos;
        std::int64_t eq_left = first->begin_idx;
        std::int64_t eq_right = pivot_pos;
        for (;;) {
            while (std::memcmp(first->keys[left], pivot_key, key_len) < 0) {
                ++left;
            }
            do {
                --right;
            } while (std::memcmp(pivot_key, last->keys[right], key_len) < 0 && right != first->begin_idx);
            if (left >= right) {
                break;
            }
            swap_key_pair(first->keys, first->indices, left, right);
            if (std::memcmp(first->keys[left], pivot_key, key_len) == 0) {
                swap_key_pair(first->keys, first->indices, eq_left++, left);
            }
            if (std::memcmp(pivot_key, last->keys[right], key_len) == 0) {
                --eq_right;
                swap_key_pair(last->keys, last->indices, right, eq_right);
            }
            ++left;
        }
        swap_key_pair(first->keys, first->indices, left, pivot_pos);
        std::int64_t part_l = left - 1;
        std::int64_t part_r = left + 1;
        for (std::int64_t k = first->begin_idx; k < eq_left; ++k) {
            swap_key_pair(first->keys, first->indices, k, part_l--);
        }
        for (std::int64_t k = pivot_pos - 1; k > eq_right; --k) {
            swap_key_pair(first->keys, first->indices, part_r++, k);
        }
        depth >>= 1;
        TactKeyPairVec sub_lo{first->keys, first->begin_idx, first->indices};
        TactKeyPairVec sub_hi{first->keys, part_l + 1, first->indices};
        TactKeyIndexSortRange(&sub_lo, &sub_hi, depth, key_len);
        first->begin_idx = part_r;
    }
    const std::int64_t len = last->begin_idx - first->begin_idx;
    if (len <= 32) {
        for (std::int64_t cur = first->begin_idx + 1; cur < last->begin_idx; ++cur) {
            const void* val_k = first->keys[cur];
            const std::int32_t val_i = first->indices[cur];
            std::int64_t dst = cur;
            while (dst != first->begin_idx && std::memcmp(val_k, first->keys[dst - 1], key_len) < 0) {
                first->keys[dst] = first->keys[dst - 1];
                first->indices[dst] = first->indices[dst - 1];
                --dst;
            }
            first->keys[dst] = val_k;
            first->indices[dst] = val_i;
        }
    } else {
        for (std::int64_t hole = len / 2 - 1; hole >= 0; --hole) {
            TactKeyValItem item{first->keys[first->begin_idx + hole], first->indices[first->begin_idx + hole]};
            TactKeyPairVec base = *first;
            tact_key_sift_142162850(&base, hole, len, &item, key_len);
        }
        for (std::int64_t end = last->begin_idx; end - first->begin_idx > 1; ) {
            --end;
            TactKeyValItem item{last->keys[end], last->indices[end]};
            last->keys[end] = last->keys[first->begin_idx];
            last->indices[end] = last->indices[first->begin_idx];
            TactKeyPairVec base = *first;
            tact_key_sift_142162850(&base, 0, end - first->begin_idx, &item, key_len);
        }
    }
}

// 0x142161240 (287B)
void TactIndexFindEqualRange(const TactKeyIndexTable* tbl, const std::uint8_t* key, std::int32_t* out_begin, std::int32_t* out_end) {
    const std::int32_t hit = tact_key_bsearch_142160710(tbl, key);
    if (hit == -1) {
        *out_begin = -1;
        *out_end = -1;
        return;
    }
    *out_begin = hit;
    *out_end = hit + 1;
    while (*out_begin > 0) {
        const std::uint8_t* prev = tbl->entries + 18 * static_cast<std::size_t>(*out_begin - 1);
        if (std::memcmp(prev, key, 9) != 0) {
            break;
        }
        --(*out_begin);
    }
    while (*out_end < tbl->count) {
        const std::uint8_t* cur = tbl->entries + 18 * static_cast<std::size_t>(*out_end);
        if (std::memcmp(cur, key, 9) != 0) {
            break;
        }
        ++(*out_end);
    }
}

// 0x1421C9280 (285B)
void TactHeapPushEntry24(
    TactHeapEntry24* heap,
    std::int64_t hole,
    std::int64_t top,
    const TactHeapEntry24* value,
    bool (*less_fn)(const TactHeapEntry24*, const TactHeapEntry24*)) {
    while (hole > top) {
        const std::int64_t parent = (hole - 1) / 2;
        if (!less_fn(&heap[parent], value)) {
            break;
        }
        heap[hole] = heap[parent];
        hole = parent;
    }
    heap[hole] = *value;
}

// 0x14215D590 (283B)
TactArchiveCacheNode* TactArchiveFileCacheOpen(
    TactArchiveCache* cache,
    std::uint64_t archive_id,
    const char* path,
    std::uint32_t open_flags,
    std::uint8_t is_write,
    std::int32_t* out_err) {
    std::int32_t local_err = 0;
    std::int32_t* err_ptr = out_err ? out_err : &local_err;
    if (cache->entry_count == cache->max_entries) {
        TactLruLink* victim_link = cache->lru_head.prev;
        if (victim_link != &cache->lru_head) {
            victim_link->prev->next = victim_link->next;
            victim_link->next->prev = victim_link->prev;
            victim_link->prev = victim_link;
            victim_link->next = victim_link;
            auto* victim = reinterpret_cast<TactArchiveCacheNode*>(
                reinterpret_cast<std::uint8_t*>(victim_link) - offsetof(TactArchiveCacheNode, lru));
            if (cache->buckets != nullptr) {
                const std::uint64_t h0 = fmix64(victim->archive_id);
                const std::uint64_t h1 = fmix64(victim->is_write);
                const std::uint64_t bucket = (cache->bucket_count - 1) & (h0 ^ ((h0 >> 2) + (h0 << 6) + h1 + 2654435769u));
                TactArchiveCacheNode** slot = &cache->buckets[bucket];
                TactArchiveCacheNode* cur = *slot;
                while (cur != nullptr && (cur->archive_id != victim->archive_id || cur->flags != victim->is_write)) {
                    slot = &cur->hash_next;
                    cur = *slot;
                }
                if (cur != nullptr) {
                    TactArchiveCacheNode* next = cur->hash_next;
                    cur->lru.prev->next = cur->lru.next;
                    cur->lru.next->prev = cur->lru.prev;
                    cur->lru.prev = &cur->lru;
                    cur->lru.next = &cur->lru;
                    tact_file_dtor_1404e3610(&cur->handle);
                    (*cache->alloc)->free_node(cache->alloc, cur);
                    *slot = next;
                    --cache->entry_count;
                }
            }
        }
    }
    std::uint8_t file_obj[16]{};
    tact_file_ctor_1404e3600(file_obj);
    const std::uint32_t os_err = tact_file_open_1404e3f10(file_obj, path, open_flags);
    TactArchiveCacheNode* result = nullptr;
    if (os_err != 0) {
        char err_buf[4096]{};
        tact_strerror_1404f3d30(err_buf, sizeof(err_buf), os_err);
        std::uint8_t scratch[520]{};
        TactLogBuf log{};
        log.fmt = "Error opening container archive file '%s'. (reason: %s)";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "ArchiveCache";
        w57b_LogBegin(
            &log,
            "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\archive_file_cache.cpp",
            116);
        tact_log_str_1403ddda0(&log, path);
        tact_log_str_1403ddda0(&log, err_buf);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        *err_ptr = (os_err == 2) ? 2 : 8;
    } else {
        *err_ptr = 0;
        TactArchiveLruKey key{archive_id, is_write};
        TactArchiveCacheNode* node = nullptr;
        tact_lru_emplace_14215c2f0(&cache->alloc, &node, &key, &archive_id);
        result = node;
        result->file_size = tact_file_size_1404e3d30(file_obj);
        tact_file_move_1404e3640(&result->handle, file_obj);
        result->is_write = is_write;
        result->lru.prev->next = result->lru.next;
        result->lru.next->prev = result->lru.prev;
        result->lru.prev = cache->lru_head.prev;
        result->lru.next = &cache->lru_head;
        cache->lru_head.prev->next = &result->lru;
        cache->lru_head.prev = &result->lru;
    }
    tact_file_dtor_1404e3610(file_obj);
    return result;
}

// 0x1421495D0 (297B)
TactContainerRes* TactContainerExecuteRequest(TactContainerReq* req, TactContainerRes* out, TactReqHeader* hdr) {
    if (hdr->key_len < 9) {
        *out = {};
        out->code = 4;
        return out;
    }
    TactContainerRes res{};
    if ((hdr->flags & 1u) != 0) {
        tact_req_op1_142149e00(req, &res, hdr);
    } else if ((hdr->flags & 2u) != 0) {
        tact_req_op2_14214ab00(req, &res, hdr);
    } else if ((hdr->flags & 0xCu) != 0) {
        tact_req_batch_14214a520(req, &res, hdr);
    } else {
        res.code = 3;
        *out = res;
        return out;
    }
    if (res.code == 26) {
        TactSmallStr dir{};
        dir.data = dir.inline_buf;
        dir.len = 0;
        dir.cap_flags = 0x800000000000000FULL;
        dir.inline_buf[0] = '\0';
        const std::size_t slen = std::strlen(req->root_path);
        pb_str_reserve_1401feb10(&dir, slen);
        if (slen != 0) {
            std::memcpy(dir.data, req->root_path, slen);
        }
        dir.data[slen] = '\0';
        dir.len = slen;
        std::size_t cut = dir.len;
        if (dir.len != 0) {
            cut = dir.len - 1;
            while (dir.data[cut] != '/') {
                if (cut == 0) {
                    cut = static_cast<std::size_t>(-1);
                    break;
                }
                --cut;
            }
        }
        if (cut != dir.len && cut != static_cast<std::size_t>(-1)) {
            dir.data[cut] = '\0';
            dir.len = cut;
        }
        tact_unlink_dir_140365320(dir.data, 1);
        if (static_cast<std::int64_t>(dir.cap_flags) >= 0) {
            w57a_SMemFree(dir.data, ".D", static_cast<std::int32_t>(0xFFFFFFFAu));
        }
    }
    *out = res;
    return out;
}

// 0x14215BB20 (269B)
std::uint32_t TactContainerQueryShiftedRanges(
    TactMultiIndex* idx,
    const void* key,
    const TactRange64* range,
    std::uint8_t mode,
    TactRange64* out_ranges,
    std::uint32_t max_ranges,
    std::uint32_t* out_count,
    std::uint8_t key_len) {
    const std::uint32_t bucket = tact_key_bucket_142162c50(key, key_len);
    TactLockSlot& slot = idx->locks[bucket];
    tact_mutex_lock_1404e0d10(slot.lock);
    slot.owner = tact_thread_id_1404e0ec0();
    const std::uint32_t open_err = tact_ensure_bucket_142159a40(idx, bucket);
    if (open_err != 0) {
        slot.owner = 0;
        tact_mutex_unlock_1404e0d40(slot.lock);
        return open_err;
    }
    TactLookupResult res{};
    tact_lookup_ctor_142165ef0(&res);
    tact_bucket_scan_1421565d0(idx->buckets[bucket], reinterpret_cast<void*>(&tact_key_scan_cb_14215e9a0), &res, key);
    slot.owner = 0;
    tact_mutex_unlock_1404e0d40(slot.lock);
    std::uint32_t err = 4;
    if (res.found != 0) {
        const std::uint64_t end_off = range->offset + static_cast<std::uint32_t>(range->length);
        if (end_off <= res.span.size) {
            TactShiftedSpan shifted{range->offset + res.span.base, static_cast<std::uint32_t>(range->length), 0};
            err = tact_span_query_1421632a0(idx, &shifted, &res, out_ranges, mode, max_ranges, out_count);
            if (err == 0) {
                const std::uint32_t n = (*out_count < max_ranges) ? *out_count : max_ranges;
                for (std::uint32_t i = 0; i < n; ++i) {
                    out_ranges[i].offset -= res.span.base;
                }
            }
        } else {
            err = 2;
        }
    }
    tact_lookup_dtor_142165a20(res.extra);
    return err;
}

// 0x142151DC0 (269B)
TactDownloadEntry* TactDownloadEntryMoveRange(TactDownloadEntry* first, TactDownloadEntry* last, TactDownloadEntry* dst) {
    while (first != last) {
        dst->key_str.data = dst->key_str.inline_buf;
        dst->key_str.len = 0;
        dst->key_str.cap_flags = 0x800000000000000FULL;
        dst->key_str.inline_buf[0] = '\0';
        dst->path_str.data = dst->path_str.inline_buf;
        dst->path_str.len = 0;
        dst->path_str.cap_flags = 0x800000000000000FULL;
        dst->path_str.inline_buf[0] = '\0';
        dst->f50 = 0;
        dst->f58 = 0;
        dst->f60 = 0;
        dst->f68 = 0;
        dst->state = 1;
        dst->buf_ptr = nullptr;
        dst->f80 = 0;
        dst->f88 = 0;
        dst->f90 = 0;
        dst->f98 = 0;
        tact_lock_init_1404e0d20(dst->lock);
        if (dst != first) {
            tact_mutex_lock_1404e0d10(first->lock);
            tact_mutex_lock_1404e0d10(dst->lock);
            tact_str_move_140213090(&dst->key_str, &first->key_str);
            tact_str_move_140213090(&dst->path_str, &first->path_str);
            dst->f50 = first->f50;
            dst->f58 = first->f58;
            dst->f60 = first->f60;
            dst->f68 = first->f68;
            void* moved = first->buf_ptr;
            first->buf_ptr = nullptr;
            void* old = dst->buf_ptr;
            dst->buf_ptr = moved;
            if (old != nullptr) {
                blz_free_14020a400(old);
            }
            dst->f80 = first->f80;
            dst->f88 = first->f88;
            dst->f90 = first->f90;
            dst->f98 = first->f98;
            tact_mutex_unlock_1404e0d40(dst->lock);
            tact_mutex_unlock_1404e0d40(first->lock);
        }
        ++first;
        ++dst;
    }
    return dst;
}

// 0x142150860 (258B)
bool TactArchiveIndexLookupEntry(
    const TactArchiveLookup* idx,
    const std::uint8_t* key,
    std::uint64_t* out_idx,
    TactRange64* out_e_rec,
    std::uint64_t* out_e_size,
    TactRange64* out_c_rec,
    std::uint64_t* out_c_size,
    std::uint32_t* out_flags) {
    for (std::uint64_t i = 0; i < idx->cache_count; ++i) {
        const TactStaticCacheRec& r = idx->cache[i];
        if (r.key[0] == key[0] && std::memcmp(r.key + 1, key + 1, r.key[0]) == 0) {
            if (out_idx != nullptr) *out_idx = r.key_extra;
            std::memcpy(out_e_rec, r.val1, 16);
            *reinterpret_cast<std::uint64_t*>(out_e_rec + 1) = *reinterpret_cast<const std::uint64_t*>(r.val1 + 16);
            if (out_e_size != nullptr) *out_e_size = r.val1_extra;
            std::memcpy(out_c_rec, r.val2, 16);
            *reinterpret_cast<std::uint64_t*>(out_c_rec + 1) = *reinterpret_cast<const std::uint64_t*>(r.val2 + 16);
            if (out_c_size != nullptr) *out_c_size = r.val2_extra;
            if (out_flags != nullptr) *out_flags = r.flags;
            return true;
        }
    }
    if (idx->manifest == nullptr) {
        return false;
    }
    TactManifestRec recs[16]{};
    std::uint64_t manifest_idx = 0;
    const std::uint64_t count = tact_manifest_lookup_14214d010(idx->manifest, key, recs, &manifest_idx);
    if (count == 0) {
        return false;
    }
    if (out_idx != nullptr) {
        *out_idx = manifest_idx;
    }
    const TactManifestRec* fallback = nullptr;
    for (std::uint64_t i = 0; i < count; ++i) {
        const TactManifestRec& rec = recs[i];
        bool ok = true;
        if (rec.e_size != 0) {
            TactQueryIoReq req{};
            req.op = 4;
            std::memcpy(req.key, rec.ekey, 24);
            req.flags = 1025;
            std::uint32_t res[8]{};
            auto** vtbl = static_cast<TactManifestVtbl**>(idx->io_ctx);
            (*vtbl)->submit(idx->io_ctx, res, &req);
            if (res[0] != 0) {
                if (rec.flags == 0) {
                    fallback = &rec;
                }
                ok = false;
            }
        }
        if (ok) {
            std::memcpy(out_e_rec, rec.ekey, 16);
            *reinterpret_cast<std::uint64_t*>(out_e_rec + 1) = rec.ekey_tail;
            if (out_e_size != nullptr) *out_e_size = rec.e_size;
            std::memcpy(out_c_rec, rec.ckey, 16);
            *reinterpret_cast<std::uint64_t*>(out_c_rec + 1) = rec.ckey_tail;
            if (out_c_size != nullptr) *out_c_size = rec.c_size;
            if (out_flags != nullptr) *out_flags = rec.flags;
            return true;
        }
    }
    if (fallback == nullptr) {
        return false;
    }
    std::memcpy(out_e_rec, fallback->ekey, 16);
    *reinterpret_cast<std::uint64_t*>(out_e_rec + 1) = fallback->ekey_tail;
    if (out_e_size != nullptr) *out_e_size = fallback->e_size;
    std::memcpy(out_c_rec, fallback->ckey, 16);
    *reinterpret_cast<std::uint64_t*>(out_c_rec + 1) = fallback->ckey_tail;
    if (out_c_size != nullptr) *out_c_size = fallback->c_size;
    if (out_flags != nullptr) *out_flags = 0;
    return true;
}

// 0x14215BE90 (257B)
bool TactMultiProcessIndexSkipCorruptSeq(TactMultiProcIdx* idx, std::uint32_t bucket, std::uint32_t* seqs, std::uint32_t* next_seqs) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
    std::uint8_t scratch[520]{};
    TactLogBuf log{};
    log.fmt = "Skipping corrupt sequence number: '%d' for bucket: '%d'";
    log.dst = scratch;
    log.cap = 512;
    log.level = 3;
    log.tag = "Container";
    w57b_LogBegin(&log, kFile, 456);
    tact_log_u32_1403ddbc0(&log, seqs[bucket]);
    tact_log_u32_1403ddbc0(&log, bucket);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);

    char old_path[272]{};
    char new_path[272]{};
    tact_format_idx_path_14215f280(old_path, 260, idx->base_dir, bucket, next_seqs[bucket], 0);
    next_seqs[bucket] = seqs[bucket] + 1;
    tact_format_idx_path_14215f280(new_path, 260, idx->base_dir, bucket, next_seqs[bucket], 0);
    tact_bucket_close_142156580(idx->buckets[bucket], reinterpret_cast<void*>(&tact_bucket_clear_cb_14215f840));
    if (tact_file_rename_1403dd4d0(old_path, new_path) != -1 &&
        tact_bucket_open_142156390(idx->buckets[bucket], reinterpret_cast<void*>(&tact_bucket_reload_cb_14215d590)) == 0 &&
        tact_bucket_flush_142156490(idx->buckets[bucket], reinterpret_cast<void*>(&tact_key_flush_cb_14215e4a0), &seqs[bucket]) == 0) {
        return true;
    }
    log = {};
    log.fmt = "Failed to skip corrupt sequence number";
    log.dst = scratch;
    log.cap = 512;
    log.level = 4;
    log.tag = "Container";
    w57b_LogBegin(&log, kFile, 478);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
    return false;
}

} // namespace wow::data
