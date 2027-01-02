#include "wow/ui.h"

namespace {

struct ParsedConfigToken {
    int32_t pad00;
    int32_t intValue;
    int32_t kind;
};

static inline void CopyStringTrunc(char* dst, const char* src, size_t capacity) {
    if (capacity == 0) {
        return;
    }
    size_t rem = capacity;
    while (rem != 0 && *dst != '\0') {
        ++dst;
        --rem;
    }
    if (rem == 0) {
        return;
    }
    if (*src == '\0') {
        *dst = '\0';
        return;
    }
    while (rem > 1 && *src != '\0') {
        *dst++ = *src++;
        --rem;
    }
    *dst = '\0';
}

} // namespace

// 0x1416382C0
extern "C" void sub_1416382C0(ParsedConfigToken* outToken, const char** cursor);
// 0x1416364C0
extern "C" void sub_1416364C0(int64_t value, char* outBuf, uint32_t capacity);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);

// 0x141638430 (243B) - ui_format_config_value
extern "C" bool sub_141638430(void* /*unused*/, char* outBuf, uint32_t capacity, const char** cursor) {
    ParsedConfigToken token = {};
    sub_1416382C0(&token, cursor);
    if (**cursor != '\0') {
        ++(*cursor);
    }

    if (token.kind == 1) {
        sub_1416364C0(token.intValue, outBuf, capacity);
        return true;
    }
    if (token.kind == 0 || token.kind == 2) {
        char numBuf[0x10] = {};
        sub_14020C530(numBuf, sizeof(numBuf), "%d", token.intValue);
        CopyStringTrunc(outBuf, numBuf, capacity);
        return true;
    }
    return false;
}
