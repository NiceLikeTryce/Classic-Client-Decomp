// 0x141699D30 (301B) - Ui_SetWidgetAlignMode  [real=0x14169A930]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_140590130(void* L, int idx); // 0x140590130
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_14050F884(const char* a, const char* b); // 0x14050F884
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120

extern const char g_uiAlignMode0_1425EB930[]; // 0x1425EB930
extern const char g_uiAlignMode1_1427A0E7C[]; // 0x1427A0E7C
extern const char g_uiAlignMode2_1427FE410[]; // 0x1427FE410
extern const char g_uiAlignMode3_1427FE41C[]; // 0x1427FE41C
extern const char g_uiAlignUsageErr_1427FE430[]; // 0x1427FE430
}

// 0x141699D30 (301B) - Ui_SetWidgetAlignMode
extern "C" void Ui_SetWidgetAlignMode(uint8_t* widget, void* L, int32_t argIdx) {
    if (!sub_140590130(L, argIdx)) {
        sub_140592120(L, g_uiAlignUsageErr_1427FE430);
        return;
    }

    const char* mode = sub_140590920(L, argIdx, nullptr);
    auto* flags = reinterpret_cast<uint16_t*>(widget + 0x88);
    if (sub_14050F884(mode, g_uiAlignMode0_1425EB930) == 0) {
        *flags &= 0xFF0Fu;
    } else if (sub_14050F884(mode, g_uiAlignMode1_1427A0E7C) == 0) {
        *flags = static_cast<uint16_t>((*flags & 0xFF1Fu) | 0x0010u);
    } else if (sub_14050F884(mode, g_uiAlignMode2_1427FE410) == 0) {
        *flags = static_cast<uint16_t>((*flags & 0xFF2Fu) | 0x0020u);
    } else if (sub_14050F884(mode, g_uiAlignMode3_1427FE41C) == 0) {
        *flags = static_cast<uint16_t>((*flags & 0xFF3Fu) | 0x0030u);
    } else {
        sub_140592120(L, g_uiAlignUsageErr_1427FE430);
    }
}
