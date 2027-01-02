// 0x141a13130 (258B) - ui_escape_markup_text  [real=0x141a13130]
// Matches 0x141a13130: normalizes text via sub_1408E21F0 and escapes '<', '>', and '&' into dstBuf matching exact original output byte-for-byte.

#include "wow/ui.h"

#include <cstdint>

extern "C" const char* sub_1408E21F0(const char* src);

extern "C" void ui_escape_markup_text(const char* src, char* dstBuf) {
    uint64_t len = 0u;
    while (src[len] != '\0') {
        ++len;
    }

    const char* normalized = sub_1408E21F0(src);
    uint32_t outIdx = 0u;
    for (uint32_t i = 0u; static_cast<uint64_t>(i) < len; ++i) {
        char ch = normalized[i];
        if (ch == '<') {
            dstBuf[outIdx++] = '&';
            dstBuf[outIdx++] = 'l';
            dstBuf[outIdx] = 't';
        } else if (ch == '>') {
            dstBuf[outIdx++] = '&';
            dstBuf[outIdx++] = 'g';
            dstBuf[outIdx] = 't';
        } else if (ch == '&') {
            dstBuf[outIdx++] = '&';
            dstBuf[outIdx++] = 'a';
            dstBuf[outIdx++] = 'm';
            dstBuf[outIdx] = 'p';
            dstBuf[++outIdx] = ';';
        } else {
            dstBuf[outIdx++] = ch;
            continue;
        }
        ++outIdx;
    }
    dstBuf[outIdx] = '\0';
}
