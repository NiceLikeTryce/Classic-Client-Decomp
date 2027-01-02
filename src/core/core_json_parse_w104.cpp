#include "wow/core.h"
#include <cstdint>

namespace {
inline void SetErrorPos(std::int64_t parser, const char* stop, std::uint64_t code) {
    const char* cur = *reinterpret_cast<const char* const*>(parser + 8);
    const char* lim = stop ? stop : *reinterpret_cast<const char* const*>(parser + 24);
    std::int64_t line = 1;
    std::int64_t col = 1;
    while (cur < lim) {
        if (*cur == '\r') {
            if (cur + 1 < lim && cur[1] == '\n') ++cur;
            ++line;
            col = 1;
        } else if (*cur == '\n') {
            ++line;
            col = 1;
        } else {
            ++col;
        }
        ++cur;
    }
    *reinterpret_cast<std::int64_t*>(parser + 72) = line;
    *reinterpret_cast<std::int64_t*>(parser + 80) = col;
    *reinterpret_cast<std::uint64_t*>(parser + 88) = code;
}

inline int HexDigit(std::uint8_t c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

inline bool ParseHex4(std::int64_t parser, const char*& p, std::uint32_t& out) {
    std::uint32_t val = 0;
    for (int i = 0; i < 4; ++i) {
        int d = HexDigit(static_cast<std::uint8_t>(*p++));
        if (d < 0) {
            SetErrorPos(parser, p, 17);
            return false;
        }
        val = (val << 4) | static_cast<std::uint32_t>(d);
    }
    out = val;
    return true;
}
} // namespace

// 0x1423E7038 (2272B) - JsonParseStringInPlace
extern "C" char* __fastcall JsonParseStringInPlace(
    std::int64_t a1, char* a2, std::uint64_t* a3, std::int64_t a4) {
    const char* end = *reinterpret_cast<const char* const*>(a1 + 24);
    char* src = a2;
    char* dst = a2;

    while (src < end) {
        std::uint8_t ch = static_cast<std::uint8_t>(*src);
        if (ch <= 0x1Fu) {
            SetErrorPos(a1, src, 16);
            *reinterpret_cast<std::int32_t*>(a1 + 92) = static_cast<std::int32_t>(static_cast<std::int8_t>(ch));
            return nullptr;
        }
        if (ch == '"') {
            a3[0] = static_cast<std::uint64_t>(a4);
            a3[1] = static_cast<std::uint64_t>(dst - *reinterpret_cast<const char* const*>(a1 + 8));
            *dst = 0;
            return src + 1;
        }
        if (ch == '\\') {
            char* esc = src + 1;
            if (esc >= end) {
                SetErrorPos(a1, esc, 2);
                return nullptr;
            }
            switch (*esc) {
            case '"':  *dst++ = '"';  src = esc + 1; break;
            case '/':  *dst++ = '/';  src = esc + 1; break;
            case '\\': *dst++ = '\\'; src = esc + 1; break;
            case 'b':  *dst++ = '\b'; src = esc + 1; break;
            case 'f':  *dst++ = '\f'; src = esc + 1; break;
            case 'n':  *dst++ = '\n'; src = esc + 1; break;
            case 'r':  *dst++ = '\r'; src = esc + 1; break;
            case 't':  *dst++ = '\t'; src = esc + 1; break;
            case 'u': {
                const char* p = esc + 1;
                if (end - p < 4) {
                    SetErrorPos(a1, p, 2);
                    return nullptr;
                }
                std::uint32_t cp = 0;
                if (!ParseHex4(a1, p, cp)) return nullptr;
                if (cp >= 0xD800u && cp <= 0xDBFFu) {
                    if (end - p < 6) { SetErrorPos(a1, p, 18); return nullptr; }
                    if (p[0] != '\\' || p[1] != 'u') { SetErrorPos(a1, p, 19); return nullptr; }
                    p += 2;
                    std::uint32_t lo = 0;
                    if (!ParseHex4(a1, p, lo)) return nullptr;
                    if (lo < 0xDC00u || lo > 0xDFFFu) { SetErrorPos(a1, p, 20); return nullptr; }
                    cp = 0x10000u + (((cp - 0xD800u) << 10) | (lo - 0xDC00u));
                }
                if (cp < 0x80u) {
                    *dst++ = static_cast<char>(cp);
                } else if (cp < 0x800u) {
                    *dst++ = static_cast<char>((cp >> 6) | 0xC0u);
                    *dst++ = static_cast<char>((cp & 0x3Fu) | 0x80u);
                } else if (cp < 0x10000u) {
                    *dst++ = static_cast<char>((cp >> 12) | 0xE0u);
                    *dst++ = static_cast<char>(((cp >> 6) & 0x3Fu) | 0x80u);
                    *dst++ = static_cast<char>((cp & 0x3Fu) | 0x80u);
                } else {
                    *dst++ = static_cast<char>((cp >> 18) | 0xF0u);
                    *dst++ = static_cast<char>(((cp >> 12) & 0x3Fu) | 0x80u);
                    *dst++ = static_cast<char>(((cp >> 6) & 0x3Fu) | 0x80u);
                    *dst++ = static_cast<char>((cp & 0x3Fu) | 0x80u);
                }
                src = const_cast<char*>(p);
                break;
            }
            default:
                SetErrorPos(a1, esc, 21);
                return nullptr;
            }
        } else if (ch < 0x80u) {
            *dst++ = *src++;
        } else if (ch < 0xE0u) {
            if (end - src < 2) { SetErrorPos(a1, src, 2); return nullptr; }
            if (static_cast<std::uint8_t>(src[1] + 0x80) > 0x3Fu) { SetErrorPos(a1, src + 1, 22); return nullptr; }
            dst[0] = src[0]; dst[1] = src[1];
            dst += 2; src += 2;
        } else if (ch < 0xF0u) {
            if (end - src < 3) { SetErrorPos(a1, src, 2); return nullptr; }
            if (static_cast<std::uint8_t>(src[1] + 0x80) > 0x3Fu) { SetErrorPos(a1, src + 1, 22); return nullptr; }
            if (static_cast<std::uint8_t>(src[2] + 0x80) > 0x3Fu) { SetErrorPos(a1, src + 2, 22); return nullptr; }
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2];
            dst += 3; src += 3;
        } else if (ch < 0xF8u) {
            if (end - src < 4) { SetErrorPos(a1, src, 2); return nullptr; }
            if (static_cast<std::uint8_t>(src[1] + 0x80) > 0x3Fu) { SetErrorPos(a1, src + 1, 22); return nullptr; }
            if (static_cast<std::uint8_t>(src[2] + 0x80) > 0x3Fu) { SetErrorPos(a1, src + 2, 22); return nullptr; }
            if (static_cast<std::uint8_t>(src[3] + 0x80) > 0x3Fu) { SetErrorPos(a1, src + 3, 22); return nullptr; }
            dst[0] = src[0]; dst[1] = src[1]; dst[2] = src[2]; dst[3] = src[3];
            dst += 4; src += 4;
        } else {
            SetErrorPos(a1, src, 22);
            return nullptr;
        }
    }

    SetErrorPos(a1, src, 2);
    return nullptr;
}
