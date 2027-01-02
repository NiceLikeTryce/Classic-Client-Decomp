#include "wow/net.h"
#include <cstdint>
#include <cstdlib>
#include <cstring>

struct HttpMethodEntry {
    int32_t id;
    uint8_t isRequest;
    uint8_t pad[3];
    const char* name;
    uint32_t len;
    uint32_t pad2;
};

static inline void SetHttpError(uint8_t* parser, const char* msg) {
    *reinterpret_cast<int32_t*>(parser + 1152) = 3;
    *reinterpret_cast<int32_t*>(parser + 124) = 501;
    uint8_t* dst = parser + 128;
    for (int i = 0; i < 1023; ++i) {
        char c = msg[i];
        dst[i] = static_cast<uint8_t>(c);
        if (!c) return;
    }
    dst[1023] = 0;
}

static inline uint32_t ParseDecimalPort(const char* s) {
    int base = (s && s[0] == '0' && ((s[1] - 'X') & 0xDF) == 0) ? 16 : 10;
    return static_cast<uint32_t>(std::strtoul(s, nullptr, base));
}

// 0x141C42970 (1905B) - HttpParseStartLine
bool __fastcall HttpParseStartLine(uint8_t* parser, char** cursor, uint32_t* remaining) {
    const char* lineStart = *cursor;
    uint32_t lineLen = 0;

    if (*remaining < 2) {
        SetHttpError(parser, reinterpret_cast<const char*>(0x14284EF88ULL));
        return false;
    }

    while (true) {
        char ch = **cursor;
        char* next = *cursor + 1;
        if (ch == '\r') {
            if (*next == '\n') {
                *cursor += 2;
                *remaining -= 2;
                break;
            }
            *cursor = next;
        } else {
            *cursor = next;
            if (ch == '\n') {
                --(*remaining);
                break;
            }
        }
        ++lineLen;
        --(*remaining);
        if (*remaining < 2) {
            SetHttpError(parser, reinterpret_cast<const char*>(0x14284EF88ULL));
            return false;
        }
    }

    const HttpMethodEntry* table = reinterpret_cast<const HttpMethodEntry*>(0x142BCD310ULL);
    int32_t methodId = *reinterpret_cast<int32_t*>(parser + 1156);
    uint32_t matchedIdx = 0;
    for (uint32_t i = 0; i < 5; ++i) {
        if (table[i].len <= lineLen && std::strncmp(lineStart, table[i].name, table[i].len) == 0) {
            methodId = table[i].id;
            *reinterpret_cast<int32_t*>(parser + 1156) = methodId;
            parser[1784] = table[i].isRequest;
            matchedIdx = i;
            break;
        }
    }

    if (!methodId) {
        SetHttpError(parser, reinterpret_cast<const char*>(0x14284EF88ULL));
        return false;
    }

    auto parseVersion = reinterpret_cast<uint8_t(__fastcall*)(void*, char**, uint32_t*)>(0x141C432E0ULL);

    if (parser[1784]) {
        uint32_t reqIdx = 0;
        for (; reqIdx < 5; ++reqIdx) {
            if (table[reqIdx].isRequest && table[reqIdx].len <= lineLen &&
                std::strncmp(lineStart, table[reqIdx].name, table[reqIdx].len) == 0) {
                break;
            }
        }
        if (reqIdx >= 5) {
            SetHttpError(parser, reinterpret_cast<const char*>(0x14284EFB0ULL));
            return false;
        }
        const char* p = lineStart + table[reqIdx].len;
        uint32_t rem = lineLen - table[reqIdx].len;
        if (!rem || _strnicmp(p, " ", 1) != 0) {
            SetHttpError(parser, reinterpret_cast<const char*>(0x14284F040ULL));
            return false;
        }
        ++p;
        --rem;

        bool parsedTarget = false;
        if (rem && _strnicmp(p, "*", 1) == 0) {
            ++p;
            --rem;
            parser[1160] = 1;
            parsedTarget = true;
        } else {
            if (rem >= 7 && _strnicmp(p, reinterpret_cast<const char*>(0x14284F140ULL), 7) == 0) {
                p += 7;
                rem -= 7;
                uint32_t hostLen = 0;
                while (hostLen < rem) {
                    uint8_t c = static_cast<uint8_t>(p[hostLen]);
                    bool ok = (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') ||
                              (c >= '0' && c <= '9') || c == '-' || c == '.';
                    if (!ok) break;
                    ++hostLen;
                }
                if (!hostLen) {
                    SetHttpError(parser, reinterpret_cast<const char*>(0x14284EFF0ULL));
                    return false;
                }
                *reinterpret_cast<const char**>(parser + 1168) = p;
                *reinterpret_cast<uint32_t*>(parser + 1176) = hostLen;
                parser[1161] = 1;
                p += hostLen;
                rem -= hostLen;
                if (rem == 0) {
                    parsedTarget = true;
                } else if (*p == ':') {
                    ++p;
                    --rem;
                    uint32_t portLen = 0;
                    while (portLen < rem && static_cast<uint8_t>(p[portLen] - '0') <= 9u) {
                        ++portLen;
                    }
                    if (!portLen) {
                        SetHttpError(parser, reinterpret_cast<const char*>(0x14284EFF0ULL));
                        return false;
                    }
                    *reinterpret_cast<uint32_t*>(parser + 1184) = ParseDecimalPort(p);
                    parser[1180] = 1;
                    p += portLen;
                    rem -= portLen;
                    if (rem == 0) {
                        SetHttpError(parser, reinterpret_cast<const char*>(0x14284F040ULL));
                        return false;
                    }
                }
            }
            if (!parsedTarget && *p == '/') {
                uint32_t pathLen = 0;
                while (pathLen < rem) {
                    uint8_t c = static_cast<uint8_t>(p[pathLen]);
                    if (c == '?' || c <= 0x20u) break;
                    ++pathLen;
                }
                if (!pathLen) {
                    SetHttpError(parser, reinterpret_cast<const char*>(0x14284EFF0ULL));
                    return false;
                }
                *reinterpret_cast<const char**>(parser + 1192) = p;
                *reinterpret_cast<uint32_t*>(parser + 1200) = pathLen;
                parser[1188] = 1;
                p += pathLen;
                rem -= pathLen;
                if (rem && *p == '?') {
                    ++p;
                    --rem;
                    uint32_t qLen = 0;
                    while (qLen < rem && static_cast<uint8_t>(p[qLen]) > 0x20u) {
                        ++qLen;
                    }
                    if (!qLen) {
                        SetHttpError(parser, reinterpret_cast<const char*>(0x14284EFF0ULL));
                        return false;
                    }
                    *reinterpret_cast<const char**>(parser + 1208) = p;
                    *reinterpret_cast<uint32_t*>(parser + 1216) = qLen;
                    parser[1204] = 1;
                    p += qLen;
                    rem -= qLen;
                }
            }
            if (!parsedTarget && !parser[1188] && !parser[1161] && !parser[1160]) {
                SetHttpError(parser, reinterpret_cast<const char*>(0x14284EFF0ULL));
                return false;
            }
        }

        if (!rem || _strnicmp(p, " ", 1) != 0) {
            SetHttpError(parser, reinterpret_cast<const char*>(0x14284F040ULL));
            return false;
        }
        char* verPtr = const_cast<char*>(p + 1);
        uint32_t verRem = rem - 1;
        return parseVersion(parser, &verPtr, &verRem) != 0;
    }

    char* p = const_cast<char*>(lineStart);
    uint32_t rem = lineLen;
    if (!parseVersion(parser, &p, &rem)) {
        return false;
    }
    if (!rem || _strnicmp(p, " ", 1) != 0) {
        SetHttpError(parser, reinterpret_cast<const char*>(0x14284F040ULL));
        return false;
    }
    ++p;
    --rem;
    uint32_t numLen = 0;
    while (numLen < rem && static_cast<uint8_t>(p[numLen] - '0') <= 9u) {
        ++numLen;
    }
    if (!numLen) {
        SetHttpError(parser, reinterpret_cast<const char*>(0x14284F020ULL));
        return false;
    }
    *reinterpret_cast<uint32_t*>(parser + 1232) = ParseDecimalPort(p);
    p += numLen;
    rem -= numLen;
    if (!rem || _strnicmp(p, " ", 1) != 0) {
        SetHttpError(parser, reinterpret_cast<const char*>(0x14284F040ULL));
        return false;
    }
    *reinterpret_cast<const char**>(parser + 1240) = p + 1;
    *reinterpret_cast<uint32_t*>(parser + 1248) = rem - 1;
    return true;
}
