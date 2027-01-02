#include "wow/data.h"
#include <cstdint>

static inline void SkipJsonWhitespace(uint64_t* stream) {
    const uint64_t mask = 0x100002600ULL;
    const char* p = reinterpret_cast<const char*>(stream[0]);
    while (true) {
        uint8_t c = static_cast<uint8_t>(*p);
        if (c > 0x20u || !((mask >> c) & 1ULL)) break;
        ++p;
    }
    stream[0] = reinterpret_cast<uint64_t>(p);
}

static inline int32_t ParseHexDigit(uint8_t c) {
    if (static_cast<uint8_t>(c - '0') <= 9u) return c - '0';
    if (static_cast<uint8_t>(c - 'A') <= 5u) return c - 'A' + 10;
    if (static_cast<uint8_t>(c - 'a') <= 5u) return c - 'a' + 10;
    return -1;
}

static inline void PushUtf8Byte(uint8_t* parser, uint8_t b) {
    uint8_t* cur = *reinterpret_cast<uint8_t**>(parser + 24);
    uint8_t* end = *reinterpret_cast<uint8_t**>(parser + 32);
    if (end - cur < 1) {
        reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(0x140287F90ULL)(parser, 1);
        cur = *reinterpret_cast<uint8_t**>(parser + 24);
    }
    *reinterpret_cast<uint8_t**>(parser + 24) = cur + 1;
    *cur = b;
}

// 0x140288C00 (1894B) - RapidJsonParseObject
uint64_t __fastcall RapidJsonParseObject(uint8_t* parser, uint64_t* stream, uint64_t* handler) {
    auto growStack = reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(0x140288040ULL);
    auto makeString = reinterpret_cast<uint64_t(__fastcall*)(uint64_t, uint64_t, uint32_t, uint64_t)>(0x14028A5F0ULL);
    auto parseValue = reinterpret_cast<uint64_t(__fastcall*)(void*, void*, void*)>(0x140289690ULL);
    auto skipWs = reinterpret_cast<uint64_t(__fastcall*)(void*)>(0x140289AA0ULL);
    auto afterComma = reinterpret_cast<uint64_t(__fastcall*)(void*, void*)>(0x140289AF0ULL);
    auto endObject = reinterpret_cast<uint64_t(__fastcall*)(void*, uint32_t)>(0x14028F6E0ULL);
    const char* escTable = reinterpret_cast<const char*>(0x1425EF500ULL);

    ++stream[0];
    uint64_t* stack = handler + 4;
    uint64_t top = stack[3];
    if (stack[4] - top < 16) {
        growStack(stack, 1);
        top = stack[3];
    }
    stack[3] = top + 16;
    *reinterpret_cast<uint64_t*>(top) = 0;
    *reinterpret_cast<uint64_t*>(top + 8) = 0;
    *reinterpret_cast<uint16_t*>(top + 14) = 3;

    SkipJsonWhitespace(stream);
    if (*reinterpret_cast<int32_t*>(parser + 48)) {
        return static_cast<uint8_t>(*reinterpret_cast<const char*>(stream[0]));
    }
    if (*reinterpret_cast<const char*>(stream[0]) == '}') {
        ++stream[0];
        uint64_t res = handler[7];
        *reinterpret_cast<uint16_t*>(res - 2) = 3;
        *reinterpret_cast<uint64_t*>(res - 8) &= 0xFFFF000000000000ULL;
        *reinterpret_cast<uint64_t*>(res - 16) = 0;
        return res;
    }

    int32_t memberCount = 0;
    while (true) {
        if (*reinterpret_cast<const char*>(stream[0]) != '"') {
            uint64_t off = stream[0] - stream[1];
            *reinterpret_cast<int32_t*>(parser + 48) = 4;
            *reinterpret_cast<uint64_t*>(parser + 56) = off;
            return off;
        }
        uint64_t basePos = stream[1];
        const char* p = reinterpret_cast<const char*>(stream[0] + 1);
        uint32_t len = 0;
        uint64_t res = 0;

        while (true) {
            char ch = *p;
            if (ch == '\\') {
                uint64_t errOff = static_cast<uint64_t>(p - reinterpret_cast<const char*>(basePos));
                uint8_t esc = static_cast<uint8_t>(p[1]);
                ++p;
                stream[0] = reinterpret_cast<uint64_t>(p);
                char mapped = escTable[esc];
                if (mapped) {
                    ++p;
                    PushUtf8Byte(parser, static_cast<uint8_t>(mapped));
                    ++len;
                    stream[0] = reinterpret_cast<uint64_t>(p);
                    continue;
                }
                if (esc != 'u') {
                    *reinterpret_cast<int32_t*>(parser + 48) = 10;
                    *reinterpret_cast<uint64_t*>(parser + 56) = errOff;
                    break;
                }
                ++p;
                stream[0] = reinterpret_cast<uint64_t>(p);
                uint32_t cp = 0;
                for (int d = 0; d < 4; ++d) {
                    int32_t h = ParseHexDigit(static_cast<uint8_t>(*p));
                    if (h < 0) {
                        *reinterpret_cast<int32_t*>(parser + 48) = 8;
                        *reinterpret_cast<uint64_t*>(parser + 56) = errOff;
                        goto str_done;
                    }
                    cp = (cp << 4) | static_cast<uint32_t>(h);
                    ++p;
                    stream[0] = reinterpret_cast<uint64_t>(p);
                }
                if (*reinterpret_cast<int32_t*>(parser + 48)) goto str_done;
                if (cp >= 0xD800u && cp <= 0xDBFFu) {
                    if (p[0] != '\\' || p[1] != 'u') {
                        *reinterpret_cast<int32_t*>(parser + 48) = 9;
                        *reinterpret_cast<uint64_t*>(parser + 56) = errOff;
                        goto str_done;
                    }
                    p += 2;
                    stream[0] = reinterpret_cast<uint64_t>(p);
                    uint32_t lo = 0;
                    for (int d = 0; d < 4; ++d) {
                        int32_t h = ParseHexDigit(static_cast<uint8_t>(*p));
                        if (h < 0) {
                            *reinterpret_cast<int32_t*>(parser + 48) = 8;
                            *reinterpret_cast<uint64_t*>(parser + 56) = errOff;
                            goto str_done;
                        }
                        lo = (lo << 4) | static_cast<uint32_t>(h);
                        ++p;
                        stream[0] = reinterpret_cast<uint64_t>(p);
                    }
                    if (*reinterpret_cast<int32_t*>(parser + 48)) goto str_done;
                    if (lo < 0xDC00u || lo > 0xDFFFu) {
                        *reinterpret_cast<int32_t*>(parser + 48) = 9;
                        *reinterpret_cast<uint64_t*>(parser + 56) = errOff;
                        goto str_done;
                    }
                    cp = (((cp - 0xD800u) << 10) | (lo - 0xDC00u)) + 0x10000u;
                }
                if (cp <= 0x7Fu) {
                    PushUtf8Byte(parser, static_cast<uint8_t>(cp));
                    ++len;
                } else if (cp <= 0x7FFu) {
                    PushUtf8Byte(parser, static_cast<uint8_t>((cp >> 6) | 0xC0u));
                    PushUtf8Byte(parser, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 2;
                } else if (cp <= 0xFFFFu) {
                    PushUtf8Byte(parser, static_cast<uint8_t>((cp >> 12) | 0xE0u));
                    PushUtf8Byte(parser, static_cast<uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u));
                    PushUtf8Byte(parser, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 3;
                } else {
                    PushUtf8Byte(parser, static_cast<uint8_t>((cp >> 18) | 0xF0u));
                    PushUtf8Byte(parser, static_cast<uint8_t>(((cp >> 12) & 0x3Fu) | 0x80u));
                    PushUtf8Byte(parser, static_cast<uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u));
                    PushUtf8Byte(parser, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u));
                    len += 4;
                }
                continue;
            }
            if (ch == '"') {
                stream[0] = reinterpret_cast<uint64_t>(p + 1);
                PushUtf8Byte(parser, 0);
                ++len;
                if (!*reinterpret_cast<int32_t*>(parser + 48)) {
                    uint32_t strLen = len - 1;
                    *reinterpret_cast<uint64_t*>(parser + 24) -= len;
                    uint64_t dst = stack[3];
                    uint64_t strPtr = *reinterpret_cast<uint64_t*>(parser + 24);
                    if (stack[4] - dst < 16) {
                        growStack(stack, 1);
                        dst = stack[3];
                    }
                    stack[3] = dst + 16;
                    res = makeString(dst, strPtr, strLen, handler[2]);
                }
                break;
            }
            if (static_cast<uint8_t>(ch) < 0x20u) {
                *reinterpret_cast<uint64_t*>(parser + 56) = static_cast<uint64_t>(p - reinterpret_cast<const char*>(basePos));
                *reinterpret_cast<int32_t*>(parser + 48) = ch ? 12 : 11;
                break;
            }
            ++p;
            stream[0] = reinterpret_cast<uint64_t>(p);
            PushUtf8Byte(parser, static_cast<uint8_t>(ch));
            ++len;
        }

str_done:
        if (*reinterpret_cast<int32_t*>(parser + 48)) return res;

        SkipJsonWhitespace(stream);
        if (*reinterpret_cast<int32_t*>(parser + 48)) {
            return static_cast<uint8_t>(*reinterpret_cast<const char*>(stream[0]));
        }
        if (*reinterpret_cast<const char*>(stream[0]) != ':') {
            uint64_t off = stream[0] - stream[1];
            *reinterpret_cast<int32_t*>(parser + 48) = 5;
            *reinterpret_cast<uint64_t*>(parser + 56) = off;
            return off;
        }
        ++stream[0];
        SkipJsonWhitespace(stream);
        if (*reinterpret_cast<int32_t*>(parser + 48)) {
            return static_cast<uint8_t>(*reinterpret_cast<const char*>(stream[0]));
        }

        res = parseValue(parser, stream, handler);
        if (*reinterpret_cast<int32_t*>(parser + 48)) return res;
        res = skipWs(stream);
        if (*reinterpret_cast<int32_t*>(parser + 48)) return res;

        ++memberCount;
        char sep = *reinterpret_cast<const char*>(stream[0]);
        if (sep == ',') {
            ++stream[0];
            res = afterComma(parser, stream);
            if (*reinterpret_cast<int32_t*>(parser + 48)) return res;
            continue;
        }
        if (sep == '}') {
            ++stream[0];
            res = endObject(handler, static_cast<uint32_t>(memberCount));
            if (static_cast<uint8_t>(res)) return res;
            uint64_t off = stream[0] - stream[1];
            *reinterpret_cast<int32_t*>(parser + 48) = 16;
            *reinterpret_cast<uint64_t*>(parser + 56) = off;
            return off;
        }
        uint64_t off = stream[0] - stream[1];
        *reinterpret_cast<int32_t*>(parser + 48) = 6;
        *reinterpret_cast<uint64_t*>(parser + 56) = off;
        return off;
    }
}
