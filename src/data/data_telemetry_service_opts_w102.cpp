#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

using AllocLineFn = int64_t (*)(uint32_t, int32_t, const char*, int32_t, int32_t);
using CopyOptsFn = void (*)(int64_t, const void*);
using ParseUrlFn = void (*)(void*, const void*);
using SetStrFn = void (*)(int64_t, uint64_t, uint64_t);
using GetLogLvlFn = int32_t (*)();
using LogFn = void (*)(const char*, int32_t, const char*, int32_t, const char*, ...);
using PlatformCtorFn = void (*)(int64_t);
using PersistCreateFn = uint64_t* (*)(void*, int32_t);
using RetryCtorFn = void (*)(int64_t, const void*);
using MakeDefCtxFn = void (*)(void*, uint8_t*);
using SetCtxFn = void (*)(int64_t, int64_t);
using FreeFn = void (*)(uint64_t, const char*, uint32_t);

const auto fn_allocLine = reinterpret_cast<AllocLineFn>(0x14020ACE0ULL);
const auto fn_copyOpts = reinterpret_cast<CopyOptsFn>(0x140372610ULL);
const auto fn_parseUrl = reinterpret_cast<ParseUrlFn>(0x14038A720ULL);
const auto fn_setStr = reinterpret_cast<SetStrFn>(0x140200F20ULL);
const auto fn_logLvl = reinterpret_cast<GetLogLvlFn>(0x140373570ULL);
const auto fn_log = reinterpret_cast<LogFn>(0x1404EACC0ULL);
const auto fn_platCtor = reinterpret_cast<PlatformCtorFn>(0x14038A790ULL);
const auto fn_persistCreate = reinterpret_cast<PersistCreateFn>(0x140370300ULL);
const auto fn_retryCtor = reinterpret_cast<RetryCtorFn>(0x140382920ULL);
const auto fn_makeDefCtx = reinterpret_cast<MakeDefCtxFn>(0x1403755B0ULL);
const auto fn_setCtx = reinterpret_cast<SetCtxFn>(0x1403AE3D0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static void* const g_vtblOpts = reinterpret_cast<void*>(0x1426A5EC8ULL);
static void* const g_vtblPlat = reinterpret_cast<void*>(0x1426A5EE8ULL);
static void* const g_vtblTime = reinterpret_cast<void*>(0x1426A5B48ULL);
static void* const g_vtblTimeImpl = reinterpret_cast<void*>(0x1426A5730ULL);
static void* const g_vtblRetry = reinterpret_cast<void*>(0x1426A59C8ULL);
const char* const kTagD = reinterpret_cast<const char*>(0x142BE55A0ULL);
const char* const kMemShared =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
const char* const kSvcOpts =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service_options.cpp";

static inline uint32_t fnvMem() {
    uint32_t h = 2166136261u;
    for (const char* p = kMemShared + 1; *p; ++p) h = 16777619u * (h ^ static_cast<uint8_t>(*p));
    return h;
}

static inline void releaseRef(volatile long* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(ctrl + 2, -1) == 1) {
        auto vt = *reinterpret_cast<void***>(*reinterpret_cast<int64_t*>(const_cast<long*>(ctrl)));
        reinterpret_cast<void (*)(volatile long*)>(vt[2])(ctrl);
        if (_InterlockedExchangeAdd(ctrl + 3, -1) == 1) {
            reinterpret_cast<void (*)(volatile long*)>(vt[3])(ctrl);
        }
    }
}

static inline bool tryAddRef(int64_t ctrl) {
    if (!ctrl) return false;
    auto* c = reinterpret_cast<volatile long*>(ctrl + 8);
    long v = *c;
    while (v) {
        long prev = _InterlockedCompareExchange(c, v + 1, v);
        if (prev == v) return true;
        v = prev;
    }
    return false;
}

} // namespace

// 0x140372C20 (2347B) - DataTelemetryCreateServiceOptions
int64_t DataTelemetryCreateServiceOptions(int64_t outPtr, const uint64_t* srcOpts) {
    auto* out = reinterpret_cast<uint64_t*>(outPtr);
    int64_t ctrl = fn_allocLine(576, 11, kMemShared, static_cast<int32_t>(fnvMem()), 920);
    if (ctrl) {
        *reinterpret_cast<int32_t*>(ctrl + 8) = 1;
        *reinterpret_cast<int32_t*>(ctrl + 12) = 1;
        *reinterpret_cast<void**>(ctrl) = g_vtblOpts;
        fn_copyOpts(ctrl + 16, srcOpts);
    }
    int64_t obj = ctrl + 16;

    uint64_t urlRes[11]{};
    fn_parseUrl(urlRes, srcOpts + 26);
    bool validUrl = *reinterpret_cast<const uint8_t*>(urlRes + 10) != 0;

    if (!validUrl) {
        if (fn_logLvl() && fn_logLvl() <= 4) {
            fn_log("Telemetry", 4, kSvcOpts, 54, "ServiceOptions.ingestBaseUrl: %s is invalid");
        }
        out[0] = (ctrl && tryAddRef(ctrl)) ? static_cast<uint64_t>(obj) : 0;
        out[1] = static_cast<uint64_t>(ctrl);
        *reinterpret_cast<uint8_t*>(out + 2) = 0;
        if (static_cast<int64_t>(urlRes[7]) >= 0) fn_free(urlRes[5], kTagD, 0xFFFFFFFAu);
        if (static_cast<int64_t>(urlRes[2]) >= 0) fn_free(urlRes[0], kTagD, 0xFFFFFFFAu);
        releaseRef(reinterpret_cast<volatile long*>(ctrl));
        return outPtr;
    }

    fn_setStr(ctrl + 224, urlRes[0], urlRes[1]);
    if (!srcOpts[1]) {
        *reinterpret_cast<uint64_t*>(ctrl + 24) = 1000;
        if (fn_logLvl() && fn_logLvl() <= 3)
            fn_log("Telemetry", 3, kSvcOpts, 64, "ServiceOptions.maxQueueSize: %zu is invalid, adjusted it to %zu");
    }
    if (!srcOpts[23]) {
        *reinterpret_cast<uint64_t*>(ctrl + 200) = 5;
        if (fn_logLvl() && fn_logLvl() <= 3)
            fn_log("Telemetry", 3, kSvcOpts, 71, "ServiceOptions.maxBatchSize: %zu is invalid, adjusted it to %zu");
    }
    if (static_cast<int64_t>(srcOpts[24]) <= 0) {
        *reinterpret_cast<int64_t*>(ctrl + 208) = 5000000000LL;
        if (fn_logLvl() && fn_logLvl() <= 3)
            fn_log("Telemetry", 3, kSvcOpts, 79, "ServiceOptions.batchTimeout: %lld is invalid, adjusted it to %lld");
    }
    if (static_cast<int64_t>(srcOpts[58]) <= 0) {
        *reinterpret_cast<int64_t*>(ctrl + 480) = 300000000000LL;
        if (fn_logLvl() && fn_logLvl() <= 3)
            fn_log("Telemetry", 3, kSvcOpts, 87, "ServiceOptions.httpMaxTimeout: %lld is invalid, adjusted it to %lld");
    }

    if (!srcOpts[62]) {
        if (fn_logLvl() && fn_logLvl() <= 1)
            fn_log("Telemetry", 1, kSvcOpts, 92, "ServiceOptions: using default platform implementation");
        int64_t p = fn_allocLine(344, 11, kMemShared, static_cast<int32_t>(fnvMem()), 920);
        if (p) {
            *reinterpret_cast<int32_t*>(p + 8) = 1;
            *reinterpret_cast<int32_t*>(p + 12) = 1;
            *reinterpret_cast<void**>(p) = g_vtblPlat;
            fn_platCtor(p + 16);
        }
        auto* old = *reinterpret_cast<volatile long**>(ctrl + 520);
        *reinterpret_cast<int64_t*>(ctrl + 512) = p + 16;
        *reinterpret_cast<int64_t*>(ctrl + 520) = p;
        releaseRef(old);
    }

    if (!srcOpts[68]) {
        if (fn_logLvl() && fn_logLvl() <= 1)
            fn_log("Telemetry", 1, kSvcOpts, 98, "ServiceOptions: using default time source implementation");
        int64_t p = fn_allocLine(24, 11, kMemShared, static_cast<int32_t>(fnvMem()), 920);
        if (p) {
            *reinterpret_cast<int32_t*>(p + 8) = 1;
            *reinterpret_cast<int32_t*>(p + 12) = 1;
            *reinterpret_cast<void**>(p) = g_vtblTime;
            *reinterpret_cast<void**>(p + 16) = g_vtblTimeImpl;
        }
        auto* old = *reinterpret_cast<volatile long**>(ctrl + 568);
        *reinterpret_cast<int64_t*>(ctrl + 560) = p + 16;
        *reinterpret_cast<int64_t*>(ctrl + 568) = p;
        releaseRef(old);
    }

    if (!srcOpts[64]) {
        if (fn_logLvl() && fn_logLvl() <= 1)
            fn_log("Telemetry", 1, kSvcOpts, 104, "ServiceOptions: using default persistence implementation");
        uint64_t pair[2]{};
        fn_persistCreate(pair, 0);
        auto* old = *reinterpret_cast<volatile long**>(ctrl + 536);
        *reinterpret_cast<uint64_t*>(ctrl + 528) = pair[0];
        *reinterpret_cast<uint64_t*>(ctrl + 536) = pair[1];
        releaseRef(old);
    }

    if (!srcOpts[66]) {
        if (fn_logLvl() && fn_logLvl() <= 1)
            fn_log("Telemetry", 1, kSvcOpts, 110, "ServiceOptions: using default retry policy implementation");
        int64_t p = fn_allocLine(48, 11, kMemShared, static_cast<int32_t>(fnvMem()), 920);
        if (p) {
            *reinterpret_cast<int32_t*>(p + 8) = 1;
            *reinterpret_cast<int32_t*>(p + 12) = 1;
            *reinterpret_cast<void**>(p) = g_vtblRetry;
            fn_retryCtor(p + 16, srcOpts);
        }
        auto* old = *reinterpret_cast<volatile long**>(ctrl + 552);
        *reinterpret_cast<int64_t*>(ctrl + 544) = p + 16;
        *reinterpret_cast<int64_t*>(ctrl + 552) = p;
        releaseRef(old);
    }

    uint64_t ctxPair[3]{};
    fn_makeDefCtx(ctxPair, reinterpret_cast<uint8_t*>(ctrl + 16));
    uint8_t ctxOk = *reinterpret_cast<const uint8_t*>(ctxPair + 2);
    if (ctxPair[1] && tryAddRef(static_cast<int64_t>(ctxPair[1])) && ctxPair[0]) {
        fn_setCtx(ctrl + 32, static_cast<int64_t>(ctxPair[0]));
    }
    if (!ctxOk && fn_logLvl() && fn_logLvl() <= 4) {
        fn_log("Telemetry", 4, kSvcOpts, 136, "Failed to validated default context");
    }

    out[0] = (ctrl && tryAddRef(ctrl)) ? static_cast<uint64_t>(obj) : 0;
    out[1] = static_cast<uint64_t>(ctrl);
    *reinterpret_cast<uint8_t*>(out + 2) = ctxOk;

    releaseRef(reinterpret_cast<volatile long*>(ctxPair[1]));
    if (static_cast<int64_t>(urlRes[7]) >= 0) fn_free(urlRes[5], kTagD, 0xFFFFFFFAu);
    if (static_cast<int64_t>(urlRes[2]) >= 0) fn_free(urlRes[0], kTagD, 0xFFFFFFFAu);
    releaseRef(reinterpret_cast<volatile long*>(ctrl));
    return outPtr;
}

} // namespace wow
