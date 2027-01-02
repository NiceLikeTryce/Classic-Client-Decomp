// Clean Tier 1 bnet reconstruction: HTTP/1.x request-line parser (method, target URI, version).

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

enum class HttpMethodKind : u32 {
    Unknown = 0,
    Get = 1,
    Head = 2,
    Put = 3,
    Post = 4,
    Delete = 5,
};

struct HttpVersionPair {
    u32 major;
    u32 minor;
};

extern "C" void w94j_str_set_14212c230(void* _p0, const void* _p1); // 0x14212C230
static inline void Call_w94j_str_set_14212c230(char** a0, const char* a1) { w94j_str_set_14212c230(reinterpret_cast<void*>(a0), static_cast<const void*>(a1)); }
extern "C" std::size_t BnetParseDecimalU32(u32* outVal, const char* text, std::size_t len); // 0x1403E0BB0

static inline bool IsHttpWs(char ch) {
    const unsigned char c = static_cast<unsigned char>(ch);
    return c == ' ' || (c >= '\t' && c <= '\r');
}

static inline bool IsHttpHorizWs(char ch) {
    const unsigned char c = static_cast<unsigned char>(ch);
    return c == ' ' || (c >= '\t' && c <= '\f');
}

// 0x14256D5F0 (575B)
std::size_t ParseHttpRequestLine(
    char* line,
    std::size_t length,
    HttpMethodKind* outMethod,
    char** outUri,
    HttpVersionPair* outVersion) {
    std::size_t pos = 0;
    u32 major = 0;
    u32 minor = 0;

    while (pos < length && !IsHttpWs(line[pos])) {
        ++pos;
    }
    if (pos == length) {
        return 0;
    }

    if (pos == 3u) {
        if (line[0] == 'G' && line[1] == 'E' && line[2] == 'T') {
            *outMethod = HttpMethodKind::Get;
        } else if (line[0] == 'P' && line[1] == 'U' && line[2] == 'T') {
            *outMethod = HttpMethodKind::Put;
        } else {
            return 0;
        }
    } else if (pos == 4u) {
        if (std::memcmp(line, "HEAD", 4u) == 0) {
            *outMethod = HttpMethodKind::Head;
        } else if (std::memcmp(line, "POST", 4u) == 0) {
            *outMethod = HttpMethodKind::Post;
        } else {
            return 0;
        }
    } else if (pos == 6u && std::memcmp(line, "DELETE", 6u) == 0) {
        *outMethod = HttpMethodKind::Delete;
    } else {
        return 0;
    }

    while (pos < length && IsHttpWs(line[pos])) {
        ++pos;
    }
    if (pos == length) {
        return 0;
    }

    const std::size_t uriStart = pos;
    while (pos < length && !IsHttpWs(line[pos])) {
        ++pos;
    }
    if (pos == length) {
        return 0;
    }

    line[pos] = '\0';
    ++pos;
    Call_w94j_str_set_14212c230(outUri, line + uriStart);
    line[pos - 1] = ' ';
    if (*outUri == nullptr) {
        return 0;
    }

    while (pos < length && IsHttpWs(line[pos])) {
        ++pos;
    }
    if (pos + 5u > length || std::memcmp(line + pos, "HTTP/", 5u) != 0) {
        return 0;
    }
    pos += 5u;

    const std::size_t majorLen = BnetParseDecimalU32(&major, line + pos, length - pos);
    if (majorLen == 0) {
        return 0;
    }
    pos += majorLen;
    if (pos == length || line[pos] != '.') {
        return 0;
    }
    ++pos;

    const std::size_t minorLen = BnetParseDecimalU32(&minor, line + pos, length - pos);
    if (minorLen == 0) {
        return 0;
    }
    pos += minorLen;

    while (pos < length && IsHttpHorizWs(line[pos])) {
        ++pos;
    }
    if (pos == length) {
        return 0;
    }

    if (line[pos] == '\r') {
        ++pos;
    }
    if (pos < length && line[pos] == '\n') {
        ++pos;
    }

    outVersion->major = major;
    outVersion->minor = minor;
    return pos;
}