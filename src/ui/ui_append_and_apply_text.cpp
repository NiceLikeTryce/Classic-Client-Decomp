#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1408E42E0(void* widget, const char* text, uint32_t flag); // 0x1408E42E0
void sub_141A0E640(void* owner); // 0x141A0E640
}

namespace {

struct TextWidget {
    uint8_t pad00[0x280];
    const char* text; // +0x280
};

struct TextWidgetHolder {
    TextWidget* widget; // +0x00
};

struct TextPanelOwner {
    uint8_t pad00[0x30C];
    uint32_t enabled; // +0x30C
    uint8_t pad310[0x10];
    TextWidgetHolder* holder; // +0x320
};

} // namespace

// 0x141A0D5D0 (242B) - ui_append_and_apply_text
void ui_append_and_apply_text(TextPanelOwner* owner, const char* suffix) {
    if (owner->enabled == 0) {
        return;
    }

    TextWidgetHolder* holder = owner->holder;
    TextWidget* widget = holder->widget;
    const char* base = widget->text;
    if (base == nullptr || base[0] == '\0') {
        base = "";
    }

    char buf[0x100];
    size_t i = 0;
    while (i < 0xFFu) {
        char ch = base[i];
        buf[i++] = ch;
        if (ch == '\0') {
            break;
        }
    }
    if (i == 0xFFu) {
        buf[i] = '\0';
    }

    size_t len = 0;
    while (len < sizeof(buf) && buf[len] != '\0') {
        ++len;
    }
    if (len < sizeof(buf)) {
        size_t rem = sizeof(buf) - len;
        size_t s = 0;
        while (rem > 1u && suffix[s] != '\0') {
            buf[len++] = suffix[s++];
            --rem;
        }
        buf[len] = '\0';
    }

    sub_1408E42E0(holder->widget, buf, 1u);
    sub_141A0E640(owner);
}
