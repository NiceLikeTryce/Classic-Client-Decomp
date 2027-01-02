#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using MakeDirFn = void (*)(const char*, int32_t, int32_t);
using OpenLogFn = void (*)(const char*, int32_t, void**);
using GetTimeMsFn = uint32_t (*)();
using LogWriteFn = void (*)(void*, const char*);
using LogFlushFn = void (*)(void*);
using CopyEntryFn = void (*)(void*, const void*);
using DtorEntryFn = void (*)(void*);
using GetStrFn = void* (*)(void*);
using StrReserveFn = void (*)(void*, uint64_t);
using StrMoveFn = void (*)(void*, void*);
using BuildReqFn = void (*)(void*, uint32_t, uint32_t, void*, void*, void*, void*, void*, void*, void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using GetCvarFn = uint8_t* (*)(const char*);
using GetRegionFn = int32_t (*)();
using MemMoveFn = void* (*)(void*, const void*, uint64_t);
using SubmitFn = uint8_t (*)(void*, void**);
using AllocFn = uint8_t* (*)(uint64_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using WrapFn = void (*)(uint8_t, uint8_t);
using DtorReqFn = void (*)(void*);

const auto fn_makeDir = reinterpret_cast<MakeDirFn>(0x1411CA7F0ULL);
const auto fn_openLog = reinterpret_cast<OpenLogFn>(0x14020E4D0ULL);
const auto fn_getTimeMs = reinterpret_cast<GetTimeMsFn>(0x1411CEFD0ULL);
const auto fn_logWrite = reinterpret_cast<LogWriteFn>(0x14020F6A0ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x14020EE20ULL);
const auto fn_copySub = reinterpret_cast<CopyEntryFn>(0x14027DD60ULL);
const auto fn_dtorEntry = reinterpret_cast<DtorEntryFn>(0x1416A26B0ULL);
const auto fn_getA = reinterpret_cast<GetStrFn>(0x142452D80ULL);
const auto fn_getB = reinterpret_cast<GetStrFn>(0x142452C90ULL);
const auto fn_getC = reinterpret_cast<GetStrFn>(0x141BB4EA0ULL);
const auto fn_getD = reinterpret_cast<GetStrFn>(0x142452BF0ULL);
const auto fn_getE = reinterpret_cast<GetStrFn>(0x142452E70ULL);
const auto fn_strReserve = reinterpret_cast<StrReserveFn>(0x1401FF710ULL);
const auto fn_strMove = reinterpret_cast<StrMoveFn>(0x140213C90ULL);
const auto fn_buildReq = reinterpret_cast<BuildReqFn>(0x141F8BAD0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_getCvar = reinterpret_cast<GetCvarFn>(0x1406CDB60ULL);
const auto fn_getRegion = reinterpret_cast<GetRegionFn>(0x1408A5AD0ULL);
const auto fn_memmove = reinterpret_cast<MemMoveFn>(0x1404FFE30ULL);
const auto fn_submitCheckout = reinterpret_cast<SubmitFn>(0x141F8ACF0ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_notifyWrap = reinterpret_cast<WrapFn>(0x1416FFFA0ULL);
const auto fn_dtorReq = reinterpret_cast<DtorReqFn>(0x141743160ULL);

static void** const g_logHandle = reinterpret_cast<void**>(0x1431B0958ULL);
static uint32_t* const g_logFlags = reinterpret_cast<uint32_t*>(0x1431B09B0ULL);
static uint8_t* const g_logOpen = reinterpret_cast<uint8_t*>(0x1431B09B4ULL);
static uint8_t* const g_logState = reinterpret_cast<uint8_t*>(0x1431B09B5ULL);
static uint32_t* const g_logStart = reinterpret_cast<uint32_t*>(0x1431B09B8ULL);
static uint32_t* const g_logTimeout = reinterpret_cast<uint32_t*>(0x1431B09BCULL);
static uint32_t* const g_logErr = reinterpret_cast<uint32_t*>(0x142BB98F4ULL);
static uint8_t* const g_logFlagA = reinterpret_cast<uint8_t*>(0x1431B0960ULL);
static uint8_t* const g_logFlagB = reinterpret_cast<uint8_t*>(0x1431B0961ULL);
static void** const g_checkoutProv = reinterpret_cast<void**>(0x1431B0968ULL);
static const uint8_t* const g_hwFlag = reinterpret_cast<const uint8_t*>(0x143365BA8ULL);
static const char* const kTagStr = reinterpret_cast<const char*>(0x142BE55A0ULL);
static const void* const kWrapVtbl = reinterpret_cast<const void*>(0x142804788ULL);
static const char* const kCheckoutSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\CSimpleCheckoutFrame.cpp";
static const char* const kCnNavUrl = "https://www.battlenet.com.cn/shop/blizzard-checkout/NavBar";
static const char* const kCnSsoUrl =
    "https://www.battlenet.com.cn/login/sso?ref=https://www.battlenet.com.cn/shop/blizzard-checkout/loading";

struct SmallStr {
    char* ptr;
    uint64_t len;
    uint64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr) == 0x28, "SmallStr size");

static inline void initSmallStr(SmallStr* s) {
    s->ptr = s->inlineBuf;
    s->len = 0;
    s->cap = 0x800000000000000FULL;
    s->inlineBuf[0] = '\0';
}

static inline void freeSmallStr(SmallStr* s) {
    if (!(s->cap & 0x8000000000000000ULL)) {
        fn_free(s->ptr, kTagStr, -6, 0);
    }
}

static inline uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) h = 16777619u * (h ^ static_cast<uint8_t>(*s++));
    return h;
}

} // namespace

// 0x141744190 (1692B) - CheckoutFrameOpen
uint8_t CheckoutFrameOpen(uint8_t* frame, int32_t productId) {
    if (!*g_logHandle) {
        fn_makeDir("Logs", 0, 0);
        fn_openLog("Logs\\Checkout.log", static_cast<int32_t>(*g_logFlags), g_logHandle);
        *g_logFlags |= 4u;
        *g_logOpen = 1;
        *g_logStart = fn_getTimeMs();
        *g_logTimeout = fn_getTimeMs() + 15000u;
        *g_logState = 0;
        *g_logErr = 0xFFFFFFFFu;
        *g_logFlagA = 0;
        *g_logFlagB = 0;
        if (*g_logHandle) {
            fn_logWrite(*g_logHandle, "OpenCheckout");
            fn_logFlush(*g_logHandle);
        }
    }

    SmallStr outTag{};
    initSmallStr(&outTag);
    uint8_t tmpA[0x180]{}, tmpB[0x180]{}, entry[0x180]{};
    bool usedA = false, usedB = false;
    uint8_t* src = nullptr;

    if (void* prov = *g_checkoutProv) {
        auto fnGet = reinterpret_cast<uint8_t* (*)(void*, void*, int32_t, SmallStr*)>(*reinterpret_cast<void***>(prov)[0]);
        src = fnGet(prov, tmpA, productId, &outTag);
        usedA = true;
    } else {
        tmpB[0x178] = 0;
        src = tmpB;
        usedB = true;
    }

    entry[0x178] = src[0x178];
    if (entry[0x178]) {
        std::memcpy(entry, src, 8);
        for (int i = 0; i < 9; ++i) {
            fn_copySub(entry + 8 + i * 0x28, src + 8 + i * 0x28);
        }
        entry[0x170] = src[0x170];
    }
    if (usedB && tmpB[0x178]) { fn_dtorEntry(tmpB); tmpB[0x178] = 0; }
    if (usedA && tmpA[0x178]) { fn_dtorEntry(tmpA); }

    bool ok = false;
    if (entry[0x178] && (*reinterpret_cast<const uint32_t*>(frame + 0x1CC) & 2u)) {
        SmallStr sA{}, sB{}, sC{}, sD{}, sE{}, wowStr{};
        void* pA = fn_getA(&sA);
        void* pB = fn_getB(&sB);
        initSmallStr(&wowStr);
        fn_strReserve(&wowStr, 3);
        std::memcpy(wowStr.ptr, "WoW", 4);
        wowStr.len = 3;
        void* pC = fn_getC(&sC);

        uint8_t req[0x3E0]{};
        fn_buildReq(req,
                    *reinterpret_cast<const uint32_t*>(frame + 0x318),
                    *reinterpret_cast<const uint32_t*>(frame + 0x31C),
                    entry, &outTag, pC, &wowStr,
                    *reinterpret_cast<void**>(frame + 0xBC0),
                    *reinterpret_cast<void**>(frame + 0xBC8),
                    pB);
        (void)pA;
        freeSmallStr(&sC);
        freeSmallStr(&wowStr);
        freeSmallStr(&sB);
        freeSmallStr(&sA);

        req[0x398] = *g_hwFlag;
        req[0x399] = 1;
        fn_strMove(req + 0x348, fn_getD(&sD));
        freeSmallStr(&sD);
        fn_strMove(req + 0x370, fn_getE(&sE));
        freeSmallStr(&sE);

        uint8_t* cvar = fn_getCvar("BrowserEnableHardwareAcceleration");
        req[0x3D0] = (cvar && *reinterpret_cast<const int32_t*>(cvar + 0x5C)) ? 1 : 0;

        if (fn_getRegion() == 5) {
            auto* nav = reinterpret_cast<SmallStr*>(req + 0x1C0);
            fn_strReserve(nav, 0x3A);
            fn_memmove(nav->ptr, kCnNavUrl, 0x3A);
            nav->ptr[0x3A] = '\0';
            nav->len = 0x3A;

            auto* sso = reinterpret_cast<SmallStr*>(req + 0x1E8);
            fn_strReserve(sso, 0x66);
            fn_memmove(sso->ptr, kCnSsoUrl, 0x66);
            sso->ptr[0x66] = '\0';
            sso->len = 0x66;
        }

        auto** handleOut = reinterpret_cast<void**>(frame + 0xBA0);
        ok = fn_submitCheckout(req, handleOut) != 0;
        if (ok && *handleOut) {
            uint8_t* wrap = fn_alloc(16, 0x23, kCheckoutSrc, fnv1a(kCheckoutSrc), 0x180, 0);
            *reinterpret_cast<const void**>(wrap) = kWrapVtbl;
            *reinterpret_cast<void**>(wrap + 8) = *handleOut;
            *reinterpret_cast<uint8_t**>(frame + 0xBB0) = wrap;
            fn_notifyWrap(2, 1);
            fn_dtorReq(req);
        }
    }

    if (entry[0x178]) { fn_dtorEntry(entry); entry[0x178] = 0; }
    freeSmallStr(&outTag);
    return ok ? 1 : 0;
}

} // namespace wow
