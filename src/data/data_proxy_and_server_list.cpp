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

struct PbSmallStr {
    char* data;
    u64 size;
    u64 cap;
    char inlineBuf[16];
};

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

struct BnlUrlCopy {
    void* buf;
    u8 pad08[0x80];
    u64 reserved88;
    u64 reserved90;
    u64 hostOffset;
    u64 hostLen;
    u64 pathOffset;
    u64 pathLen;
    u32 hasScheme;
    u32 padB4;
    u64 reservedB8;
};

struct SockAddrNode {
    u32 flags;
    u32 family;
    u32 sockType;
    u32 protocol;
    u64 addrLen;
    u64 pad18;
    const void* sockAddr;
    SockAddrNode* next;
};

struct ProxyEndpointEntry {
    u8 data[0x1C];
};

struct ProxyEndpointNode {
    ProxyEndpointNode* next;
    ProxyEndpointNode* prev;
    ProxyEndpointEntry entry;
    u32 pad2C;
};

struct ProxyEndpointList {
    ProxyEndpointNode* head;
    ProxyEndpointNode* tail;
    u64 count;
};

struct ProxyServiceCtx {
    u8 pad00[0x1A0];
    ProxyEndpointList endpoints;
};

struct RefCountedBase {
    void** vtable;
    volatile long weakOrStrong;
    volatile long weakRef;
};

struct ServerSpec {
    void* buf;
    u8 pad08[0x80];
    u64 reserved88;
    u64 reserved90;
    u64 reserved98;
    u64 reservedA0;
    u32 reservedA8;
    u32 padAC;
    u64 reservedB0;
    u32 retryMode;
    u8 hasPortOverride;
    u8 padBD[0x03];
    u32 portOverride;
    u8 useTls;
    u8 padC5[0x03];
};

struct ServerEntryNode {
    ServerEntryNode* prev;
    ServerEntryNode* next;
    const char* url;
};

struct ServerConfigTask {
    void** vtable;
    u8 body[0x28];
    u32 flags;
    u32 pad34;
    void* arg0;
    RefCountedBase* arg1;
};

struct ServerSharedHandle {
    void* ptr;
    RefCountedBase* ctrl;
};

struct ServerConfigTarget {
    u8 pad00[0x40];
    ServerSharedHandle handle40;
    ServerSharedHandle handle50;
    ServerSharedHandle handle60;
    ServerSharedHandle handle70;
    void* taskSlot80;
};

struct ServerConfigSource {
    u8 pad00[0x10];
    void* primaryData;
    u8 pad18[0x08];
    ServerEntryNode listHead;
    u64 listCount;
};

static constexpr const char kProxyFile[] =
    "Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/WindowsSyncProxyInfoServiceImpl.cpp";
static constexpr const char kThreadFile[] =
    "Build-Packages/blz/3.11.6/include/blz/thread.h";
static constexpr const char kProxyDomain[] = "FETCH";
static constexpr const char kThreadDomain[] = "BLZ";
static constexpr const char kFreeTag[] = "DataNet";
static constexpr u64 kStaticBit = 0x8000000000000000ULL;
static constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
static constexpr u64 kInlineCapFlag = 0x800000000000000FULL;

static u32 fnv1a_32(const char* s) noexcept {
    u32 hash = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        hash = (hash ^ *p) * 0x01000193u;
    }
    return hash;
}

static void init_log_buf(TactLogBuf& log, const char* domain, const char* file, u32 severity) noexcept {
    log.handle = 0;
    log.domain = domain;
    log.text = log.inlineBuf;
    log.capacity = 0x200;
    log.length = 0;
    log.severity = severity;
    log.file = file;
}

static char g_proxyErrMsg[0x400];

static void* g_serverTaskVtable = nullptr; // 0x14291AA60
static int (*g_getAddrInfoFn)(const char* node, const char* service, const void* hints, SockAddrNode** out) = nullptr; // 0x1425D1FA0
static void (*g_freeAddrInfoFn)(SockAddrNode* info) = nullptr; // 0x1425D1FA8
static u32 (*g_formatMessageAFn)(u32 flags, const void* src, u32 msgId, u32 langId, char* buf, u32 size, void* args) = nullptr; // 0x1425D1098

extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w57b_LogBegin(TactLogBuf* buf, const char* fmt, i32 level); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* str); // 0x1403DE9A0
extern void tact_url_copy_14212b4b0(void* dst, const void* src); // 0x14212C0B0
extern void w94j_str_set_14212c230(void* _p0, const void* _p1); // 0x14212C230
extern bool proxy_query_system_url_14256e590(const char* url, PbSmallStr* outProxyUrl); // 0x14256E590
extern PbSmallStr* fmt_port_to_str_1404dd410(PbSmallStr* out, u32 port); // 0x1404DD410
extern bool sockaddr_to_endpoint_1425720b0(const void* sockAddr, u64 addrLen, ProxyEndpointEntry* out); // 0x1425720B0
extern void tact_server_spec_finalize(void* spec); // 0x1421C4030
extern u32 tact_server_set_add(void* serverSet, void* spec); // 0x142547430
extern const char* tact_error_to_string(u32 errCode); // 0x14212BE30
extern bool tel_ctx_has_cap_140376e60(const void* ctx); // 0x140377A60
extern void w93e_thr_start_1404e1a10(void* thr, void* fn, void* arg, u32 stack_sz); // 0x1404E1A10
extern void blz_thread_task_launch_140245190(void* ctx); // 0x140245190

static void free_small_str(PbSmallStr& s) noexcept {
    if ((s.cap & kStaticBit) == 0) {
        w57a_SMemFree(s.data, kFreeTag, -6);
    }
}

static void release_ref(RefCountedBase* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->weakOrStrong, -1) == 1) {
        using Fn = void (*)(RefCountedBase*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRef, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
        }
    }
}

static void* retain_shared(void* ptr, RefCountedBase* ctrl) noexcept {
    if (!ctrl) return ptr;
    long cur = ctrl->weakOrStrong;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&ctrl->weakOrStrong, cur + 1, cur);
        if (prev == cur) {
            return ptr;
        }
        cur = prev;
    }
    return nullptr;
}

// 0x14256DCB3 (1478B) - Build-Packages/bnl_fetcher/2.2.0.6/source/fetcher/WindowsSyncProxyInfoServiceImpl.cpp
u32 windows_resolve_sync_proxy_14256dcb3(
    ProxyServiceCtx* self,
    const char* targetUrl,
    const void* urlSrc) {
    PbSmallStr proxyUrl{ nullptr, 0, kInlineCapFlag, {} };
    proxyUrl.data = proxyUrl.inlineBuf;
    proxyUrl.inlineBuf[0] = '\0';

    BnlUrlCopy baseCopy{};
    tact_url_copy_14212b4b0(&baseCopy, urlSrc);
    if (!proxy_query_system_url_14256e590(targetUrl, &proxyUrl)) {
        free_small_str(proxyUrl);
        return 0;
    }

    BnlUrlCopy parsed{};
    w94j_str_set_14212c230(&parsed, proxyUrl.data);
    if (parsed.buf == nullptr) {
        TactLogBuf log{};
        init_log_buf(log, kProxyDomain, kProxyFile, 3);
        w57b_LogBegin(&log, kProxyFile, 0x1E3);
        tact_log_str_1403ddda0(&log, proxyUrl.data);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        free_small_str(proxyUrl);
        return 0x0Bu;
    }

    PbSmallStr serviceName{ nullptr, 0, kInlineCapFlag, {} };
    serviceName.data = serviceName.inlineBuf;
    pb_str_reserve_1401feb10(&serviceName, 4);
    std::memcpy(serviceName.data, "http", 5);
    serviceName.size = 4;

    if (parsed.hasScheme != 0) {
        PbSmallStr tmp{};
        fmt_port_to_str_1404dd410(&tmp, parsed.hasScheme);
        if ((tmp.cap & kStaticBit) == 0) {
            free_small_str(serviceName);
            serviceName.data = tmp.data;
            serviceName.size = tmp.size;
            serviceName.cap = tmp.cap & kCapMask;
            tmp.data = tmp.inlineBuf;
            tmp.size = 0;
            tmp.cap = kInlineCapFlag;
            tmp.inlineBuf[0] = '\0';
        } else {
            const u64 rel = tmp.data - serviceName.data;
            pb_str_reserve_1401feb10(&serviceName, tmp.size);
            if (tmp.size != 0) {
                const char* src = (rel < serviceName.size) ? (serviceName.data + rel) : tmp.data;
                w92_memmove_1404ffe30(serviceName.data, src, static_cast<std::size_t>(tmp.size));
            }
            serviceName.data[tmp.size] = '\0';
            serviceName.size = tmp.size;
        }
        free_small_str(tmp);
    }

    SockAddrNode* results = nullptr;
    const int gaiErr = g_getAddrInfoFn(static_cast<const char*>(parsed.buf) + parsed.hostOffset, serviceName.data, nullptr, &results);
    if (gaiErr != 0) {
        g_formatMessageAFn(0x12FFu, nullptr, static_cast<u32>(gaiErr), 0x400u, g_proxyErrMsg, 0x400u, nullptr);
        TactLogBuf log{};
        init_log_buf(log, kProxyDomain, kProxyFile, 4);
        w57b_LogBegin(&log, kProxyFile, 0x1F3);
        tact_log_str_1403ddda0(&log, proxyUrl.data);
        tact_log_str_1403ddda0(&log, g_proxyErrMsg);
        w57b_LogEnd(&log);
        w57b_LogFlush(&log);
        free_small_str(serviceName);
        blz_free_14020a400(parsed.buf);
        free_small_str(proxyUrl);
        return 0x0Bu;
    }

    for (SockAddrNode* cur = results; cur != nullptr; cur = cur->next) {
        if ((cur->family != 2u && cur->family != 0x17u) || cur->sockType > 1u ||
            (cur->protocol != 0u && cur->protocol != 6u)) {
            continue;
        }
        ProxyEndpointEntry ep{};
        if (!sockaddr_to_endpoint_1425720b0(cur->sockAddr, cur->addrLen, &ep)) {
            TactLogBuf log{};
            init_log_buf(log, kProxyDomain, kProxyFile, 3);
            w57b_LogBegin(&log, kProxyFile, 0x201);
            tact_log_str_1403ddda0(&log, proxyUrl.data);
            w57b_LogEnd(&log);
            w57b_LogFlush(&log);
            continue;
        }

        auto* node = static_cast<ProxyEndpointNode*>(
            w57a_AllocTagged(sizeof(ProxyEndpointNode), 0x0Bu, kFreeTag, fnv1a_32(kFreeTag), -6, 0));
        if (node != nullptr) {
            node->entry = ep;
        }
        node->prev = reinterpret_cast<ProxyEndpointNode*>(&self->endpoints);
        node->next = self->endpoints.head;
        self->endpoints.head = node;
        node->next->prev = node;
        ++self->endpoints.count;
    }

    if (results != nullptr) {
        g_freeAddrInfoFn(results);
    }
    free_small_str(serviceName);
    blz_free_14020a400(parsed.buf);
    free_small_str(proxyUrl);
    return 0;
}

// 0x1421C39D0 (1375B) - Build-Packages/blz/3.11.6/include/blz/thread.h
void blz_apply_server_config_1421c39d0(
    ServerConfigTarget* target,
    const ServerConfigSource* source,
    ServerSharedHandle handleA,
    ServerSharedHandle handleB,
    ServerSharedHandle handleC,
    ServerSharedHandle handleD) {
    if (source->primaryData != nullptr) {
        using InitFn = void (*)(void*, void*);
        reinterpret_cast<InitFn>((*reinterpret_cast<void***>(handleA.ptr))[2])(handleA.ptr, source->primaryData);
    }

    if (source->listCount != 0) {
        void* serverSet = nullptr;
        RefCountedBase* serverSetCtrl = nullptr;
        using GetSetFn = void (*)(void*, void**, const char*);
        reinterpret_cast<GetSetFn>((*reinterpret_cast<void***>(handleA.ptr))[4])(handleA.ptr, &serverSet, "server");

        const auto* sentinel = &source->listHead;
        for (const ServerEntryNode* node = sentinel->next; node != sentinel; node = node->next) {
            ServerSpec spec{};
            spec.retryMode = 0;
            spec.hasPortOverride = 0;
            spec.portOverride = ~0u;
            spec.useTls = 0;
            w94j_str_set_14212c230(&spec, node->url);
            tact_server_spec_finalize(&spec);
            const u32 addErr = tact_server_set_add(serverSet, &spec);
            if (spec.buf != nullptr) {
                blz_free_14020a400(spec.buf);
            }
            if (addErr != 0) {
                TactLogBuf log{};
                init_log_buf(log, kThreadDomain, kThreadFile, 3);
                w57b_LogBegin(&log, kThreadFile, 0x73);
                tact_log_str_1403ddda0(&log, node->url);
                tact_log_str_1403ddda0(&log, tact_error_to_string(addErr));
                w57b_LogEnd(&log);
                w57b_LogFlush(&log);
            }
        }
        release_ref(serverSetCtrl);
    }

    RefCountedBase* old40 = target->handle40.ctrl;
    target->handle40 = handleA;
    handleA = {};
    release_ref(old40);

    void* retainedB = retain_shared(handleB.ptr, handleB.ctrl);
    RefCountedBase* old50 = target->handle50.ctrl;
    target->handle50 = { retainedB, handleB.ctrl };
    release_ref(old50);

    RefCountedBase* old60 = target->handle60.ctrl;
    target->handle60 = handleC;
    release_ref(old60);

    RefCountedBase* old70 = target->handle70.ctrl;
    target->handle70 = handleD;
    handleD = {};
    release_ref(old70);

    void* retainedTaskArg = retain_shared(handleB.ptr, handleB.ctrl);
    auto* task = static_cast<ServerConfigTask*>(
        blz_alloc_tagged_14020a0e0(0x50, 0x0B, kThreadFile, fnv1a_32(kThreadFile), 0xEB));
    if (task != nullptr) {
        std::memset(task->body, 0, sizeof(task->body));
        task->vtable = static_cast<void**>(g_serverTaskVtable);
        task->flags = 4u;
        task->arg0 = retainedTaskArg;
        task->arg1 = handleB.ctrl;
    } else {
        release_ref(handleB.ctrl);
    }

    void* threadHandle = nullptr;
    volatile long activeFlag = 0;
    if (task != nullptr) {
        w93e_thr_start_1404e1a10(&threadHandle, reinterpret_cast<void*>(&blz_thread_task_launch_140245190), task, task->flags);
    }
    if (!tel_ctx_has_cap_140376e60(&target->taskSlot80)) {
        target->taskSlot80 = threadHandle;
        threadHandle = nullptr;
        tel_ctx_has_cap_140376e60(&threadHandle);
    }
    while (activeFlag != 0) {
        _mm_pause();
    }

    release_ref(handleA.ctrl);
    release_ref(handleB.ctrl);
    release_ref(handleD.ctrl);
}

} // namespace
