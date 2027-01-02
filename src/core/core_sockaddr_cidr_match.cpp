#include "wow/core.h"
#include "wow/types.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct OsIpAddr {
    u8 bytes[16];
    u32 family;
    u32 scopeId;
};

struct ProxyRuleEntry {
    u8 pad00[0x30];
    const char16_t* hostPattern;
    u64 hostPatternLen;
    const char16_t* portStr;
};

static constexpr const char kSockAddrFile[] = "Engine/Source/Os/SockAddr.h";

extern u8 w51b_ParseIpLiteral(void* outAddr, const char* host); // 0x1411D03F0
extern unsigned long w57h_StrToUL(const char* s, char** endPtr, i32 base); // 0x140528954
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern bool os_ip_is_v4_1411d0610(const OsIpAddr* addr); // 0x1411D0610
extern bool os_ip_is_v6_1411d0620(const OsIpAddr* addr); // 0x1411D0620
extern u32 os_htonl_1411d04d0(u32 hostVal); // 0x1411D04D0
extern void os_ip_set_v4_1411d0a00(OsIpAddr* addr, u32 netOrderIp); // 0x1411D0A00
extern void os_ip_set_v6_1411d0a60(OsIpAddr* addr, const u8 bytes[16]); // 0x1411D0A60
extern int os_wstr_icmp_n_1411e3ea0(const char16_t* a, const char16_t* b, u64 count); // 0x1411E3EA0
extern bool os_wstr_match_host_1411e2190(const char16_t* pattern, u64 patLen, const char16_t* host, u64 hostLen); // 0x1411E2190

static void free_ip_if_heap(OsIpAddr& addr) noexcept {
    if (addr.family == 3u) {
        void* heapPtr = *reinterpret_cast<void**>(addr.bytes);
        if (heapPtr != nullptr) {
            w57a_SMemFree(heapPtr, kSockAddrFile, 0x25);
        }
    }
}

static bool narrow_ascii_slice(const char16_t* src, u64 len, char* dst, u64 dstCap) noexcept {
    if (len >= dstCap) {
        return false;
    }
    u32 bad = 0;
    for (u64 i = 0; i < len; ++i) {
        const u16 ch = static_cast<u16>(src[i]);
        dst[i] = static_cast<char>(ch & 0xFFu);
        bad |= (static_cast<u32>(ch - 0x20u) > 0x5Eu) ? 1u : 0u;
    }
    dst[len] = '\0';
    return bad == 0;
}

static bool is_decimal_port_str(const char16_t* s, u64 len) noexcept {
    if (len == 0) {
        return false;
    }
    if (s[0] == u'0' && len != 1) {
        return false;
    }
    for (u64 i = 0; i < len; ++i) {
        const u16 d = static_cast<u16>(s[i] - u'0');
        if (d > 9u) {
            return false;
        }
    }
    return true;
}

// 0x1411E357B (1354B) - Engine/Source/Os/SockAddr.h
bool sockaddr_match_proxy_bypass_1411e357b(
    const ProxyRuleEntry* rule,
    const char16_t* targetHost,
    u64 targetHostLen,
    bool allowIpv4,
    bool allowIpv6) {
    const char16_t* endPtr = targetHost + targetHostLen;
    const char16_t* slashPtr = nullptr;
    const char16_t* colonPtr = nullptr;

    for (const char16_t* p = targetHost; p < endPtr; ++p) {
        if (*p == u'/') {
            slashPtr = (slashPtr == nullptr) ? p : nullptr;
        } else if (*p == u':') {
            colonPtr = p;
        }
    }

    OsIpAddr ruleIp{};
    bool matched = false;

    if (slashPtr != nullptr && (allowIpv4 || allowIpv6)) {
        const u64 ipLen = static_cast<u64>(slashPtr - targetHost);
        char asciiIp[0x40]{};
        if (narrow_ascii_slice(targetHost, ipLen, asciiIp, sizeof(asciiIp)) &&
            w51b_ParseIpLiteral(&ruleIp, asciiIp) != 0) {
            const u64 maskLen = targetHostLen - (ipLen + 1u);
            const char16_t* maskStr = slashPtr + 1;
            OsIpAddr maskIp{};

            if (maskLen <= 3u && is_decimal_port_str(maskStr, maskLen)) {
                char asciiMask[8]{};
                for (u64 i = 0; i < maskLen; ++i) {
                    asciiMask[i] = static_cast<char>(maskStr[i]);
                }
                asciiMask[maskLen] = '\0';
                const int base = (asciiMask[0] == '0' && (asciiMask[1] == 'x' || asciiMask[1] == 'X')) ? 16 : 10;
                const u32 prefixBits = static_cast<u32>(w57h_StrToUL(asciiMask, nullptr, base));

                if (allowIpv4 && os_ip_is_v4_1411d0610(&ruleIp) && prefixBits <= 32u) {
                    const u32 hostMask = (prefixBits == 0u) ? 0u : (~0u << (32u - prefixBits));
                    os_ip_set_v4_1411d0a00(&maskIp, os_htonl_1411d04d0(hostMask));
                }
                if (allowIpv6 && os_ip_is_v6_1411d0620(&ruleIp) && prefixBits <= 128u) {
                    const u32 fullBytes = prefixBits >> 3;
                    const u32 remBits = prefixBits & 7u;
                    u8 maskBytes[16]{};
                    if (fullBytes != 0) {
                        w93_memset_140500610(maskBytes, 0xFF, fullBytes);
                    }
                    if (fullBytes < 16u) {
                        w93_memset_140500610(maskBytes + fullBytes, 0, 16u - fullBytes);
                    }
                    if (remBits != 0 && fullBytes < 16u) {
                        maskBytes[fullBytes] = static_cast<u8>(0xFFu << (8u - remBits));
                    }
                    os_ip_set_v6_1411d0a60(&maskIp, maskBytes);
                }
            }

            if (maskIp.family == 0u) {
                char asciiMask[0x40]{};
                if (!narrow_ascii_slice(maskStr, maskLen, asciiMask, sizeof(asciiMask)) ||
                    w51b_ParseIpLiteral(&maskIp, asciiMask) == 0) {
                    free_ip_if_heap(maskIp);
                    maskIp = OsIpAddr{};
                }
            }

            if (maskIp.family != 0u) {
                const auto* targetBytes = reinterpret_cast<const u8*>(rule);
                if (allowIpv4 && os_ip_is_v4_1411d0610(&ruleIp) && os_ip_is_v4_1411d0610(&maskIp)) {
                    const u32 maskV4 = *reinterpret_cast<const u32*>(maskIp.bytes);
                    const u32 ruleV4 = *reinterpret_cast<const u32*>(ruleIp.bytes);
                    const u32 candV4 = *reinterpret_cast<const u32*>(targetBytes);
                    matched = ((candV4 & maskV4) == (ruleV4 & maskV4));
                } else if (allowIpv6 && os_ip_is_v6_1411d0620(&ruleIp) && os_ip_is_v6_1411d0620(&maskIp)) {
                    bool allEq = true;
                    for (u32 i = 0; i < 16u; ++i) {
                        const u8 m = maskIp.bytes[i];
                        if ((targetBytes[i] & m) != (ruleIp.bytes[i] & m)) {
                            allEq = false;
                            break;
                        }
                    }
                    matched = allEq;
                }
                free_ip_if_heap(maskIp);
                if (matched) {
                    free_ip_if_heap(ruleIp);
                    return true;
                }
            }
        }
        free_ip_if_heap(ruleIp);
        ruleIp = OsIpAddr{};
    }

    if (targetHostLen == 2u && targetHost[0] == u':' && targetHost[1] == u'/') {
        return rule->hostPattern != nullptr &&
               os_wstr_match_host_1411e2190(rule->hostPattern, rule->hostPatternLen, targetHost, targetHostLen);
    }

    u64 hostLen = targetHostLen;
    if (colonPtr != nullptr && rule->portStr != nullptr) {
        const char16_t* portBegin = colonPtr + 1;
        const u64 portLen = static_cast<u64>(endPtr - portBegin);
        if (is_decimal_port_str(portBegin, portLen)) {
            bool eq = true;
            for (u64 i = 0; i < portLen; ++i) {
                if (rule->portStr[i] != portBegin[i]) {
                    eq = false;
                    break;
                }
            }
            if (eq) {
                hostLen = targetHostLen - (portLen + 1u);
            }
        }
    }

    if (hostLen >= 1u && targetHost[0] == u'.' &&
        rule->hostPattern != nullptr && rule->hostPatternLen >= hostLen) {
        const u64 offset = rule->hostPatternLen - hostLen;
        if (os_wstr_icmp_n_1411e3ea0(rule->hostPattern + offset, targetHost, hostLen) == 0) {
            free_ip_if_heap(ruleIp);
            return true;
        }
    }

    if (rule->hostPattern != nullptr &&
        os_wstr_match_host_1411e2190(rule->hostPattern, rule->hostPatternLen, targetHost, hostLen)) {
        free_ip_if_heap(ruleIp);
        return true;
    }

    free_ip_if_heap(ruleIp);
    return false;
}

} // namespace
