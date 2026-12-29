// Blizzard bnl_downloader StandardDownloaderImpl.cpp (WowClassic 1.14.2, Tier 1 data).
// Covers 0x1425538B0 (1,975B), 0x14254C710 (487B), 0x142551FA0 (455B) = 2,917B (zero protected overlaps).
#include "wow/standard_downloader.h"
#include <intrin.h>

namespace wow {

extern "C" {
    void* dl_log_init_1403DF830(DlLogBuf* log, const char* file, int line);
    void* dl_log_int_1403DDEB0(void* log, int64_t val);
    void* dl_log_str_1403DDDA0(void* log, const char* val);
    void  dl_log_end_1403DFB00(DlLogBuf* log);
    void  dl_log_flush_1403DDFD0(DlLogBuf* log);
    void  dl_assert_1402044D0(int code, int a2, int a3, const char* msg);
    void* dl_alloc_142546610(size_t sz);
    void  dl_penalize_host_142556100(void* host_stats, int a2, const int64_t* dt, const int64_t* now);
    u32   dl_cancel_fetch_14254B730(DlDownloadState* dl, u64 fetch_id);
    const char* dl_err_str_14255CD90(u32 err);
    void  dl_mark_cancelled_14254EDB0(DlDownloadState* dl, int flag);
    void  dl_erase_pending_1425544F0(DlDownloadList* list, DlListNode* node);
    void  dl_start_fetch_142552420(StandardDownloader* self, DlDownloadState* dl, int now_arg);
    void* dl_pool_alloc_14255E400(void* alloc, size_t sz);
    void  dl_pool_free_14255E530(void* alloc, void* ptr, int flags);
    int64_t dl_perf_counter_1404E4780();
    int64_t dl_perf_ms_1404E46F0(int64_t ticks);
    void  dl_lock_1404E0D10(void* lock);
    void  dl_unlock_1404E0D40(void* lock);
    void  dl_rb_find_142554710(DlRbTree* tree, DlRbNode** out, const DlBlzString* key);
    void  dl_small_str_ctor_140200210(DlSmallStr* s, const char* ptr, u64 len);
    void  dl_rb_lower_bound_140394840(DlRbTree* tree, DlRbNode** out, const DlSmallStr* key);
    void* dl_smem_alloc_hash_14020B0A0(size_t sz, int align, const char* tag, u32 hash, int line, int flags);
    void  dl_small_str_copy_14027D160(void* dst, const DlSmallStr* src);
    void  dl_rb_rebalance_14036E720(DlRbTree* tree, DlRbNode* node);
    void  dl_smem_free_14020B190(void* ptr, const char* tag, int line, int flags);
    void  dl_smem_free_plain_14020A400(void* ptr);
    void  dl_url_init_14212B630(DlUrlBuf* url, const char* ptr);
    void  dl_log_url_142586DD0(DlLogBuf* log, const DlUrlBuf* url);
    void  dl_url_copy_14212B4B0(DlUrlBuf* dst, const void* src);
    void  dl_hash_chunk_142290F30(void* hasher, void* target_ctx, u64 offset);
    void  dl_log_bool_1403DDF00(DlLogBuf* log, u8 val);
    u8    dl_host_needs_update_142559820(void* host);
    void  dl_host_update_14255C330(void* host, u8 proxy_bypass, int flags);
    void  dl_prune_hosts_142554150(StandardDownloader* self, const int64_t* now);
    void  dl_pump_pending_142554070(StandardDownloader* self);
    void  dl_schedule_tick_142553520(StandardDownloader* self);
    extern void* g_dl_shutdown_task_vtable;
    extern void* g_dl_shutdown_cb_task_vtable;
}

static const char kDlFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloaderImpl.cpp";
static const char kDlCat[] = "Downloader";

static __forceinline void dl_log_begin(DlLogBuf* log, const char* fmt, int level, int line) noexcept {
    log->flags = 0;
    log->fmt = fmt;
    log->buf = log->storage;
    log->capacity = 512;
    log->used = 0;
    log->level = level;
    log->category = kDlCat;
    dl_log_init_1403DF830(log, kDlFile, line);
}

static __forceinline void dl_log_cancel_err(u64 fetch_id, u32 err, int line) noexcept {
    DlLogBuf log;
    dl_log_begin(&log, "error in cancellation of fetch ID %d: %s", 4, line);
    const char* err_str = dl_err_str_14255CD90(err);
    void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(fetch_id));
    dl_log_str_1403DDDA0(s, err_str);
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);
}

// 0x14254C710 (487B) - StandardDownloaderImpl::CancelDownload
extern "C" void dl_cancel_download_14254C710(StandardDownloader* self, u64 download_id) noexcept {
    DlDownloadState* found = nullptr;
    for (DlListNode* n = self->active_downloads.head.next; n != reinterpret_cast<DlListNode*>(&self->active_downloads.head); n = n->next) {
        auto* dl = static_cast<DlDownloadState*>(n->value);
        if (dl->download_id == download_id) {
            found = dl;
            break;
        }
    }
    if (!found) {
        for (DlListNode* n = self->pending_downloads.head.next; n != reinterpret_cast<DlListNode*>(&self->pending_downloads.head); n = n->next) {
            auto* dl = static_cast<DlDownloadState*>(n->value);
            if (dl->download_id == download_id) {
                dl_mark_cancelled_14254EDB0(dl, 1);
                dl_erase_pending_1425544F0(&self->pending_downloads, n);
                return;
            }
        }
        return;
    }

    _InterlockedExchangeAdd(&found->refs, 1);
    dl_mark_cancelled_14254EDB0(found, 1);
    for (DlFetchNode* f = found->m_fetch_head.next; f != reinterpret_cast<DlFetchNode*>(&found->m_fetch_head); f = f->next) {
        if (!f->cancelled) {
            u32 err = dl_cancel_fetch_14254B730(found, f->fetch_id);
            if (err) {
                dl_log_cancel_err(f->fetch_id, err, 1459);
            }
            f->cancelled = 1;
        }
    }
    if (_InterlockedExchangeAdd(&found->refs, -1) == 1) {
        using DtorFn = void (*)(DlDownloadState*);
        auto vtbl = *reinterpret_cast<void***>(found);
        reinterpret_cast<DtorFn>(vtbl[6])(found);
    }
}

// 0x142551FA0 (455B) - StandardDownloaderImpl::Shutdown
extern "C" void dl_shutdown_142551FA0(DlWeakSelf* self) noexcept {
    DlRefCount* ref = self->ref;
    void* obj = nullptr;
    if (ref) {
        for (;;) {
            int s = ref->strong;
            if (!s) {
                ref = nullptr;
                break;
            }
            if (_InterlockedCompareExchange(&ref->strong, s + 1, s) == s) {
                obj = self->ptr;
                _InterlockedExchangeAdd(&ref->weak, 1);
                if (_InterlockedExchangeAdd(&ref->strong, -1) == 1) {
                    using RelFn = void (*)(DlRefCount*);
                    auto vtbl = *reinterpret_cast<void***>(ref);
                    reinterpret_cast<RelFn>(vtbl[2])(ref);
                    if (_InterlockedExchangeAdd(&ref->weak, -1) == 1) {
                        reinterpret_cast<RelFn>(vtbl[3])(ref);
                    }
                }
                break;
            }
        }
    }

    DlLogBuf log;
    dl_log_begin(&log, "shutdown request", 1, 359);
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);

    DlRefCount* held = ref;
    if (ref) _InterlockedExchangeAdd(&ref->weak, 1);
    auto* task = static_cast<DlShutdownTask*>(dl_alloc_142546610(sizeof(DlShutdownTask)));
    if (task) {
        task->pad08 = 0;
        task->vtable = &g_dl_shutdown_task_vtable;
        task->refs = 0;
        task->self = obj;
        task->self_ref = ref;
        _InterlockedExchangeAdd(&task->refs, 1);
        held = nullptr;
    }

    using PostFn = void (*)(void*, DlShutdownTask**);
    auto qvtbl = *reinterpret_cast<void***>(self->task_queue);
    reinterpret_cast<PostFn>(qvtbl[5])(self->task_queue, &task);

    if (task && _InterlockedExchangeAdd(&task->refs, -1) == 1) {
        using DelFn = void (*)(DlShutdownTask*, int);
        auto tvtbl = *reinterpret_cast<void***>(task);
        reinterpret_cast<DelFn>(tvtbl[0])(task, 1);
    }
    if (held && _InterlockedExchangeAdd(&held->weak, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto rvtbl = *reinterpret_cast<void***>(held);
        reinterpret_cast<RelFn>(rvtbl[3])(held);
    }
    if (ref && _InterlockedExchangeAdd(&ref->weak, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto rvtbl = *reinterpret_cast<void***>(ref);
        reinterpret_cast<RelFn>(rvtbl[3])(ref);
    }
}

// 0x1425538B0 (1,975B) - StandardDownloaderImpl::UpdateFetchTimeouts
extern "C" void dl_update_fetch_timeouts_1425538B0(
    StandardDownloader* self,
    DlDownloadState* dl,
    const int64_t* now,
    u8* all_timed_out) noexcept {
    u64 best_speed = 0;
    bool need_restart = false;
    bool has_good_fetch = false;
    bool drop_slow = false;
    int64_t best_fetch_id = -1;
    u64 active_count = 0;
    u64 live_count = 0;
    *all_timed_out = 1;

    DlFetchNode* cur = dl->m_fetch_head.next;
    if (cur == reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head)) {
        *all_timed_out = 0;
    } else {
        for (; cur != reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head); cur = cur->next) {
            if (cur->cancelled) continue;
            ++active_count;
            if (cur->has_data) {
                int64_t age = *now - cur->last_data_time;
                if (!cur->data_soft_timeout && age > self->deliver_soft_timeout && (dl->flags & 4) == 0) {
                    DlLogBuf log;
                    dl_log_begin(&log, "fetch ID %d of download %d failed deliver data (soft timeout)", 1, 770);
                    void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(cur->fetch_id));
                    dl_log_int_1403DDEB0(s, static_cast<int64_t>(dl->download_id));
                    dl_log_end_1403DFB00(&log);
                    dl_log_flush_1403DDFD0(&log);
                    cur->data_soft_timeout = 1;
                    if (!dl->m_started) {
                        dl_assert_1402044D0(-2062548858, 0, 0, "download.m_started");
                    }
                    if (!has_good_fetch && !dl->m_complete) {
                        need_restart = true;
                    }
                } else if (age > self->deliver_hard_timeout) {
                    DlLogBuf log;
                    dl_log_begin(&log, "fetch ID %d of download %d failed deliver data (hard timeout), cancel operation", 1, 784);
                    void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(cur->fetch_id));
                    dl_log_int_1403DDEB0(s, static_cast<int64_t>(dl->download_id));
                    dl_log_end_1403DFB00(&log);
                    dl_log_flush_1403DDFD0(&log);
                    u32 err = dl_cancel_fetch_14254B730(dl, cur->fetch_id);
                    if (err) dl_log_cancel_err(cur->fetch_id, err, 792);
                    cur->cancelled = 1;
                    --active_count;
                } else if (!cur->data_soft_timeout) {
                    has_good_fetch = true;
                    need_restart = false;
                    if (cur->speed_metric > best_speed) {
                        best_speed = cur->speed_metric;
                        if (best_speed > self->low_speed_threshold) drop_slow = true;
                        best_fetch_id = static_cast<int64_t>(cur->fetch_id);
                    }
                }
                if (cur->data_soft_timeout) {
                    int64_t dt = *now - cur->last_penalty_time;
                    dl_penalize_host_142556100(reinterpret_cast<u8*>(cur->host) + 40, 0, &dt, now);
                    cur->last_penalty_time = *now;
                } else {
                    *all_timed_out = 0;
                }
                ++live_count;
            } else {
                if (!cur->start_time) continue;
                int64_t age = *now - cur->start_time;
                if (!cur->start_soft_timeout && age > self->start_soft_timeout && (dl->flags & 4) == 0) {
                    DlLogBuf log;
                    dl_log_begin(&log, "fetch ID %d of download %d failed to start (soft timeout)", 1, 724);
                    void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(cur->fetch_id));
                    dl_log_int_1403DDEB0(s, static_cast<int64_t>(dl->download_id));
                    dl_log_end_1403DFB00(&log);
                    dl_log_flush_1403DDFD0(&log);
                    cur->start_soft_timeout = 1;
                    if (!dl->m_started && !has_good_fetch) need_restart = true;
                    ++live_count;
                    continue;
                }
                if (age > self->start_hard_timeout) {
                    DlLogBuf log;
                    dl_log_begin(&log, "fetch ID %d of download %d failed to start (hard timeout), cancel operation", 1, 740);
                    void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(cur->fetch_id));
                    dl_log_int_1403DDEB0(s, static_cast<int64_t>(dl->download_id));
                    dl_log_end_1403DFB00(&log);
                    dl_log_flush_1403DDFD0(&log);
                    u32 err = dl_cancel_fetch_14254B730(dl, cur->fetch_id);
                    if (err) dl_log_cancel_err(cur->fetch_id, err, 748);
                    cur->cancelled = 1;
                    --active_count;
                }
                ++live_count;
                if (!cur->start_soft_timeout) *all_timed_out = 0;
            }
        }
        if (!live_count) *all_timed_out = 0;
    }

    if (!active_count && !dl->m_complete) {
        dl_start_fetch_142552420(self, dl, static_cast<int>(reinterpret_cast<intptr_t>(now)));
        return;
    }
    if (need_restart) {
        if (dl->m_complete) {
            dl_assert_1402044D0(-2062548858, 0, 0, "!download.m_complete");
        }
        dl_start_fetch_142552420(self, dl, static_cast<int>(reinterpret_cast<intptr_t>(now)));
        return;
    }
    if (drop_slow && active_count > 1) {
        for (DlFetchNode* f = dl->m_fetch_head.next; f != reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head); f = f->next) {
            if (!f->cancelled && static_cast<int64_t>(f->fetch_id) != best_fetch_id) {
                u32 err = dl_cancel_fetch_14254B730(dl, f->fetch_id);
                if (err) dl_log_cancel_err(f->fetch_id, err, 871);
                f->cancelled = 1;
            }
        }
    }
}

static const char kDlRbTag[] =
    ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@I@blz@@@blz@@";
static const char kDlStrTag[] = ".D";

static __forceinline u32 dl_fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p; ++p) {
        h = (*p ^ h) * 0x01000193u;
    }
    return h;
}

// 0x14254F870 (REAL_VA 0x142550470, 511B) - ActiveDownload::Init
extern "C" void dl_fetch_init_142550470(DlDownloadState* dl, u64 fetch_id, const DlFetchInitDesc* desc) noexcept {
    DlLogBuf log;
    dl_log_begin(&log, "Init() called for fetch ID %d of download %d", 0, 1707);
    void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(fetch_id));
    dl_log_int_1403DDEB0(s, static_cast<int64_t>(dl->download_id));
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);

    DlHostInfo* host = desc->host;
    if (!host) dl_assert_1402044D0(-2062548858, 0, 0, "host != nullptr");

    auto* node = static_cast<DlFetchNode*>(dl_pool_alloc_14255E400(dl->m_fetch_alloc, sizeof(DlFetchNode)));
    if (node) {
        node->fetch_id = fetch_id;
        node->host = host;
        node->range_a = desc->range_a;
        node->range_b = desc->range_b;
        node->range_c = desc->range_c;
        node->range_flags = desc->range_flags;
        node->start_time = 0;
        int64_t now = dl_perf_ms_1404E46F0(dl_perf_counter_1404E4780());
        node->last_data_time = now;
        node->last_penalty_time = now;
        node->has_data = 0;
        node->cancelled = 0;
        node->start_soft_timeout = 0;
        node->data_soft_timeout = 0;
        node->speed_metric = 0;
    }

    node->prev = dl->m_fetch_head.prev;
    node->next = reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head);
    dl->m_fetch_head.prev = node;
    node->prev->next = node;
    ++dl->m_fetch_count;
    ++host->active_fetches;

    dl_log_begin(&log, "added fetch ID %d to download %d (%d total fetch operations for request)", 0, 1735);
    void* s1 = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(fetch_id));
    void* s2 = dl_log_int_1403DDEB0(s1, static_cast<int64_t>(dl->download_id));
    dl_log_int_1403DDEB0(s2, static_cast<int64_t>(dl->m_fetch_count));
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);
}

// 0x142552170 (REAL_VA 0x142552D70, 521B) - StandardDownloaderImpl::ShutdownWithCallback
extern "C" u8 dl_shutdown_cb_142552D70(DlWeakSelf* self, DlRefCount** cb_slot) noexcept {
    DlRefCount* ref = self->ref;
    void* obj = nullptr;
    if (ref) {
        for (;;) {
            long s = ref->strong;
            if (!s) { ref = nullptr; break; }
            if (_InterlockedCompareExchange(&ref->strong, s + 1, s) == s) {
                obj = self->ptr;
                _InterlockedExchangeAdd(&ref->weak, 1);
                if (_InterlockedExchangeAdd(&ref->strong, -1) == 1) {
                    using RelFn = void (*)(DlRefCount*);
                    auto vtbl = *reinterpret_cast<void***>(ref);
                    reinterpret_cast<RelFn>(vtbl[2])(ref);
                    if (_InterlockedExchangeAdd(&ref->weak, -1) == 1) {
                        reinterpret_cast<RelFn>(vtbl[3])(ref);
                    }
                }
                break;
            }
        }
    }

    DlLogBuf log;
    dl_log_begin(&log, "shutdown request", 1, 371);
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);

    DlRefCount* held_ref = ref;
    if (ref) _InterlockedExchangeAdd(&ref->weak, 1);
    DlRefCount* cb = *cb_slot;
    if (cb) _InterlockedExchangeAdd(&cb->weak, 1);

    auto* task = static_cast<DlShutdownCbTask*>(dl_alloc_142546610(sizeof(DlShutdownCbTask)));
    if (task) {
        task->pad08 = 0;
        task->refs = 0;
        task->vtable = &g_dl_shutdown_cb_task_vtable;
        task->self = obj;
        task->self_ref = ref;
        task->cb = cb;
        _InterlockedExchangeAdd(&task->refs, 1);
        cb = nullptr;
        held_ref = nullptr;
    }

    using PostFn = u8 (*)(void*, DlShutdownCbTask**);
    auto qvtbl = *reinterpret_cast<void***>(self->task_queue);
    u8 ok = reinterpret_cast<PostFn>(qvtbl[5])(self->task_queue, &task);

    if (task && _InterlockedExchangeAdd(&task->refs, -1) == 1) {
        using DelFn = void (*)(DlShutdownCbTask*);
        auto tvtbl = *reinterpret_cast<void***>(task);
        reinterpret_cast<DelFn>(tvtbl[0])(task);
    }
    if (cb && _InterlockedExchangeAdd(&cb->weak, -1) == 1) {
        using DelFn = void (*)(DlRefCount*, int);
        auto cvtbl = *reinterpret_cast<void***>(cb);
        reinterpret_cast<DelFn>(cvtbl[0])(cb, 1);
    }
    if (held_ref && _InterlockedExchangeAdd(&held_ref->weak, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto rvtbl = *reinterpret_cast<void***>(held_ref);
        reinterpret_cast<RelFn>(rvtbl[3])(held_ref);
    }
    if (ref && _InterlockedExchangeAdd(&ref->weak, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto rvtbl = *reinterpret_cast<void***>(ref);
        reinterpret_cast<RelFn>(rvtbl[3])(ref);
    }
    return ok;
}

// 0x14254FB70 (REAL_VA 0x142550770, 621B) - StandardDownloaderImpl::EnableTierTwoNoCacheMethod
extern "C" void dl_enable_no_cache_142550770(StandardDownloader* self, const DlBlzString* method) noexcept {
    DlRbTree* tree = &self->no_cache_methods;
    DlRbNode* existing = nullptr;
    dl_rb_find_142554710(tree, &existing, method);
    if (existing != reinterpret_cast<DlRbNode*>(tree)) {
        existing->mask |= 6u;
        return;
    }

    DlSmallStr key;
    dl_small_str_ctor_140200210(&key, method->data, method->size);
    DlRbNode* pair[2] = {nullptr, nullptr};
    dl_rb_lower_bound_140394840(tree, pair, &key);
    DlRbNode* parent = pair[0];
    DlRbNode** link = reinterpret_cast<DlRbNode**>(pair[1]);
    if (link) {
        u32 h = dl_fnv1a_32(kDlRbTag);
        auto* node = static_cast<DlRbNode*>(dl_smem_alloc_hash_14020B0A0(sizeof(DlRbNode), 11, kDlRbTag, h, -6, 0));
        if (node) {
            dl_small_str_copy_14027D160(node->key, &key);
            node->mask = 6u;
        }
        ++tree->count;
        node->parent = parent;
        node->left = nullptr;
        node->right = nullptr;
        node->color = 0;
        if (parent == reinterpret_cast<DlRbNode*>(tree)) {
            tree->root = node;
            tree->left = node;
            tree->right = node;
        } else {
            *link = node;
            if (parent == tree->left && link == &parent->left) tree->left = node;
            if (parent == tree->right && link == &parent->right) tree->right = node;
        }
        dl_rb_rebalance_14036E720(tree, node);
    }
    if (key.cap_bits >= 0) {
        dl_smem_free_14020B190(key.data, kDlStrTag, -6, 0);
    }

    DlUrlBuf url{};
    dl_url_init_14212B630(&url, method->data);
    DlLogBuf log;
    dl_log_begin(&log, "Enabled Tier two no cache method: %s", 2, 439);
    dl_log_url_142586DD0(&log, &url);
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);
    if (url.buf) dl_smem_free_plain_14020A400(url.buf);
}

// 0x14254EF10 (REAL_VA 0x14254FB10, 667B) - ActiveDownload::Flush
extern "C" u8 dl_flush_14254FB10(DlDownloadState* dl, const DlFetchFlushArg* fetch) noexcept {
    if (fetch->fetch_id != dl->m_buffer_fetch_id) {
        dl_assert_1402044D0(-2062548858, 0, 0, "fetch.fetchId == m_bufferFetchId");
    }
    u8 ok = 1;
    if (dl->m_buffer_offset) {
        DlLogBuf log;
        dl_log_begin(&log, "flushing %d bytes of data at offset %d for fetch ID %d and download %d", 0, 2476);
        u64 buf_sz = dl->m_buffer_offset;
        u64 off = dl->m_offset - buf_sz;
        void* s1 = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(buf_sz));
        void* s2 = dl_log_int_1403DDEB0(s1, static_cast<int64_t>(off));
        void* s3 = dl_log_int_1403DDEB0(s2, static_cast<int64_t>(fetch->fetch_id));
        dl_log_int_1403DDEB0(s3, static_cast<int64_t>(dl->download_id));
        dl_log_end_1403DFB00(&log);
        dl_log_flush_1403DDFD0(&log);

        if (dl->m_offset < dl->m_buffer_offset) {
            dl_assert_1402044D0(-2062548858, 0, 0, "m_offset >= m_bufferOffset");
        }
        DlChunkHeader chunk{};
        chunk.target_ctx = dl->m_target_ctx;
        chunk.offset = dl->m_offset - dl->m_buffer_offset;
        chunk.size = dl->m_buffer_offset;
        chunk.meta_a = fetch->meta_a;
        chunk.meta_b = fetch->meta_b;
        chunk.meta_c = fetch->meta_c;
        chunk.meta_flags = fetch->meta_flags;
        dl_url_copy_14212B4B0(reinterpret_cast<DlUrlBuf*>(chunk.host_url), fetch->host->addr_data);

        using OnDataFn = u8 (*)(void*, u64, DlChunkHeader*);
        auto tvtbl = *reinterpret_cast<void***>(dl->target);
        if (dl->m_complete || !reinterpret_cast<OnDataFn>(tvtbl[3])(dl->target, dl->download_id, &chunk)) {
            dl->m_rejected = 1;
            ok = 0;
            dl_log_begin(&log, "download rejected by target on Flush", 2, 2491);
            dl_log_end_1403DFB00(&log);
            dl_log_flush_1403DDFD0(&log);
        } else if (dl->m_has_hasher) {
            dl_hash_chunk_142290F30(dl->m_hasher, chunk.target_ctx, chunk.offset);
        }
        auto* url = reinterpret_cast<DlUrlBuf*>(chunk.host_url);
        if (url->buf) dl_smem_free_plain_14020A400(url->buf);
    }
    dl->m_buffer_offset = 0;
    dl->m_buffer_fetch_id = ~0ULL;
    return ok;
}

// 0x1425514E0 (REAL_VA 0x1425520E0, 780B) - StandardDownloaderImpl::Tick
extern "C" void dl_tick_1425520E0(StandardDownloader* self) noexcept {
    int64_t now = dl_perf_ms_1404E46F0(dl_perf_counter_1404E4780());
    bool any_stalled = false;
    DlListNode* cur = self->active_downloads.head.next;
    while (cur != reinterpret_cast<DlListNode*>(&self->active_downloads.head)) {
        DlListNode* next = cur->next;
        auto* dl = static_cast<DlDownloadState*>(cur->value);
        u8 stalled = 0;
        dl_update_fetch_timeouts_1425538B0(self, dl, &now, &stalled);
        if (stalled) any_stalled = true;
        cur = next;
    }

    if (!any_stalled) {
        self->last_stall_time = 0;
        if (self->stall_reported) {
            self->stall_reported = 0;
            dl_lock_1404E0D10(self->listener_lock);
            for (u64 i = 0; i < self->listeners_count; ++i) {
                using ClearFn = void (*)(void*);
                auto lvtbl = *reinterpret_cast<void***>(self->listeners_begin[i]);
                reinterpret_cast<ClearFn>(lvtbl[4])(self->listeners_begin[i]);
            }
            dl_unlock_1404E0D40(self->listener_lock);
        }
    } else if (!self->last_stall_time) {
        self->last_stall_time = now;
    } else if (now - self->last_stall_time >= self->stall_report_delay) {
        int64_t stall_dur = now - self->last_stall_time;
        self->stall_reported = 1;
        dl_lock_1404E0D10(self->listener_lock);
        for (u64 i = 0; i < self->listeners_count; ++i) {
            using StallFn = void (*)(void*, const int64_t*);
            auto lvtbl = *reinterpret_cast<void***>(self->listeners_begin[i]);
            reinterpret_cast<StallFn>(lvtbl[3])(self->listeners_begin[i], &stall_dur);
        }
        dl_unlock_1404E0D40(self->listener_lock);
    }

    if (self->host_update_interval && self->last_host_update_time &&
        now - self->last_host_update_time >= self->host_update_interval) {
        dl_lock_1404E0D10(self->host_lock);
        for (DlListNode* h = self->host_list_head.next; h != reinterpret_cast<DlListNode*>(&self->host_list_head); h = h->next) {
            if (dl_host_needs_update_142559820(h->value)) {
                DlLogBuf log;
                dl_log_begin(&log, "running periodic host update (proxyBypass = %s)", 1, 541);
                dl_log_bool_1403DDF00(&log, self->proxy_bypass);
                dl_log_end_1403DFB00(&log);
                dl_log_flush_1403DDFD0(&log);
                dl_host_update_14255C330(h->value, self->proxy_bypass, 0);
            }
        }
        self->last_host_update_time = now;
        dl_unlock_1404E0D40(self->host_lock);
    }

    dl_prune_hosts_142554150(self, &now);
    if (!self->active_downloads.count && self->pending_downloads.count) {
        dl_pump_pending_142554070(self);
    }
    dl_schedule_tick_142553520(self);
}

// 0x1425511E0 (REAL_VA 0x142551DE0, 755B) - ActiveDownload::Retire
extern "C" void dl_retire_download_142551DE0(DlDownloadState* dl, StandardDownloader** owner_slot) noexcept {
    StandardDownloader* self = *owner_slot;
    if (dl->m_fetch_count && !dl->m_retired_tracked) {
        DlLogBuf log;
        dl_log_begin(&log, "tracking retired download ID %d, %d fetch operations remaining", 0, 2583);
        void* s = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(dl->download_id));
        dl_log_int_1403DDEB0(s, static_cast<int64_t>(dl->m_fetch_count));
        dl_log_end_1403DFB00(&log);
        dl_log_flush_1403DDFD0(&log);
        dl->m_retired_tracked = 1;
        auto* node = static_cast<DlListNode*>(dl_pool_alloc_14255E400(self->retired_downloads.alloc, sizeof(DlListNode)));
        if (node) node->value = dl;
        node->prev = self->retired_downloads.head.prev;
        node->next = reinterpret_cast<DlListNode*>(&self->retired_downloads.head);
        self->retired_downloads.head.prev = node;
        node->prev->next = node;
        ++self->retired_downloads.count;
    }

    for (DlFetchNode* f = dl->m_fetch_head.next; f != reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head); f = f->next) {
        if (!f->cancelled) {
            u32 err = dl_cancel_fetch_14254B730(dl, f->fetch_id);
            if (err) dl_log_cancel_err(f->fetch_id, err, 2599);
            f->cancelled = 1;
        }
    }

    DlDownloadList* active = &self->active_downloads;
    _InterlockedExchangeAdd(&dl->refs, 1);
    DlListNode* deferred = nullptr;
    DlListNode* cur = active->head.next;
    while (cur != reinterpret_cast<DlListNode*>(&active->head)) {
        DlListNode* next = cur->next;
        if (cur->value == dl) {
            if (reinterpret_cast<void*>(&cur->value) == owner_slot) {
                deferred = cur;
            } else {
                cur->prev->next = next;
                next->prev = cur->prev;
                auto* ref_dl = static_cast<DlDownloadState*>(cur->value);
                if (ref_dl && _InterlockedExchangeAdd(&ref_dl->refs, -1) == 1) {
                    using DtorFn = void (*)(DlDownloadState*);
                    auto vtbl = *reinterpret_cast<void***>(ref_dl);
                    reinterpret_cast<DtorFn>(vtbl[6])(ref_dl);
                }
                dl_pool_free_14255E530(active->alloc, cur, 0);
                --active->count;
            }
        }
        cur = next;
    }
    if (deferred) dl_erase_pending_1425544F0(active, deferred);

    if (_InterlockedExchangeAdd(&dl->refs, -1) == 1) {
        using DtorFn = void (*)(DlDownloadState*);
        auto vtbl = *reinterpret_cast<void***>(dl);
        reinterpret_cast<DtorFn>(vtbl[6])(dl);
    }
}

// 0x14254EA90 (REAL_VA 0x14254F690, 799B) - ActiveDownload::RemoveFetch
extern "C" void dl_remove_fetch_14254F690(DlDownloadState* dl, u64 fetch_id) noexcept {
    DlRefCount* owner_ref = dl->m_owner_ref;
    StandardDownloader* owner = nullptr;
    if (owner_ref) {
        for (;;) {
            long s = owner_ref->strong;
            if (!s) { owner_ref = nullptr; break; }
            if (_InterlockedCompareExchange(&owner_ref->strong, s + 1, s) == s) {
                owner = static_cast<StandardDownloader*>(dl->m_owner);
                break;
            }
        }
    }

    DlFetchNode* found = dl->m_fetch_head.next;
    while (found != reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head) && found->fetch_id != fetch_id) {
        found = found->next;
    }
    if (found == reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head)) {
        dl_assert_1402044D0(-2062548858, 0, 0, "it != m_fetch.end()");
    }
    --found->host->active_fetches;

    DlFetchNode* cur = dl->m_fetch_head.next;
    while (cur != reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head)) {
        DlFetchNode* next = cur->next;
        if (cur->fetch_id == fetch_id) {
            cur->prev->next = next;
            next->prev = cur->prev;
            dl_pool_free_14255E530(dl->m_fetch_alloc, cur, 0);
            --dl->m_fetch_count;
        }
        cur = next;
    }

    DlLogBuf log;
    dl_log_begin(&log, "removed fetch ID %d from download %d (%d fetch operations remaining)", 0, 2545);
    void* s1 = dl_log_int_1403DDEB0(&log, static_cast<int64_t>(fetch_id));
    void* s2 = dl_log_int_1403DDEB0(s1, static_cast<int64_t>(dl->download_id));
    dl_log_int_1403DDEB0(s2, static_cast<int64_t>(dl->m_fetch_count));
    dl_log_end_1403DFB00(&log);
    dl_log_flush_1403DDFD0(&log);

    if (owner) {
        if (dl->m_retired_tracked && !dl->m_fetch_count) {
            dl_log_begin(&log, "retired download ID %d complete", 0, 2560);
            dl_log_int_1403DDEB0(&log, static_cast<int64_t>(dl->download_id));
            dl_log_end_1403DFB00(&log);
            dl_log_flush_1403DDFD0(&log);

            DlDownloadList* retired = &owner->retired_downloads;
            DlListNode* node = retired->head.next;
            while (node != reinterpret_cast<DlListNode*>(&retired->head)) {
                DlListNode* next = node->next;
                if (node->value == dl) {
                    node->prev->next = next;
                    next->prev = node->prev;
                    dl_pool_free_14255E530(retired->alloc, node, 0);
                    --retired->count;
                }
                node = next;
            }
        }
        dl_pump_pending_142554070(owner);
        dl_tick_1425520E0(owner);
    }

    if (owner_ref && _InterlockedExchangeAdd(&owner_ref->strong, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto vtbl = *reinterpret_cast<void***>(owner_ref);
        reinterpret_cast<RelFn>(vtbl[2])(owner_ref);
        if (_InterlockedExchangeAdd(&owner_ref->weak, -1) == 1) {
            reinterpret_cast<RelFn>(vtbl[3])(owner_ref);
        }
    }
}

} // namespace wow
