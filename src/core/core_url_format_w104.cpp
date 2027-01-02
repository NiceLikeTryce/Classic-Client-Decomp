#include "wow/core.h"
#include <cstdint>
#include <cstring>

namespace {
using AppendEscFn = void(__fastcall*)(void*, const char*, const char*);
using ItoaFn = std::int64_t(__fastcall*)(std::int32_t, char*, std::int64_t);

struct BufState {
    char* start;
    char* cur;
    char* end;
};

inline bool IsUnreserved(std::uint8_t c) {
    if (c >= 'a' && c <= 'z') return true;
    if (c == '~') return true;
    if (c >= '-' && c <= '_') {
        return ((0x43FFFFFF01FFBULL >> (c - 45)) & 1ULL) != 0;
    }
    return false;
}

inline void EmitChar(BufState& b, char ch) {
    if (b.cur < b.end) *b.cur = ch;
    ++b.cur;
}

inline void EmitEncodedChar(BufState& b, char ch, bool allowSlash) {
    static const char kHex[] = "0123456789abcdef";
    std::uint8_t u = static_cast<std::uint8_t>(ch);
    if (IsUnreserved(u) || (allowSlash && ch == '/')) {
        EmitChar(b, ch);
    } else {
        EmitChar(b, '%');
        EmitChar(b, kHex[(u >> 4) & 0xF]);
        EmitChar(b, kHex[u & 0xF]);
    }
}
} // namespace

// 0x14212CD8C (1503B) - Url_FormatEncoded
extern "C" std::int64_t __fastcall Url_FormatEncoded(std::int64_t a1, char* a2, std::int64_t a3, std::int32_t a4) {
    BufState b{a2, a2, a2 + a3};
    auto append = reinterpret_cast<AppendEscFn>(0x14212CA00ULL);

    if (a4 & 1) {
        const char* scheme = *reinterpret_cast<const char* const*>(a1 + 152);
        if (scheme) {
            append(&b, scheme, nullptr);
            EmitChar(b, ':');
        }
    }

    const char* userinfo = *reinterpret_cast<const char* const*>(a1 + 160);
    const char* host = *reinterpret_cast<const char* const*>(a1 + 168);
    std::int32_t port = *reinterpret_cast<const std::int32_t*>(a1 + 176);

    if ((a4 & 0xE) && (userinfo || host || port)) {
        if ((a4 & 0x10D) != 0x10C) {
            EmitEncodedChar(b, '/', true);
            EmitEncodedChar(b, '/', true);
        }
        if ((a4 & 2) && userinfo) {
            append(&b, userinfo, ":");
            EmitChar(b, '@');
        }
        if ((a4 & 4) && host) {
            if (std::strchr(host, ':')) {
                EmitChar(b, '[');
                append(&b, host, ":");
                EmitChar(b, ']');
            } else {
                append(&b, host, nullptr);
            }
        }
        if ((a4 & 8) && port) {
            char pbuf[8]{};
            std::int64_t plen = reinterpret_cast<ItoaFn>(0x1403E0270ULL)(port, pbuf, 5);
            pbuf[plen] = 0;
            EmitChar(b, ':');
            for (const char* p = pbuf; *p; ++p) EmitEncodedChar(b, *p, false);
        }
    }

    if (a4 & 0x10) {
        const char* path = *reinterpret_cast<const char* const*>(a1 + 184);
        if (path) {
            EmitChar(b, '/');
            append(&b, path, "/");
        }
    }

    if (a4 & 0x20) {
        const char* query = *reinterpret_cast<const char* const*>(a1 + 192);
        if (query) {
            EmitChar(b, '?');
            const char* p = query;
            while (const char* amp = std::strchr(p, '&')) {
                const char* eq = static_cast<const char*>(std::memchr(p, '=', static_cast<std::size_t>(amp - p)));
                if (eq) {
                    for (; p < eq; ++p) EmitEncodedChar(b, *p, false);
                    EmitChar(b, '=');
                    ++p;
                }
                for (; p < amp; ++p) EmitEncodedChar(b, *p, false);
                EmitChar(b, '&');
                p = amp + 1;
            }
            if (const char* eq = std::strchr(p, '=')) {
                for (; p < eq; ++p) EmitEncodedChar(b, *p, false);
                EmitChar(b, '=');
                p = eq + 1;
            }
            append(&b, p, nullptr);
        }
    }

    if (a4 & 0x40) {
        const char* frag = *reinterpret_cast<const char* const*>(a1 + 200);
        if (frag) {
            EmitChar(b, '#');
            append(&b, frag, nullptr);
        }
    }

    std::int64_t len = b.cur - b.start;
    if (b.cur < b.end) *b.cur = 0;
    return len;
}
