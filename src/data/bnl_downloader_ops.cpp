#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr char kStdDownloaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloader.cpp";
constexpr char kMemSharedPtrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr char kMemUniquePtrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
constexpr char kBlzThreadPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";
constexpr char kStdServerSetPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";

constexpr u32 kFnvBasis = 0x811C9DC5u;
constexpr u32 kFnvPrime = 0x01000193u;
constexpr u64 kSsoFlag = 0x8000000000000000ULL;

__forceinline u32 Fnv1aPath(const char* s) {
    u32 h = kFnvBasis;
    for (const char* p = s;;) {
        const u32 c = static_cast<u8>(*p++);
        if (!c) {
            return h;
        }
        h = (h ^ c) * kFnvPrime;
    }
}

struct RefCountVtbl {
    void (*destroy)(void* self, i32 freeFlag);
    void (*unused08)(void* self);
    void (*dispose)(void* self);
    void (*destroyCtrl)(void* self);
};

struct RefCountCtrl {
    const RefCountVtbl* vtbl;
    volatile long strongCount;
    volatile long weakCount;
    void* ptr;
};
static_assert(sizeof(RefCountCtrl) == 24, "RefCountCtrl size mismatch");

struct SharedPtrPair {
    void* ptr;
    RefCountCtrl* ctrl;
};
static_assert(sizeof(SharedPtrPair) == 16, "SharedPtrPair size mismatch");

struct WeakPtrNode {
    u8 pad00[8];
    void* ptr;
    RefCountCtrl* ctrl;
};
static_assert(offsetof(WeakPtrNode, ptr) == 8, "WeakPtrNode::ptr offset mismatch");
static_assert(offsetof(WeakPtrNode, ctrl) == 16, "WeakPtrNode::ctrl offset mismatch");

struct BlzSmallStr {
    char* data;
    u64 size;
    u64 capAndFlag;
    char ssoBuf[16];
};
static_assert(sizeof(BlzSmallStr) == 40, "BlzSmallStr size mismatch");

struct BnlLogBuf {
    u64 state;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* category;
};
static_assert(sizeof(BnlLogBuf) == 56, "BnlLogBuf size mismatch");

struct BnlEnvVtbl {
    u64 slot00[3];
    WeakPtrNode* (*getScheduler)(void* self);
    WeakPtrNode* (*getNetwork)(void* self);
    WeakPtrNode* (*getTimer)(void* self);
};

struct BnlEnv {
    const BnlEnvVtbl* vtbl;
};

struct StdDownloaderCfg {
    const WeakPtrNode* proxyService;
    u8 useExternalProxy;
    u8 pad09[7];
    BnlEnv* env;
    u32 schemeMask;
};
static_assert(offsetof(StdDownloaderCfg, useExternalProxy) == 8, "StdDownloaderCfg::useExternalProxy");
static_assert(offsetof(StdDownloaderCfg, env) == 16, "StdDownloaderCfg::env");
static_assert(offsetof(StdDownloaderCfg, schemeMask) == 24, "StdDownloaderCfg::schemeMask");

struct StdDownloaderObj {
    const void* vtbl0;
    void* selfPtr;
    RefCountCtrl* selfCtrl;
    const void* vtbl1;
    void* implPtr;
    RefCountCtrl* implCtrl;
};
static_assert(sizeof(StdDownloaderObj) == 48, "StdDownloaderObj size mismatch");

struct StdDownloaderImpl {
    void* selfPtr;
    RefCountCtrl* selfCtrl;
};

struct ProxyInitParams {
    BnlEnv* env;
    u8 pad08[16];
    RefCountCtrl* ctrl;
};
static_assert(sizeof(ProxyInitParams) == 32, "ProxyInitParams size mismatch");

struct HttpNetCfg {
    u64 f00;
    u64 f08;
    BnlEnv* env;
    u8 flag18;
    u8 pad19[7];
    u64 f20;
    u64 f28;
    u64 f30;
    u64 f38;
    u64 f40;
    u64 f48;
    u8 tail[32];
};
static_assert(offsetof(HttpNetCfg, env) == 16, "HttpNetCfg::env");
static_assert(offsetof(HttpNetCfg, tail) == 80, "HttpNetCfg::tail");

struct TlsNetCfg {
    u8 head[32];
    SharedPtrPair inner;
};

struct UniquePtrInit {
    u32 typeId;
    u32 pad04;
    u64 pairA0;
    u64 pairA1;
    u64 pairB0;
    u64 pairB1;
    u8 extra16[16];
};
static_assert(sizeof(UniquePtrInit) == 56, "UniquePtrInit size mismatch");

struct UniquePtrObj {
    const void* vtbl;
    u8 basePad[32];
    u64 pairB0;
    u64 pairB1;
    u32 stateFlag;
    u8 flag3C;
    u8 pad3D[3];
    u8 extra16[16];
    u8 zero50[32];
    u32 zero70;
    u32 pad74;
    u8 zero78;
    u8 pad79[7];
    u64 ptr80;
    u64 ptr88;
    u64 ptr90;
    u64 ptr98;
};
static_assert(sizeof(UniquePtrObj) == 160, "UniquePtrObj size mismatch");

struct FnBoxVtbl {
    void (*destroy)(void* self, i32 freeFlag);
    u64 slot08;
    void (*queryMeta)(void* self, void* outMeta);
    u64 slot18;
    void (*moveInto)(void* self, void* dst);
};

struct FnBoxMeta {
    u64 size;
    u64 align;
    u8 copyable;
    u8 pad11[7];
};

struct FnBox {
    u64 raw[5];
};
static_assert(sizeof(FnBox) == 40, "FnBox size mismatch");

struct ThreadTaskObj {
    const void* vtbl;
    u8 state40[40];
    u32 prio;
    u32 pad34;
    u64 arg56;
    FnBox fnA;
    FnBox fnB;
    u64 targetObj;
    SharedPtrPair ownerRef;
};
static_assert(sizeof(ThreadTaskObj) == 168, "ThreadTaskObj size mismatch");

struct ServerSetOwner {
    u8 pad00[136];
    void* downloader;
    RefCountCtrl* downloaderCtrl;
    u8 pad98[32];
    void* resolver;
    RefCountCtrl* resolverCtrl;
};
static_assert(offsetof(ServerSetOwner, downloader) == 136, "ServerSetOwner::downloader");
static_assert(offsetof(ServerSetOwner, resolver) == 184, "ServerSetOwner::resolver");

struct ServerUrlInfo {
    u8 pad00[16];
    u8 urlData[152];
    const char* scheme;
    u8 padB0[8];
    const char* host;
    u32 port;
};
static_assert(offsetof(ServerUrlInfo, scheme) == 168, "ServerUrlInfo::scheme");
static_assert(offsetof(ServerUrlInfo, host) == 184, "ServerUrlInfo::host");
static_assert(offsetof(ServerUrlInfo, port) == 192, "ServerUrlInfo::port");

struct ServerResolveReq {
    const RefCountVtbl* vtbl;
    volatile long refCount;
    u32 pad0C;
    i32 step;
    u32 pad14;
    ServerSetOwner* owner;
    u8 pad20[8];
    ServerUrlInfo* urlInfo;
    i32 status;
};
static_assert(offsetof(ServerResolveReq, step) == 16, "ServerResolveReq::step");
static_assert(offsetof(ServerResolveReq, owner) == 24, "ServerResolveReq::owner");
static_assert(offsetof(ServerResolveReq, urlInfo) == 40, "ServerResolveReq::urlInfo");
static_assert(offsetof(ServerResolveReq, status) == 48, "ServerResolveReq::status");

struct BnlUrlCopy {
    u64 f00;
    u8 pad08[16];
    void* heapBuf;
    u8 tail[64];
};
static_assert(offsetof(BnlUrlCopy, heapBuf) == 24, "BnlUrlCopy::heapBuf");

SharedPtrPair LockWeak(const WeakPtrNode* weak) {
    SharedPtrPair out{nullptr, nullptr};
    RefCountCtrl* ctrl = weak->ctrl;
    if (!ctrl) {
        return out;
    }
    for (;;) {
        const long c = ctrl->strongCount;
        if (!c) {
            return out;
        }
        if (c == _InterlockedCompareExchange(&ctrl->strongCount, c + 1, c)) {
            out.ptr = weak->ptr;
            out.ctrl = ctrl;
            return out;
        }
    }
}

void ReleaseStrong(RefCountCtrl* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongCount, -1) == 1) {
        ctrl->vtbl->dispose(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
            ctrl->vtbl->destroyCtrl(ctrl);
        }
    }
}

void ReleaseWeak(RefCountCtrl* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakCount, -1) == 1) {
        ctrl->vtbl->destroyCtrl(ctrl);
    }
}

void MoveFnBox(FnBox* dst, FnBox* src) {
    dst->raw[0] = 1;
    FnBox* target = src;
    if ((src->raw[0] & 1ULL) != 0) {
        target = reinterpret_cast<FnBox*>(src->raw[0] & ~1ULL);
        if (!target) {
            return;
        }
    }
    auto* vtbl = *reinterpret_cast<const FnBoxVtbl* const*>(target);
    FnBoxMeta meta{};
    vtbl->queryMeta(target, &meta);
    void* slot = dst;
    extern void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
    if (!meta.copyable || meta.size > 40 || meta.align > 8) {
        slot = w57a_AllocTagged(meta.size, 11, nullptr, 0, -6, 0);
        if (slot != dst) {
            dst->raw[0] = reinterpret_cast<u64>(slot) | 1ULL;
        }
    }
    vtbl->moveInto(target, slot);
}

void DestroyFnBox(FnBox* box) {
    FnBox* target = box;
    if ((box->raw[0] & 1ULL) != 0) {
        target = reinterpret_cast<FnBox*>(box->raw[0] & ~1ULL);
        if (!target) {
            return;
        }
    }
    auto* vtbl = *reinterpret_cast<const FnBoxVtbl* const*>(target);
    vtbl->destroy(target, 0);
    if ((box->raw[0] & 1ULL) != 0) {
        extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
        w57a_SMemFree(reinterpret_cast<void*>(box->raw[0] & ~1ULL), nullptr, -6);
    }
    box->raw[0] = 1;
}

} // namespace

extern "C" {
void* w57a_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line);              // 0x14020ACE0
void* w57a_AllocTagged(u64 size, u32 tag, const char* file, u32 hash, i32 line, u64 zero); // 0x14020BCA0
void w57a_SMemFree(void* ptr, const char* file, i32 line);                                 // 0x14020BD90
void w57a_FreePlain(void* ptr);                                                            // 0x14020B000
void w57a_LogBegin(BnlLogBuf* buf, const char* file, i32 line);                            // 0x1403E0430
void w57a_LogStr(BnlLogBuf* buf, const char* str);                                         // 0x1403DE9A0
void w57a_LogInt(BnlLogBuf* buf, u64 val);                                                 // 0x1403DE810
void w57a_LogEnd(BnlLogBuf* buf);                                                          // 0x1403E0700
void w57a_LogFlush(BnlLogBuf* buf);                                                        // 0x1403DEBD0

u64 w57a_BnlCreateProxySvc(SharedPtrPair* out, ProxyInitParams* params);                   // 0x14255DD50
const char* w57a_BnlErrStr(u64 err);                                                       // 0x14255D990
void* w57a_DlImplCtor(void* mem, void* owner, SharedPtrPair* a, SharedPtrPair* b, SharedPtrPair* c, SharedPtrPair* d, const void* cfg); // 0x142549510
u32 w57a_CreateHttpNet(SharedPtrPair* out, HttpNetCfg* cfg);                               // 0x14255EA30
void w57a_DestroyHttpTail(void* tail);                                                     // 0x142547720
void w57a_InitTlsCfg(void* cfg);                                                           // 0x142547540
u32 w57a_CreateTlsNet(SharedPtrPair* out, void* envPtr);                                   // 0x1425711B0
void w57a_DlScheduleTick(void* impl);                                                      // 0x142554120

extern const void* const g_w57a_dlVtbl0;                                                   // 0x14297A058
extern const void* const g_w57a_dlVtbl1;                                                   // 0x14297A0B8
extern const RefCountVtbl g_w57a_dlCtrlVtbl;                                               // 0x1426A7A90
extern const RefCountVtbl g_w57a_dlImplCtrlVtbl;                                           // 0x14297A1A0
extern i32 g_w57a_tlsSchemeName;                                                           // 0x1425F61D4

void w57a_UniqueInnerCtor(UniquePtrObj* dst, u32 typeId, u64* pairA);                      // 0x141FC7C80
extern const void* const g_w57a_uniqueVtbl;                                                // 0x1428C59C8

void w57a_FnBoxCopyAssign(FnBox* dst, const FnBox* src);                                   // 0x140229450
void w57a_ThreadTaskDtor(void* stackData);                                                 // 0x14226D5C0
void w57a_ThreadEnqueue(void* outHandle);                                                  // 0x1404E1A10
extern const void* const g_w57a_threadTaskVtbl;                                            // 0x142924AE0

void w57a_DlNotifyProgress(void* dl, void* urlPtr, i32 status);                            // 0x142552700
void w57a_SmallStrInit(BlzSmallStr* dst, const char* src, u64 len);                        // 0x140200E10
void w57a_BnlUrlCopyAssign(BnlUrlCopy* dst, const void* src);                              // 0x14212C0B0
void w57a_ResolveHostAsync(void* resolver, i32* outErr, SharedPtrPair* cb);                // 0x1425574E0
extern const char g_w57a_freeTag[];                                                        // 0x142BE55A0
}

// 0x142547930 (2419B)
u32 BnlCreateStandardDownloader(void* rawOut, const void* rawCfg) {
    auto* out = static_cast<SharedPtrPair*>(rawOut);
    const auto* cfg = static_cast<const StdDownloaderCfg*>(rawCfg);
    if (!cfg->env) {
        return 3;
    }

    SharedPtrPair sched = LockWeak(cfg->env->vtbl->getScheduler(cfg->env));
    SharedPtrPair net = LockWeak(cfg->env->vtbl->getNetwork(cfg->env));
    SharedPtrPair timer = LockWeak(cfg->env->vtbl->getTimer(cfg->env));
    SharedPtrPair proxy{nullptr, nullptr};

    if (!cfg->useExternalProxy) {
        if (cfg->proxyService) {
            proxy = LockWeak(cfg->proxyService);
        } else {
            ProxyInitParams p{cfg->env, {}, nullptr};
            const u64 err = w57a_BnlCreateProxySvc(&proxy, &p);
            if (err) {
                char msgBuf[512]{};
                BnlLogBuf log{0, "failed to initialize proxy information service: %s", msgBuf, 512, 0, 4, 0, "Downloader"};
                w57a_LogBegin(&log, kStdDownloaderPath, 146);
                w57a_LogStr(&log, w57a_BnlErrStr(err));
                w57a_LogEnd(&log);
                w57a_LogFlush(&log);
            }
            ReleaseStrong(p.ctrl);
        }
    }

    auto* obj = static_cast<StdDownloaderObj*>(
        w57a_SMemAlloc(sizeof(StdDownloaderObj), 9, kStdDownloaderPath, Fnv1aPath(kStdDownloaderPath), 152));
    if (obj) {
        obj->vtbl0 = g_w57a_dlVtbl0;
        obj->selfPtr = nullptr;
        obj->selfCtrl = nullptr;
        obj->vtbl1 = g_w57a_dlVtbl1;
        obj->implPtr = nullptr;
        obj->implCtrl = nullptr;
    }

    auto* objCtrl = static_cast<RefCountCtrl*>(
        w57a_SMemAlloc(sizeof(RefCountCtrl), 11, kMemSharedPtrPath, Fnv1aPath(kMemSharedPtrPath), 599));
    if (objCtrl) {
        objCtrl->vtbl = &g_w57a_dlCtrlVtbl;
        objCtrl->strongCount = 1;
        objCtrl->weakCount = 1;
        objCtrl->ptr = obj;
    }
    if (obj) {
        if (objCtrl) {
            _InterlockedExchangeAdd(&objCtrl->weakCount, 1);
        }
        RefCountCtrl* oldCtrl = obj->selfCtrl;
        obj->selfPtr = obj;
        obj->selfCtrl = objCtrl;
        ReleaseWeak(oldCtrl);
    }

    void* implMem = w57a_SMemAlloc(1424, 9, kStdDownloaderPath, Fnv1aPath(kStdDownloaderPath), 155);
    auto* impl = static_cast<StdDownloaderImpl*>(
        implMem ? w57a_DlImplCtor(implMem, obj, &net, &sched, &proxy, &timer, cfg) : nullptr);

    auto* implCtrl = static_cast<RefCountCtrl*>(
        w57a_SMemAlloc(sizeof(RefCountCtrl), 11, kMemSharedPtrPath, Fnv1aPath(kMemSharedPtrPath), 599));
    if (implCtrl) {
        implCtrl->vtbl = &g_w57a_dlImplCtrlVtbl;
        implCtrl->strongCount = 1;
        implCtrl->weakCount = 1;
        implCtrl->ptr = impl;
    }
    if (impl) {
        if (implCtrl) {
            _InterlockedExchangeAdd(&implCtrl->weakCount, 1);
        }
        RefCountCtrl* oldCtrl = impl->selfCtrl;
        impl->selfPtr = impl;
        impl->selfCtrl = implCtrl;
        ReleaseWeak(oldCtrl);
    }

    obj->implPtr = impl;
    RefCountCtrl* prevImplCtrl = obj->implCtrl;
    obj->implCtrl = implCtrl;
    ReleaseStrong(prevImplCtrl);

    using RegisterProtoFn = void (*)(void*, const void*, SharedPtrPair*);
    auto* regProto = (*reinterpret_cast<const RegisterProtoFn* const*>(obj))[1];

    u32 ret = 0;
    if ((cfg->schemeMask & 1u) != 0) {
        HttpNetCfg httpCfg{};
        httpCfg.f00 = 2;
        httpCfg.f08 = 10;
        httpCfg.env = cfg->env;
        httpCfg.flag18 = 1;
        httpCfg.f20 = 500000000ULL;
        httpCfg.f28 = 4096ULL;
        httpCfg.f30 = 3ULL;
        httpCfg.f38 = 5000000000ULL;
        httpCfg.f40 = 60000000000ULL;
        httpCfg.f48 = 2ULL;
        SharedPtrPair httpNet{nullptr, nullptr};
        if (w57a_CreateHttpNet(&httpNet, &httpCfg)) {
            w57a_DestroyHttpTail(httpCfg.tail + 8);
            ReleaseStrong(httpNet.ctrl);
            ReleaseStrong(objCtrl);
            ret = 2;
            goto cleanup;
        }
        regProto(obj, "http", &httpNet);
        w57a_DestroyHttpTail(httpCfg.tail + 8);
        ReleaseStrong(httpNet.ctrl);
    }

    if ((cfg->schemeMask & 2u) != 0) {
        void* envCopy = cfg->env;
        SharedPtrPair tlsNet{nullptr, nullptr};
        if (w57a_CreateTlsNet(&tlsNet, &envCopy)) {
            char msgBuf[512]{};
            BnlLogBuf log{0, "failed to create TLS network", msgBuf, 512, 0, 4, 0, "Downloader"};
            w57a_LogBegin(&log, kStdDownloaderPath, 188);
            w57a_LogEnd(&log);
            w57a_LogFlush(&log);
            ReleaseStrong(tlsNet.ctrl);
            ReleaseStrong(objCtrl);
            ret = 2;
            goto cleanup;
        }
        TlsNetCfg tlsCfg{};
        w57a_InitTlsCfg(&tlsCfg);
        tlsCfg.inner = tlsNet;
        SharedPtrPair httpsProto{nullptr, nullptr};
        if (w57a_CreateHttpNet(&httpsProto, reinterpret_cast<HttpNetCfg*>(&tlsCfg))) {
            ReleaseStrong(httpsProto.ctrl);
            w57a_DestroyHttpTail(&tlsCfg);
            ReleaseStrong(tlsNet.ctrl);
            ReleaseStrong(objCtrl);
            ret = 2;
            goto cleanup;
        }
        regProto(obj, &g_w57a_tlsSchemeName, &httpsProto);
        ReleaseStrong(httpsProto.ctrl);
        w57a_DestroyHttpTail(&tlsCfg);
        ReleaseStrong(tlsNet.ctrl);
    }

    w57a_DlScheduleTick(obj->implPtr);
    out->ptr = obj;
    ReleaseStrong(out->ctrl);
    out->ctrl = objCtrl;

cleanup:
    ReleaseStrong(proxy.ctrl);
    ReleaseStrong(timer.ctrl);
    ReleaseStrong(net.ctrl);
    ReleaseStrong(sched.ctrl);
    return ret;
}

// 0x141FC30E0 (294B)
void* BlzMakeUniquePacketHandler(void* rawOut, void* rawInit) {
    auto* out = static_cast<void**>(rawOut);
    auto* init = static_cast<UniquePtrInit*>(rawInit);
    auto* obj = static_cast<UniquePtrObj*>(
        w57a_SMemAlloc(sizeof(UniquePtrObj), 11, kMemUniquePtrPath, Fnv1aPath(kMemUniquePtrPath), 487));
    if (obj) {
        u64 pairA[2] = {init->pairA0, init->pairA1};
        init->pairA0 = 0;
        init->pairA1 = 0;
        w57a_UniqueInnerCtor(obj, init->typeId, pairA);
        *out = obj;
        obj->vtbl = g_w57a_uniqueVtbl;
        obj->pairB0 = init->pairB0;
        obj->pairB1 = init->pairB1;
        init->pairB0 = 0;
        init->pairB1 = 0;
        obj->stateFlag = 1;
        obj->flag3C = 0;
        std::memcpy(obj->extra16, init->extra16, 16);
        std::memset(obj->zero50, 0, sizeof(obj->zero50));
        obj->zero70 = 0;
        obj->zero78 = 0;
        obj->ptr80 = 0;
        obj->ptr88 = 0;
        obj->ptr90 = 0;
        obj->ptr98 = 0;
    } else {
        *out = nullptr;
    }
    return out;
}

// 0x14226D040 (967B)
void* BlzSpawnWorkerThread(void* rawOutHandle, u64 arg2, const void* rawOwnerPair, const u64* arg4, void* rawFnA, void* rawFnB) {
    auto* out = static_cast<u64*>(rawOutHandle);
    const auto* ownerPair = static_cast<const SharedPtrPair*>(rawOwnerPair);
    out[0] = 0;
    out[1] = 0;
    out[2] = 0;

    FnBox localB{};
    MoveFnBox(&localB, static_cast<FnBox*>(rawFnB));
    FnBox localA{};
    MoveFnBox(&localA, static_cast<FnBox*>(rawFnA));

    SharedPtrPair owner{ownerPair->ptr, ownerPair->ctrl};
    if (owner.ctrl) {
        for (;;) {
            const long c = owner.ctrl->strongCount;
            if (!c) {
                owner.ptr = nullptr;
                break;
            }
            if (c == _InterlockedCompareExchange(&owner.ctrl->strongCount, c + 1, c)) {
                break;
            }
        }
    }

    struct StackTask {
        u8 hdr[40];
        u32 prio;
        u32 pad2C;
        u64 arg;
        FnBox fnB;
        FnBox fnA;
        u64 target;
        SharedPtrPair owner;
    } st{};
    st.hdr[0] = 0;
    st.hdr[32] = 0;
    st.hdr[35] = 0x10;
    st.prio = 4;
    st.arg = arg2;
    w57a_FnBoxCopyAssign(&st.fnB, &localB);
    w57a_FnBoxCopyAssign(&st.fnA, &localA);
    st.target = *arg4;
    st.owner = owner;
    if (st.owner.ctrl) {
        for (;;) {
            const long c = st.owner.ctrl->strongCount;
            if (!c) {
                st.owner.ptr = nullptr;
                break;
            }
            if (c == _InterlockedCompareExchange(&st.owner.ctrl->strongCount, c + 1, c)) {
                break;
            }
        }
    }

    auto* heapTask = static_cast<ThreadTaskObj*>(
        w57a_SMemAlloc(sizeof(ThreadTaskObj), 11, kBlzThreadPath, Fnv1aPath(kBlzThreadPath), 235));
    if (heapTask) {
        heapTask->vtbl = g_w57a_threadTaskVtbl;
        std::memcpy(heapTask->state40, st.hdr, 40);
        heapTask->prio = 4;
        heapTask->arg56 = st.arg;
        w57a_FnBoxCopyAssign(&heapTask->fnA, &st.fnB);
        w57a_FnBoxCopyAssign(&heapTask->fnB, &st.fnA);
        heapTask->targetObj = st.target;
        heapTask->ownerRef = st.owner;
        if (heapTask->ownerRef.ctrl) {
            for (;;) {
                const long c = heapTask->ownerRef.ctrl->strongCount;
                if (!c) {
                    heapTask->ownerRef.ptr = nullptr;
                    break;
                }
                if (c == _InterlockedCompareExchange(&heapTask->ownerRef.ctrl->strongCount, c + 1, c)) {
                    break;
                }
            }
        }
    }

    w57a_ThreadTaskDtor(&st.fnB);
    ReleaseStrong(owner.ctrl);
    DestroyFnBox(&localA);
    DestroyFnBox(&localB);
    w57a_ThreadEnqueue(out);
    return out;
}

// 0x14255B1E0 (1235B)
void BnlDownloadServerSetResolveStep(void* rawReq) {
    auto* req = static_cast<ServerResolveReq*>(rawReq);
    if (req->step == 1) {
        ServerSetOwner* owner = req->owner;
        RefCountCtrl* ctrl = owner->downloaderCtrl;
        if (!ctrl) {
            return;
        }
        for (;;) {
            const long c = ctrl->strongCount;
            if (!c) {
                return;
            }
            if (c == _InterlockedCompareExchange(&ctrl->strongCount, c + 1, c)) {
                if (owner->downloader) {
                    w57a_DlNotifyProgress(owner->downloader, &req->urlInfo, req->status);
                }
                ReleaseStrong(ctrl);
                return;
            }
        }
    }

    if (req->step != 0) {
        return;
    }

    ServerSetOwner* owner = req->owner;
    RefCountCtrl* ctrl = owner->resolverCtrl;
    bool gotResolver = false;
    if (ctrl) {
        for (;;) {
            const long c = ctrl->strongCount;
            if (!c) {
                ctrl = nullptr;
                break;
            }
            if (c == _InterlockedCompareExchange(&ctrl->strongCount, c + 1, c)) {
                gotResolver = (owner->resolver != nullptr);
                break;
            }
        }
    }

    if (!gotResolver) {
        char msgBuf[512]{};
        BnlLogBuf log{0, "missing network address resolver", msgBuf, 512, 0, 4, 0, "Downloader"};
        w57a_LogBegin(&log, kStdServerSetPath, 485);
        w57a_LogEnd(&log);
        w57a_LogFlush(&log);
        req->status = 3;
        req->step = 1;
        BnlDownloadServerSetResolveStep(req);
        ReleaseStrong(ctrl);
        return;
    }

    ServerUrlInfo* info = req->urlInfo;
    const char* host = info->host;
    u32 port = info->port;
    _InterlockedIncrement(&req->refCount);
    if (host) {
        if (!port) {
            const bool isHttps = info->scheme &&
                std::memcmp(info->scheme, "https", 6) == 0;
            port = isHttps ? 443u : 80u;
        }
        char portBuf[32]{};
        BnlLogBuf fmt{0, "%d", portBuf, 32, 0, 0, 0, nullptr};
        w57a_LogInt(&fmt, port);
        w57a_LogFlush(&fmt);

        BlzSmallStr portStr{};
        BlzSmallStr hostStr{};
        w57a_SmallStrInit(&portStr, portBuf, portBuf[0] ? std::strlen(portBuf) : 0);
        w57a_SmallStrInit(&hostStr, host, host[0] ? std::strlen(host) : 0);

        SharedPtrPair cbPair{req, reinterpret_cast<RefCountCtrl*>(req)};
        _InterlockedIncrement(&req->refCount);
        BnlUrlCopy urlCopy{};
        w57a_BnlUrlCopyAssign(&urlCopy, info->urlData);

        i32 err = 0;
        BlzSmallStr hostArg{};
        BlzSmallStr portArg{};
        w57a_SmallStrInit(&hostArg, hostStr.data, hostStr.size);
        w57a_SmallStrInit(&portArg, portStr.data, portStr.size);
        w57a_ResolveHostAsync(owner->resolver, &err, &cbPair);

        if ((portArg.capAndFlag & kSsoFlag) == 0) {
            w57a_SMemFree(portArg.data, g_w57a_freeTag, -6);
        }
        if ((hostArg.capAndFlag & kSsoFlag) == 0) {
            w57a_SMemFree(hostArg.data, g_w57a_freeTag, -6);
        }
        if (urlCopy.heapBuf) {
            w57a_FreePlain(urlCopy.heapBuf);
        }
        if (cbPair.ctrl && _InterlockedExchangeAdd(&req->refCount, -1) == 1) {
            req->vtbl->destroy(req, 1);
        }
        if ((hostStr.capAndFlag & kSsoFlag) == 0) {
            w57a_SMemFree(hostStr.data, g_w57a_freeTag, -6);
        }
        if ((portStr.capAndFlag & kSsoFlag) == 0) {
            w57a_SMemFree(portStr.data, g_w57a_freeTag, -6);
        }
    } else {
        char msgBuf[512]{};
        BnlLogBuf log{0, "missing host name in server URL prefix", msgBuf, 512, 0, 4, 0, "Downloader"};
        w57a_LogBegin(&log, kStdServerSetPath, 435);
        w57a_LogEnd(&log);
        w57a_LogFlush(&log);
        req->status = 3;
        req->step = 1;
        BnlDownloadServerSetResolveStep(req);
    }

    if (_InterlockedExchangeAdd(&req->refCount, -1) == 1) {
        req->vtbl->destroy(req, 1);
    }
    ReleaseStrong(ctrl);
}

} // namespace wow
