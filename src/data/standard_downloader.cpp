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
    extern void* g_dl_shutdown_task_vtable;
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
    for (DlListNode* n = self->active_downloads.head.next; n != &self->active_downloads.head; n = n->next) {
        auto* dl = static_cast<DlDownloadState*>(n->value);
        if (dl->download_id == download_id) {
            found = dl;
            break;
        }
    }
    if (!found) {
        for (DlListNode* n = self->pending_downloads.head.next; n != &self->pending_downloads.head; n = n->next) {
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
    for (DlFetchNode* f = found->m_fetch_head.next; f != &found->m_fetch_head; f = f->next) {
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
    if (cur == &dl->m_fetch_head) {
        *all_timed_out = 0;
    } else {
        for (; cur != &dl->m_fetch_head; cur = cur->next) {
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
                    dl_penalize_host_142556100(cur->host_ptr + 40, 0, &dt, now);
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
        for (DlFetchNode* f = dl->m_fetch_head.next; f != &dl->m_fetch_head; f = f->next) {
            if (!f->cancelled && static_cast<int64_t>(f->fetch_id) != best_fetch_id) {
                u32 err = dl_cancel_fetch_14254B730(dl, f->fetch_id);
                if (err) dl_log_cancel_err(f->fetch_id, err, 871);
                f->cancelled = 1;
            }
        }
    }
}

} // namespace wow
