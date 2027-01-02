#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

struct OsTcpSocket;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct OsTcpDnsTask {
    OsTcpDnsTask* prev;
    OsTcpDnsTask* next;
    char* hostCopy;
    char* hostCur;
    u32 requestId;
    u32 pad24;
    void* threadHandle;
    void* callback;
    void* userCtx;
    u32 state;
    u32 pad44;
    u32 resultA;
    u32 pad4C;
    void* addrList;
    u32 resultB;
    u32 pad5C;
    u32 flags;
};

struct OsTcpManager {
    i32 refCount;
    u32 workerCount;
    u8 pad08[0x20];
    void* workerThread;
    void* wakeEvent;
    u8 pad38[0x8B0];
    void* asyncThread;
    u8 pad8F0[0x50];
    void* ioThread;
    void* eventA;
    u8 pad950[0x08];
    void* eventB;
    u8 pad960[0x140];
    void* iocpHandle;
    i32 pendingDns;
    u32 padAAC;
    void* dnsMutex;
    u32 nextDnsId;
    u32 padABC;
    u8 dnsList[0x10];
    OsTcpDnsTask* dnsHead;
};

static u32 HashOsTcpTag(const char* name) {
    u32 h = 0x811C9DC5u;
    u32 c = 0x44u;
    const char* p = name;
    do {
        h = (c ^ h) * 0x1000193u;
        c = static_cast<u8>(*p++);
    } while (c != 0);
    return h;
}

} // namespace

extern void blz_free_sized_14020a260(void* ptr, std::size_t size);                                         // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags);           // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line);                                          // 0x14020BD90
extern void w96e_cs_log_open_14020e4d0(const char* path, std::uint32_t flags, void** out);                 // 0x14020E4D0
extern void* os_thread_create_140212420(void* entry, void* param, u32* outId, u32 flags, void* sec, u32 stack); // 0x140212420
extern void sock_log_err_1411dc1c0(const char* fmt, const char* msg);                                       // 0x1411DC1C0

extern void OsTcpGlobalLock(void* lock);                                                                   // 0x1402115A0
extern void OsTcpGlobalUnlock(void* lock);                                                                 // 0x140211680
extern OsTcpManager* OsTcpManagerInit(OsTcpManager* mgr);                                                  // 0x1411D44C0
extern void OsTcpManagerDtor(OsTcpManager* mgr);                                                           // 0x1411D4FE0
extern void OsTcpShutdown(u32 flags);                                                                      // 0x1411D8C50
extern i32 OsTcpEnsureWorkers(OsTcpManager* mgr);                                                          // 0x1411DD6F0
extern void OsTcpListInsertTask(void* list, OsTcpDnsTask* task);                                           // 0x1411AD890

static u8 gOsTcpLock[8] = {0};
static i32 gOsTcpInitCount = 0;
static i32 gOsTcpWsaCount = 0;
static i32 gOsTcpIocpCount = 0;
static i32 gOsTcpDnsCount = 0;
static i32 gOsTcpAuxCount = 0;
static OsTcpManager* gOsTcpMgr = nullptr;
static i32 gOsTcpFreqOk = 0;
static float gOsTcpInvFreq = 0.0f;
static void* gOsTcpTimerFn = nullptr;
static void* gOsTcpLastErr = nullptr;

// 0x1411DA810 (1388B) - Initialize OS TCP subsystem, high-res timer, manager state, and worker threads
i32 OsTcpInitialize(u32 capFlags, u32 modeFlags) {
    static const char kFileTag[] = "OsTcp.cpp";
    u32 flags = modeFlags | ((modeFlags & 2u) << 2) | 1u;
    if ((flags & 6u) != 0) {
        flags |= 0x10u;
    }

    OsTcpGlobalLock(gOsTcpLock);
    u32 initMask = 1u;
    const i32 prevInit = gOsTcpInitCount++;
    if (prevInit == 0) {
        void* outFn = gOsTcpTimerFn;
        w96e_cs_log_open_14020e4d0("timeGetTime", 0, &outFn);
        gOsTcpTimerFn = outFn;
        gOsTcpFreqOk = 1;
        gOsTcpInvFreq = 1.0f;

        const u32 hash = HashOsTcpTag(kFileTag);
        auto* mgr = reinterpret_cast<OsTcpManager*>(
            w57a_AllocTagged(0xAD8, 0x13, kFileTag, hash, 0x6C3, 0));
        gOsTcpMgr = OsTcpManagerInit(mgr);
        if (gOsTcpMgr->eventA == nullptr || gOsTcpMgr->eventB == nullptr) {
            OsTcpShutdown(initMask);
            OsTcpGlobalUnlock(gOsTcpLock);
            return 0;
        }

        _InterlockedIncrement(reinterpret_cast<volatile long*>(&gOsTcpMgr->refCount));
        u32 threadId = 0;
        os_thread_create_140212420(
            nullptr,
            gOsTcpMgr,
            &threadId,
            0,
            nullptr,
            0);
        if (gOsTcpMgr->ioThread == nullptr) {
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&gOsTcpMgr->refCount), -1) == 1) {
                OsTcpManagerDtor(gOsTcpMgr);
                blz_free_sized_14020a260(gOsTcpMgr, 0xAD8);
            }
            sock_log_err_1411dc1c0("%s", static_cast<const char*>(gOsTcpLastErr));
            OsTcpShutdown(initMask);
            OsTcpGlobalUnlock(gOsTcpLock);
            return 0;
        }
    }

    if ((flags & 8u) != 0) {
        initMask = 9u;
        ++gOsTcpWsaCount;
    }

    if ((flags & 0x10u) != 0) {
        initMask |= 0x10u;
        if (gOsTcpIocpCount++ == 0 && gOsTcpMgr != nullptr) {
            gOsTcpMgr->workerCount = 2u;
            if ((capFlags & 0x80000000u) != 0 && gOsTcpMgr->iocpHandle == nullptr) {
                OsTcpShutdown(initMask);
                OsTcpGlobalUnlock(gOsTcpLock);
                return 0;
            }
            if (gOsTcpMgr->iocpHandle != nullptr && !OsTcpEnsureWorkers(gOsTcpMgr)) {
                OsTcpShutdown(initMask);
                OsTcpGlobalUnlock(gOsTcpLock);
                return 0;
            }
        }
    }

    if ((flags & 4u) != 0) {
        initMask |= 4u;
        ++gOsTcpAuxCount;
    }

    if ((flags & 2u) != 0) {
        initMask |= 2u;
        if (gOsTcpDnsCount++ == 0 && gOsTcpMgr != nullptr) {
            if (gOsTcpMgr->iocpHandle == nullptr && !OsTcpEnsureWorkers(gOsTcpMgr)) {
                OsTcpShutdown(initMask);
                OsTcpGlobalUnlock(gOsTcpLock);
                return 0;
            }
            if ((capFlags & 2u) != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&gOsTcpMgr->refCount));
                u32 tid = 0;
                os_thread_create_140212420(
                    nullptr,
                    gOsTcpMgr,
                    &tid,
                    0,
                    nullptr,
                    0);
            }
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&gOsTcpMgr->refCount));
            u32 tid = 0;
            os_thread_create_140212420(
                nullptr,
                gOsTcpMgr,
                &tid,
                0,
                nullptr,
                0);
        }
    }

    OsTcpGlobalUnlock(gOsTcpLock);
    return 1;
}

// 0x1411D9B30 (850B) - Queue an asynchronous TCP hostname resolution task with unique request ID
i32 OsTcpStartDnsLookup(
    OsTcpManager* mgr,
    const char* hostname,
    u16 port,
    void* callback,
    void* userCtx) {
    static const char kFileTag[] = "OsTcp.cpp";
    const u32 hash = HashOsTcpTag(kFileTag);
    auto* task = reinterpret_cast<OsTcpDnsTask*>(
        w57a_AllocTagged(sizeof(OsTcpDnsTask), 0x13, kFileTag, hash, 0xDEC, 0));
    std::memset(task, 0, sizeof(OsTcpDnsTask));

    const u64 hostLen = std::strlen(hostname) + 1;
    task->hostCopy = reinterpret_cast<char*>(
        w57a_AllocTagged(hostLen, 0x13, kFileTag, hash, 0xDEE, 0));
    std::memcpy(task->hostCopy, hostname, hostLen);
    task->hostCur = task->hostCopy;
    task->callback = callback;
    task->userCtx = userCtx;
    task->state = 0;

    u32 id = mgr->nextDnsId;
    for (;;) {
        ++id;
        mgr->nextDnsId = id;
        bool clash = (id == 0);
        for (OsTcpDnsTask* n = mgr->dnsHead; !clash && n != nullptr; n = n->next) {
            if ((reinterpret_cast<uintptr_t>(n) & 1u) != 0) {
                break;
            }
            if (n->requestId == id) {
                clash = true;
            }
        }
        if (!clash) {
            break;
        }
    }
    task->requestId = id;

    struct DnsLaunchArgs {
        OsTcpManager* mgr;
        u32 reqId;
        void* readyEvent;
        u16 port;
    } args{ mgr, id, nullptr, port };

    _InterlockedIncrement(reinterpret_cast<volatile long*>(&mgr->refCount));
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&mgr->pendingDns));
    u32 threadOut = 0;
    task->threadHandle = os_thread_create_140212420(
        nullptr,
        &args,
        &threadOut,
        0,
        nullptr,
        0);
    if (task->threadHandle == nullptr) {
        if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&mgr->refCount), -1) == 1) {
            OsTcpManagerDtor(mgr);
            blz_free_sized_14020a260(mgr, 0xAD8);
        }
        w57a_SMemFree(task->hostCopy, kFileTag, 0x39F);
        if (task->addrList != nullptr) {
            w57a_SMemFree(task->addrList, kFileTag, -2);
        }
        blz_free_sized_14020a260(task, sizeof(OsTcpDnsTask));
        sock_log_err_1411dc1c0("%s", static_cast<const char*>(gOsTcpLastErr));
        _InterlockedDecrement(reinterpret_cast<volatile long*>(&mgr->pendingDns));
        return 0;
    }

    OsTcpListInsertTask(mgr->dnsList, task);
    return 1;
}
