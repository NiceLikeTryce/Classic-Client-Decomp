// Clean Tier 1 core reconstruction: wide-char ASCII validation wrapper and RFC-style UTF-16 URL parser.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <cwchar>

using namespace wow;

struct WideStringSlice {
    const wchar_t* data;
    std::size_t length;
};

struct WideUrlParts {
    WideStringSlice scheme;
    WideStringSlice user;
    WideStringSlice password;
    WideStringSlice host;
    WideStringSlice port;
    WideStringSlice path;
};
static_assert(sizeof(WideUrlParts) == 0x60, "WideUrlParts");

extern "C" bool DispatchAsciiString(void* target, const char* asciiStr); // 0x1411CF3F0

// 0x1411E2BF0 (679B)
bool ParseWideAsciiAndDispatch(void* target, const wchar_t* text, std::size_t length) {
    if (length >= 0x40u) {
        return false;
    }
    char narrowBuf[0x40];
    u32 nonPrintable = 0;
    for (std::size_t i = 0; i < length; ++i) {
        const wchar_t ch = text[i];
        narrowBuf[i] = static_cast<char>(ch);
        if (static_cast<u32>(ch - 0x20u) > 0x5Eu) {
            nonPrintable |= 1u;
        }
    }
    narrowBuf[length] = '\0';
    if (nonPrintable != 0) {
        return false;
    }
    return DispatchAsciiString(target, narrowBuf);
}

void ParseWideUrlParts(const wchar_t* text, std::size_t length, WideUrlParts* outParts) {
    *outParts = {};
    const wchar_t* const end = text + length;
    const wchar_t* colon = text;
    while (colon != end && *colon != L':') {
        ++colon;
    }
    if (colon == end || colon == text) {
        outParts->path.data = text;
        outParts->path.length = length;
        return;
    }

    outParts->scheme.data = text;
    outParts->scheme.length = static_cast<std::size_t>(colon - text);
    const wchar_t* cur = colon + 1;
    if (end - cur < 2 || cur[0] != L'/' || cur[1] != L'/') {
        outParts->path.data = cur;
        outParts->path.length = static_cast<std::size_t>(end - cur);
        return;
    }

    cur += 2;
    const wchar_t* authEnd = cur;
    bool hasUserInfo = false;
    while (authEnd < end) {
        if (*authEnd == L'@') {
            hasUserInfo = true;
            break;
        }
        if (*authEnd == L'/') {
            outParts->path.data = authEnd;
            outParts->path.length = static_cast<std::size_t>(end - authEnd);
            break;
        }
        ++authEnd;
    }

    if (hasUserInfo) {
        outParts->user.data = cur;
        const wchar_t* passSep = cur;
        while (passSep < authEnd) {
            if (*passSep == L':') {
                outParts->user.length = static_cast<std::size_t>(passSep - cur);
                outParts->password.data = passSep + 1;
                break;
            }
            ++passSep;
        }
        if (outParts->password.data != nullptr) {
            outParts->password.length = static_cast<std::size_t>(authEnd - outParts->password.data);
        } else {
            outParts->user.length = static_cast<std::size_t>(authEnd - cur);
        }
        cur = authEnd + 1;
        const wchar_t* slash = std::wcschr(cur, L'/');
        if (slash != nullptr) {
            authEnd = slash;
            outParts->path.data = slash;
            outParts->path.length = static_cast<std::size_t>(end - slash);
        } else {
            authEnd = end;
        }
    }

    const wchar_t* closeBracket = nullptr;
    const wchar_t* portColon = nullptr;
    for (const wchar_t* p = cur; p < authEnd; ++p) {
        if (*p == L']') {
            closeBracket = p;
        } else if (*p == L':') {
            portColon = p;
        }
    }

    if (cur < authEnd && *cur == L'[' && closeBracket != nullptr) {
        if (portColon != nullptr && portColon == closeBracket + 1) {
            outParts->host.data = cur + 1;
            outParts->host.length = static_cast<std::size_t>(closeBracket - (cur + 1));
            outParts->port.data = portColon + 1;
            outParts->port.length = static_cast<std::size_t>(authEnd - (portColon + 1));
            return;
        }
        if (closeBracket == authEnd - 1) {
            outParts->host.data = cur + 1;
            outParts->host.length = static_cast<std::size_t>(closeBracket - (cur + 1));
            return;
        }
    }

    outParts->host.data = cur;
    if (portColon != nullptr) {
        outParts->host.length = static_cast<std::size_t>(portColon - cur);
        outParts->port.data = portColon + 1;
        outParts->port.length = static_cast<std::size_t>(authEnd - (portColon + 1));
    } else {
        outParts->host.length = static_cast<std::size_t>(authEnd - cur);
    }
}
