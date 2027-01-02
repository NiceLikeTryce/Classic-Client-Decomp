// Engine/Source/Base/Url.cpp
// Rebuilt 1-to-1 from 0x1404EDF1F (1,223B)

#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct UrlAllocVtbl {
    u64 pad00[2];
    void* (*alloc)(void* self, std::size_t bytes, u32 align); // +0x10
    u64 pad18[3];
    void (*free)(void* self, void* ptr); // +0x30
};

struct UrlAllocator {
    const UrlAllocVtbl* vtbl;
};

struct UrlParts {
    char* scheme;       // +0x00
    char* userInfo;     // +0x08
    char* host;         // +0x10
    u32 port;           // +0x18
    u32 pad1C;          // +0x1C
    char* path;         // +0x20
    char* query;        // +0x28
    char* fragment;     // +0x30
    char* buffer;       // +0x38
    std::size_t bufLen; // +0x40
    UrlAllocator* alloc;// +0x48
};
static_assert(offsetof(UrlParts, alloc) == 0x48, "UrlParts::alloc offset mismatch");

extern "C" {
void* w92_memmove_1404ffe30(void* dst, const void* src, std::size_t size); // 0x1404FFE30
const char* url_strchr_1404dfd30(const char* s, char ch); // 0x1404DFD30
std::size_t url_strcspn_1404dfc60(const char* s, const char* accept); // 0x1404DFC60
unsigned long url_strtoul_1404e83e0(const char* s, char** endPtr, i32 base); // 0x1404E83E0
std::size_t url_percent_decode_1404ef420(char* dst, std::size_t dstCap, const char* src, std::size_t srcLen); // 0x1404EF420
}

static char* RelocatePtr(const char* srcBase, const char* dstBase, const char* ptr) {
    if (!ptr) {
        return nullptr;
    }
    return const_cast<char*>(dstBase + (ptr - srcBase));
}

static bool IsSchemeChar(u8 ch) {
    if (static_cast<u8>(ch - 'a') <= 25u) {
        return true;
    }
    if (static_cast<u8>(ch - '+') <= 47u) {
        static constexpr u64 kSchemeMask = 0xFFFFFFC07FEDULL;
        return ((kSchemeMask >> (ch - '+')) & 1ULL) != 0;
    }
    return false;
}

static bool IsHexDigit(u8 ch) {
    return (static_cast<u8>(ch - '0') <= 9u) ||
           (static_cast<u8>(ch - 'a') <= 5u) ||
           (static_cast<u8>(ch - 'A') <= 5u);
}

static bool IsHostChar(u8 ch) {
    if (static_cast<u8>(ch - 'a') <= 25u || ch == '~') {
        return true;
    }
    if (static_cast<u8>(ch - '!') <= 62u) {
        static constexpr u64 kHostMask = 0x43FFFFFF05FFBFE9ULL;
        return ((kHostMask >> (ch - '!')) & 1ULL) != 0;
    }
    return false;
}

static bool IsValidPctRange(const char* src, std::size_t len, bool allowUserInfo) {
    static constexpr u64 kUserInfoExtra = 0x2400000100000000ULL;
    for (std::size_t i = 0; i < len; ++i) {
        const u8 ch = static_cast<u8>(src[i]);
        if (ch == '%') {
            if (i + 2 >= len || !IsHexDigit(static_cast<u8>(src[i + 1])) || !IsHexDigit(static_cast<u8>(src[i + 2]))) {
                if (allowUserInfo) {
                    if (ch <= '=' && ((kUserInfoExtra >> ch) & 1ULL) != 0) {
                        continue;
                    }
                    return false;
                }
                return ch == '=';
            }
            i += 2;
        } else if (!IsHostChar(ch)) {
            if (allowUserInfo) {
                if (ch <= '=' && ((kUserInfoExtra >> ch) & 1ULL) != 0) {
                    continue;
                }
                return false;
            }
            return ch == '=';
        }
    }
    return true;
}

// 0x1404EDF1F (1223B) - UrlCopyAssignAndParse
void UrlCopyAssignAndParse(UrlParts* dst, const UrlParts* src, const char* rawUrl) {
    dst->alloc->vtbl->free(dst->alloc, dst->buffer);
    dst->bufLen = src->bufLen;

    if (src->buffer != nullptr) {
        char* copyBuf = static_cast<char*>(dst->alloc->vtbl->alloc(dst->alloc, dst->bufLen, 0x10u));
        dst->buffer = copyBuf;
        w92_memmove_1404ffe30(copyBuf, src->buffer, dst->bufLen);
        dst->scheme = RelocatePtr(src->buffer, copyBuf, src->scheme);
        dst->userInfo = RelocatePtr(src->buffer, copyBuf, src->userInfo);
        dst->host = RelocatePtr(src->buffer, copyBuf, src->host);
        dst->port = src->port;
        dst->path = RelocatePtr(src->buffer, copyBuf, src->path);
        dst->query = RelocatePtr(src->buffer, copyBuf, src->query);
        dst->fragment = RelocatePtr(src->buffer, copyBuf, src->fragment);
    } else {
        dst->buffer = nullptr;
        dst->scheme = nullptr;
        dst->userInfo = nullptr;
        dst->host = nullptr;
        dst->port = 0;
        dst->path = nullptr;
        dst->query = nullptr;
        dst->fragment = nullptr;
    }

    if (!rawUrl) {
        return;
    }

    const char* cur = rawUrl;
    while (*cur == ' ' || static_cast<u8>(*cur - '\t') <= 4u) {
        ++cur;
    }

    std::size_t rawLen = 0;
    while (cur[rawLen] != '\0') {
        ++rawLen;
    }

    char* workBuf = static_cast<char*>(dst->alloc->vtbl->alloc(dst->alloc, rawLen + 1, 0x10u));
    char* writeCur = workBuf;
    std::size_t schemeLen = 0;
    const char* scan = cur;
    while (IsSchemeChar(static_cast<u8>(*scan))) {
        writeCur[schemeLen++] = *scan++;
    }

    char* schemePtr = nullptr;
    if (*scan == ':') {
        writeCur[schemeLen] = '\0';
        schemePtr = writeCur;
        writeCur += schemeLen + 1;
        cur = scan + 1;
    }

    if (cur[0] != '\0' && (cur[0] != '/' || cur[1] == '/')) {
        if (cur[0] == '/') {
            cur += 2;
        }
        const char* atPos = url_strchr_1404dfd30(cur, '@');
        if (atPos != nullptr) {
            const std::size_t userLen = static_cast<std::size_t>(atPos - cur);
            if (userLen == 0 || IsValidPctRange(cur, userLen, true)) {
                const std::size_t dec = url_percent_decode_1404ef420(writeCur, userLen, cur, userLen);
                if (dec == static_cast<std::size_t>(-1)) {
                    return;
                }
                writeCur[dec] = '\0';
                writeCur += dec + 1;
                cur = atPos + 1;
            }
        }

        if (cur[0] == '[') {
            const char* closeBrk = url_strchr_1404dfd30(cur, ']');
            if (closeBrk != nullptr) {
                ++cur;
                const std::size_t hostLen = static_cast<std::size_t>(closeBrk - cur);
                const std::size_t dec = url_percent_decode_1404ef420(writeCur, hostLen, cur, hostLen);
                if (dec == static_cast<std::size_t>(-1)) {
                    return;
                }
                writeCur[dec] = '\0';
                writeCur += dec + 1;
                cur = closeBrk + 1;
            }
        } else {
            const std::size_t span = url_strcspn_1404dfc60(cur, "/?#");
            if (schemePtr != nullptr && cur[span] != ':') {
                char* endPtr = nullptr;
                const unsigned long parsedPort = url_strtoul_1404e83e0(cur, &endPtr, 10);
                const std::size_t consumed = endPtr ? static_cast<std::size_t>(endPtr - cur) : 0;
                if (consumed == span && parsedPort >= 1 && parsedPort <= 0xFFFFu) {
                    dst->port = static_cast<u32>(parsedPort);
                    cur += consumed;
                }
            }
            if (span != 0 && IsValidPctRange(cur, span, false)) {
                const std::size_t dec = url_percent_decode_1404ef420(writeCur, span, cur, span);
                if (dec == static_cast<std::size_t>(-1)) {
                    return;
                }
                writeCur[dec] = '\0';
            }
        }
    }
}

} // namespace wow
