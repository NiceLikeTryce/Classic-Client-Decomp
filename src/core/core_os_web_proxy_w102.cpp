#include "wow/core.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>
#include <malloc.h>

namespace wow {

namespace {

using AllocRawFn = void* (*)(uint64_t, int32_t, const char*, int32_t, int32_t, int32_t);
using AllocLineFn = void* (*)(uint32_t, int32_t, const char*, int32_t, int32_t);
using FreeFn = void (*)(uint64_t, const char*, uint32_t);
using FreeRawFn = void (*)(void*);
using MeasureWFn = int32_t (*)(const char*, int32_t, int64_t);
using ConvertWFn = int32_t (*)(uint16_t*, int32_t, const char*, int32_t, int64_t, int64_t);
using GrowVecFn = void (*)(void*, int64_t);
using FlushVecFn = void (*)(void*);
using PushPtrFn = void (*)(void*, void*);
using SplitHostFn = void (*)(const uint16_t*, int64_t, void*);
using MatchBypassFn = uint8_t (*)(uint64_t, const uint16_t*, int64_t, void*);
using StrCmpWFn = int32_t (*)(uint64_t, const uint16_t*, int64_t);

const auto fn_allocRaw = reinterpret_cast<AllocRawFn>(0x14020BCA0ULL);
const auto fn_allocLine = reinterpret_cast<AllocLineFn>(0x14020ACE0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_freeRaw = reinterpret_cast<FreeRawFn>(0x14020B000ULL);
const auto fn_measureW = reinterpret_cast<MeasureWFn>(0x140205D70ULL);
const auto fn_convertW = reinterpret_cast<ConvertWFn>(0x140205B50ULL);
const auto fn_growVec = reinterpret_cast<GrowVecFn>(0x1411E30B0ULL);
const auto fn_flushVec = reinterpret_cast<FlushVecFn>(0x1411E1E40ULL);
const auto fn_pushPtr = reinterpret_cast<PushPtrFn>(0x1411E1DC0ULL);
const auto fn_splitHost = reinterpret_cast<SplitHostFn>(0x1411E3C60ULL);
const auto fn_matchBypass = reinterpret_cast<MatchBypassFn>(0x1411E31C0ULL);
const auto fn_cmpW = reinterpret_cast<StrCmpWFn>(0x1411E1D60ULL);

static volatile long long* const g_winHttpSess = reinterpret_cast<volatile long long*>(0x142F45BE0ULL);
static const char* const kProxyPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsWebProxy.cpp";
static const char* const kTagFixedW = reinterpret_cast<const char*>(0x142C28018ULL);

struct ScopeList {
    uint64_t vtbl;
    uint64_t pad[4];
    uint32_t count;
    uint32_t pad2;
    void** ptr;
    uint64_t inlineSlots[8];
    uint32_t inlineCount;
    uint32_t pad3;

    void track(void* p) {
        if (!p) return;
        if (inlineCount == 0xFFFFFFFFu) {
            fn_growVec(&count, 1);
            ptr[count++] = p;
        } else {
            if (inlineCount == 10u) {
                fn_flushVec(&count);
                fn_growVec(&count, 1);
                ptr[count++] = p;
            } else {
                inlineSlots[inlineCount++] = reinterpret_cast<uint64_t>(p);
            }
        }
    }
};

static inline uint32_t fnvProxy() {
    uint32_t h = 2166136261u;
    for (const char* p = kProxyPath + 1; *p; ++p) h = 16777619u * (h ^ static_cast<uint8_t>(*p));
    return h;
}

static void releaseScope(ScopeList* s) {
    uint32_t n = (s->inlineCount == 0xFFFFFFFFu) ? s->count : s->inlineCount;
    uint64_t* base = (s->inlineCount == 0xFFFFFFFFu) ? reinterpret_cast<uint64_t*>(s->ptr) : reinterpret_cast<uint64_t*>(&s->count);
    auto* target = (s->vtbl & 1u) ? reinterpret_cast<uint64_t*>(s->vtbl & ~1ULL) : &s->vtbl;
    for (uint32_t i = 0; i < n; ++i) {
        uint64_t val = base[i];
        auto vt = *reinterpret_cast<void***>(*target);
        reinterpret_cast<void (*)(uint64_t*, uint64_t*)>(vt[1])(target, &val);
    }
    if (s->inlineCount == 0xFFFFFFFFu) {
        if (s->ptr) fn_free(reinterpret_cast<uint64_t>(s->ptr), kTagFixedW, 0xFFFFFFFEu);
    } else {
        s->inlineCount = 0;
    }
    if (target) {
        auto vt = *reinterpret_cast<void***>(*target);
        reinterpret_cast<void (*)(uint64_t*, uint64_t)>(vt[0])(target, 0);
        if (s->vtbl & 1u) fn_free(s->vtbl & ~1ULL, nullptr, 0xFFFFFFFAu);
    }
}

} // namespace

// 0x1411E2520 (2958B) - CoreResolveOsWebProxy
uint8_t CoreResolveOsWebProxy(const char* url, char** outProxy, const char* userAgent) {
    ScopeList allocA{}, allocB{};
    allocA.vtbl = 1;
    allocB.vtbl = 1;

    uint8_t ok = 0;
    int32_t urlLen = fn_measureW(url, 0x7FFFFFFF, 0);
    if (urlLen <= 0) { releaseScope(&allocB); releaseScope(&allocA); return 0; }

    uint16_t* wUrl = nullptr;
    if (urlLen <= 128) {
        wUrl = static_cast<uint16_t*>(_alloca(static_cast<size_t>(urlLen) * 2));
    } else {
        wUrl = static_cast<uint16_t*>(fn_allocLine(static_cast<uint32_t>(urlLen) * 2, 19, kProxyPath, static_cast<int32_t>(fnvProxy()), 1112));
        allocA.track(wUrl);
    }
    if (fn_convertW(wUrl, urlLen, url, 0x7FFFFFFF, 0, 0)) {
        releaseScope(&allocB); releaseScope(&allocA); return 0;
    }
    wUrl[urlLen - 1] = 0;

    if (!userAgent || !*userAgent) userAgent = "Battle.net Web Client";
    int32_t uaLen = fn_measureW(userAgent, 0x7FFFFFFF, 0);
    if (uaLen <= 0) { releaseScope(&allocB); releaseScope(&allocA); return 0; }

    uint16_t* wUa = nullptr;
    if (uaLen <= 128) {
        wUa = static_cast<uint16_t*>(_alloca(static_cast<size_t>(uaLen) * 2));
    } else {
        wUa = static_cast<uint16_t*>(fn_allocLine(static_cast<uint32_t>(uaLen) * 2, 19, kProxyPath, static_cast<int32_t>(fnvProxy()), 1132));
        fn_pushPtr(&allocA, wUa);
    }
    if (fn_convertW(wUa, uaLen, userAgent, 0x7FFFFFFF, 0, 0)) {
        releaseScope(&allocB); releaseScope(&allocA); return 0;
    }
    wUa[uaLen - 1] = 0;

    using OpenFn = int64_t (*)(uint16_t*, uint64_t, uint64_t, uint64_t, uint32_t);
    using CloseFn = void (*)(int64_t);
    using GetIeFn = uint32_t (*)(void*);
    using GetDefFn = uint32_t (*)(void*);
    using GetProxyFn = uint32_t (*)(int64_t, uint16_t*, void*, void*);
    using WideToUtf8Fn = int32_t (*)(uint32_t, uint32_t, const uint16_t*, uint32_t, char*, int32_t, uint64_t, uint64_t);

    int64_t sess = *g_winHttpSess;
    if (!sess) {
        sess = reinterpret_cast<OpenFn>(0)(wUa, 0, 0, 0, 0);
        if (!sess) { releaseScope(&allocB); releaseScope(&allocA); return 0; }
        if (_InterlockedCompareExchange64(g_winHttpSess, sess, 0)) {
            reinterpret_cast<CloseFn>(0)(sess);
            sess = *g_winHttpSess;
            if (!sess) { releaseScope(&allocB); releaseScope(&allocA); return 0; }
        }
    }

    struct ProxyInfo { uint32_t access; uint32_t pad; uint16_t* proxy; uint16_t* bypass; } info{};
    struct IeCfg { uint32_t autoDetect; uint32_t pad; uint16_t* autoUrl; uint16_t* proxy; uint16_t* bypass; } ie{};

    bool got = false;
    if (reinterpret_cast<GetIeFn>(0)(&ie)) {
        fn_pushPtr(&allocB, ie.proxy);
        fn_pushPtr(&allocB, ie.bypass);
        fn_pushPtr(&allocB, ie.autoUrl);
        if (ie.autoDetect) {
            struct { uint32_t flags, autoFlags; uint64_t url, rsv; uint32_t pad, logOn; } ao{ 1, 3, 0, 0, 0, 1 };
            got = reinterpret_cast<GetProxyFn>(0)(sess, wUrl, &ao, &info) != 0;
        }
        if (!got && ie.autoUrl) {
            struct { uint32_t flags, autoFlags; uint16_t* url; uint64_t rsv; uint32_t pad, logOn; } ao{ 2, 0, ie.autoUrl, 0, 0, 1 };
            info = {};
            got = reinterpret_cast<GetProxyFn>(0)(sess, wUrl, &ao, &info) != 0;
        }
        if (!got && ie.proxy) {
            info.access = 3;
            info.proxy = ie.proxy;
            info.bypass = ie.bypass;
            got = true;
        }
    }
    if (!got) {
        info = {};
        if (!reinterpret_cast<GetDefFn>(0)(&info) || info.access == 1) {
            releaseScope(&allocB); releaseScope(&allocA); return 0;
        }
    }
    fn_pushPtr(&allocB, info.proxy);
    fn_pushPtr(&allocB, info.bypass);

    if (info.proxy && info.access == 3) {
        uint64_t hostParts[2]{};
        fn_splitHost(wUrl, urlLen - 1, hostParts);
        if (!info.bypass || !fn_matchBypass(reinterpret_cast<uint64_t>(info.bypass), wUrl, urlLen - 1, hostParts)) {
            const uint16_t* p = info.proxy;
            const uint16_t* start = p;
            const uint16_t* eq = nullptr;
            const uint16_t* schemeEnd = nullptr;
            bool sawColon = false;
            while (true) {
                uint16_t ch = *p;
                if (ch == ':' ) { sawColon = true; ++p; continue; }
                if (ch == '/' && sawColon && !schemeEnd) { schemeEnd = p - 1; sawColon = false; ++p; continue; }
                if (ch == '=') { if (!eq) eq = p; ++p; continue; }
                if (ch == 0 || ch == '\t' || ch == '\n' || ch == '\f' || ch == '\r' || ch == ' ' || ch == ';') {
                    if (p != start && eq && (!schemeEnd || eq < schemeEnd)) {
                        if (hostParts[1] == static_cast<uint64_t>(eq - start) &&
                            !fn_cmpW(hostParts[0], start, static_cast<int64_t>(hostParts[1]))) {
                            start = eq + 1;
                        } else {
                            start = nullptr;
                        }
                    }
                    if (start && p != start) {
                        uint64_t len = static_cast<uint64_t>(p - start);
                        if (len <= 0x7FFFFFFFu) {
                            int32_t utf8Len = reinterpret_cast<WideToUtf8Fn>(0)(65001, 0, start, static_cast<uint32_t>(len), nullptr, 0, 0, 0);
                            if (utf8Len > 0) {
                                bool hasScheme = false;
                                if (len >= 3) {
                                    for (uint64_t k = 0; k + 2 < len; ++k) {
                                        if (start[k] == ':' && start[k + 1] == '/' && start[k + 2] == '/') { hasScheme = true; break; }
                                    }
                                }
                                char* buf;
                                char* writeDst;
                                if (hasScheme) {
                                    buf = static_cast<char*>(fn_allocLine(static_cast<uint32_t>(utf8Len) + 1, 19, kProxyPath, static_cast<int32_t>(fnvProxy()), 1291));
                                    buf[utf8Len] = '\0';
                                    writeDst = buf;
                                } else {
                                    buf = static_cast<char*>(fn_allocLine(static_cast<uint32_t>(utf8Len) + 9, 19, kProxyPath, static_cast<int32_t>(fnvProxy()), 1296));
                                    std::memcpy(buf, "http://", 7);
                                    buf[utf8Len + 7] = '/';
                                    buf[utf8Len + 8] = '\0';
                                    writeDst = buf + 7;
                                }
                                if (reinterpret_cast<WideToUtf8Fn>(0)(65001, 0, start, static_cast<uint32_t>(len), writeDst, utf8Len, 0, 0) == utf8Len) {
                                    *outProxy = buf;
                                    ok = 1;
                                } else {
                                    fn_freeRaw(buf);
                                }
                            }
                        }
                        break;
                    }
                    if (!ch) break;
                    start = p + 1;
                    eq = nullptr;
                    schemeEnd = nullptr;
                    sawColon = false;
                    ++p;
                } else {
                    sawColon = false;
                    ++p;
                }
            }
        }
    }

    releaseScope(&allocB);
    releaseScope(&allocA);
    return ok;
}

} // namespace wow
