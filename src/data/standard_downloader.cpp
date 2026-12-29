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
    void  dl_lock_init_1404E0D20(void* lock);
    void* dl_smem_alloc_plain_14020A0E0(size_t sz, int align, const char* file, u32 hash, int line);
    void* dl_pool_new_14254A430(void* pool, size_t sz);
    const char* dl_server_set_name_140535CE0(void* server_set);
    void  dl_cancel_pending_for_set_142547BD0(DlDownloadList* list, DlSharedPtr* server_set);
    void* dl_server_set_ctor_142557420(void* mem, const DlServerSetCreateParams* params);
    extern void* g_dl_shutdown_task_vtable;
    extern void* g_dl_shutdown_cb_task_vtable;
    extern void* g_dl_tick_freelist_vtable;
    extern void* g_dl_tick_task_vtable;
    extern void* g_dl_host_tracker_vtable;
    extern void* g_dl_server_set_ref_vtable;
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

static const char kDlActiveListTag[] =
    ".?AU?$list_node@V?$intrusive_ptr@VActiveDownload@StandardDownloaderImpl@bnl@@@blz@@@blz@@";
static const char kDlServerSetListTag[] =
    ".?AU?$list_node@V?$shared_ptr@VStandardDownloadServerSet@bnl@@@blz@@@blz@@";
static const char kDlSharedPtrFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

static __forceinline void dl_release_shared(DlRefCount* ref) noexcept {
    if (ref && _InterlockedExchangeAdd(&ref->strong, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto vtbl = *reinterpret_cast<void***>(ref);
        reinterpret_cast<RelFn>(vtbl[2])(ref);
        if (_InterlockedExchangeAdd(&ref->weak, -1) == 1) {
            reinterpret_cast<RelFn>(vtbl[3])(ref);
        }
    }
}

static __forceinline void dl_release_weak(DlRefCount* ref) noexcept {
    if (ref && _InterlockedExchangeAdd(&ref->weak, -1) == 1) {
        using RelFn = void (*)(DlRefCount*);
        auto vtbl = *reinterpret_cast<void***>(ref);
        reinterpret_cast<RelFn>(vtbl[3])(ref);
    }
}

static __forceinline bool dl_lock_weak(DlRefCount* ref, void* src_ptr, void** out_ptr, DlRefCount** out_ref) noexcept {
    if (ref) {
        for (;;) {
            long s = ref->strong;
            if (!s) break;
            if (_InterlockedCompareExchange(&ref->strong, s + 1, s) == s) {
                *out_ptr = src_ptr;
                *out_ref = ref;
                return true;
            }
        }
    }
    *out_ptr = nullptr;
    *out_ref = nullptr;
    return false;
}

static __forceinline void dl_cstr_eq_len(const char* a, u64 a_len, const char* b, bool* eq) noexcept {
    u64 b_len = 0;
    while (b[b_len]) ++b_len;
    u64 cmp_len = b_len < a_len ? b_len : a_len;
    bool same = true;
    for (u64 i = 0; i < cmp_len; ++i) {
        if (a[i] != b[i]) { same = false; break; }
    }
    *eq = same && (static_cast<u32>(a_len) == static_cast<u32>(b_len));
}

// 0x14254C900 (REAL_VA 0x14254D500, 1,297B) - StandardDownloaderImpl::CancelByHost
extern "C" void dl_cancel_by_host_14254D500(StandardDownloader* self, const DlBlzString* host_name) noexcept {
    DlListHead to_cancel;
    to_cancel.prev = reinterpret_cast<DlListNode*>(&to_cancel);
    to_cancel.next = reinterpret_cast<DlListNode*>(&to_cancel);
    u64 cancel_count = 0;
    DlSharedPtr matched_set = {nullptr, nullptr};

    dl_lock_1404E0D10(self->host_lock);
    DlServerSetNode* found = nullptr;
    for (DlServerSetNode* n = self->server_sets.next;
         n != reinterpret_cast<DlServerSetNode*>(&self->server_sets);
         n = n->next) {
        const char* nm = dl_server_set_name_140535CE0(n->set.ptr);
        bool eq = false;
        dl_cstr_eq_len(host_name->data, host_name->size, nm, &eq);
        if (eq) { found = n; break; }
    }

    if (!found) {
        dl_unlock_1404E0D40(self->host_lock);
    } else {
        void* p = nullptr;
        DlRefCount* r = nullptr;
        dl_lock_weak(found->set.ref, found->set.ptr, &p, &r);
        DlRefCount* old = matched_set.ref;
        matched_set.ptr = p;
        matched_set.ref = r;
        dl_release_shared(old);
        dl_unlock_1404E0D40(self->host_lock);

        for (DlListNode* n = self->active_downloads.head.next;
             n != reinterpret_cast<DlListNode*>(&self->active_downloads.head);
             n = n->next) {
            auto* dl = static_cast<DlDownloadState*>(n->value);
            void* dp = nullptr;
            DlRefCount* dr = nullptr;
            bool match = false;
            if (dl_lock_weak(dl->m_owner_ref, dl->m_owner, &dp, &dr)) {
                match = (dp == matched_set.ptr);
                dl_release_shared(dr);
            } else {
                match = (matched_set.ptr == nullptr);
            }
            if (match) {
                u32 h = dl_fnv1a_32(kDlActiveListTag);
                auto* cn = static_cast<DlListNode*>(
                    dl_smem_alloc_hash_14020B0A0(sizeof(DlListNode), 11, kDlActiveListTag, h, -6, 0));
                if (cn) {
                    cn->value = dl;
                    _InterlockedExchangeAdd(&dl->refs, 1);
                }
                cn->prev = to_cancel.prev;
                cn->next = reinterpret_cast<DlListNode*>(&to_cancel);
                to_cancel.prev = cn;
                cn->prev->next = cn;
                ++cancel_count;
            }
        }

        for (DlListNode* cn = to_cancel.next; cn != reinterpret_cast<DlListNode*>(&to_cancel); cn = cn->next) {
            auto* dl = static_cast<DlDownloadState*>(cn->value);
            dl_mark_cancelled_14254EDB0(dl, 1);
            for (DlFetchNode* f = dl->m_fetch_head.next;
                 f != reinterpret_cast<DlFetchNode*>(&dl->m_fetch_head);
                 f = f->next) {
                if (!f->cancelled) {
                    u32 err = dl_cancel_fetch_14254B730(dl, f->fetch_id);
                    if (err) dl_log_cancel_err(f->fetch_id, err, 1524);
                    f->cancelled = 1;
                }
            }
        }
        dl_cancel_pending_for_set_142547BD0(&self->pending_downloads, &matched_set);
    }

    DlListNode* cur = to_cancel.next;
    to_cancel.next = reinterpret_cast<DlListNode*>(&to_cancel);
    to_cancel.prev = reinterpret_cast<DlListNode*>(&to_cancel);
    cancel_count = 0;
    while (cur != reinterpret_cast<DlListNode*>(&to_cancel)) {
        DlListNode* next = cur->next;
        auto* dl = static_cast<DlDownloadState*>(cur->value);
        if (dl && _InterlockedExchangeAdd(&dl->refs, -1) == 1) {
            using DtorFn = void (*)(DlDownloadState*);
            auto vtbl = *reinterpret_cast<void***>(dl);
            reinterpret_cast<DtorFn>(vtbl[6])(dl);
        }
        dl_smem_free_14020B190(cur, kDlActiveListTag, -6, 0);
        cur = next;
    }
    dl_release_shared(matched_set.ref);
}

// 0x142553520 (REAL_VA 0x142554120, 910B) - StandardDownloaderImpl::ScheduleTick
extern "C" void dl_schedule_tick_impl_142554120(StandardDownloader* self) noexcept {
    if (self->tick_scheduled) return;
    int64_t now = dl_perf_ms_1404E46F0(dl_perf_counter_1404E4780());
    void* obj = nullptr;
    DlRefCount* weak_ref = nullptr;
    if (dl_lock_weak(self->self_ref, self->self_ptr, &obj, &weak_ref)) {
        _InterlockedExchangeAdd(&weak_ref->weak, 1);
        dl_release_shared(weak_ref);
    }

    DlTickFreeList* fl = self->tick_free_list;
    if (!fl) {
        u32 h = dl_fnv1a_32(kDlFile);
        fl = static_cast<DlTickFreeList*>(dl_smem_alloc_plain_14020A0E0(sizeof(DlTickFreeList), 9, kDlFile, h, 413));
        if (fl) {
            fl->refs = 0;
            fl->vtable = &g_dl_tick_freelist_vtable;
            dl_lock_init_1404E0D20(fl->lock);
            fl->pool_cap = 0;
            fl->pool_idx = 0;
            fl->slots[0] = nullptr;
            fl->slots[1] = nullptr;
            _InterlockedIncrement(&fl->refs);
        }
        if (self->tick_free_list && _InterlockedExchangeAdd(&self->tick_free_list->refs, -1) == 1) {
            using DelFn = void (*)(DlTickFreeList*, int);
            auto vtbl = *reinterpret_cast<void***>(self->tick_free_list);
            reinterpret_cast<DelFn>(vtbl[0])(self->tick_free_list, 1);
        }
        self->tick_free_list = fl;
        if (!fl) dl_assert_1402044D0(-2062548858, 0, 0, "freeList != nullptr");
    }

    _InterlockedIncrement(&fl->refs);
    DlRefCount* held_ref = weak_ref;
    if (weak_ref) _InterlockedExchangeAdd(&weak_ref->weak, 1);
    dl_lock_1404E0D10(fl->lock);
    DlTickTask* task = nullptr;
    if ((!fl->pool_cap || fl->pool_cap == sizeof(DlTickTask)) && fl->pool_idx < 2) {
        fl->pool_cap = sizeof(DlTickTask);
        if (!fl->slots[fl->pool_idx]) {
            void* mem = dl_pool_new_14254A430(fl, sizeof(DlTickTask));
            void* old = fl->slots[fl->pool_idx];
            fl->slots[fl->pool_idx] = mem;
            if (old) dl_smem_free_plain_14020A400(old);
        }
        ++fl->pool_idx;
        task = static_cast<DlTickTask*>(fl->slots[fl->pool_idx - 1]);
    } else {
        task = static_cast<DlTickTask*>(dl_pool_new_14254A430(fl, sizeof(DlTickTask)));
    }
    dl_unlock_1404E0D40(fl->lock);

    if (task) {
        held_ref = nullptr;
        task->self = obj;
        task->vtable = &g_dl_tick_task_vtable;
        task->pad08 = 0;
        task->refs = 0;
        task->self_ref = weak_ref;
        task->free_list = fl;
        _InterlockedExchangeAdd(&task->refs, 1);
    }
    if (held_ref) dl_release_weak(held_ref);

    _InterlockedExchangeAdd64(&self->tick_scheduled, 1);
    int64_t when = now + self->low_speed_threshold;
    using SchedFn = void (*)(void*, const int64_t*, DlTickTask**);
    auto qvtbl = *reinterpret_cast<void***>(self->dep_d.ptr);
    reinterpret_cast<SchedFn>(qvtbl[2])(self->dep_d.ptr, &when, &task);

    if (task && _InterlockedExchangeAdd(&task->refs, -1) == 1) {
        using DelFn = void (*)(DlTickTask*, int);
        auto tvtbl = *reinterpret_cast<void***>(task);
        reinterpret_cast<DelFn>(tvtbl[0])(task, 1);
    }
    dl_release_weak(weak_ref);
}

// 0x142548910 (REAL_VA 0x142549510, 1,535B) - StandardDownloaderImpl::StandardDownloaderImpl
extern "C" StandardDownloader* dl_ctor_142549510(
    StandardDownloader* self,
    DlRefCount* owner_wrap,
    DlSharedPtr* d1,
    DlSharedPtr* d2,
    DlSharedPtr* d3,
    DlSharedPtr* d4,
    const DlConfigParams* cfg) noexcept {
    self->self_ptr = nullptr;
    self->self_ref = nullptr;
    dl_lock_init_1404E0D20(self->host_lock);

    if (owner_wrap) {
        auto* ow_ref = *reinterpret_cast<DlRefCount**>(reinterpret_cast<u8*>(owner_wrap) + 16);
        void* ow_ptr = *reinterpret_cast<void**>(reinterpret_cast<u8*>(owner_wrap) + 8);
        void* p = nullptr;
        DlRefCount* r = nullptr;
        if (dl_lock_weak(ow_ref, ow_ptr, &p, &r)) {
            void* p2 = nullptr;
            DlRefCount* r2 = nullptr;
            dl_lock_weak(r, p, &p2, &r2);
            self->weak_owner.ptr = p2;
            self->weak_owner.ref = ow_ref;
            _InterlockedExchangeAdd(&ow_ref->weak, 1);
            dl_release_shared(r);
        } else {
            self->weak_owner.ptr = nullptr;
            self->weak_owner.ref = nullptr;
        }
    } else {
        self->weak_owner.ptr = nullptr;
        self->weak_owner.ref = nullptr;
    }

    self->dep_a = *d1; d1->ptr = nullptr; d1->ref = nullptr;
    self->dep_b = *d2; d2->ptr = nullptr; d2->ref = nullptr;
    self->dep_c = *d3; d3->ptr = nullptr; d3->ref = nullptr;
    self->dep_d = *d4; d4->ptr = nullptr; d4->ref = nullptr;

    u32 h = dl_fnv1a_32(kDlFile);
    void* ht = dl_smem_alloc_plain_14020A0E0(368, 9, kDlFile, h, 54);
    if (ht) {
        auto* b = static_cast<u8*>(ht);
        *reinterpret_cast<volatile long*>(b + 8) = 0;
        *reinterpret_cast<void**>(b) = &g_dl_host_tracker_vtable;
        dl_lock_init_1404E0D20(b + 16);
        *reinterpret_cast<u64*>(b + 24) = 32;
        *reinterpret_cast<void**>(b + 40) = b + 64;
        *reinterpret_cast<u64*>(b + 32) = 0;
        *reinterpret_cast<u64*>(b + 48) = 0;
        *reinterpret_cast<u64*>(b + 56) = 0x8000000000000010ULL;
        *reinterpret_cast<u64*>(b + 320) = 0;
        *reinterpret_cast<void**>(b + 336) = b + 336;
        *reinterpret_cast<void**>(b + 344) = b + 336;
        *reinterpret_cast<void**>(b + 328) = b + 16;
        *reinterpret_cast<u64*>(b + 352) = 0;
        dl_lock_init_1404E0D20(b + 360);
        self->host_tracker = ht;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(b + 8));
    } else {
        self->host_tracker = nullptr;
    }

    dl_lock_init_1404E0D20(self->tracker_lock);
    self->tracker_buf_ptr = self->tracker_inline;
    self->tracker_cfg_78 = 32;
    self->tracker_cfg_80 = 0;
    self->tracker_buf_sz = 0;
    self->tracker_buf_cap = 0x8000000000000010ULL;
    self->tracker_end_1A0 = 0;

    self->low_speed_threshold = cfg->cfg_20 > 10000000 ? cfg->cfg_20 : 10000000;
    self->start_soft_timeout = static_cast<int64_t>(cfg->cfg_28);
    self->start_hard_timeout = static_cast<int64_t>(cfg->cfg_30);
    self->deliver_soft_timeout = static_cast<int64_t>(cfg->cfg_38);
    self->deliver_hard_timeout = static_cast<int64_t>(cfg->cfg_40);
    self->cfg_1D8 = cfg->cfg_48;
    self->cfg_1E0 = cfg->cfg_50;
    self->cfg_1E8 = cfg->cfg_58;
    self->cfg_1F0 = cfg->cfg_60;
    self->cfg_1F8 = cfg->cfg_68;
    self->cfg_200 = 0x4072C00000000000ULL;
    self->cfg_208 = cfg->cfg_70;
    self->cfg_210 = cfg->cfg_78;
    self->cfg_218 = cfg->cfg_80;
    self->cfg_220 = cfg->cfg_88;
    self->cfg_228 = cfg->cfg_90 < 4 ? cfg->cfg_90 : 4;
    self->cfg_230 = cfg->cfg_98;
    self->stall_report_delay = static_cast<int64_t>(cfg->cfg_A8);
    self->proxy_bypass = cfg->cfg_B0;
    self->host_update_interval = static_cast<int64_t>(cfg->cfg_B8);
    self->listeners_begin = nullptr;
    self->listeners_count = 0;
    self->listeners_cap = 0;
    dl_lock_init_1404E0D20(self->listener_lock);
    self->server_set_dirty = 0;
    self->host_list_head.prev = reinterpret_cast<DlListNode*>(&self->host_list_head);
    self->host_list_head.next = reinterpret_cast<DlListNode*>(&self->host_list_head);
    self->host_list_count = 0;
    self->server_sets.prev = reinterpret_cast<DlServerSetNode*>(&self->server_sets);
    self->server_sets.next = reinterpret_cast<DlServerSetNode*>(&self->server_sets);
    self->server_set_count = 0;
    dl_lock_init_1404E0D20(self->pool_lock);
    self->pool_2D0 = 32;
    self->pool_2D8 = 0;
    self->pool_2E0 = self->pool_inline;
    self->pool_2E8 = 0;
    self->pool_2F0 = 0x8000000000000010ULL;
    self->pool_3F8 = 0;
    self->active_downloads.alloc = self->pool_lock;
    self->active_downloads.head.prev = reinterpret_cast<DlListNode*>(&self->active_downloads.head);
    self->active_downloads.head.next = reinterpret_cast<DlListNode*>(&self->active_downloads.head);
    self->active_downloads.count = 0;
    self->pending_downloads.alloc = self->pool_lock;
    self->pending_downloads.head.prev = reinterpret_cast<DlListNode*>(&self->pending_downloads.head);
    self->pending_downloads.head.next = reinterpret_cast<DlListNode*>(&self->pending_downloads.head);
    self->pending_downloads.count = 0;
    self->retired_downloads.alloc = self->pool_lock;
    self->retired_downloads.head.prev = reinterpret_cast<DlListNode*>(&self->retired_downloads.head);
    self->retired_downloads.head.next = reinterpret_cast<DlListNode*>(&self->retired_downloads.head);
    self->retired_downloads.count = 0;
    self->next_dl_id = 1;
    self->init_time = dl_perf_ms_1404E46F0(dl_perf_counter_1404E4780());
    dl_lock_init_1404E0D20(self->tick_lock);
    self->tick_pending_flag = 0;
    self->last_stall_time = 0;
    self->stall_reported = 0;
    self->tick_scheduled = 0;
    self->last_host_update_time = 0;
    self->tick_free_list = nullptr;
    self->cfg_4C8 = cfg->cfg_1C;
    dl_lock_init_1404E0D20(self->extra_lock);
    self->owner_backptr = owner_wrap ? (reinterpret_cast<u8*>(owner_wrap) + 24) : nullptr;
    self->extra_tree_a.root = nullptr;
    self->extra_tree_a.left = reinterpret_cast<DlRbNode*>(&self->extra_tree_a);
    self->extra_tree_a.right = reinterpret_cast<DlRbNode*>(&self->extra_tree_a);
    self->extra_tree_a.count = 0;
    self->no_cache_methods.root = nullptr;
    self->no_cache_methods.left = reinterpret_cast<DlRbNode*>(&self->no_cache_methods);
    self->no_cache_methods.right = reinterpret_cast<DlRbNode*>(&self->no_cache_methods);
    self->no_cache_methods.count = 0;
    return self;
}

// 0x14254F2D0 (REAL_VA 0x14254FED0, 1,177B) - StandardDownloaderImpl::GetOrCreateServerSet
extern "C" DlSharedPtr* dl_get_or_create_server_set_14254FED0(
    StandardDownloader* self,
    DlSharedPtr* out,
    const char* name_arg) noexcept {
    dl_lock_1404E0D10(self->host_lock);
    const char* name = name_arg ? name_arg : "default";
    for (DlServerSetNode* n = self->server_sets.next;
         n != reinterpret_cast<DlServerSetNode*>(&self->server_sets);
         n = n->next) {
        const char* existing = dl_server_set_name_140535CE0(n->set.ptr);
        const char* a = name;
        const char* b = existing;
        while (*b && *a == *b) { ++a; ++b; }
        if (*a == *b) {
            dl_lock_weak(n->set.ref, n->set.ptr, &out->ptr, &out->ref);
            dl_unlock_1404E0D40(self->host_lock);
            return out;
        }
    }

    DlServerSetCreateParams params{};
    params.name = name;
    params.p1 = 2;
    params.p2 = 0x4000;
    params.p3 = 3;
    params.p4 = 86400000000000ULL;
    dl_lock_weak(self->self_ref, self->self_ptr, &params.owner.ptr, &params.owner.ref);

    u32 h1 = dl_fnv1a_32(kDlFile);
    void* mem = dl_smem_alloc_plain_14020A0E0(320, 9, kDlFile, h1, 204);
    void* set_obj = mem ? dl_server_set_ctor_142557420(mem, &params) : nullptr;

    u32 h2 = dl_fnv1a_32(kDlSharedPtrFile);
    auto* ctrl = static_cast<DlRefCount*>(dl_smem_alloc_plain_14020A0E0(24, 11, kDlSharedPtrFile, h2, 599));
    if (ctrl) {
        ctrl->strong = 1;
        ctrl->weak = 1;
        ctrl->vtable = &g_dl_server_set_ref_vtable;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(ctrl) + 16) = set_obj;
    }

    if (set_obj) {
        auto* weak_slot = reinterpret_cast<DlSharedPtr*>(reinterpret_cast<u8*>(set_obj) + 8);
        if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
        DlRefCount* old_w = weak_slot->ref;
        weak_slot->ptr = set_obj;
        weak_slot->ref = ctrl;
        dl_release_weak(old_w);
    }

    u32 h3 = dl_fnv1a_32(kDlServerSetListTag);
    auto* node = static_cast<DlServerSetNode*>(
        dl_smem_alloc_hash_14020B0A0(sizeof(DlServerSetNode), 11, kDlServerSetListTag, h3, -6, 0));
    if (node) {
        node->set.ptr = set_obj;
        node->set.ref = ctrl;
        ctrl = nullptr;
    }
    node->prev = self->server_sets.prev;
    node->next = reinterpret_cast<DlServerSetNode*>(&self->server_sets);
    self->server_sets.prev = node;
    node->prev->next = node;
    ++self->server_set_count;
    self->server_set_dirty = 0;

    dl_lock_weak(self->server_sets.prev->set.ref, self->server_sets.prev->set.ptr, &out->ptr, &out->ref);
    dl_release_shared(ctrl);
    dl_release_shared(params.extra_c.ref);
    dl_release_shared(params.extra_b.ref);
    dl_release_shared(params.extra_a.ref);
    dl_release_shared(params.owner.ref);
    dl_unlock_1404E0D40(self->host_lock);
    return out;
}

} // namespace wow
