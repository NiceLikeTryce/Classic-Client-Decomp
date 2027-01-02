#include "wow/data.h"

#include <cstdint>

extern "C" {
void __fastcall fn_142502AE0(void* stack, uint64_t count);
uint8_t __fastcall fn_14250A310(void* streamPtr);
void __fastcall fn_142502A40(void* parser, uint64_t count);
uint32_t __fastcall fn_142502B90(void* parser, void* streamPtr, int64_t offset);
uint64_t __fastcall fn_14250A7F0(void* slot, const void* sv, uint64_t alloc);
uint64_t __fastcall fn_142507030(void* streamPtr);
uint64_t __fastcall fn_1425067A0(void* parser, void* streamPtr, void* handler);
uint8_t __fastcall fn_142508AE0(void* handler, uint32_t count);
uint64_t __fastcall fn_142507080(void* parser, void* streamPtr);
extern const uint8_t g_rjEscapeTable[256];
extern const char g_rjEmptyStr[];
}

struct RjStream {
    uint8_t* cur;
    uint8_t* base;
    uint8_t* end;
};

static inline void RjSkipWs(RjStream* s) {
    constexpr uint64_t wsMask = 0x100002600ULL;
    for (;;) {
        uint8_t c = fn_14250A310(&s);
        if (c > 0x20 || ((wsMask >> c) & 1ULL) == 0) {
            break;
        }
        if (s->cur != s->end) {
            ++s->cur;
        }
    }
}

static inline void RjPushByte(uint8_t* parser, uint8_t b, uint32_t& len) {
    uint8_t* dst = *reinterpret_cast<uint8_t**>(parser + 24);
    if (*reinterpret_cast<int64_t*>(parser + 32) - reinterpret_cast<int64_t>(dst) < 1) {
        fn_142502A40(parser, 1);
        dst = *reinterpret_cast<uint8_t**>(parser + 24);
    }
    *reinterpret_cast<uint8_t**>(parser + 24) = dst + 1;
    *dst = b;
    ++len;
}

// 0x1425049A0 (1834B) - RapidJsonParseObjectUtf8
uint64_t __fastcall RapidJsonParseObjectUtf8(uint8_t* parser, RjStream** streamPP, uint64_t* handler) {
    RjStream* s = *streamPP;
    if (s->cur != s->end) {
        ++s->cur;
    }

    uint8_t* top = reinterpret_cast<uint8_t*>(handler[7]);
    if (static_cast<int64_t>(handler[8]) - reinterpret_cast<int64_t>(top) < 16) {
        fn_142502AE0(handler + 4, 1);
        top = reinterpret_cast<uint8_t*>(handler[7]);
    }
    handler[7] = reinterpret_cast<uint64_t>(top + 16);
    *reinterpret_cast<uint64_t*>(top) = 0;
    *reinterpret_cast<uint64_t*>(top + 8) = 0;
    *reinterpret_cast<uint16_t*>(top + 14) = 3;

    RjSkipWs(s);
    if (*reinterpret_cast<uint32_t*>(parser + 48)) {
        return 0;
    }
    if (s->cur != s->end && *s->cur == '}') {
        ++s->cur;
        uint8_t* p = reinterpret_cast<uint8_t*>(handler[7]);
        *reinterpret_cast<uint16_t*>(p - 2) = 3;
        *reinterpret_cast<uint64_t*>(p - 8) &= 0xFFFF000000000000ULL;
        *reinterpret_cast<uint64_t*>(p - 16) = 0;
        return reinterpret_cast<uint64_t>(p);
    }

    uint32_t memberCount = 0;
    for (;;) {
        s = *streamPP;
        if (s->cur == s->end || *s->cur != '"') {
            *reinterpret_cast<uint32_t*>(parser + 48) = 4;
            *reinterpret_cast<int64_t*>(parser + 56) = s->cur - s->base;
            return static_cast<uint64_t>(s->cur - s->base);
        }
        ++s->cur;

        uint32_t strLen = 0;
        bool strErr = false;
        for (;;) {
            uint8_t ch = fn_14250A310(streamPP);
            s = *streamPP;
            if (ch == '\\') {
                int64_t escOff = s->cur - s->base;
                if (s->cur != s->end) {
                    ++s->cur;
                }
                uint8_t esc = fn_14250A310(streamPP);
                if (g_rjEscapeTable[esc]) {
                    if (s->cur != s->end) {
                        ++s->cur;
                    }
                    RjPushByte(parser, g_rjEscapeTable[esc], strLen);
                    continue;
                }
                if (esc != 'u') {
                    *reinterpret_cast<uint32_t*>(parser + 48) = 10;
                    *reinterpret_cast<int64_t*>(parser + 56) = escOff;
                    strErr = true;
                    break;
                }
                if (s->cur != s->end) {
                    ++s->cur;
                }
                uint32_t cp = 0;
                for (int i = 0; i < 4; ++i) {
                    uint8_t h = fn_14250A310(streamPP);
                    if (h >= '0' && h <= '9') {
                        cp = (cp << 4) | (h - '0');
                    } else if (h >= 'A' && h <= 'F') {
                        cp = (cp << 4) | (h - 'A' + 10);
                    } else if (h >= 'a' && h <= 'f') {
                        cp = (cp << 4) | (h - 'a' + 10);
                    } else {
                        *reinterpret_cast<uint32_t*>(parser + 48) = 8;
                        *reinterpret_cast<int64_t*>(parser + 56) = escOff;
                        strErr = true;
                        break;
                    }
                    if (s->cur != s->end) {
                        ++s->cur;
                    }
                }
                if (strErr || *reinterpret_cast<uint32_t*>(parser + 48)) {
                    if (*reinterpret_cast<uint32_t*>(parser + 48) && !strErr) {
                        return 0;
                    }
                    break;
                }
                if (cp >= 0xD800u && cp <= 0xDBFFu) {
                    if (s->cur == s->end || *s->cur != '\\') {
                        *reinterpret_cast<uint32_t*>(parser + 48) = 9;
                        *reinterpret_cast<int64_t*>(parser + 56) = escOff;
                        strErr = true;
                        break;
                    }
                    ++s->cur;
                    if (s->cur == s->end || *s->cur != 'u') {
                        *reinterpret_cast<uint32_t*>(parser + 48) = 9;
                        *reinterpret_cast<int64_t*>(parser + 56) = escOff;
                        strErr = true;
                        break;
                    }
                    ++s->cur;
                    uint32_t low = fn_142502B90(parser, streamPP, escOff);
                    if (*reinterpret_cast<uint32_t*>(parser + 48)) {
                        return low;
                    }
                    if (low < 0xDC00u || low > 0xDFFFu) {
                        *reinterpret_cast<uint32_t*>(parser + 48) = 9;
                        *reinterpret_cast<int64_t*>(parser + 56) = escOff;
                        break;
                    }
                    cp = (((cp - 0xD800u) << 10) | (low - 0xDC00u)) + 0x10000u;
                }
                if (cp <= 0x7Fu) {
                    RjPushByte(parser, static_cast<uint8_t>(cp), strLen);
                } else if (cp <= 0x7FFu) {
                    RjPushByte(parser, static_cast<uint8_t>((cp >> 6) | 0xC0u), strLen);
                    RjPushByte(parser, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u), strLen);
                } else if (cp <= 0xFFFFu) {
                    RjPushByte(parser, static_cast<uint8_t>((cp >> 12) | 0xE0u), strLen);
                    RjPushByte(parser, static_cast<uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u), strLen);
                    RjPushByte(parser, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u), strLen);
                } else {
                    RjPushByte(parser, static_cast<uint8_t>((cp >> 18) | 0xF0u), strLen);
                    RjPushByte(parser, static_cast<uint8_t>(((cp >> 12) & 0x3Fu) | 0x80u), strLen);
                    RjPushByte(parser, static_cast<uint8_t>(((cp >> 6) & 0x3Fu) | 0x80u), strLen);
                    RjPushByte(parser, static_cast<uint8_t>((cp & 0x3Fu) | 0x80u), strLen);
                }
            } else if (ch == '"') {
                if (s->cur != s->end) {
                    ++s->cur;
                }
                RjPushByte(parser, 0, strLen);
                break;
            } else if (ch < 0x20u) {
                *reinterpret_cast<int64_t*>(parser + 56) = s->cur - s->base;
                *reinterpret_cast<uint32_t*>(parser + 48) = (ch == 0) ? 11u : 12u;
                strErr = true;
                break;
            } else {
                uint8_t b = 0;
                if (s->cur != s->end) {
                    b = *s->cur++;
                }
                RjPushByte(parser, b, strLen);
            }
        }

        if (!strErr && *reinterpret_cast<uint32_t*>(parser + 48) == 0) {
            *reinterpret_cast<uint8_t**>(parser + 24) -= strLen;
            uint8_t* slot = reinterpret_cast<uint8_t*>(handler[7]);
            const char* keyPtr = *reinterpret_cast<const char* const*>(parser + 24);
            if (static_cast<int64_t>(handler[8]) - reinterpret_cast<int64_t>(slot) < 16) {
                fn_142502AE0(handler + 4, 1);
                slot = reinterpret_cast<uint8_t*>(handler[7]);
            }
            handler[7] = reinterpret_cast<uint64_t>(slot + 16);
            *reinterpret_cast<uint64_t*>(slot) = 0;
            *reinterpret_cast<uint64_t*>(slot + 8) = 0;
            struct KeySv {
                const char* ptr;
                uint32_t len;
            } sv = {keyPtr ? keyPtr : g_rjEmptyStr, strLen - 1};
            fn_14250A7F0(slot, &sv, handler[2]);
        }

        if (*reinterpret_cast<uint32_t*>(parser + 48)) {
            return 0;
        }
        RjSkipWs(*streamPP);
        if (*reinterpret_cast<uint32_t*>(parser + 48)) {
            return 0;
        }
        s = *streamPP;
        if (s->cur == s->end || *s->cur != ':') {
            *reinterpret_cast<uint32_t*>(parser + 48) = 5;
            *reinterpret_cast<int64_t*>(parser + 56) = s->cur - s->base;
            return static_cast<uint64_t>(s->cur - s->base);
        }
        ++s->cur;
        fn_142507030(streamPP);
        if (*reinterpret_cast<uint32_t*>(parser + 48)) {
            return 0;
        }
        fn_1425067A0(parser, streamPP, handler);
        if (*reinterpret_cast<uint32_t*>(parser + 48)) {
            return 0;
        }
        fn_142507030(streamPP);
        if (*reinterpret_cast<uint32_t*>(parser + 48)) {
            return 0;
        }

        s = *streamPP;
        ++memberCount;
        if (s->cur == s->end) {
            *reinterpret_cast<uint32_t*>(parser + 48) = 6;
            *reinterpret_cast<int64_t*>(parser + 56) = s->cur - s->base;
            return static_cast<uint64_t>(s->cur - s->base);
        }
        if (*s->cur == '}') {
            ++s->cur;
            uint8_t ok = fn_142508AE0(handler, memberCount);
            if (!ok) {
                *reinterpret_cast<int64_t*>(parser + 56) = s->cur - s->base;
                *reinterpret_cast<uint32_t*>(parser + 48) = 16;
            }
            return ok;
        }
        if (*s->cur != ',') {
            *reinterpret_cast<uint32_t*>(parser + 48) = 6;
            *reinterpret_cast<int64_t*>(parser + 56) = s->cur - s->base;
            return static_cast<uint64_t>(s->cur - s->base);
        }
        ++s->cur;
        fn_142507080(parser, streamPP);
        if (*reinterpret_cast<uint32_t*>(parser + 48)) {
            return 0;
        }
    }
}
