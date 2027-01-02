#include "wow/ui.h"

#include <cstdint>

extern "C" {
const char* sub_141A15EF0(const void* src); // 0x141A15EF0
void sub_140200210(void* dstStr, const char* src, size_t len); // 0x140200210
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
extern const char g_uiOptStrTag_142BE49A0[]; // 0x142BE49A0
}

namespace {

struct BlzString {
    char* data;
    size_t length;
    size_t capacity;
    char inlineBuf[16];
};

struct OptionalBlzString {
    BlzString str;
    uint8_t valid;
};

static constexpr size_t kSsoBit = size_t(1) << 63;

} // namespace

// 0x141A2EDA0 (237B) - ui_lookup_optional_string
OptionalBlzString* ui_lookup_optional_string(OptionalBlzString* out, const void* src) {
    if (src == nullptr) {
        out->valid = 0;
        return out;
    }
    const char* text = sub_141A15EF0(src);
    if (text == nullptr) {
        out->valid = 0;
        return out;
    }

    size_t len = 0;
    while (text[len] != '\0') {
        ++len;
    }

    BlzString temp;
    sub_140200210(&temp, text, len);
    out->valid = 1;
    if (static_cast<int64_t>(temp.capacity) >= 0) {
        out->str.data = temp.data;
        out->str.length = temp.length;
        out->str.capacity = temp.capacity & ~kSsoBit;
        temp.length = 0;
        temp.capacity = kSsoBit | 0x0Fu;
        temp.data = temp.inlineBuf;
        temp.inlineBuf[0] = '\0';
    } else {
        sub_140200210(&out->str, temp.data, temp.length);
    }
    if ((temp.capacity & kSsoBit) == 0) {
        sub_14020B190(temp.data, g_uiOptStrTag_142BE49A0, -6, 0u);
    }
    return out;
}
