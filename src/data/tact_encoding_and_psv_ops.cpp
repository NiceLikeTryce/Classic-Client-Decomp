#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::data {
namespace {

struct TactKey24 {
    std::uint8_t size;
    std::uint8_t bytes[23];
};
static_assert(sizeof(TactKey24) == 24, "TactKey24 size");

struct TactKeyVec {
    TactKey24* data;
    std::uint64_t len;
    std::uint64_t cap;
};
static_assert(sizeof(TactKeyVec) == 24, "TactKeyVec size");

struct TactStrView {
    const char* data;
    std::uint64_t len;
};

struct TactSmallStr {
    char* data;
    std::uint64_t len;
    std::uint64_t cap;
    char inline_buf[16];
};
static_assert(offsetof(TactSmallStr, data) == 0x00, "TactSmallStr::data");
static_assert(offsetof(TactSmallStr, len) == 0x08, "TactSmallStr::len");
static_assert(offsetof(TactSmallStr, cap) == 0x10, "TactSmallStr::cap");
static_assert(offsetof(TactSmallStr, inline_buf) == 0x18, "TactSmallStr::inline_buf");

struct TactLogBuf {
    std::uint64_t zero00;
    const char* fmt;
    void* dst;
    std::uint64_t cap;
    std::uint64_t pos;
    std::int32_t level;
    std::uint32_t pad2c;
    const char* tag;
};
static_assert(offsetof(TactLogBuf, fmt) == 0x08, "TactLogBuf::fmt");
static_assert(offsetof(TactLogBuf, dst) == 0x10, "TactLogBuf::dst");
static_assert(offsetof(TactLogBuf, cap) == 0x18, "TactLogBuf::cap");
static_assert(offsetof(TactLogBuf, level) == 0x28, "TactLogBuf::level");
static_assert(offsetof(TactLogBuf, tag) == 0x30, "TactLogBuf::tag");

struct TactRefCtrl {
    struct Vtbl {
        void* fn00;
        void* fn08;
        void (*dispose)(TactRefCtrl* self);
        void (*destroy)(TactRefCtrl* self);
    };
    Vtbl* vtbl;
    volatile long uses;
    volatile long weaks;
};

struct TactSharedPtr {
    void* ptr;
    TactRefCtrl* ctrl;
};

struct TactEncFallbackVtbl {
    void* fn00;
    void* fn08;
    void* fn10;
    void (*query)(void* self, void* out_res, const void* req);
};

struct TactEncFallback {
    TactEncFallbackVtbl* vtbl;
};

struct TactEncFilterVtbl {
    void (*filter)(void* self, TactKey24* keys, std::uint64_t* count);
};

struct TactEncFilter {
    TactEncFilterVtbl* vtbl;
};

struct TactEncCacheSlot {
    TactKey24 key;
    std::uint64_t index;
};
static_assert(sizeof(TactEncCacheSlot) == 32, "TactEncCacheSlot size");

struct TactEncodingHandler {
    std::uint8_t pad00[0x08];
    TactEncFallback* fallback;
    std::uint8_t pad10[0x40];
    void* enc_mgr;
    std::uint8_t pad58[0x5A0];
    TactEncFilter* filter;
    std::uint8_t pad600[0x08];
    TactEncCacheSlot slots[16];
    std::uint64_t cache_count;
    std::uint8_t cache_lock[8];
};
static_assert(offsetof(TactEncodingHandler, fallback) == 0x08, "TactEncodingHandler::fallback");
static_assert(offsetof(TactEncodingHandler, enc_mgr) == 0x50, "TactEncodingHandler::enc_mgr");
static_assert(offsetof(TactEncodingHandler, filter) == 0x5F8, "TactEncodingHandler::filter");
static_assert(offsetof(TactEncodingHandler, slots) == 0x608, "TactEncodingHandler::slots");
static_assert(offsetof(TactEncodingHandler, cache_count) == 0x808, "TactEncodingHandler::cache_count");
static_assert(offsetof(TactEncodingHandler, cache_lock) == 0x810, "TactEncodingHandler::cache_lock");

struct TactEncReq {
    std::uint8_t flags0;
    std::uint8_t pad01[3];
    TactKey24 ckey;
    std::uint8_t pad1c[0x2C];
    std::uint32_t flags72;
    std::uint8_t pad4c[0x0C];
};
static_assert(offsetof(TactEncReq, ckey) == 0x04, "TactEncReq::ckey");
static_assert(offsetof(TactEncReq, flags72) == 0x48, "TactEncReq::flags72");
static_assert(sizeof(TactEncReq) == 0x58, "TactEncReq size");

struct TactQueryRes {
    std::uint32_t err;
    std::uint32_t pad04;
    std::uint64_t q08;
    std::uint64_t q10;
    std::uint32_t d18;
    std::uint8_t b1c;
    std::uint8_t pad1d[3];
};
static_assert(sizeof(TactQueryRes) == 32, "TactQueryRes size");

struct TactContainerCfg {
    const char* base_path;
    std::uint8_t read_only;
    std::uint8_t pad09[3];
    std::uint32_t max_archives;
    std::uint32_t max_open;
    std::uint8_t allow_create;
    std::uint8_t enable_lru;
    std::uint8_t pad16[2];
    std::uint64_t lru_opts[3];
    TactStrView lru_path;
    std::uint8_t pad40[0x18];
    TactStrView lru_name;
};
static_assert(offsetof(TactContainerCfg, max_archives) == 0x0C, "TactContainerCfg::max_archives");
static_assert(offsetof(TactContainerCfg, max_open) == 0x10, "TactContainerCfg::max_open");
static_assert(offsetof(TactContainerCfg, lru_opts) == 0x18, "TactContainerCfg::lru_opts");
static_assert(offsetof(TactContainerCfg, lru_path) == 0x30, "TactContainerCfg::lru_path");
static_assert(offsetof(TactContainerCfg, lru_name) == 0x58, "TactContainerCfg::lru_name");

struct TactContainerIdxVtbl {
    void* fn00[16];
    void (*set_callback)(void* self, void* fn, void* ctx);
};

struct TactContainerIdx {
    TactContainerIdxVtbl* vtbl;
};

struct TactContainerObjVtbl {
    void* fn00;
    void (*add_ref)(void* self);
    void (*release)(void* self);
};

struct TactContainerObj {
    TactContainerObjVtbl* vtbl;
    std::uint64_t refs;
    TactContainerIdx* idx;
    std::uint32_t max_archives;
    std::uint32_t pad1c;
    std::uint8_t store[120];
    std::uint8_t active;
    std::uint8_t pad99[3];
    std::uint32_t open_flags;
    std::uint8_t ready;
    std::uint8_t padA1[7];
    void* lru;
};
static_assert(offsetof(TactContainerObj, idx) == 0x10, "TactContainerObj::idx");
static_assert(offsetof(TactContainerObj, max_archives) == 0x18, "TactContainerObj::max_archives");
static_assert(offsetof(TactContainerObj, store) == 0x20, "TactContainerObj::store");
static_assert(offsetof(TactContainerObj, open_flags) == 0x9C, "TactContainerObj::open_flags");
static_assert(offsetof(TactContainerObj, lru) == 0xA8, "TactContainerObj::lru");
static_assert(sizeof(TactContainerObj) == 176, "TactContainerObj size");

struct BnlNetCallbackPair {
    std::uint8_t pad00[0x40];
    TactSharedPtr cb_a;
    std::uint8_t pad50[0x10];
    TactSharedPtr cb_b;
};
static_assert(offsetof(BnlNetCallbackPair, cb_a) == 0x40, "BnlNetCallbackPair::cb_a");
static_assert(offsetof(BnlNetCallbackPair, cb_b) == 0x60, "BnlNetCallbackPair::cb_b");

struct BnlDownloaderEntry {
    void* vtbl;
    std::uint8_t pad08[0x10];
    TactRefCtrl* ctrl;
    TactSmallStr name;
};
static_assert(offsetof(BnlDownloaderEntry, ctrl) == 0x18, "BnlDownloaderEntry::ctrl");
static_assert(offsetof(BnlDownloaderEntry, name) == 0x20, "BnlDownloaderEntry::name");

struct BnlShmemObj {
    std::uint64_t name;
    std::uint8_t pad08[0x20];
    std::uint64_t total_size;
    std::uint64_t data_size;
    std::uint8_t pad38[0x28];
    void* file;
    std::uint8_t pad68[0x28];
    void* mutex;
};
static_assert(offsetof(BnlShmemObj, total_size) == 0x28, "BnlShmemObj::total_size");
static_assert(offsetof(BnlShmemObj, data_size) == 0x30, "BnlShmemObj::data_size");
static_assert(offsetof(BnlShmemObj, file) == 0x60, "BnlShmemObj::file");
static_assert(offsetof(BnlShmemObj, mutex) == 0x90, "BnlShmemObj::mutex");

struct BnlShmemMutex {
    std::uint8_t pad00[0x34];
    std::uint32_t last_err;
};

struct TactDownloadCfg {
    void* url_head;
    std::uint8_t pad08[0xC8];
    const char* base_ptr;
    std::uint64_t base_len;
    std::uint8_t padE0[0x18];
    TactSharedPtr ctx;
};
static_assert(offsetof(TactDownloadCfg, base_ptr) == 0xD0, "TactDownloadCfg::base_ptr");
static_assert(offsetof(TactDownloadCfg, base_len) == 0xD8, "TactDownloadCfg::base_len");
static_assert(offsetof(TactDownloadCfg, ctx) == 0xF8, "TactDownloadCfg::ctx");

struct TactDownloadHandlerObj {
    TactContainerObjVtbl* vtbl;
    std::uint64_t refs;
    std::uint8_t url[136];
    std::uint64_t q98[9];
    TactSmallStr base_url;
    void* task;
};
static_assert(offsetof(TactDownloadHandlerObj, url) == 0x10, "TactDownloadHandlerObj::url");
static_assert(offsetof(TactDownloadHandlerObj, base_url) == 0xE0, "TactDownloadHandlerObj::base_url");
static_assert(offsetof(TactDownloadHandlerObj, task) == 0x108, "TactDownloadHandlerObj::task");
static_assert(sizeof(TactDownloadHandlerObj) == 272, "TactDownloadHandlerObj size");

struct TactPsvCol {
    char* name;
    std::uint32_t type;
    std::uint32_t index;
    std::uint32_t width;
    std::uint32_t pad14;
};
static_assert(sizeof(TactPsvCol) == 24, "TactPsvCol size");

struct TactPsvHeader {
    std::uint8_t pad00[0x10];
    TactPsvCol* cols;
    std::uint64_t col_count;
    char* raw_line;
};
static_assert(offsetof(TactPsvHeader, cols) == 0x10, "TactPsvHeader::cols");
static_assert(offsetof(TactPsvHeader, col_count) == 0x18, "TactPsvHeader::col_count");
static_assert(offsetof(TactPsvHeader, raw_line) == 0x20, "TactPsvHeader::raw_line");

struct TactCbVtbl {
    void (*destroy)(void* self, std::uint64_t flags);
};

struct TactInlineCb {
    std::uint64_t tag_or_vtbl;
    void* ctx;
    std::uint64_t pad[3];
};

using PbSmallStr = TactSmallStr;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E90
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
using u32 = std::uint32_t;
using u64 = std::uint64_t;
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void tact_unlink_dir_140365320(const char* path, std::int32_t flag); // 0x140365F20
extern void tel_get_base_dir_140398290(TactSmallStr* out, std::uint8_t kind); // 0x140398E90
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
using i32 = std::int32_t;
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern bool tact_cfg_parse_field_1403dff70(const char** out, const char* raw); // 0x1403E0B70
extern std::int32_t tact_stricmp_1403e00f0(const char* a, const char* b); // 0x1403E0CF0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern std::uint32_t tact_get_store_ctx_1404e92e0(); // 0x1404E9EE0
extern void tact_op_delete_1404fe310(void* ptr); // 0x1404FEF10
extern std::uint32_t tact_hdr_size_141683ac0(); // 0x1416846C0
extern void tact_url_copy_14212b4b0(void* dst, const void* src); // 0x14212C0B0
extern void tact_lru_dtor_142147bd0(void** slot); // 0x1421487D0
extern bool tact_container_init_142148a20(TactContainerObj* obj); // 0x142149620
extern void tact_container_cb_142149300(); // 0x142149F00
extern void tact_store_ctor_142150250(void* store, std::uint32_t ctx, const char* path, std::uint32_t max_open, std::uint32_t thirty, std::uint8_t ro); // 0x142150E50
extern bool tact_idx_exists_142150580(const char* path); // 0x142151180
extern const char* tact_idx_err_str_142150cf0(std::uint32_t err); // 0x1421518F0
extern std::uint32_t tact_idx_bind_142150f10(TactContainerIdx** out, const char* path, std::uint32_t flags, std::uint64_t limit, std::uint32_t thirty, std::uint32_t hdr); // 0x142151B10
extern void* tact_lru_ctor_142151580(void* mem, const void* cfg); // 0x142152180
extern std::uint32_t tact_lru_open_142151ed0(void* lru, std::uint64_t zero); // 0x142152AD0
extern TactQueryRes* tact_enc_dispatch_142172210(TactEncodingHandler* h, TactQueryRes* out, const TactEncReq* req, const TactKey24* ekey, std::int64_t cookie); // 0x142172E10
extern void tact_enc_cache_put_142174b10(TactEncodingHandler* h, const TactKey24* ckey, std::uint64_t idx); // 0x142175710
extern std::uint32_t tact_manifest_get_ekey_14217a0f0(std::uint64_t mgr, const TactKey24* ckey, std::uint64_t* cookie, TactKey24* out_ekey, std::uint64_t cap, std::uint64_t* out_count); // 0x14217ACF0
extern void tact_list_clear_1421bd830(void* list); // 0x1421BE430
extern void* tact_task_ctor_1421c0880(void* mem, TactSharedPtr* ctx); // 0x1421C1480
extern void tact_stream_task_dtor_1421c0a60(void* task); // 0x1421C1660
extern const char* tact_err_str_1421ccc60(std::uint32_t err); // 0x1421CD860
extern void* bnl_shmem_file_ctor_142291340(void* mem, const void* cfg); // 0x142291F40
extern void bnl_shmem_file_dtor_142291370(void* file); // 0x142291F70
extern std::uint32_t bnl_shmem_file_open_1422913d0(void* file, std::uint64_t name, void* cb, std::uint64_t zero); // 0x142291FD0
extern void* bnl_shmem_mutex_ctor_142292490(void* mem, std::uint64_t name, std::uint8_t flag, std::uint64_t zero); // 0x142293090
extern bool bnl_shmem_mutex_ok_142292c60(void* mutex); // 0x142293860
extern std::uint32_t bnl_shmem_validate_1422948f0(BnlShmemObj* obj); // 0x1422954F0
extern void bnl_shmem_reset_142294c20(BnlShmemObj* obj); // 0x142295820
extern void bnl_shmem_set_mutex_142295800(void** slot, void* mutex); // 0x142296400
extern void bnl_net_dispatch_14257ece0(void* target); // 0x14257F8E0

} // namespace

extern void* g_container_vtbl_14290cca8; // 0x14290CCA8
extern void* g_dl_handler_vtbl_14291a428; // 0x14291A428
extern void* g_dl_entry_vtbl_142918b38; // 0x142918B38
extern void* g_shmem_cb_vtbl_142926d78; // 0x142926D78
extern std::uint8_t g_shmem_flag_143308091; // 0x143308091

namespace {

std::uint32_t fnv1a_tail_e(const char* s) {
    std::uint32_t h = 2166136261u;
    std::uint32_t c = 68;
    do {
        ++s;
        h = 16777619u * (h ^ c);
        c = static_cast<std::uint8_t>(s[-1]);
    } while (s[-1] != '\0');
    return h;
}

std::uint32_t fnv1a_full_e(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s != '\0') {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

void release_shared_ptr(TactSharedPtr* sp) {
    TactRefCtrl* c = sp->ctrl;
    if (c != nullptr && _InterlockedExchangeAdd(&c->uses, -1) == 1) {
        c->vtbl->dispose(c);
        if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
            c->vtbl->destroy(c);
        }
    }
}

void release_net_slot(TactSharedPtr* sp) {
    TactRefCtrl* c = sp->ctrl;
    if (c != nullptr) {
        long cur = c->uses;
        for (;;) {
            if (cur == 0) {
                if (_InterlockedExchangeAdd(&c->uses, -1) == 1) {
                    c->vtbl->dispose(c);
                    if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
                        c->vtbl->destroy(c);
                    }
                }
                return;
            }
            const long prev = _InterlockedCompareExchange(&c->uses, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
    }
    if (sp->ptr != nullptr) {
        bnl_net_dispatch_14257ece0(sp->ptr);
    }
    if (c != nullptr && _InterlockedExchangeAdd(&c->uses, -1) == 1) {
        c->vtbl->dispose(c);
        if (_InterlockedExchangeAdd(&c->weaks, -1) == 1) {
            c->vtbl->destroy(c);
        }
    }
}

void small_str_init_inline(TactSmallStr* s) {
    s->data = s->inline_buf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
}

void small_str_assign_ptr(TactSmallStr* s, const char* src, std::uint64_t n) {
    const std::ptrdiff_t diff = src - s->data;
    pb_str_reserve_1401feb10(s, n);
    if (n != 0) {
        const char* p = (static_cast<std::uint64_t>(diff) >= s->len) ? src : (s->data + diff);
        std::memmove(s->data, p, n);
    }
    s->data[n] = '\0';
    s->len = n;
}

void small_str_free(TactSmallStr* s) {
    if (static_cast<std::int64_t>(s->cap) >= 0) {
        sub_14020B190(s->data, ".D", -6, 0);
    }
}

void log_simple(const char* file, std::int32_t line, const char* tag, const char* msg) {
    std::uint8_t scratch[528]{};
    TactLogBuf log{};
    log.fmt = msg;
    log.dst = scratch;
    log.cap = 512;
    log.level = 4;
    log.tag = tag;
    w57b_LogBegin(&log, file, line);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
}

void clear_res(TactQueryRes* out, std::uint32_t err) {
    out->err = err;
    out->q08 = 0;
    out->q10 = 0;
    out->d18 = 0;
    out->b1c = 0;
}

} // namespace

// 0x142172A90 (311B)
TactQueryRes* TactEncodingHandlerQuery(TactEncodingHandler* h, TactQueryRes* out, const TactEncReq* req) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
    if ((req->flags72 & 8u) != 0) {
        h->fallback->vtbl->query(h->fallback, out, req);
        return out;
    }
    TactKey24 stack_keys[8]{};
    TactKey24* keys = stack_keys;
    TactKey24* heap_keys = nullptr;
    std::uint64_t count = 0;
    std::int64_t cookie = 0;
    if ((req->flags72 & 0x400u) != 0) {
        if ((req->flags0 & 8u) != 0) {
            clear_res(out, 3);
        } else {
            stack_keys[0] = req->ckey;
            tact_enc_dispatch_142172210(h, out, req, stack_keys, -1);
        }
        return out;
    }
    std::uint32_t err = tact_manifest_get_ekey_14217a0f0(reinterpret_cast<std::uint64_t>(h->enc_mgr), &req->ckey, reinterpret_cast<std::uint64_t*>(&cookie), stack_keys, 8, &count);
    if (err != 0) {
        clear_res(out, err);
        return out;
    }
    if (count == 0) {
        clear_res(out, 5);
        return out;
    }
    if (count > 8) {
        const std::size_t alloc_sz = (count > (static_cast<std::uint64_t>(-1) / sizeof(TactKey24)))
                                         ? static_cast<std::size_t>(-1)
                                         : static_cast<std::size_t>(count * sizeof(TactKey24));
        heap_keys = static_cast<TactKey24*>(
            blz_alloc_tagged_14020a0e0(alloc_sz, 11, kFile, fnv1a_tail_e(kFile + 1), 1164));
        if (heap_keys != nullptr) {
            std::memset(heap_keys, 0, count * sizeof(TactKey24));
        }
        err = tact_manifest_get_ekey_14217a0f0(reinterpret_cast<std::uint64_t>(h->enc_mgr), &req->ckey, reinterpret_cast<std::uint64_t*>(&cookie), heap_keys, count, &count);
        keys = heap_keys;
        if (err != 0) {
            clear_res(out, err);
            if (heap_keys != nullptr) {
                blz_free_14020a400(heap_keys);
            }
            return out;
        }
    }
    if (h->filter != nullptr) {
        h->filter->vtbl->filter(h->filter, keys, &count);
    }
    if (count == 0) {
        clear_res(out, 6);
    } else if (count == 1) {
        tact_enc_dispatch_142172210(h, out, req, keys, cookie);
    } else {
        tact_mutex_lock_1404e0d10(h->cache_lock);
        std::uint64_t preferred = 0;
        for (std::uint64_t i = 0; i < h->cache_count; ++i) {
            if (h->slots[i].key.size == req->ckey.size &&
                std::memcmp(h->slots[i].key.bytes, req->ckey.bytes, req->ckey.size) == 0) {
                preferred = h->slots[i].index;
                break;
            }
        }
        tact_mutex_unlock_1404e0d40(h->cache_lock);
        std::uint64_t idx = preferred;
        TactQueryRes tmp{};
        bool matched = false;
        for (std::uint64_t tries = 0; tries < count; ++tries) {
            TactEncReq probe = *req;
            probe.flags72 |= 5u;
            tact_enc_dispatch_142172210(h, &tmp, &probe, &keys[idx], cookie);
            if (tmp.err == 0) {
                tact_enc_cache_put_142174b10(h, &req->ckey, idx);
                matched = true;
                break;
            }
            idx = (idx + 1) % count;
        }
        if (!matched) {
            idx = preferred;
            for (std::uint64_t tries = 0; tries < count; ++tries) {
                tact_enc_dispatch_142172210(h, &tmp, req, &keys[idx], cookie);
                if (tmp.err == 0 || tmp.err == 22) {
                    tact_enc_cache_put_142174b10(h, &req->ckey, idx);
                    break;
                }
                idx = (idx + 1) % count;
            }
        }
        *out = tmp;
    }
    if (heap_keys != nullptr) {
        blz_free_14020a400(heap_keys);
    }
    return out;
}

// 0x142148E11 (235B)
TactContainerObj** TactContainerHandlerCreate(TactContainerObj** out, const TactContainerCfg* cfg, std::int32_t* out_err) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerHandler.cpp";
    if (cfg->base_path == nullptr) {
        log_simple(kFile, 190, "ContainerHandler", "no 'BasePath' specified");
        if (out_err != nullptr) {
            *out_err = 2;
        }
        *out = nullptr;
        return out;
    }
    const std::size_t path_len = std::strlen(cfg->base_path);
    if (path_len > 256) {
        log_simple(kFile, 197, "ContainerHandler", "base path too long");
        if (out_err != nullptr) {
            *out_err = 2;
        }
        *out = nullptr;
        return out;
    }
    if (cfg->max_archives - 1u > 0x3FEu) {
        log_simple(kFile, 204, "ContainerHandler", "invalid maxArchives");
        if (out_err != nullptr) {
            *out_err = 2;
        }
        *out = nullptr;
        return out;
    }
    if (cfg->max_open == 0) {
        log_simple(kFile, 211, "ContainerHandler", "invalid maxOpenArchives");
        if (out_err != nullptr) {
            *out_err = 2;
        }
        *out = nullptr;
        return out;
    }
    TactSmallStr dir{};
    small_str_init_inline(&dir);
    small_str_assign_ptr(&dir, cfg->base_path, path_len);
    if (dir.len != 0) {
        std::uint64_t pos = dir.len - 1;
        for (;;) {
            if (dir.data[pos] == '/') {
                dir.data[pos] = '\0';
                dir.len = pos;
                break;
            }
            if (pos == 0) {
                break;
            }
            --pos;
        }
    }
    const std::uint32_t open_flags = (cfg->read_only != 0) ? 16u : ((cfg->allow_create != 0) ? 9u : 0u);
    const std::uint64_t limit = static_cast<std::uint64_t>(cfg->max_archives) << 30;
    TactContainerIdx* idx = nullptr;
    std::uint32_t err = tact_idx_bind_142150f10(&idx, cfg->base_path, open_flags, limit, 30, tact_hdr_size_141683ac0());
    if (err != 0 && cfg->read_only == 0 && cfg->allow_create != 0 && !tact_idx_exists_142150580(cfg->base_path)) {
        err = tact_idx_bind_142150f10(&idx, cfg->base_path, open_flags | 2u, limit, 30, tact_hdr_size_141683ac0());
    }
    if (err != 0) {
        std::uint8_t scratch[528]{};
        TactLogBuf log{};
        log.fmt = "failed to bind Container index at '%s': %d (%s)";
        log.dst = scratch;
        log.cap = 512;
        log.level = 4;
        log.tag = "ContainerHandler";
        w57b_LogBegin(&log, kFile, 262);
        tact_log_str_1403ddda0(&log, cfg->base_path);
        tact_log_u32_1403ddbc0(&log, err);
        tact_log_str_1403ddda0(&log, tact_idx_err_str_142150cf0(err));
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        if (err == 2 || err == 5) {
            tact_unlink_dir_140365320(dir.data, 0);
        }
        if (out_err != nullptr) {
            *out_err = (err == 11) ? 27 : 1;
        }
        *out = nullptr;
        small_str_free(&dir);
        return out;
    }
    auto* obj = static_cast<TactContainerObj*>(
        blz_alloc_tagged_14020a0e0(sizeof(TactContainerObj), 11, kFile, fnv1a_tail_e(kFile + 1), 274));
    if (obj != nullptr) {
        obj->vtbl = static_cast<TactContainerObjVtbl*>(g_container_vtbl_14290cca8);
        obj->refs = 0;
        obj->idx = idx;
        obj->max_archives = cfg->max_archives;
        tact_store_ctor_142150250(obj->store, tact_get_store_ctx_1404e92e0(), cfg->base_path, cfg->max_open, 30,
                                  cfg->read_only);
        obj->active = 1;
        obj->open_flags = open_flags;
        obj->ready = 1;
        obj->lru = nullptr;
        obj->vtbl->add_ref(obj);
    }
    obj->idx->vtbl->set_callback(obj->idx, reinterpret_cast<void*>(&tact_container_cb_142149300), obj);
    if (tact_container_init_142148a20(obj)) {
        tact_unlink_dir_140365320(dir.data, 0);
        if (out_err != nullptr) {
            *out_err = 1;
        }
        *out = nullptr;
        obj->vtbl->release(obj);
        small_str_free(&dir);
        return out;
    }
    if (cfg->enable_lru != 0 && cfg->lru_name.len != 0) {
        struct LruCfg {
            std::uint64_t opts[3];
            TactSmallStr path;
            TactSmallStr name;
        } lcfg{};
        std::memcpy(lcfg.opts, cfg->lru_opts, sizeof(lcfg.opts));
        pb_str_ctor_len_140200210(&lcfg.path, cfg->lru_path.data, cfg->lru_path.len);
        pb_str_ctor_len_140200210(&lcfg.name, cfg->lru_name.data, cfg->lru_name.len);
        if (lcfg.path.len == 0) {
            small_str_assign_ptr(&lcfg.path, cfg->base_path, std::strlen(cfg->base_path));
        }
        void* lru_mem = blz_alloc_tagged_14020a0e0(168, 11, kFile, fnv1a_tail_e(kFile + 1), 291);
        void* lru = (lru_mem != nullptr) ? tact_lru_ctor_142151580(lru_mem, &lcfg) : nullptr;
        void* prev = obj->lru;
        obj->lru = lru;
        if (prev != nullptr) {
            tact_lru_dtor_142147bd0(&obj->lru);
            lru = obj->lru;
        }
        const std::uint32_t lerr = tact_lru_open_142151ed0(lru, 0);
        if (lerr != 0) {
            void* old_lru = obj->lru;
            obj->lru = nullptr;
            if (old_lru != nullptr) {
                tact_lru_dtor_142147bd0(&obj->lru);
            }
            std::uint8_t scratch[528]{};
            TactLogBuf log{};
            log.fmt = "failed to initialize LRU tracking (%s), proceeding without";
            log.dst = scratch;
            log.cap = 512;
            log.level = 3;
            log.tag = "ContainerHandler";
            w57b_LogBegin(&log, kFile, 297);
            tact_log_str_1403ddda0(&log, tact_err_str_1421ccc60(lerr));
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
        }
        small_str_free(&lcfg.name);
        small_str_free(&lcfg.path);
    }
    *out = obj;
    small_str_free(&dir);
    return out;
}

// 0x1425743BA (196B)
void BnlNetReleaseSharedCallbacks(BnlNetCallbackPair* pair) {
    release_net_slot(&pair->cb_a);
    release_net_slot(&pair->cb_b);
}

// 0x140398819 (196B)
TactSmallStr* TelemetryResolveFilePath(TactSmallStr* out, const TactStrView* rel, const TactStrView* name, std::uint8_t kind) {
    TactSmallStr dir{};
    small_str_init_inline(&dir);
    pb_str_reserve_1401feb10(&dir, rel->len);
    if (rel->len != 0) {
        std::memmove(dir.data, rel->data, rel->len);
    }
    dir.data[rel->len] = '\0';
    dir.len = rel->len;
    if (rel->len == 0 || (dir.data[0] != '\\' && (rel->len <= 1 || dir.data[1] != ':'))) {
        TactSmallStr base{};
        tel_get_base_dir_140398290(&base, kind);
        if (dir.len != 0) {
            if (dir.data[0] == '\\' || (dir.len > 1 && dir.data[1] == ':')) {
                small_str_assign_ptr(&base, dir.data, dir.len);
                if (base.data[base.len - 1] != '\\') {
                    const std::uint64_t n = base.len;
                    pb_str_reserve_1401feb10(&base, n + 1);
                    base.data[n] = '\\';
                    base.data[n + 1] = '\0';
                    base.len = n + 1;
                }
            } else {
                const std::uint64_t old_len = base.len;
                const std::uint64_t add_len = dir.len;
                const std::ptrdiff_t diff = dir.data - base.data;
                pb_str_reserve_1401feb10(&base, old_len + add_len);
                if (add_len != 0) {
                    const char* p = (static_cast<std::uint64_t>(diff) >= old_len) ? dir.data : (base.data + diff);
                    std::memmove(base.data + old_len, p, add_len);
                }
                base.data[old_len + add_len] = '\0';
                base.len = old_len + add_len;
                pb_str_reserve_1401feb10(&base, old_len + add_len + 1);
                base.data[old_len + add_len] = '\\';
                base.data[old_len + add_len + 1] = '\0';
                base.len = old_len + add_len + 1;
            }
        }
        if (static_cast<std::int64_t>(base.cap) < 0) {
            small_str_assign_ptr(&dir, base.data, base.len);
        } else {
            small_str_free(&dir);
            dir.data = base.data;
            dir.len = base.len;
            dir.cap = base.cap & 0x7FFFFFFFFFFFFFFFULL;
            base.data = base.inline_buf;
            base.len = 0;
            base.cap = 0x800000000000000FULL;
            base.inline_buf[0] = '\0';
        }
        small_str_free(&base);
    }
    if (dir.data[dir.len - 1] != '\\') {
        const std::uint64_t n = dir.len;
        pb_str_reserve_1401feb10(&dir, n + 1);
        dir.data[n] = '\\';
        dir.data[n + 1] = '\0';
        dir.len = n + 1;
    }
    TactSmallStr joined{};
    small_str_init_inline(&joined);
    pb_str_reserve_1401feb10(&joined, dir.len);
    if (dir.len != 0) {
        std::memmove(joined.data, dir.data, dir.len);
    }
    joined.data[dir.len] = '\0';
    joined.len = dir.len;
    const PbSmallStr* res = pb_str_append_140200290(&joined, name->data, name->len);
    pb_str_ctor_len_140200210(out, res->data, res->len);
    small_str_free(&joined);
    small_str_free(&dir);
    return out;
}

// 0x14254AC89 (185B)
BnlDownloaderEntry* BnlDownloaderEntryDtor(BnlDownloaderEntry* entry, char flags) {
    small_str_free(&entry->name);
    if (entry->ctrl != nullptr && _InterlockedExchangeAdd(&entry->ctrl->weaks, -1) == 1) {
        entry->ctrl->vtbl->destroy(entry->ctrl);
    }
    entry->vtbl = g_dl_entry_vtbl_142918b38;
    if ((flags & 1) != 0 && (flags & 4) == 0) {
        tact_op_delete_1404fe310(entry);
    }
    return entry;
}

// 0x14229443D (175B)
std::uint32_t BnlShmemOpen(BnlShmemObj* obj) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
    bnl_shmem_reset_142294c20(obj);
    if (obj->data_size + 32 > obj->total_size) {
        log_simple(kFile, 85, "Shmem", "inconsistent shmem configuration");
        return 3;
    }
    struct FileCfg {
        std::uint64_t total_size;
        std::uint64_t timeout_ms;
        std::uint16_t flags;
    } fcfg{obj->total_size, 5000, 1};
    void* fmem = blz_alloc_tagged_14020a0e0(56, 11, kFile, fnv1a_tail_e(kFile + 1), 94);
    void* fobj = (fmem != nullptr) ? bnl_shmem_file_ctor_142291340(fmem, &fcfg) : nullptr;
    void* old_file = obj->file;
    obj->file = fobj;
    if (old_file != nullptr) {
        bnl_shmem_file_dtor_142291370(old_file);
        blz_free_sized_14020a260(old_file, 56);
        fobj = obj->file;
    }
    TactInlineCb cb{reinterpret_cast<std::uint64_t>(g_shmem_cb_vtbl_142926d78), obj, {}};
    const std::uint32_t err = bnl_shmem_file_open_1422913d0(fobj, obj->name, &cb, 0);
    void* cb_obj = ((cb.tag_or_vtbl & 1ULL) != 0) ? reinterpret_cast<void*>(cb.tag_or_vtbl & ~1ULL) : &cb;
    if (cb_obj != nullptr) {
        (*static_cast<TactCbVtbl**>(cb_obj))->destroy(cb_obj, 0);
        if ((cb.tag_or_vtbl & 1ULL) != 0) {
            sub_14020B190(cb_obj, nullptr, -6, 0);
        }
    }
    if (err != 0) {
        bnl_shmem_reset_142294c20(obj);
        return err;
    }
    const std::uint32_t verr = bnl_shmem_validate_1422948f0(obj);
    if (verr != 0) {
        bnl_shmem_reset_142294c20(obj);
        return verr;
    }
    void* mmem = blz_alloc_tagged_14020a0e0(56, 11, kFile, fnv1a_tail_e(kFile + 1), 112);
    void* mobj = (mmem != nullptr) ? bnl_shmem_mutex_ctor_142292490(mmem, obj->name, g_shmem_flag_143308091, 0) : nullptr;
    bnl_shmem_set_mutex_142295800(&obj->mutex, mobj);
    if (bnl_shmem_mutex_ok_142292c60(obj->mutex)) {
        return 0;
    }
    const std::uint32_t merr = static_cast<BnlShmemMutex*>(obj->mutex)->last_err;
    std::uint8_t scratch[520]{};
    TactLogBuf log{};
    log.fmt = "mutex initialization failed, error %d";
    log.dst = scratch;
    log.cap = 512;
    log.level = 4;
    log.tag = "Shmem";
    w57b_LogBegin(&log, kFile, 118);
    tact_log_u32_1403ddbc0(&log, merr);
    w57b_LogEnd(&log);
    w57b_LogFlush(&log);
    bnl_shmem_reset_142294c20(obj);
    return 1;
}

// 0x1421CC888 (166B)
TactDownloadHandlerObj** TactDownloadHandlerCreate(TactDownloadHandlerObj** out, const TactDownloadCfg* cfg, std::uint32_t* out_err) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadHandler.cpp";
    auto* obj = static_cast<TactDownloadHandlerObj*>(
        blz_alloc_tagged_14020a0e0(sizeof(TactDownloadHandlerObj), 11, kFile, fnv1a_tail_e(kFile + 1), 128));
    if (obj != nullptr) {
        std::memset(obj, 0, sizeof(*obj));
        obj->vtbl = static_cast<TactContainerObjVtbl*>(g_dl_handler_vtbl_14291a428);
        small_str_init_inline(&obj->base_url);
        obj->vtbl->add_ref(obj);
    }
    if (cfg->url_head == nullptr) {
        log_simple(kFile, 132, "DownloadHandler", "invalid base URL");
        if (out_err != nullptr) {
            *out_err = 2;
        }
        *out = nullptr;
        if (obj != nullptr) {
            obj->vtbl->release(obj);
        }
        return out;
    }
    tact_url_copy_14212b4b0(obj->url, cfg);
    small_str_assign_ptr(&obj->base_url, cfg->base_ptr, cfg->base_len);
    struct TaskCtx {
        TactSharedPtr a;
        TactSharedPtr b;
        void* list_head;
        void* list_tail;
        std::uint64_t list_count;
        std::uint16_t flags;
    } tctx{};
    tctx.list_head = &tctx.list_head;
    tctx.list_tail = &tctx.list_head;
    TactSharedPtr locked = cfg->ctx;
    if (locked.ctrl != nullptr) {
        long cur = locked.ctrl->uses;
        for (;;) {
            if (cur == 0) {
                locked.ptr = nullptr;
                break;
            }
            const long prev = _InterlockedCompareExchange(&locked.ctrl->uses, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
    }
    TactSharedPtr old_a = tctx.a;
    tctx.a = locked;
    release_shared_ptr(&old_a);
    void* tmem = blz_alloc_tagged_14020a0e0(152, 11, kFile, fnv1a_tail_e(kFile + 1), 143);
    void* task = (tmem != nullptr) ? tact_task_ctor_1421c0880(tmem, &tctx.a) : nullptr;
    void* old_task = obj->task;
    obj->task = task;
    if (old_task != nullptr) {
        tact_stream_task_dtor_1421c0a60(old_task);
        blz_free_sized_14020a260(old_task, 152);
    }
    if (out_err != nullptr) {
        *out_err = 0;
    }
    *out = obj;
    tact_list_clear_1421bd830(&tctx.list_head);
    release_shared_ptr(&tctx.b);
    release_shared_ptr(&tctx.a);
    return out;
}

// 0x14212EAA0 (158B)
bool TactPsvHeaderParseColumns(TactPsvHeader* hdr) {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
    char* cur = hdr->raw_line;
    std::uint64_t count = 1;
    for (const char* p = cur; p != nullptr;) {
        const char* bar = std::strchr(p, '|');
        if (bar == nullptr) {
            break;
        }
        ++count;
        p = bar + 1;
    }
    const std::size_t sz = (count > (static_cast<std::uint64_t>(-1) / sizeof(TactPsvCol)))
                               ? static_cast<std::size_t>(-1)
                               : static_cast<std::size_t>(count * sizeof(TactPsvCol));
    auto* arr = static_cast<TactPsvCol*>(
        blz_alloc_tagged_14020a0e0(sz, 11, kFile, fnv1a_tail_e(kFile + 1), 156));
    TactPsvCol* old = hdr->cols;
    hdr->cols = arr;
    if (old != nullptr) {
        blz_free_14020a400(old);
    }
    hdr->col_count = count;
    for (std::uint32_t idx = 0;; ++idx) {
        TactPsvCol* col = &hdr->cols[idx];
        while (*cur != '\0' && (*cur == ' ' || static_cast<std::uint8_t>(*cur - 9) <= 4u)) {
            ++cur;
        }
        col->name = cur;
        char* bang = std::strchr(cur, '!');
        if (bang == nullptr) {
            return false;
        }
        for (char* t = bang; t > col->name; *t = '\0') {
            --t;
            if (*t != ' ' && static_cast<std::uint8_t>(*t - 9) > 4u) {
                break;
            }
        }
        *bang = '\0';
        const std::size_t nlen = std::strlen(col->name);
        if (nlen == 0) {
            return false;
        }
        const char first = col->name[0];
        const char last = col->name[nlen - 1];
        if (first == ' ' || static_cast<std::uint8_t>(first - 9) <= 4u ||
            last == ' ' || static_cast<std::uint8_t>(last - 9) <= 4u) {
            return false;
        }
        for (std::size_t j = 0; j < nlen; ++j) {
            if (col->name[j] == '|' || col->name[j] == '!' || col->name[j] == ':') {
                return false;
            }
        }
        char* type_s = bang + 1;
        char* colon = std::strchr(type_s, ':');
        if (colon == nullptr) {
            return false;
        }
        *colon = '\0';
        if (tact_stricmp_1403e00f0(type_s, "DEC") == 0) {
            col->type = 2;
        } else if (tact_stricmp_1403e00f0(type_s, "HEX") == 0) {
            col->type = 3;
        } else if (tact_stricmp_1403e00f0(type_s, "STRING") == 0) {
            col->type = 1;
        } else {
            return false;
        }
        std::uint64_t width = 0;
        const char* end_p = nullptr;
        const bool ok_w = tact_cfg_parse_field_1403dff70(&end_p, colon + 1);
        const std::size_t consumed = ok_w ? static_cast<std::size_t>(end_p - (colon + 1)) : 0;
        width = consumed;
        if (consumed == 0 || width > 0xFFFFFFFFULL) {
            return false;
        }
        col->index = idx;
        col->width = static_cast<std::uint32_t>(width);
        char* next = colon + 1 + consumed;
        while (*next != '\0' && (*next == ' ' || static_cast<std::uint8_t>(*next - 9) <= 4u)) {
            ++next;
        }
        if (*next == '\0') {
            return true;
        }
        if (*next != '|') {
            return false;
        }
        *next = '\0';
        cur = next + 1;
    }
}

// 0x142145280 (158B)
void TactKeyVectorResize(TactKeyVec* vec, std::uint64_t new_len) {
    if (new_len < vec->len) {
        vec->len = new_len;
        return;
    }
    if (new_len == vec->len) {
        return;
    }
    const std::uint64_t cap_mask = 0x7FFFFFFFFFFFFFFFULL;
    if (new_len > (vec->cap & cap_mask)) {
        const std::uint64_t old_cap = vec->cap & cap_mask;
        const std::uint64_t grown = old_cap + ((vec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL);
        const std::uint64_t next_cap = (grown < new_len) ? new_len : grown;
        vec->cap ^= (next_cap ^ vec->cap) & cap_mask;
        static constexpr const char kTag[] = ".?AUKey@tact@@";
        auto* next_buf = static_cast<TactKey24*>(sub_14020B0A0(
            static_cast<std::int32_t>(next_cap * sizeof(TactKey24)), 11, kTag, fnv1a_full_e(kTag), -6, 0));
        for (std::uint64_t i = 0; i < vec->len; ++i) {
            next_buf[i] = vec->data[i];
        }
        if (static_cast<std::int64_t>(vec->cap) >= 0) {
            sub_14020B190(vec->data, kTag, -6, 0);
        }
        vec->data = next_buf;
        vec->cap &= cap_mask;
    }
    for (std::uint64_t i = vec->len; i < new_len; ++i) {
        std::memset(&vec->data[i], 0, sizeof(TactKey24));
    }
    vec->len = new_len;
}

} // namespace wow::data
