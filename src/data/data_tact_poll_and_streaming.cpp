#include "wow/data.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct TactLogBuf {
    u64 handle;
    const char* domain;
    char* text;
    u64 capacity;
    u64 length;
    u32 severity;
    u32 pad2C;
    const char* file;
    char inlineBuf[0x200];
};

struct TactKey24 {
    u8 bytes[16];
    u64 size;
};

struct TactReadReq {
    u32 opKind;
    TactKey24 eKey;
    u8 pad20[0x14];
    void* outCtx;
    void* callbackOwner;
    void* keyPtr;
    void* streamCtx;
    u32 extraFlags;
    u32 pad5C;
};

struct TactUrlStr {
    char* data;
    u64 len;
    u64 cap;
    char inlineBuf[0x80];
    u64 extra0;
    u64 extra1;
    u32 state;
    u32 padB8;
    u64 extra2;
};

struct PollEntry {
    u32 mask;
    u32 pad04;
    i64 sock;
};

struct PollReadyEvent {
    i64 sock;
    u32 readyMask;
    u32 pad0C;
};

struct FdSet64 {
    u32 count;
    u32 pad04;
    i64 fds[64];
};

struct SelectTimeval {
    i32 tv_sec;
    i32 tv_usec;
};

struct SelectSocketPollSet {
    u8 pad00[0x10];
    i64 wakeupSock;
    u8 pad18[0x08];
    u8 lock[0x08];
    PollEntry* entries;
    u64 entryCount;
    u8 pad38[0x08];
    PollReadyEvent* readyBuf;
    u64 readyCount;
    u64 readyCap;
    u8 interrupted;
    u8 polling;
    u8 pad5A[0x06];
};

struct StreamingDownloadTask {
    void** vtable;
    i32 refCount;
    u32 pad0C;
    u64 pad10;
    u32 status;
    u32 pad1C;
    u64 pad20[2];
    u8 pad30[0x80];
    u64 padB0[5];
    u32 padD8;
    u32 padDC;
    u64 padE0[5];
    void* slot108;
    u64 pad110[4];
    void* slot130;
    u32 resultCode;
    u32 pad13C;
    u64 pad140;
    u8 doneFlag;
    u8 pad149[0x07];
    void* keyBuf;
    void* owner;
    u8 notifyLock[0x08];
    void* notifyOwner;
    void* parentSvc;
    void* parentCtrl;
    u32 requestFlags;
    u32 pad184;
    void* progressCb;
    u8 waitLock[0x08];
    u64 waitCond;
};

struct RefCountedToken {
    void** vtable;
    u8 active;
    u8 pad09[3];
    i32 refCount;
    u64 payload;
};

struct StreamingReqContext {
    u8 pad00[0x10];
    void* service;
    void* serviceCtrl;
    void* urlPath;
    u8 pad28[0x20];
    u8 armadilloKey[0x20];
    u32 armadilloKeyLen;
};

struct ClientCfgEntry {
    u8 pad00[0x18];
    void* logger;
    u8 pad20[0x30];
    TactKey24 buildKey;
    char rootTag[0x18];
    void* cfgData;
    u64 cfgSize;
    TactKey24 encodingKeys[2];
    void* secondary0;
    void* secondary1;
    u8 padD0[0x18];
    u64 configFlags;
    u8 padF0[0x08];
    u8 missingOptional;
};

inline u32 fnv1a_32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

inline void fd_set_add(FdSet64* set, i64 fd, int(__stdcall* is_set)(i64, FdSet64*)) noexcept {
    if (is_set(fd, set) != 0) {
        return;
    }
    for (u32 i = 0; i < set->count; ++i) {
        if (set->fds[i] == fd) {
            return;
        }
    }
    if (set->count < 64) {
        set->fds[set->count++] = fd;
    }
}

inline void release_ref_token(RefCountedToken* tok) noexcept {
    if (!tok) {
        return;
    }
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&tok->refCount), -1) == 1) {
        using DtorFn = void (*)(RefCountedToken*, i32);
        reinterpret_cast<DtorFn>(tok->vtable[0])(tok, 1);
    }
}

inline void release_task_ref(StreamingDownloadTask* task) noexcept {
    if (!task) {
        return;
    }
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&task->refCount), -1) == 1) {
        using DtorFn = void (*)(StreamingDownloadTask*, i32);
        reinterpret_cast<DtorFn>(task->vtable[0])(task, 1);
    }
}

inline void* bnl_url_copy_bytes(void* dst, const void* src) noexcept {
    return dst;
}

static constexpr const char* kSelectPollFile =
    "Build-Packages/bnl_net/2.2.0.6/source/net/SelectSocketPollSet.cpp";
static constexpr const char* kTactStreamingFile =
    "Build-Packages/tact_streaming/1.18.1.18/source/TACTStreaming.cpp";
static constexpr const char* kReadOnlyClientFile =
    "Build-Packages/tact_client/1.18.1.18/source/ReadOnlyClientHandler.cpp";
static constexpr const char* kReadyGrowTag = "SelectSocketPollSet::ready";

} // namespace

extern "C" {

// 0x1402050D0
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg);
// 0x14020ACE0
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line);
// 0x14020B000
extern void blz_free_14020a400(void* ptr);
// 0x14020BCA0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);
// 0x14020BD90
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);
// 0x1404E1910
extern void tact_mutex_lock_1404e0d10(void* mutex);
// 0x1404E1940
extern void tact_mutex_unlock_1404e0d40(void* mutex);
// 0x1404F2340
extern void gx_cond_init_1404f1740(void* ev);
// 0x1404F23D0
extern void gx_cond_wait_1404f17d0(void* cv, void* lock);
// 0x142547210
extern void* w94f_task_alloc_142547210(u64 sz);
// 0x142579300
extern void FormatSocketErrorToLog(const i32* errCode, void* logBuf);
// 0x1403E0430
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level);
// 0x1403E0700
extern void w57b_LogEnd(TactLogBuf* buf);
// 0x1403DEBD0
extern void w57b_LogFlush(TactLogBuf* buf);
// 0x1403DEAB0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v);
// 0x1421CDE20
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key);
// 0x1421CDE50
extern void tact_log_err_1421cd250(TactLogBuf* log, std::uint32_t err);
// 0x1403E0B70
extern bool tact_cfg_parse_field_1403dff70(const char** out, const char* raw);
// 0x1421447B0
extern std::uint64_t tact_cfg_count_fields_142143bb0(const void* cfg);
// 0x142144B90
extern std::uint32_t tact_cfg_extract_fields_142143f90(const void* cfg, std::uint64_t count, void* buf, std::uint64_t buf_size);
// 0x142589BF0
extern void TactArmadilloInit(void* ctx, const void* key, std::uint32_t keySize);

// 0x142589C60
extern void tact_armadillo_apply_142589c60(void* ctx, void* keyBuf, const void* eKey, std::uint32_t zero, void* owner);
// 0x142589C50
extern void tact_armadillo_dtor_142589c50(void* ctx);
// 0x1421CDC30
extern std::uint64_t tact_key_to_hex_1421cdc30(const void* eKey, char* out, std::uint64_t cap);
// 0x14212D540
extern void tact_url_from_path_14212d540(void* dst, const void* src);
// 0x14212C0B0
extern void tact_url_copy_14212b4b0(void* dst, const void* src);
// 0x14212C8B0
extern void tact_url_append_14212c8b0(void* dst, const void* src);
// 0x14212BF50
extern void tact_url_assign_14212bf50(void* dst, const void* src);
// 0x1404E1920
extern void tact_lock_init_1404e0d20(void* mutex);
// 0x142138100
extern std::int32_t tact_client_fetch_config_142138100(const char* name, void* flags, void* rootTag, void** outBuf, void** outSize, std::uint32_t zero);
// 0x142145040
extern bool tact_cfg_validate_142145040(const void* cfg, std::uint64_t sz);
// 0x142144430
extern std::int32_t tact_cfg_read_key_142144430(const void* cfg, std::uint64_t sz, const char* name, TactKey24* outKey);
// 0x142144450
extern std::int32_t tact_cfg_read_keys_142144450(const void* cfg, std::uint64_t sz, const char* name, TactKey24* outKeys, std::uint64_t count);
// 0x1404F6479
extern int __stdcall wsa_fd_is_set_1404f6479(std::int64_t fd, FdSet64* set);
// 0x1405D1F30
extern int __stdcall wsa_select_poll_1405d1f30(int nfds, FdSet64* r, FdSet64* w, FdSet64* e, const SelectTimeval* tv);
// 0x1405D1FD8
extern int __stdcall wsa_get_last_error_1405d1fd8();
// 0x1405D1F38
extern int __stdcall wsa_recv_wakeup_1405d1f38(std::int64_t fd, char* buf, int len, int flags);

// REAL_VA: 0x14257A2B0 (1782B) - Build-Packages/bnl_net/2.2.0.6/source/net/SelectSocketPollSet.cpp
u32 select_socket_poll_wait_14257a2b0(SelectSocketPollSet* self, u64* outCount, PollReadyEvent** outEvents, const i64* timeoutNs) {
    *outEvents = nullptr;
    i32 maxFd = 0;

    if (self->polling != 0) {
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, "SelectSocketPollSet already polling");
    }

    FdSet64 readSet{};
    FdSet64 writeSet{};
    FdSet64 exceptSet{};

    tact_mutex_lock_1404e0d10(self->lock);
    if (self->interrupted != 0) {
        self->interrupted = 0;
        tact_mutex_unlock_1404e0d40(self->lock);
        return 0;
    }

    for (u64 i = 0; i < self->entryCount; ++i) {
        const PollEntry& entry = self->entries[i];
        const i32 nextFd = static_cast<i32>(entry.sock) + 1;
        if (nextFd > maxFd) {
            maxFd = nextFd;
        }
        if ((entry.mask & 1u) != 0) {
            fd_set_add(&readSet, entry.sock, wsa_fd_is_set_1404f6479);
        }
        if ((entry.mask & 2u) != 0) {
            fd_set_add(&writeSet, entry.sock, wsa_fd_is_set_1404f6479);
        }
        if ((entry.mask & 4u) != 0) {
            fd_set_add(&exceptSet, entry.sock, wsa_fd_is_set_1404f6479);
        }
    }

    const i32 wakeNext = static_cast<i32>(self->wakeupSock) + 1;
    if (wakeNext > maxFd) {
        maxFd = wakeNext;
    }
    fd_set_add(&readSet, self->wakeupSock, wsa_fd_is_set_1404f6479);

    self->polling = 1;
    tact_mutex_unlock_1404e0d40(self->lock);

    SelectTimeval tv{};
    const SelectTimeval* tvPtr = nullptr;
    if (timeoutNs != nullptr && *timeoutNs >= 0) {
        const i64 ns = *timeoutNs;
        tv.tv_sec = static_cast<i32>(ns / 1000000000LL);
        tv.tv_usec = static_cast<i32>((ns / 1000LL) - static_cast<i64>(tv.tv_sec) * 1000000LL);
        tvPtr = &tv;
    }

    const int rc = wsa_select_poll_1405d1f30(maxFd, &readSet, &writeSet, &exceptSet, tvPtr);
    if (self->polling == 0) {
        w92_assert_fail_1402050d0(static_cast<i32>(0x85100086u), 0, 0, "SelectSocketPollSet polling flag cleared");
    }
    self->interrupted = 0;
    self->polling = 0;

    if (rc == -1) {
        const i32 err = wsa_get_last_error_1405d1fd8();
        if (err == 0x2714) { // WSAEINTR
            *outCount = 0;
            return 0;
        }
        TactLogBuf log{};
        log.domain = "net";
        log.text = log.inlineBuf;
        log.capacity = 0x200;
        log.severity = 4;
        log.file = kSelectPollFile;
        w57b_LogBegin(&log, kSelectPollFile, 0xCF);
        FormatSocketErrorToLog(&err, &log);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        return 2;
    }

    tact_mutex_lock_1404e0d10(self->lock);
    self->readyCount = 0;
    static constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    static constexpr u64 kStaticFlag = 0x8000000000000000ULL;

    for (u64 i = 0; i < self->entryCount; ++i) {
        const PollEntry& entry = self->entries[i];
        const i32 fd = static_cast<i32>(entry.sock);
        if (fd >= maxFd) {
            continue;
        }
        u32 ready = 0;
        if ((entry.mask & 1u) != 0 && wsa_fd_is_set_1404f6479(fd, &readSet) != 0) {
            ready |= 1u;
        }
        if ((entry.mask & 2u) != 0 && wsa_fd_is_set_1404f6479(fd, &writeSet) != 0) {
            ready |= 2u;
        }
        if ((entry.mask & 4u) != 0 && wsa_fd_is_set_1404f6479(fd, &exceptSet) != 0) {
            ready |= 4u;
        }
        if (ready == 0) {
            continue;
        }

        const u64 cap = self->readyCap & kCapMask;
        if (self->readyCount == cap && cap + 1 > cap) {
            const u64 half = (self->readyCap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            const u64 grow = (half + cap >= cap + 1) ? half : 1ULL;
            const u64 newCap = cap + grow;
            const u64 oldFlag = self->readyCap & kStaticFlag;
            self->readyCap = oldFlag | (newCap & kCapMask);

            auto* newBuf = static_cast<PollReadyEvent*>(
                w57a_AllocTagged(newCap * sizeof(PollReadyEvent), 0x0B, kReadyGrowTag, fnv1a_32(kReadyGrowTag), -6, 0));
            if (newBuf && self->readyBuf) {
                std::memcpy(newBuf, self->readyBuf, static_cast<std::size_t>(self->readyCount) * sizeof(PollReadyEvent));
            }
            if ((oldFlag) == 0 && self->readyBuf) {
                w57a_SMemFree(self->readyBuf, kReadyGrowTag, -6);
            }
            self->readyBuf = newBuf;
            self->readyCap = newCap & kCapMask;
        }

        if (self->readyBuf) {
            self->readyBuf[self->readyCount].sock = entry.sock;
            self->readyBuf[self->readyCount].readyMask = ready;
        }
        ++self->readyCount;
    }

    if (self->readyCount != 0) {
        *outEvents = self->readyBuf;
        *outCount = self->readyCount;
    } else {
        *outEvents = nullptr;
        *outCount = 0;
    }

    if (wsa_fd_is_set_1404f6479(static_cast<i32>(self->wakeupSock), &readSet) != 0) {
        char drainBuf[16];
        for (;;) {
            const int n = wsa_recv_wakeup_1405d1f38(self->wakeupSock, drainBuf, 16, 0);
            if (n > 0) {
                continue;
            }
            if (n == 0) {
                break;
            }
            const i32 err = wsa_get_last_error_1405d1fd8();
            if (err == 0x2733) { // WSAEWOULDBLOCK
                break;
            }
            TactLogBuf log{};
            log.domain = "net";
            log.text = log.inlineBuf;
            log.capacity = 0x200;
            log.severity = 4;
            log.file = kSelectPollFile;
            w57b_LogBegin(&log, kSelectPollFile, 0x1F7);
            FormatSocketErrorToLog(&err, &log);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            tact_mutex_unlock_1404e0d40(self->lock);
            return 2;
        }
    }

    tact_mutex_unlock_1404e0d40(self->lock);
    return 0;
}

// REAL_VA: 0x1421B80D0 (1934B) - Build-Packages/tact_streaming/1.18.1.18/source/TACTStreaming.cpp
u32 tact_streaming_download_sync_1421b80d0(
    void* self,
    StreamingReqContext* ctx,
    void* unusedR8,
    void* owner,
    const TactKey24* eKey,
    void* extraOwner,
    u32 reqFlags,
    void* progressCb,
    void* fileStore,
    const void* suffixPath)
{
    (void)self;
    (void)unusedR8;
    if (progressCb != nullptr) {
        using ProgressFn = void (*)(void*, u32, u64, u64, u64);
        void** vtbl = *reinterpret_cast<void***>(progressCb);
        reinterpret_cast<ProgressFn>(vtbl[2])(progressCb, reqFlags, 0, 0, 0);
        owner = extraOwner;
    }

    const u32 fileHash = fnv1a_32(kTactStreamingFile);
    void* keyCopy = blz_alloc_tagged_14020a0e0(0x20, 0x0B, kTactStreamingFile, fileHash, 0xA7);
    (void)bnl_url_copy_bytes(keyCopy, eKey);

    char hexBuf[0x88]{};
    const u64 hexLen = tact_key_to_hex_1421cdc30(eKey, hexBuf, 0x80);
    hexBuf[hexLen] = '\0';

    u8 urlBase[0x90]{};
    u8 urlMid[0xD0]{};
    u8 urlFinal[0xD0]{};
    u8 dstPath[0x90]{};
    tact_url_from_path_14212d540(urlBase, ctx->urlPath);
    tact_url_copy_14212b4b0(urlMid, urlBase);
    tact_url_append_14212c8b0(urlMid, suffixPath);
    tact_url_copy_14212b4b0(urlFinal, urlMid);
    tact_url_append_14212c8b0(urlFinal, hexBuf);
    tact_url_assign_14212bf50(dstPath, urlFinal);

    auto* task = static_cast<StreamingDownloadTask*>(
        blz_alloc_tagged_14020a0e0(0x1A0, 0x0B, kTactStreamingFile, fileHash, 0xB0));
    if (task != nullptr) {
        std::memset(task, 0, sizeof(StreamingDownloadTask));
        task->status = 1;
        task->keyBuf = keyCopy;
        task->owner = extraOwner;
        tact_lock_init_1404e0d20(task->notifyLock);
        task->notifyOwner = extraOwner;
        task->parentSvc = ctx->service;
        task->parentCtrl = ctx->serviceCtrl;
        if (task->parentCtrl != nullptr) {
            auto* refPtr = reinterpret_cast<volatile long*>(static_cast<u8*>(task->parentCtrl) + 8);
            long cur = *refPtr;
            while (cur != 0) {
                if (_InterlockedCompareExchange(refPtr, cur + 1, cur) == cur) {
                    break;
                }
                cur = *refPtr;
            }
            if (cur == 0) {
                task->parentSvc = nullptr;
            }
        }
        task->requestFlags = reqFlags;
        task->progressCb = progressCb;
        tact_lock_init_1404e0d20(task->waitLock);
        gx_cond_init_1404f1740(&task->waitCond);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&task->refCount));
    }

    auto* token = static_cast<RefCountedToken*>(w94f_task_alloc_142547210(sizeof(RefCountedToken)));
    if (token != nullptr) {
        token->active = 0;
        token->refCount = 1;
        token->payload = 0;
    }

    void* submitRes = nullptr;
    if (ctx->service != nullptr) {
        using StartFn = void* (*)(void*, u32*, StreamingDownloadTask*, u64*);
        void** svcVtbl = *reinterpret_cast<void***>(ctx->service);
        u32 mode = 1;
        u64 tokenPayload = token ? token->payload : 0;
        submitRes = reinterpret_cast<StartFn>(svcVtbl[5])(ctx->service, &mode, task, &tokenPayload);
    }
    release_ref_token(token);

    u32 ret = 0;
    if (submitRes == nullptr || task == nullptr) {
        TactLogBuf log{};
        log.domain = "tact_streaming";
        log.text = log.inlineBuf;
        log.capacity = 0x200;
        log.severity = 4;
        log.file = kTactStreamingFile;
        w57b_LogBegin(&log, kTactStreamingFile, 0xB6);
        tact_log_key_1421cd220(&log, eKey);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        ret = 1;
    } else {
        tact_mutex_lock_1404e0d10(task->waitLock);
        while (task->doneFlag == 0) {
            gx_cond_wait_1404f17d0(&task->waitCond, task->waitLock);
        }
        const u32 resultCode = task->resultCode;
        tact_mutex_unlock_1404e0d40(task->waitLock);

        if (resultCode == 1) {
            ret = 0xFFFFFFFFu;
        } else if (resultCode > 1) {
            TactLogBuf log{};
            log.domain = "tact_streaming";
            log.text = log.inlineBuf;
            log.capacity = 0x200;
            log.severity = 4;
            log.file = kTactStreamingFile;
            w57b_LogBegin(&log, kTactStreamingFile, 0xB6);
            tact_log_key_1421cd220(&log, eKey);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            ret = 1;
        } else {
            if (ctx->armadilloKeyLen != 0) {
                u8 armCtx[0x30]{};
                TactArmadilloInit(armCtx, ctx->armadilloKey, ctx->armadilloKeyLen);
                tact_armadillo_apply_142589c60(armCtx, keyCopy, eKey, 0, extraOwner);
                tact_armadillo_dtor_142589c50(armCtx);
            }

            TactReadReq req{};
            req.opKind = 3;
            req.eKey = *eKey;
            req.outCtx = extraOwner;
            req.callbackOwner = extraOwner;
            req.keyPtr = keyCopy;

            i32 storeStatus = 0;
            if (fileStore != nullptr) {
                using StoreFn = i32* (*)(void*, i32*, const TactReadReq*);
                void** storeVtbl = *reinterpret_cast<void***>(fileStore);
                i32* res = reinterpret_cast<StoreFn>(storeVtbl[3])(fileStore, &storeStatus, &req);
                storeStatus = res ? *res : 0;
            }
            if (storeStatus != 0) {
                TactLogBuf log{};
                log.domain = "tact_streaming";
                log.text = log.inlineBuf;
                log.capacity = 0x200;
                log.severity = 4;
                log.file = kTactStreamingFile;
                w57b_LogBegin(&log, kTactStreamingFile, 0xCD);
                tact_log_key_1421cd220(&log, eKey);
                tact_log_err_1421cd250(&log, static_cast<std::uint32_t>(storeStatus));
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
            }
        }
    }

    (void)owner;
    release_task_ref(task);
    if (keyCopy != nullptr) {
        blz_free_14020a400(keyCopy);
    }
    return ret;
}

// REAL_VA: 0x142137B20 (1307B) - Build-Packages/tact_client/1.18.1.18/source/ReadOnlyClientHandler.cpp
i32 tact_readonly_client_load_build_cfg_142137b20(ClientCfgEntry* self, const u8* flagsSrc) {
    self->missingOptional = flagsSrc[0x28];
    if (self->logger != nullptr) {
        using LogFn = void (*)(void*, const char*, void*);
        void** vtbl = *reinterpret_cast<void***>(self->logger);
        reinterpret_cast<LogFn>(vtbl[3])(self->logger, "loading build config", self->rootTag);
    }

    void* cfgBuf = nullptr;
    void* cfgSz = nullptr;
    const i32 fetchErr = tact_client_fetch_config_142138100("build", &self->configFlags, self->rootTag, &cfgBuf, &cfgSz, 0);
    if (fetchErr != 0) {
        if (self->logger != nullptr) {
            using ErrFn = void (*)(void*, const char*);
            void** vtbl = *reinterpret_cast<void***>(self->logger);
            reinterpret_cast<ErrFn>(vtbl[1])(self->logger, "failed to fetch build config");
        }
        if (cfgBuf != nullptr) {
            blz_free_14020a400(cfgBuf);
        }
        return fetchErr;
    }

    const u64 sz = reinterpret_cast<u64>(cfgSz);
    if (!tact_cfg_validate_142145040(cfgBuf, sz)) {
        if (self->logger != nullptr) {
            using ErrFn = void (*)(void*, const char*);
            void** vtbl = *reinterpret_cast<void***>(self->logger);
            reinterpret_cast<ErrFn>(vtbl[1])(self->logger, "invalid build config");
        }
        if (cfgBuf != nullptr) {
            blz_free_14020a400(cfgBuf);
        }
        return 0x10;
    }

    const u64 rootCount = tact_cfg_count_fields_142143bb0(cfgBuf);
    if (rootCount != 1) {
        if (self->logger != nullptr) {
            using ErrFn = void (*)(void*, const char*);
            void** vtbl = *reinterpret_cast<void***>(self->logger);
            reinterpret_cast<ErrFn>(vtbl[1])(self->logger, rootCount == 0 ? "missing root key" : "multiple root keys");
        }
        if (cfgBuf != nullptr) {
            blz_free_14020a400(cfgBuf);
        }
        return 0x10;
    }

    TactKey24 rootKey{};
    if (tact_cfg_read_key_142144430(cfgBuf, sz, "root", &rootKey) == -1) {
        if (self->logger != nullptr) {
            using ErrFn = void (*)(void*, const char*);
            void** vtbl = *reinterpret_cast<void***>(self->logger);
            reinterpret_cast<ErrFn>(vtbl[1])(self->logger, "failed to parse root key");
        }
        if (cfgBuf != nullptr) {
            blz_free_14020a400(cfgBuf);
        }
        return 0x10;
    }
    self->buildKey = rootKey;

    const u64 encCount = tact_cfg_count_fields_142143bb0(cfgBuf);
    if (encCount == 0) {
        if (self->missingOptional == 0 && self->logger != nullptr) {
            using WarnFn = void (*)(void*, const char*);
            void** vtbl = *reinterpret_cast<void***>(self->logger);
            reinterpret_cast<WarnFn>(vtbl[0])(self->logger, "missing encoding key");
            self->missingOptional = 1;
        }
    } else if (encCount != 2) {
        if (self->logger != nullptr) {
            using WarnFn = void (*)(void*, const char*);
            void** vtbl = *reinterpret_cast<void***>(self->logger);
            reinterpret_cast<WarnFn>(vtbl[0])(self->logger, "unexpected encoding key count");
            self->missingOptional = 1;
        }
    } else {
        TactKey24 encKeys[2]{};
        if (tact_cfg_read_keys_142144450(cfgBuf, sz, "encoding", encKeys, 2) == -1) {
            if (self->logger != nullptr) {
                using WarnFn = void (*)(void*, const char*);
                void** vtbl = *reinterpret_cast<void***>(self->logger);
                reinterpret_cast<WarnFn>(vtbl[0])(self->logger, "failed to parse encoding keys");
            }
            self->missingOptional = 1;
        } else {
            self->encodingKeys[0] = encKeys[1];
            self->encodingKeys[1] = encKeys[0];

            const u64 sizeCount = tact_cfg_count_fields_142143bb0(cfgBuf);
            if (sizeCount == 0) {
                TactLogBuf log{};
                log.domain = "tact_client";
                log.text = log.inlineBuf;
                log.capacity = 0x200;
                log.severity = 3;
                log.file = kReadOnlyClientFile;
                w57b_LogBegin(&log, kReadOnlyClientFile, 0x1AC);
                tact_log_key_1421cd220(&log, self->rootTag);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                self->secondary0 = nullptr;
                self->secondary1 = nullptr;
            } else if (sizeCount != 2) {
                TactLogBuf log{};
                log.domain = "tact_client";
                log.text = log.inlineBuf;
                log.capacity = 0x200;
                log.severity = 4;
                log.file = kReadOnlyClientFile;
                w57b_LogBegin(&log, kReadOnlyClientFile, 0x1A2);
                tact_log_i64_1403ddeb0(&log, sizeCount);
                tact_log_key_1421cd220(&log, self->rootTag);
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
                if (cfgBuf != nullptr) {
                    blz_free_14020a400(cfgBuf);
                }
                return 0x10;
            } else {
                const char* rawFields[2]{};
                char scratch[0x80]{};
                if (tact_cfg_extract_fields_142143f90(cfgBuf, 2, scratch, sizeof(scratch)) != 1) {
                    TactLogBuf log{};
                    log.domain = "tact_client";
                    log.text = log.inlineBuf;
                    log.capacity = 0x200;
                    log.severity = 4;
                    log.file = kReadOnlyClientFile;
                    w57b_LogBegin(&log, kReadOnlyClientFile, 0x1C0);
                    tact_log_key_1421cd220(&log, self->rootTag);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                    if (cfgBuf != nullptr) {
                        blz_free_14020a400(cfgBuf);
                    }
                    return 0x10;
                }
                const char* parsed0 = nullptr;
                const char* parsed1 = nullptr;
                if (!tact_cfg_parse_field_1403dff70(&parsed0, rawFields[0]) ||
                    !tact_cfg_parse_field_1403dff70(&parsed1, rawFields[1])) {
                    TactLogBuf log{};
                    log.domain = "tact_client";
                    log.text = log.inlineBuf;
                    log.capacity = 0x200;
                    log.severity = 4;
                    log.file = kReadOnlyClientFile;
                    w57b_LogBegin(&log, kReadOnlyClientFile, 0x1CB);
                    tact_log_key_1421cd220(&log, self->rootTag);
                    w57b_LogEnd(&log);
                    w57b_LogFlush(&log);
                    if (cfgBuf != nullptr) {
                        blz_free_14020a400(cfgBuf);
                    }
                    return 0x10;
                }
                self->secondary0 = const_cast<char*>(parsed0);
                self->secondary1 = const_cast<char*>(parsed1);
            }
        }
    }

    if (self->cfgData != nullptr) {
        blz_free_14020a400(self->cfgData);
    }
    self->cfgData = cfgBuf;
    self->cfgSize = sz;
    return 0;
}

} // extern "C"
