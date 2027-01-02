// Engine/Source/Os/W32/OsWebProxy.cpp
// Rebuilt 1-to-1 from 0x1411E2520 (2,958B)

#include "wow/core.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

static inline u32 fnv1a_proxy_file(const char* path) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*path != '\0') {
        h = (h ^ static_cast<u8>(*path)) * 0x01000193u;
        ++path;
    }
    return h;
}

struct ProxyMemTrackVtbl {
    void (*destroy)(void* self, i32 freeFlag); // +0x00
    void (*release)(void* self, void* ptr);    // +0x08
    void (*getCaps)(void* self, void* out);    // +0x10
    void* slot18;
    void (*registerPtr)(void* self, void* ptr);// +0x20
};

struct ProxyMemTracker {
    void* taggedVtbl;
    u64 inlineCap;
    u8 inlineBuf[0x78];
};

struct ProxyUrlSlice {
    const wchar_t* data;
    u64 length;
};

struct WinHttpIeProxyConfig {
    i32 autoDetect;
    wchar_t* autoConfigUrl;
    wchar_t* proxy;
    wchar_t* proxyBypass;
};

struct WinHttpAutoProxyOptions {
    u32 flags;
    u32 autoDetectFlags;
    const wchar_t* autoConfigUrl;
    void* reserved;
    u32 reservedLen;
    i32 autoLogon;
};

struct WinHttpProxyInfo {
    u32 accessType;
    wchar_t* proxy;
    wchar_t* proxyBypass;
};

extern void* g_winhttp_session_142f45be0; // 0x142F45BE0
extern const char g_proxy_default_ua_1427bda20[]; // 0x1427BDA20
extern const wchar_t g_proxy_scheme_sep_1427bda38[]; // 0x1427BDA38
extern const char g_proxy_http_prefix_1427bd9c8[]; // 0x1427BD9C8

extern "C" i32 os_utf8_to_wide_len_140205d70(const char* src, i32 maxLen, i32 flags); // 0x140205D70
extern "C" i32 os_utf8_to_wide_140205b50(wchar_t* dst, i32 dstLen, const char* src, i32 maxLen, void* a, void* b); // 0x140205B50
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern "C" void blz_free_14020a400(void* ptr); // 0x14020B000
extern "C" void* winhttp_open_1425d1e28(const wchar_t* ua, u32 accessType, const wchar_t* proxy, const wchar_t* bypass, u32 flags); // 0x1425D1E28
extern "C" void winhttp_close_1425d1e38(void* session); // 0x1425D1E38
extern "C" i32 winhttp_get_ie_proxy_1425d1e18(WinHttpIeProxyConfig* cfg); // 0x1425D1E18
extern "C" i32 winhttp_get_proxy_for_url_1425d1e20(void* session, const wchar_t* url, const WinHttpAutoProxyOptions* opts, WinHttpProxyInfo* info); // 0x1425D1E20
extern "C" i32 winhttp_get_default_proxy_1425d1e30(WinHttpProxyInfo* info); // 0x1425D1E30
extern "C" void proxy_extract_host_1411e3c60(const wchar_t* url, u64 len, ProxyUrlSlice* out); // 0x1411E3C60
extern "C" bool proxy_is_bypassed_1411e31c0(const wchar_t* bypass, const wchar_t* url, u64 len, const ProxyUrlSlice* host); // 0x1411E31C0
extern "C" i32 proxy_wstr_ncmp_1411e1d60(const wchar_t* a, const wchar_t* b, u64 len); // 0x1411E1D60
extern "C" i32 WinWideCharToMultiByte(u32 cp, u32 flags, const wchar_t* src, i32 srcLen, char* dst, i32 dstLen, const char* defCh, i32* usedDef); // 0x1425D12A8

static inline bool has_url_scheme(const wchar_t* s, u64 len) {
    if (len < 3) {
        return false;
    }
    for (u64 i = 0; i + 3 <= len; ++i) {
        if (s[i] == g_proxy_scheme_sep_1427bda38[0] &&
            s[i + 1] == g_proxy_scheme_sep_1427bda38[1] &&
            s[i + 2] == g_proxy_scheme_sep_1427bda38[2]) {
            return true;
        }
    }
    return false;
}

static inline void* get_or_open_winhttp(const wchar_t* userAgent) {
    void* session = g_winhttp_session_142f45be0;
    if (session != nullptr) {
        return session;
    }
    void* created = winhttp_open_1425d1e28(userAgent, 0, nullptr, nullptr, 0);
    if (created == nullptr) {
        return nullptr;
    }
    void* prev = _InterlockedCompareExchangePointer(&g_winhttp_session_142f45be0, created, nullptr);
    if (prev != nullptr) {
        winhttp_close_1425d1e38(created);
        return prev;
    }
    return created;
}

// 0x1411E2520 (2,958B) — OsWebProxy resolve WinHTTP proxy URL for target URL
bool OsWebProxy_ResolveUrl(const char* targetUrl, char** outProxyUrl, const char* userAgent) {
    static constexpr const char kSourceFile[] = "Engine/Source/Os/W32/OsWebProxy.cpp";
    const u32 hash = fnv1a_proxy_file(kSourceFile);

    i32 urlWLen = os_utf8_to_wide_len_140205d70(targetUrl, 0x7FFFFFFF, 0);
    if (urlWLen <= 0) {
        return false;
    }

    wchar_t urlStack[128]{};
    wchar_t* urlWide = (urlWLen > 128)
        ? static_cast<wchar_t*>(blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(urlWLen) * 2, 0x13u, kSourceFile, hash, 0x458))
        : urlStack;
    bool urlHeap = (urlWLen > 128);
    if (urlWide == nullptr || os_utf8_to_wide_140205b50(urlWide, urlWLen, targetUrl, 0x7FFFFFFF, nullptr, nullptr) != 0) {
        if (urlHeap && urlWide != nullptr) blz_free_14020a400(urlWide);
        return false;
    }
    urlWide[urlWLen - 1] = L'\0';

    const char* ua = (userAgent != nullptr && userAgent[0] != '\0') ? userAgent : g_proxy_default_ua_1427bda20;
    i32 uaWLen = os_utf8_to_wide_len_140205d70(ua, 0x7FFFFFFF, 0);
    bool ok = false;
    wchar_t uaStack[128]{};
    wchar_t* uaWide = uaStack;
    bool uaHeap = false;

    if (uaWLen > 0) {
        if (uaWLen > 128) {
            uaWide = static_cast<wchar_t*>(blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(uaWLen) * 2, 0x13u, kSourceFile, hash, 0x46C));
            uaHeap = true;
        }
        if (uaWide != nullptr && os_utf8_to_wide_140205b50(uaWide, uaWLen, ua, 0x7FFFFFFF, nullptr, nullptr) == 0) {
            uaWide[uaWLen - 1] = L'\0';
            void* session = get_or_open_winhttp(uaWide);
            if (session != nullptr) {
                WinHttpIeProxyConfig ieCfg{};
                WinHttpProxyInfo info{};
                bool haveInfo = false;

                if (winhttp_get_ie_proxy_1425d1e18(&ieCfg) != 0) {
                    if (ieCfg.autoDetect != 0) {
                        WinHttpAutoProxyOptions opts{};
                        opts.flags = 1;
                        opts.autoDetectFlags = 3;
                        opts.autoLogon = 1;
                        haveInfo = (winhttp_get_proxy_for_url_1425d1e20(session, urlWide, &opts, &info) != 0);
                    }
                    if (!haveInfo && ieCfg.autoConfigUrl != nullptr) {
                        WinHttpAutoProxyOptions opts{};
                        opts.flags = 2;
                        opts.autoConfigUrl = ieCfg.autoConfigUrl;
                        opts.autoLogon = 1;
                        haveInfo = (winhttp_get_proxy_for_url_1425d1e20(session, urlWide, &opts, &info) != 0);
                    }
                    if (!haveInfo && ieCfg.proxy != nullptr) {
                        info.accessType = 3;
                        info.proxy = ieCfg.proxy;
                        info.proxyBypass = ieCfg.proxyBypass;
                        haveInfo = true;
                    }
                } else if (winhttp_get_default_proxy_1425d1e30(&info) != 0 && info.accessType != 1) {
                    haveInfo = true;
                }

                if (haveInfo && info.proxy != nullptr && info.accessType == 3) {
                    ProxyUrlSlice host{};
                    proxy_extract_host_1411e3c60(urlWide, static_cast<u64>(urlWLen - 1), &host);
                    bool bypassed = (info.proxyBypass != nullptr) &&
                                    proxy_is_bypassed_1411e31c0(info.proxyBypass, urlWide, static_cast<u64>(urlWLen - 1), &host);
                    if (!bypassed) {
                        // Find matching host entry in semicolon-separated proxy list.
                        const wchar_t* cur = info.proxy;
                        const wchar_t* segStart = cur;
                        const wchar_t* eqPos = nullptr;
                        const wchar_t* schemeEnd = nullptr;
                        bool prevColon = false;
                        while (true) {
                            const wchar_t ch = *cur;
                            if (ch == L';' || ch == L'\0') {
                                if (cur != segStart) {
                                    if (eqPos != nullptr && (schemeEnd == nullptr || eqPos < schemeEnd)) {
                                        u64 keyLen = static_cast<u64>(eqPos - segStart);
                                        if (keyLen == host.length && proxy_wstr_ncmp_1411e1d60(host.data, segStart, keyLen) == 0) {
                                            segStart = eqPos + 1;
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                                if (ch == L'\0') {
                                    segStart = nullptr;
                                    break;
                                }
                                segStart = cur + 1;
                                eqPos = nullptr;
                                schemeEnd = nullptr;
                                prevColon = false;
                            } else if (ch == L'=') {
                                if (eqPos == nullptr) eqPos = cur;
                                prevColon = false;
                            } else if (ch == L':') {
                                prevColon = true;
                            } else {
                                if (prevColon && schemeEnd == nullptr && ch == L'/') {
                                    schemeEnd = cur - 1;
                                }
                                prevColon = false;
                            }
                            ++cur;
                        }

                        if (segStart != nullptr) {
                            u64 segLen = static_cast<u64>(cur - segStart);
                            i32 mbLen = WinWideCharToMultiByte(65001u, 0, segStart, static_cast<i32>(segLen), nullptr, 0, nullptr, nullptr);
                            if (mbLen > 0) {
                                bool withScheme = has_url_scheme(segStart, segLen);
                                char* result = nullptr;
                                char* writeDst = nullptr;
                                if (withScheme) {
                                    result = static_cast<char*>(blz_alloc_tagged_14020a0e0(
                                        static_cast<std::size_t>(mbLen + 1), 0x13u, kSourceFile, hash, 0x50B));
                                    result[mbLen] = '\0';
                                    writeDst = result;
                                } else {
                                    result = static_cast<char*>(blz_alloc_tagged_14020a0e0(
                                        static_cast<std::size_t>(mbLen + 9), 0x13u, kSourceFile, hash, 0x510));
                                    std::memcpy(result, g_proxy_http_prefix_1427bd9c8, 7);
                                    result[mbLen + 7] = '/';
                                    result[mbLen + 8] = '\0';
                                    writeDst = result + 7;
                                }
                                if (WinWideCharToMultiByte(65001u, 0, segStart, static_cast<i32>(segLen), writeDst, mbLen, nullptr, nullptr) == mbLen) {
                                    *outProxyUrl = result;
                                    ok = true;
                                } else {
                                    blz_free_14020a400(result);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

    if (uaHeap && uaWide != nullptr) blz_free_14020a400(uaWide);
    if (urlHeap && urlWide != nullptr) blz_free_14020a400(urlWide);
    return ok;
}

} // namespace wow
