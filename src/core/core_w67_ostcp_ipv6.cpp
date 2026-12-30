// Wave 67 Tier 1 core OsTcp / IPv6 / stack capture rebuilds (Batch 4).
// 4 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/core.h"
#include "wow/stub.h"
#include <cctype>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct CoreDnsNode67 {
    CoreDnsNode67* next;
    CoreDnsNode67* prev;
    char*          hostCopy;
    char*          hostPtr;
    u32            reqId;
    u32            pad24;
    void*          thread;
    void*          ctx;
    void*          cb;
    u32            state;
    u32            pad44;
    u32            f72;
    u32            pad4C;
    void*          addrList;
    u32            f88;
    u32            pad5C;
    u32            f96;
    u32            pad64;
};
static_assert(sizeof(CoreDnsNode67) == 104, "CoreDnsNode67 size mismatch");

struct CoreFileJob67 {
    void** vtbl;
    std::int64_t sock;
    u64    pad10;
    u64    pad18;
    void*  ctx;
    u64    f40;
    u32    f48;
    u32    pad34;
    void*  handle;
    void*  cb;
};
static_assert(sizeof(CoreFileJob67) == 72, "CoreFileJob67 size mismatch");

struct CoreOsTcpMgr67 {
    volatile long refCount; // +0
    u8            pad04[2372];
    void*         wakeEvt;  // +2376
    u8            pad950[256];
    u8            fileQueue[80]; // +2640
    void*         sharedFlag;    // +2720
    volatile long dnsActive;     // +2728
    u32           padAAC;
    void*         dnsMutex;      // +2736
    u32           nextReqId;     // +2744
    u32           padAB4;
    u8            dnsList[16];   // +2752
    CoreDnsNode67* dnsHead;      // +2768
};
static_assert(offsetof(CoreOsTcpMgr67, wakeEvt) == 2376, "wakeEvt mismatch");
static_assert(offsetof(CoreOsTcpMgr67, fileQueue) == 2640, "fileQueue mismatch");
static_assert(offsetof(CoreOsTcpMgr67, sharedFlag) == 2720, "sharedFlag mismatch");
static_assert(offsetof(CoreOsTcpMgr67, dnsMutex) == 2736, "dnsMutex mismatch");
static_assert(offsetof(CoreOsTcpMgr67, dnsHead) == 2768, "dnsHead mismatch");

struct CoreStackList67 {
    u64 frames[64];
    u64 count;
};
static_assert(offsetof(CoreStackList67, count) == 512, "count mismatch");

extern "C" {
    i32   w67d2_parse_ipv4(const char* s, u8* out4, i32 term);
    void* w67d2_blz_alloc(i32 bytes, i32 heap, const char* file, u32 hash, i32 line, i32 extra);
    void  w67d2_blz_free(void* ptr, const char* tag, i32 align);
    void  w67d2_blz_free_sized(void* ptr, u64 size);
    void* w67d2_evt_create(void* a, i32 b, i32 c, const char* d);
    void  w67d2_wait(void* h, u32 ms);
    void  w67d2_mutex_rel(void* h);
    void  w67d2_close(void* h);
    void* w67d2_spawn_thread(void* fn, void* ctx, void* portPtr, void* a4, const char* name, i32 flags);
    void  w67d2_dns_worker();
    void  w67d2_list_push(void* list, CoreDnsNode67* node);
    void  w67d2_tcp_dtor(CoreOsTcpMgr67* mgr);
    void  w67d2_log_err(const char* fmt, const char* tag);
    void* w67d2_create_file(const char* path, u32 access, u32 share, void* sa, u32 disp, u32 flags, void* tmpl);
    void  w67d2_file_push(void* q, CoreFileJob67* job);
    void  w67d2_set_evt(void* h);
    u8    w67d2_stack_step(void* ctxCopy);

    extern void* g_w67d2_fileJobVtbl;
    extern const char* g_w67d2_errTag;
}

static inline u32 CoreFnv1a32(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

// 0x1411D0E7E (387B)
u8 CoreOsParseIpv6Addr(const char* str, u8* out16) noexcept {
    u8 tmp[16]{};
    u8* dst = tmp;
    u8* const end = tmp + 16;
    u8* zeroPos = nullptr;
    const char* p = str;
    if (*p == ':') {
        ++p;
        if (*p != ':') return 0;
    }
    const char* segStart = p;
    i32 ch = std::toupper(static_cast<u8>(*p++));
    if (!ch) return 0;
    u32 val = 0;
    i32 digits = 0;
    bool hasVal = false;
    for (;;) {
        if ((ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'F')) {
            if (digits >= 4) return 0;
            u32 d = static_cast<u32>(ch - (ch > '9' ? 55 : 48));
            val = (val << 4) | d;
            if (val > 0xFFFFu) return 0;
            hasVal = true;
            ++digits;
        } else if (ch == ':') {
            segStart = p;
            if (hasVal) {
                if (!*p || dst + 2 > end) return 0;
                dst[0] = static_cast<u8>(val >> 8);
                dst[1] = static_cast<u8>(val & 0xFFu);
                dst += 2;
                hasVal = false;
                digits = 0;
                val = 0;
            } else {
                if (zeroPos) return 0;
                zeroPos = dst;
            }
        } else if (ch == '.') {
            if (dst + 4 > end || w67d2_parse_ipv4(segStart, dst, 55) <= 0) return 0;
            dst += 4;
            break;
        } else {
            return 0;
        }
        ch = std::toupper(static_cast<u8>(*p++));
        if (!ch) {
            if (hasVal) {
                if (dst + 2 > end) return 0;
                dst[0] = static_cast<u8>(val >> 8);
                dst[1] = static_cast<u8>(val & 0xFFu);
                dst += 2;
            }
            break;
        }
    }
    if (zeroPos) {
        std::ptrdiff_t n = dst - zeroPos;
        if (n > 0) {
            u8* src = dst - 1;
            u8* tgt = end - 1;
            for (std::ptrdiff_t i = 0; i < n; ++i) {
                *tgt-- = *src;
                *src-- = 0;
            }
        }
    } else if (dst != end) {
        return 0;
    }
    std::memcpy(out16, tmp, 16);
    return 1;
}

// 0x1411D9C10 (364B)
u32 CoreOsTcpResolveHost(CoreOsTcpMgr67* mgr, const char* host, std::int16_t port, void* cb, void* ctx) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
    u32 hash = CoreFnv1a32(kFile);
    auto* node = static_cast<CoreDnsNode67*>(w67d2_blz_alloc(104, 19, kFile, hash, 3564, 0));
    std::memset(node, 0, sizeof(CoreDnsNode67));
    u64 hLen = std::strlen(host) + 1;
    node->hostCopy = static_cast<char*>(w67d2_blz_alloc(static_cast<i32>(hLen), 19, kFile, hash, 3566, 0));
    std::memcpy(node->hostCopy, host, hLen);
    node->hostPtr = node->hostCopy;
    node->ctx = ctx;
    node->cb = cb;

    struct DnsArgs { CoreOsTcpMgr67* mgr; u32 reqId; u32 pad; void* doneEvt; std::int16_t port; } args{};
    args.doneEvt = w67d2_evt_create(nullptr, 0, 0, nullptr);
    args.mgr = mgr;
    args.port = port;
    w67d2_wait(mgr->dnsMutex, 0xFFFFFFFFu);

    u32 reqId = mgr->nextReqId;
    for (;;) {
        mgr->nextReqId = ++reqId;
        bool dup = false;
        CoreDnsNode67* cur = (reinterpret_cast<u64>(mgr->dnsHead) & 1uLL) ? nullptr : mgr->dnsHead;
        while (cur && (reinterpret_cast<u64>(cur) & 1uLL) == 0) {
            if (cur->reqId == reqId) { dup = true; break; }
            cur = cur->prev;
        }
        if (!dup && reqId) break;
    }
    node->reqId = reqId;
    args.reqId = reqId;
    _InterlockedIncrement(&mgr->refCount);
    _InterlockedIncrement(&mgr->dnsActive);

    void* th = w67d2_spawn_thread(reinterpret_cast<void*>(w67d2_dns_worker), &args, &port, nullptr, "OsTcp_DNS", 0);
    u32 ok = 0;
    if (th) {
        node->thread = th;
        w67d2_list_push(mgr->dnsList, node);
        w67d2_mutex_rel(mgr->dnsMutex);
        w67d2_wait(args.doneEvt, 0xFFFFFFFFu);
        ok = 1;
    } else {
        if (_InterlockedExchangeAdd(&mgr->refCount, -1) == 1) {
            w67d2_tcp_dtor(mgr);
            w67d2_blz_free_sized(mgr, 2776uLL);
        }
        w67d2_blz_free(node->hostCopy, kFile, -6);
        w67d2_close(node->thread);
        if (node->addrList) {
            w67d2_blz_free(node->addrList, ".?AV?$TSFixedArray@TNETADDR@@$07@@", -2);
        }
        if (node->next) {
            node->prev->next = node->next;
            node->next->prev = node->prev;
            node->next = nullptr;
            node->prev = nullptr;
        }
        w67d2_blz_free_sized(node, 104uLL);
        w67d2_log_err("%s 5", g_w67d2_errTag);
        _InterlockedDecrement(&mgr->dnsActive);
        w67d2_mutex_rel(mgr->dnsMutex);
    }
    if (args.doneEvt) w67d2_close(args.doneEvt);
    return ok;
}

// 0x1411D96A1 (357B)
u64 CoreOsTcpOpenFileJob(CoreOsTcpMgr67* mgr, const char* path, void* cb, void* ctx, i32 readOnly) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
    u32 flags = mgr->sharedFlag ? 0x50000000u : 0x10000000u;
    u32 access = readOnly ? 0x80000000u : 0xC0000000u;
    u32 share = readOnly ? 3u : 1u;
    void* fh = w67d2_create_file(path, access, share, nullptr, 2, flags, nullptr);
    auto* job = static_cast<CoreFileJob67*>(w67d2_blz_alloc(72, 19, kFile, CoreFnv1a32(kFile), 3532, 0));
    job->vtbl = static_cast<void**>(g_w67d2_fileJobVtbl);
    job->sock = -1;
    job->pad10 = 0;
    job->pad18 = 0;
    job->cb = cb;
    job->ctx = ctx;
    job->f40 = 0;
    job->f48 = 0;
    job->handle = fh;
    if (cb) {
        w67d2_file_push(mgr->fileQueue, job);
        w67d2_set_evt(mgr->wakeEvt);
        return 1;
    }
    if (reinterpret_cast<std::intptr_t>(fh) != -1) {
        w67d2_close(fh);
        job->handle = reinterpret_cast<void*>(static_cast<std::intptr_t>(-1));
    }
    using DtorFn = u64 (*)(CoreFileJob67*, u64);
    return reinterpret_cast<DtorFn>(job->vtbl[1])(job, 1);
}

// 0x1411C89CD (342B)
void CoreCrashCaptureStackFrames(const void* ctx, i32 skip, u32 maxFrames, CoreStackList67* out) noexcept {
    u8 copy[1232]{};
    std::memcpy(copy, ctx, 1232);
    u64 count = 0;
    do {
        if (skip) {
            --skip;
        } else {
            if (count >= maxFrames) break;
            std::memcpy(&out->frames[count++], copy + 248, 8);
        }
    } while (w67d2_stack_step(copy));
    out->count = count;
}

} // namespace wow
