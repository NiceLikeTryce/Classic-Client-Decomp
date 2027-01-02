// 0x141676FD0 (294B) - Ui_NotifyStringChange  [real=0x141677BD0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_141670250(const char* str); // 0x141670250
extern void sub_1401FF710(void* str, uint64_t cap); // 0x1401FF710
extern void* w98e_memcpy_1404ff230(void* dst, const void* src, uint64_t n); // 0x1404FFE30
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90

extern uint8_t g_uiStringSink_142BB7320[]; // 0x142BB7320
extern const char g_uiStringFreeFile_142BE55A0[]; // 0x142BE55A0
}

namespace {

struct StringSinkVtbl {
    void* slot0;
    void* slot1;
    void (*setText)(void* self, const void* strObj, uint32_t zero);
    void (*clearText)(void* self, uint32_t zero);
};

struct InlineString {
    char     *data;
    uint64_t  len;
    uint64_t  capTagged;
    char      inlineBuf[16];
};

} // namespace

// 0x141676FD0 (294B) - Ui_NotifyStringChange
extern "C" void Ui_NotifyStringChange(const char* text) {
    sub_141670250(text);
    if (!text || text[0] == '\0') {
        auto* vtbl = *reinterpret_cast<StringSinkVtbl* const*>(g_uiStringSink_142BB7320);
        vtbl->clearText(g_uiStringSink_142BB7320, 0u);
        return;
    }

    uint64_t len = 0;
    while (text[len] != '\0') {
        ++len;
    }

    InlineString str{};
    str.data = str.inlineBuf;
    str.len = 0;
    str.capTagged = 0x800000000000000FULL;
    str.inlineBuf[0] = '\0';

    sub_1401FF710(&str, len);
    if (len != 0) {
        w98e_memcpy_1404ff230(str.data, text, len);
    }
    str.data[len] = '\0';
    str.len = len;

    auto* vtbl = *reinterpret_cast<StringSinkVtbl* const*>(g_uiStringSink_142BB7320);
    vtbl->setText(g_uiStringSink_142BB7320, &str, 0u);

    if ((str.capTagged & 0x8000000000000000ULL) == 0) {
        w98d_free_14020b190(str.data, g_uiStringFreeFile_142BE55A0, -6);
    }
}
