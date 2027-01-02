#include "wow/ui.h"

namespace {

struct ParsedTokenValue {
    uint32_t reserved;
    int32_t number;
    uint32_t kind;
};

static inline void AppendTokenBounded(char* dst, const char* src, uint32_t dstCap) {
    uint32_t len = 0;
    while (len < dstCap && dst[len] != '\0') {
        ++len;
    }
    if (len >= dstCap) {
        return;
    }
    uint32_t remain = dstCap - len;
    if (src[0] == '\0') {
        dst[len] = '\0';
        return;
    }
    uint32_t pos = 0;
    while (remain > 1 && src[pos] != '\0') {
        dst[len + pos] = src[pos];
        ++pos;
        --remain;
    }
    dst[len + pos] = '\0';
}

} // namespace

// 0x1416327C0
extern "C" void sub_1416327C0(void* outVal, const char** cursorPtr);
// 0x14020C530
extern "C" void sub_14020C530(char* dst, size_t size, const char* fmt, ...);

// 0x141632900 (206B) - ui_format_token_int_suffix
extern "C" bool sub_141632900(void* unused, char* dst, uint32_t dstCap, const char** cursorPtr) {
    (void)unused;
    ParsedTokenValue val{};
    sub_1416327C0(&val, cursorPtr);
    if (**cursorPtr != '\0') {
        ++(*cursorPtr);
    }
    if (val.kind != 0 && val.kind != 1) {
        return false;
    }
    char tmp[0x10]{};
    sub_14020C530(tmp, sizeof(tmp), "%d", val.number);
    AppendTokenBounded(dst, tmp, dstCap);
    return true;
}
