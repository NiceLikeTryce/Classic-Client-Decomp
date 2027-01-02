#include "wow/ui.h"

#include <cstdint>

extern "C" {

extern const char g_142be49a0[];                                                                              // 0x142be49a0
extern void sub_1401FEB10(void* str, size_t len);                                                             // 0x1401feb10
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);                         // 0x14020b190
extern void sub_1404FF230(void* dst, const void* src, size_t size);                                           // 0x1404ff230

struct UiTempString {
    char* ptr;
    uint64_t len;
    uint64_t capFlags;
    char inlineBuf[0x10];
};

struct UiStringViewW3 {
    const char* data;
    uint64_t len;
};

// 0x141F83C00 (269B) - Substring index search via temporary string buffer
int32_t sub_141F83C00(void*, const char* haystack, uint64_t hayLen, const UiStringViewW3* needle) {
    UiTempString tmp{};
    tmp.ptr = tmp.inlineBuf;
    tmp.len = 0;
    tmp.capFlags = 0x800000000000000fULL;
    tmp.inlineBuf[0] = '\0';
    sub_1401FEB10(&tmp, hayLen);
    if (hayLen > 0) {
        sub_1404FF230(tmp.ptr, haystack, hayLen);
    }
    tmp.ptr[hayLen] = '\0';
    tmp.len = hayLen;

    uint64_t found = UINT64_MAX;
    uint64_t nLen = needle->len;
    if (nLen == 0) {
        found = 0;
    } else if (nLen <= hayLen) {
        uint64_t maxStart = hayLen - nLen;
        for (uint64_t i = 0; i <= maxStart; ++i) {
            uint64_t j = 0;
            while (j < nLen && tmp.ptr[i + j] == needle->data[j]) {
                ++j;
            }
            if (j == nLen) {
                found = i;
                break;
            }
        }
    }

    if ((tmp.capFlags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(tmp.ptr, g_142be49a0, -6, 0);
    }
    return (found == UINT64_MAX) ? -1 : static_cast<int32_t>(found);
}

} // extern "C"
