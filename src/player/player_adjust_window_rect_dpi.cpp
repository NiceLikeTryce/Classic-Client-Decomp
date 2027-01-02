#include "wow/player.h"

#include <cstdint>

extern "C" {
using MonitorFromRectFn = void* (*)(const int32_t* rect, uint32_t flags);
using GetDpiForMonitorFn = int32_t (*)(void* monitor, int32_t dpiType, uint32_t* dpiX, uint32_t* dpiY);
using AdjustRectDpiFn = int32_t (*)(int32_t* rect, uint32_t style, int32_t hasMenu, uint32_t exStyle, uint32_t dpi);
using AdjustRectFn = int32_t (*)(int32_t* rect, uint32_t style, int32_t hasMenu, uint32_t exStyle);

extern MonitorFromRectFn g_iatMonitorFromRect_1425D1168; // 0x1425d1168
extern GetDpiForMonitorFn g_pfnGetDpiForMonitor_142F45090; // 0x142f45090
extern AdjustRectDpiFn g_pfnAdjustWindowRectExForDpi_142F45088; // 0x142f45088
extern AdjustRectFn g_iatAdjustWindowRectEx_1425D10B0; // 0x1425d10b0
}

// 0x1411e4dc0 (194B) - player_adjust_window_rect_dpi
extern "C" void sub_1411E4DC0(int32_t* rect, uint32_t style, uint32_t exStyle) {
    int32_t winRect[4] = {rect[1], rect[0], rect[3], rect[2]};
    bool adjusted = false;
    if (g_pfnAdjustWindowRectExForDpi_142F45088 != nullptr) {
        void* mon = g_iatMonitorFromRect_1425D1168(winRect, 1u);
        uint32_t dpiX = 0u;
        uint32_t dpiY = 0u;
        if (g_pfnGetDpiForMonitor_142F45090(mon, 0, &dpiX, &dpiY) >= 0) {
            adjusted = g_pfnAdjustWindowRectExForDpi_142F45088(winRect, style, 0, exStyle, dpiX) != 0;
        }
    }
    if (!adjusted) {
        g_iatAdjustWindowRectEx_1425D10B0(winRect, style, 0, exStyle);
    }
    rect[0] = winRect[1];
    rect[1] = winRect[0];
    rect[2] = winRect[3];
    rect[3] = winRect[2];
}
