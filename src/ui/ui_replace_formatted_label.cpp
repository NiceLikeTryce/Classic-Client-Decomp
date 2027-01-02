#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141A09FD0(void* owner, const char* text, uint32_t zero, const void* color,
                   uint8_t flag, float alpha); // 0x141A09FD0
void sub_1419FA5C0(char* dst, const char* fmt, const char* a, const char* b); // 0x1419FA5C0
extern uint8_t g_uiLabelColorA_142BC0B34[]; // 0x142BC0B34
extern uint8_t g_uiLabelColorB_142BC0B40[]; // 0x142BC0B40
}

// 0x141A0A7E0 (237B) - ui_replace_formatted_label
void ui_replace_formatted_label(void* owner, const char** slot, const char* right,
                                const char* left, uint8_t clearFirst, uint8_t setNew) {
    if (slot != nullptr && *slot != nullptr && clearFirst != 0) {
        sub_141A09FD0(owner, *slot, 0u, g_uiLabelColorA_142BC0B34, 0u, 0.0f);
        *slot = nullptr;
    }

    if (setNew != 0) {
        char buf[0x1040];
        if (left != nullptr) {
            sub_1419FA5C0(buf, " %s - %s", left, right);
        } else {
            sub_1419FA5C0(buf, " - %s", right, nullptr);
        }
        sub_141A09FD0(owner, buf, 0u, g_uiLabelColorB_142BC0B40, 0u, 0.0f);
    }
}
