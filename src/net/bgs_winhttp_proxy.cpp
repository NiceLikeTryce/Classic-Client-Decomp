#include <wow/bgs_winhttp_proxy.h>

namespace wow {

struct BgsWinHttpIeProxyConfig {
    u32 autoDetect;
    u32 pad04;
    wchar_t* autoConfigUrl;
    wchar_t* proxy;
    wchar_t* proxyBypass;
};
static_assert(sizeof(BgsWinHttpIeProxyConfig) == 32, "BgsWinHttpIeProxyConfig size");

struct BgsWinHttpProxyInfo {
    u32 accessType;
    u32 pad04;
    wchar_t* proxy;
    wchar_t* proxyBypass;
};
static_assert(sizeof(BgsWinHttpProxyInfo) == 24, "BgsWinHttpProxyInfo size");

struct BgsWinHttpAutoProxyOpts {
    u32 flags;
    u32 autoDetectFlags;
    wchar_t* autoConfigUrl;
    void* reserved;
    u32 reservedLen;
    u32 autoLogonIfChallenged;
};
static_assert(sizeof(BgsWinHttpAutoProxyOpts) == 32, "BgsWinHttpAutoProxyOpts size");

extern u8 BgsUtf8ToUtf16(const char* src, size_t len, BgsWideInlineString* outWide, u32 flags, u32 replacement);
extern void BgsWideInlineStrCtorPtrLen(BgsWideInlineString* dst, const wchar_t* src, size_t len);
extern u8 BgsWideUrlMatchesBypass(const BgsWideInlineString* url, const BgsWideInlineString* bypassList);
extern u8 BgsConvertWideProxyToUtf8(const BgsWideInlineString* wideProxy, TactInlineString* outUtf8, u64 flags, u8 fallbackChar);
extern void TactFreeTagged(void* ptr, const char* tag, u64 line);

extern void* BgsWinHttpOpen(const wchar_t* userAgent, u32 accessType, const wchar_t* proxy,
                            const wchar_t* bypass, u32 flags);
extern u32 BgsWinHttpGetIeProxyConfig(BgsWinHttpIeProxyConfig* outCfg);
extern u32 BgsWinHttpGetDefaultProxyConfig(BgsWinHttpProxyInfo* outInfo);
extern u32 BgsWinHttpGetProxyForUrl(void* session, const wchar_t* url,
                                    const BgsWinHttpAutoProxyOpts* opts, BgsWinHttpProxyInfo* outInfo);
extern void BgsWinHttpGlobalFree(void* ptr);

extern void* g_bgsWinHttpSession;
extern const wchar_t* g_bgsWinHttpUserAgent;
extern const char g_bgsAllocTagWideStr[];

namespace bgs_proxy_detail {

constexpr u64 kInlineBit = 0x8000000000000000ULL;
constexpr u64 kDefaultFreeLine = 4294967290ULL;

static size_t WideLen(const wchar_t* s) {
    size_t n = 0;
    while (s[n] != 0) {
        ++n;
    }
    return n;
}

static void FreeWide(BgsWideInlineString* s) {
    if ((s->capacityAndFlags & kInlineBit) == 0) {
        TactFreeTagged(s->data, g_bgsAllocTagWideStr, kDefaultFreeLine);
    }
}

static bool MatchesBypass(const BgsWideInlineString* url, const wchar_t* bypass) {
    if (bypass == nullptr) {
        return false;
    }
    BgsWideInlineString tmp{};
    BgsWideInlineStrCtorPtrLen(&tmp, bypass, WideLen(bypass));
    const u8 hit = BgsWideUrlMatchesBypass(url, &tmp);
    FreeWide(&tmp);
    return hit != 0;
}

static bool ExtractProxyUtf8(const wchar_t* proxyStr, TactInlineString* outUtf8) {
    if (proxyStr == nullptr) {
        return true;
    }
    BgsWideInlineString tmp{};
    BgsWideInlineStrCtorPtrLen(&tmp, proxyStr, WideLen(proxyStr));
    const u8 ok = BgsConvertWideProxyToUtf8(&tmp, outUtf8, 1, '?');
    FreeWide(&tmp);
    return ok != 0;
}

} // namespace bgs_proxy_detail

bool BgsResolveWinHttpProxyForUrl(const TactInlineString* targetUrl,
                                  TactInlineString* outProxyUrl) {
    BgsWideInlineString wideUrl{};
    wideUrl.data = wideUrl.inlineBuf;
    wideUrl.length = 0;
    wideUrl.capacityAndFlags = bgs_proxy_detail::kInlineBit | 15ULL;
    wideUrl.inlineBuf[0] = 0;

    if (!BgsUtf8ToUtf16(targetUrl->data, targetUrl->length, &wideUrl, 1, 65533)) {
        bgs_proxy_detail::FreeWide(&wideUrl);
        return false;
    }

    if (g_bgsWinHttpSession == nullptr) {
        g_bgsWinHttpSession = BgsWinHttpOpen(g_bgsWinHttpUserAgent, 0, nullptr, nullptr, 0x10000000U);
        if (g_bgsWinHttpSession == nullptr) {
            bgs_proxy_detail::FreeWide(&wideUrl);
            return false;
        }
    }

    bool resolved = false;
    BgsWinHttpIeProxyConfig ieCfg{};
    if (BgsWinHttpGetIeProxyConfig(&ieCfg) == 0) {
        BgsWinHttpProxyInfo defInfo{};
        if (BgsWinHttpGetDefaultProxyConfig(&defInfo) != 0 && defInfo.accessType != 1U) {
            if (!bgs_proxy_detail::MatchesBypass(&wideUrl, defInfo.proxyBypass)) {
                resolved = bgs_proxy_detail::ExtractProxyUtf8(defInfo.proxy, outProxyUrl);
            }
        }
        if (defInfo.proxy != nullptr) {
            BgsWinHttpGlobalFree(defInfo.proxy);
        }
        if (defInfo.proxyBypass != nullptr) {
            BgsWinHttpGlobalFree(defInfo.proxyBypass);
        }
    } else {
        if (ieCfg.autoDetect != 0) {
            BgsWinHttpAutoProxyOpts opts{};
            opts.flags = 1;
            opts.autoDetectFlags = 3;
            opts.autoLogonIfChallenged = 1;
            BgsWinHttpProxyInfo info{};
            if (BgsWinHttpGetProxyForUrl(g_bgsWinHttpSession, wideUrl.data, &opts, &info) != 0) {
                resolved = bgs_proxy_detail::ExtractProxyUtf8(info.proxy, outProxyUrl);
            }
            if (info.proxy != nullptr) {
                BgsWinHttpGlobalFree(info.proxy);
            }
            if (info.proxyBypass != nullptr) {
                BgsWinHttpGlobalFree(info.proxyBypass);
            }
        }

        if (!resolved && ieCfg.autoConfigUrl != nullptr) {
            BgsWinHttpAutoProxyOpts opts{};
            opts.flags = 2;
            opts.autoConfigUrl = ieCfg.autoConfigUrl;
            opts.autoLogonIfChallenged = 1;
            BgsWinHttpProxyInfo info{};
            if (BgsWinHttpGetProxyForUrl(g_bgsWinHttpSession, wideUrl.data, &opts, &info) != 0) {
                resolved = bgs_proxy_detail::ExtractProxyUtf8(info.proxy, outProxyUrl);
            }
            if (info.proxy != nullptr) {
                BgsWinHttpGlobalFree(info.proxy);
            }
            if (info.proxyBypass != nullptr) {
                BgsWinHttpGlobalFree(info.proxyBypass);
            }
        }

        if (!resolved && ieCfg.proxy != nullptr) {
            if (!bgs_proxy_detail::MatchesBypass(&wideUrl, ieCfg.proxyBypass)) {
                resolved = bgs_proxy_detail::ExtractProxyUtf8(ieCfg.proxy, outProxyUrl);
            }
        }
    }

    if (ieCfg.proxy != nullptr) {
        BgsWinHttpGlobalFree(ieCfg.proxy);
    }
    if (ieCfg.proxyBypass != nullptr) {
        BgsWinHttpGlobalFree(ieCfg.proxyBypass);
    }
    if (ieCfg.autoConfigUrl != nullptr) {
        BgsWinHttpGlobalFree(ieCfg.autoConfigUrl);
    }
    bgs_proxy_detail::FreeWide(&wideUrl);
    return resolved;
}

} // namespace wow
