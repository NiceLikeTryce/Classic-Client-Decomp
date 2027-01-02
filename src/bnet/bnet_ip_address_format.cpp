// Clean Tier 1 bnet reconstruction: IPv4/IPv6 socket address string formatter with RFC 5952 zero compression.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetSocketAddress {
    u16 words[8];
    u16 port;
    u16 pad12;
    u32 scopeId;
    u8 pad18[0x0C];
    u32 flags;
};
static_assert(offsetof(BnetSocketAddress, port) == 0x10, "port");
static_assert(offsetof(BnetSocketAddress, scopeId) == 0x14, "scopeId");
static_assert(offsetof(BnetSocketAddress, flags) == 0x24, "flags");

extern "C" int BnetAddressSnprintf(char* dst, std::size_t maxLen, std::size_t count, const char* fmt, ...); // 0x141FCB380

static inline char* AppendBounded(char* dst, char* end, const char* src) {
    while (dst < end && *src != '\0') {
        *dst++ = *src++;
    }
    return dst;
}

// 0x141FCBFE0 (1198B)
char* FormatBnetSocketAddress(const BnetSocketAddress* addr, char* outBuf, std::size_t outCap) {
    if (outCap < 4 || addr == nullptr) {
        return nullptr;
    }

    char* dst = outBuf;
    char* end = outBuf + (outCap - 1);
    char scratch[16] = {};
    const u32 flags = addr->flags;

    if ((flags & 4u) != 0) {
        const u32 ipv4 = (static_cast<u32>(addr->words[0]) << 16) | static_cast<u32>(addr->words[1]);
        const u32 a = (ipv4 >> 24) & 0xFFu;
        const u32 b = (ipv4 >> 16) & 0xFFu;
        const u32 c = (ipv4 >> 8) & 0xFFu;
        const u32 d = ipv4 & 0xFFu;

        if ((flags & 1u) != 0) {
            BnetAddressSnprintf(scratch, sizeof(scratch), static_cast<std::size_t>(-1), "%d.%d.%d.%d:%d",
                                a, b, c, d, static_cast<u32>(addr->port));
        } else {
            BnetAddressSnprintf(scratch, sizeof(scratch), static_cast<std::size_t>(-1), "%d.%d.%d.%d",
                                a, b, c, d);
        }
        dst = AppendBounded(dst, end, scratch);
        *dst = '\0';
        return outBuf;
    }

    // Locate longest contiguous run of zero hextets for "::" compression.
    u8 runLen[8] = {};
    u32 bestStart = 0;
    u32 bestLen = 0;
    u32 curStart = 0;
    for (u32 i = 0; i < 8; ++i) {
        if (addr->words[i] == 0) {
            runLen[curStart] = static_cast<u8>(runLen[curStart] + 1);
            if (i == 7 && runLen[curStart] > bestLen) {
                bestLen = runLen[curStart];
                bestStart = curStart;
            }
        } else {
            if (runLen[curStart] > bestLen) {
                bestLen = runLen[curStart];
                bestStart = curStart;
            }
            curStart = i + 1;
        }
    }

    if ((flags & 1u) != 0) {
        *dst++ = '[';
    }

    for (u32 i = 0; i < 8; ++i) {
        if (i == 6 && (addr->flags & 2u) != 0) {
            const u32 mapped = (static_cast<u32>(addr->words[6]) << 16) | static_cast<u32>(addr->words[7]);
            BnetAddressSnprintf(scratch, sizeof(scratch), static_cast<std::size_t>(-1), "%d.%d.%d.%d",
                                (mapped >> 24) & 0xFFu,
                                (mapped >> 16) & 0xFFu,
                                (mapped >> 8) & 0xFFu,
                                mapped & 0xFFu);
            i = 7;
        } else {
            BnetAddressSnprintf(scratch, sizeof(scratch), static_cast<std::size_t>(-1), "%x",
                                static_cast<u32>(addr->words[i]));
        }

        if (i == bestStart && bestLen > 1) {
            if (dst + 2 >= end) {
                *outBuf = '\0';
                return nullptr;
            }
            *dst++ = ':';
            if (i == 0) {
                *dst++ = ':';
            }
            i += bestLen - 1;
            continue;
        }

        dst = AppendBounded(dst, end, scratch);
        if (i < 7 && dst < end) {
            *dst++ = ':';
        }
        if (dst == end) {
            *outBuf = '\0';
            return nullptr;
        }
    }

    if ((addr->flags & 2u) != 0) {
        BnetAddressSnprintf(scratch, sizeof(scratch), static_cast<std::size_t>(-1), "/%u", addr->scopeId);
        dst = AppendBounded(dst, end, scratch);
    }

    if ((addr->flags & 1u) != 0) {
        BnetAddressSnprintf(scratch, sizeof(scratch), static_cast<std::size_t>(-1), "]:%hu", addr->port);
        dst = AppendBounded(dst, end, scratch);
    }

    *dst = '\0';
    return outBuf;
}
