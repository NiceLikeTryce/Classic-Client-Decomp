#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_1409BC490(void* table, const void* key, uint32_t a, uint32_t b); // 0x1409BC490
const char* sub_1409BC3A0(void* obj, char* buf, uint32_t bufSize, uint32_t flag); // 0x1409BC3A0
void sub_140200210(void* str, const char* src, size_t len); // 0x140200210
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
extern uint8_t g_uiVarTable_142B8DE90[]; // 0x142B8DE90
extern uint8_t g_uiVarKey_1431C0A10[]; // 0x1431C0A10
extern const char g_uiStrTag_142BE49A0[]; // 0x142BE49A0
}

namespace {

struct BlzString {
    char* data;        // +0x00
    size_t length;     // +0x08
    size_t capacity;   // +0x10
    char inlineBuf[16]; // +0x18
};

struct OptionalBlzString {
    BlzString str; // +0x00..+0x27
    uint8_t valid; // +0x28
};

static constexpr size_t kSsoBit = size_t(1) << 63;

} // namespace

// 0x1417D4F60 (279B) - ui_get_optional_string_var
OptionalBlzString* ui_get_optional_string_var(OptionalBlzString* out) {
    void* entry = sub_1409BC490(g_uiVarTable_142B8DE90, g_uiVarKey_1431C0A10, 0u, 0u);
    if (entry == nullptr) {
        out->valid = 0;
        return out;
    }

    char scratch[0x138];
    const char* text = sub_1409BC3A0(entry, scratch, 0x132u, 0u);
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
        sub_14020B190(temp.data, g_uiStrTag_142BE49A0, -6, 0u);
    }
    return out;
}
