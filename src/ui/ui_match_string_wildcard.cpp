#include "wow/ui.h"

extern uint8_t g_wildcardMatchMode_1431A5C25; // 0x1431A5C25

// 0x14020B8F0
extern "C" int32_t sub_14020B8F0(const char* a, const char* b, int64_t n);
// 0x14020C310
extern "C" int32_t sub_14020C310(const char* text);
// 0x14020B770
extern "C" const char* sub_14020B770(const char* text, int64_t skipChars);

// 0x141668160 (255B) - ui_match_string_wildcard
extern "C" bool sub_141668160(const char* pattern, const char* candidate, int32_t prefixLen, bool partial) {
    if (!partial) {
        return sub_14020B8F0(pattern, candidate, 0x7FFFFFFF) == 0;
    }
    if (g_wildcardMatchMode_1431A5C25 == 0) {
        int32_t patLen = sub_14020C310(pattern);
        return sub_14020B8F0(pattern, candidate, patLen) == 0;
    }
    if (sub_14020B8F0(pattern, candidate, prefixLen) != 0) {
        return false;
    }

    int32_t candLen = sub_14020C310(candidate);
    int32_t patLen = sub_14020C310(pattern);
    int32_t remPat = patLen - prefixLen;
    if (candLen < patLen) {
        return false;
    }
    if (patLen == prefixLen) {
        return true;
    }

    const char* candTail = sub_14020B770(candidate, prefixLen);
    const char* patTail = sub_14020B770(pattern, prefixLen);
    int32_t steps = candLen - remPat - prefixLen;
    while (steps != 0) {
        if (sub_14020B8F0(candTail, patTail, remPat) == 0) {
            return true;
        }
        candTail = sub_14020B770(candTail, 1);
        --steps;
    }
    return false;
}
