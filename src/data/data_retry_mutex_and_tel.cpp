#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>

#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct PbSmallStr;
struct BlzSmallStr;
struct TactLogBuf;
struct ArchiveTempHandle;
struct HeaderLookupRes {
    std::int64_t value;
    bool valid;
};

struct RetryPolicyState {
    std::uint8_t pad0[0x10];
    std::int64_t base_delay_sec;
    volatile long long current_delay_sec;
};

struct BlzSharedCtrl {
    void* vtbl;
    std::int32_t strong_refs;
    std::int32_t weak_refs;
    void* payload;
};

struct BlzMsgBase {
    struct SmallStr {
        char* data;
        std::uint64_t len;
        std::int64_t cap;
        char inline_data[0x10];
    };
    void* vtbl;
    std::uint8_t flag08;
    std::uint8_t pad09[7];
    SmallStr fields[5];
    void* ptr_val;
    BlzSharedCtrl* ptr_ctrl;
};

struct ArchiveObj {
    struct Vtbl {
        void (*destroy)(ArchiveObj* self, std::uint32_t free_flag);
    };
    Vtbl* vtbl;
    std::uint8_t pad08[0x10];
    std::uint8_t handle[0x60];
};

struct ArchiveOpenBuf {
    std::uint8_t pad0[0x10];
    void* buf;
    std::uint64_t pad18;
    std::int64_t cap;
};

struct HttpFailureCallbackVtbl {
    void* pad00[5];
    void (*on_error)(void* self, std::uint64_t req_id, std::uint32_t err_code);
};

struct HttpCompletionVtbl {
    void* pad00;
    void (*signal)(void* self);
};

struct HttpCompletionFlag {
    HttpCompletionVtbl* vtbl;
    std::uint8_t done;
};

struct HttpFetcherObj {
    std::uint8_t pad0[0x18];
    std::uint64_t request_id;
    std::uint8_t pad20[0x10];
    std::uint8_t timeout_ctx[0x130];
    HttpFailureCallbackVtbl** callback;
    std::uint8_t notified;
    std::uint8_t pad16A[6];
    std::uint32_t* out_err;
    HttpCompletionFlag* completion;
};

extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w57d_ParseHeaderInt(HeaderLookupRes* out, u64 headers, const BlzSmallStr* k); // 0x140382950
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* fmt, std::int32_t level, const char* file, std::int32_t line, const char* msg, ...); // 0x1404EACC0
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern ArchiveObj* tact_archive_ctor_1421c65c0(void* mem); // 0x1421C65C0
extern void w95g_arch_clear_1421c8bf0(void* idx); // 0x1421C8BF0
extern u32 w95g_arch_load_1421c88a0(void* idx, const u8* key); // 0x1421C88A0
extern std::uint32_t tact_archive_validate_1421c8040(ArchiveObj* arch); // 0x1421C8040
extern void tact_archive_reader_init_14258a640(ArchiveTempHandle* h, std::uint32_t flags, std::uint8_t mode); // 0x14258A640
extern std::uint32_t tact_archive_file_open_14258c850(ArchiveTempHandle* h, void* out_file, const char* path, std::uint32_t mode); // 0x14258C850
extern bool tel_enqueuer_is_open_14037cb10(void* gate); // 0x14037CB10
extern void TelReportRejected(void* reporter, const void* a, const void* b); // 0x14037D3E0
extern void tel_enqueue_dispatch_14037b0b0(
    void* enqueuer,
    void* out_res,
    const void* a,
    const void* b,
    std::uint64_t extra,
    std::uint64_t z0,
    std::uint64_t z1); // 0x14037B0B0
extern const char* w57a_BnlErrStr(u64 err); // 0x14255D990
extern void http_fetcher_clear_timeout_142565c60(void* timeout_ctx); // 0x142565C60

namespace {

struct LocalDataLog {
    std::uint64_t reserved;
    const char* file;
    char* text;
    std::size_t cap;
    std::size_t len;
    std::int32_t level;
    const char* module;
    char storage[0x200];
};

std::uint32_t fnv1a_r(const char* s) {
    std::uint32_t h = 0x811c9dc5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(s); *p != 0; ++p) {
        h ^= *p;
        h *= 0x01000193u;
    }
    return h;
}

LocalDataLog make_dlog(const char* file, const char* mod, std::int32_t lvl) {
    LocalDataLog log{};
    log.file = file;
    log.text = log.storage;
    log.cap = sizeof(log.storage);
    log.level = lvl;
    log.module = mod;
    return log;
}

} // namespace

// 0x140382B50 (344B) - Update telemetry retry delay from HTTP Retry-After header
bool TelemetryRetryUpdateAfter(RetryPolicyState* self, std::uint64_t headers) {
    struct LocalStr {
        char* data;
        std::uint64_t len;
        std::int64_t cap;
        char inline_buf[0x10];
    } key{};
    key.data = key.inline_buf;
    key.cap = static_cast<std::int64_t>(0x800000000000000FULL);
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&key), 0x16);
    std::memcpy(key.data, "telemetry-retry-after", 22);
    key.len = 0x16;

    HeaderLookupRes parsed{};
    w57d_ParseHeaderInt(&parsed, headers, reinterpret_cast<const BlzSmallStr*>(&key));
    if (key.cap >= 0) {
        w57a_SMemFree(key.data, "retry_policy.cpp", -6);
    }
    if (!parsed.valid) {
        return false;
    }

    const std::int64_t raw_val = static_cast<std::int32_t>(parsed.value);
    const std::int64_t next_delay = (raw_val < self->base_delay_sec)
        ? (self->base_delay_sec * 5)
        : raw_val;
    const std::int64_t prev_delay = _InterlockedExchange64(&self->current_delay_sec, next_delay);
    if (prev_delay != next_delay && telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 2) {
        telemetry_log_msg_1404ea0c0("Retry-After updated", 2, "retry_policy.cpp", 0x51, "delay");
    }
    return prev_delay != next_delay;
}

// 0x1422939D0 (330B) - Wait on Win32 named mutex and report abandoned/error state
bool BnlNamedMutexAcquire(HANDLE mutex, std::uint32_t* out_err, bool* out_abandoned) {
    *out_err = 0;
    if (out_abandoned != nullptr) {
        *out_abandoned = false;
    }

    const DWORD wait_rc = WaitForSingleObject(mutex, INFINITE);
    if (wait_rc == WAIT_ABANDONED) {
        if (out_abandoned != nullptr) {
            LocalDataLog log = make_dlog("MutexLock.cpp", "bnl_shmem", 2);
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "Acquired abandoned mutex", 0x134);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
            *out_abandoned = true;
        }
        return true;
    }

    if (wait_rc == WAIT_FAILED) {
        *out_err = GetLastError();
        LocalDataLog log = make_dlog("MutexLock.cpp", "bnl_shmem", 4);
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "WaitForSingleObject failed", 0x13E);
        tact_log_u32_1403ddbc0(&log, static_cast<std::int32_t>(*out_err));
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        return false;
    }

    return true;
}

// 0x141FC2340 (329B) - Initialize shared message struct with five inline SSO strings and ref control block
BlzMsgBase* BlzSharedMsgCtor(BlzMsgBase* self, void* const* payload_ptr) {
    self->flag08 = 0;
    for (int i = 0; i < 5; ++i) {
        self->fields[i].data = self->fields[i].inline_data;
        self->fields[i].len = 0;
        self->fields[i].cap = static_cast<std::int64_t>(0x800000000000000FULL);
        self->fields[i].inline_data[0] = '\0';
    }

    const char* kFile = "mem_shared_ptr.h";
    auto* ctrl = static_cast<BlzSharedCtrl*>(
        blz_alloc_tagged_14020a0e0(sizeof(BlzSharedCtrl), 0x0B, kFile, fnv1a_r(kFile), 0x398));
    if (ctrl != nullptr) {
        ctrl->strong_refs = 1;
        ctrl->weak_refs = 1;
        ctrl->payload = *payload_ptr;
        self->ptr_val = &ctrl->payload;
    } else {
        self->ptr_val = reinterpret_cast<void*>(0x10);
    }
    self->ptr_ctrl = ctrl;
    return self;
}

// 0x1421C8100 (300B) - Allocate, open, load, validate, and destroy a temporary static archive index
std::uint32_t StaticArchiveIndexLoadByPath(const char* path) {
    const char* kFile = "StaticArchiveIndex.cpp";
    void* mem = blz_alloc_tagged_14020a0e0(0x68, 0x0B, kFile, fnv1a_r(kFile), 0x186);
    ArchiveObj* arch = (mem != nullptr) ? tact_archive_ctor_1421c65c0(mem) : nullptr;
    w95g_arch_clear_1421c8bf0(arch);

    ArchiveOpenBuf handle{};
    tact_archive_reader_init_14258a640(reinterpret_cast<ArchiveTempHandle*>(&handle), 0, 0);
    std::uint32_t rc = tact_archive_file_open_14258c850(
        reinterpret_cast<ArchiveTempHandle*>(&handle), arch->handle, path, 1);

    std::uint32_t result = 0;
    if (rc != 0) {
        result = (rc == 5) ? 5u : 0x0Fu;
    } else {
        std::uint8_t key[24]{};
        result = w95g_arch_load_1421c88a0(arch, key);
        if (result != 0) {
            w95g_arch_clear_1421c8bf0(arch);
        }
    }

    if (handle.cap >= 0) {
        w57a_SMemFree(handle.buf, kFile, -6);
    }
    if (result == 0) {
        result = tact_archive_validate_1421c8040(arch);
    }
    if (arch != nullptr) {
        arch->vtbl->destroy(arch, 1);
    }
    return result;
}

// 0x14037A200 (296B) - Enqueue a raw telemetry message when the enqueuer gate is open
std::uint32_t* TelemetryEnqueueRaw(
    void* enqueuer,
    std::uint32_t* out_res,
    const void* name,
    const void* msg,
    std::uint64_t extra) {
    auto* slots = static_cast<void**>(enqueuer);
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404ea0c0("Enqueue message", 1, "message_enqueuer.cpp", 0xF4, "start");
    }

    if (!tel_enqueuer_is_open_14037cb10(slots[3])) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0("Enqueue rejected", 1, "message_enqueuer.cpp", 0xF9, "closed");
        }
        TelReportRejected(slots[4], name, msg);
        out_res[0] = 3;
        out_res[1] = 0;
        out_res[2] = 0;
        out_res[3] = 0;
        out_res[4] = 0;
        return out_res;
    }

    tel_enqueue_dispatch_14037b0b0(enqueuer, out_res, name, msg, extra, 0, 0);
    return out_res;
}

// 0x142564890 (280B) - Log HTTP fetch failure, notify callback, signal completion, and cancel timer
void HttpFetcherFailWithCode(HttpFetcherObj* self, std::uint32_t err_code) {
    LocalDataLog log = make_dlog("HTTPFetcherImpl.cpp", "bnl_fetcher", 1);
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), "HTTP fetch failed", 0x334);
    const char* err_text = w57a_BnlErrStr(err_code);
    tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&log), self->request_id);
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&log), err_text);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));

    if (self->notified == 0) {
        self->notified = 1;
        (*self->callback)->on_error(self->callback, self->request_id, err_code);
    }

    if (self->completion != nullptr && self->completion->done == 0) {
        *self->out_err = err_code;
        self->completion->vtbl->signal(self->completion);
    }

    if (err_code == 1) {
        http_fetcher_clear_timeout_142565c60(self->timeout_ctx);
    }
}

} // namespace wow
