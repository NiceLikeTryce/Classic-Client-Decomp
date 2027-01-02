// 0x1417FB6C0 (409B) - MacroParseOptionToken
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const char* sub_1404FFD80(const char* s, int ch); // 0x1404FFD80
extern uint32_t sub_141635900(uint32_t condId); // 0x141635900
}

// 0x1417FB6C0 (409B) - MacroParseOptionToken
extern "C" uint8_t MacroParseOptionToken(char* dst, uint32_t dstSize, uint32_t condId, const char** cursorPtr) {
    const char* p = *cursorPtr;
    while (*p == ' ') {
        ++p;
        *cursorPtr = p;
    }
    if (*p == '\0') {
        return 0;
    }
    const char* semi = sub_1404FFD80(p, ';');
    if (!semi) {
        return 0;
    }
    const char* start = *cursorPtr;
    *cursorPtr = semi + 1;

    uint32_t skip = sub_141635900(condId);
    for (uint32_t i = 0; i < skip; ++i) {
        if (*start == ';') {
            break;
        }
        if (*start == ':') {
            ++start;
        } else {
            while (*start != ':' && *start != ';') {
                ++start;
            }
            if (*start == ':') {
                ++start;
            }
        }
    }

    while (*start == ' ') {
        ++start;
    }
    const char* end = start;
    while (*end != ':' && *end != ';') {
        ++end;
    }
    uint64_t tokLen = static_cast<uint64_t>(end - start);
    if (tokLen == 0) {
        return 1;
    }

    uint64_t existing = 0;
    while (dst[existing] != '\0') {
        ++existing;
    }
    char* out = dst;
    uint32_t rem = dstSize;
    while (rem > 0 && *out != '\0') {
        ++out;
        --rem;
    }
    if (rem > 0) {
        const char* src = start;
        while (*src != '\0' && rem > 1) {
            *out++ = *src++;
            --rem;
        }
        *out = '\0';
    }

    uint64_t total = existing + tokLen;
    if (total < dstSize) {
        dst[total] = '\0';
        uint64_t left = tokLen;
        while (left > 0 && dst[existing + left - 1] == ' ') {
            dst[existing + left - 1] = '\0';
            --left;
        }
    }
    return 1;
}
