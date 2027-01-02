#include "wow/data.h"
#include <cstdint>

struct ImGuiMergeViewport_142000510 {
    std::uint32_t id;             // +0x00
    std::uint32_t flags;          // +0x04
    float posX;                   // +0x08
    float posY;                   // +0x0C
    float sizeX;                  // +0x10
    float sizeY;                  // +0x14
    std::uint8_t pad18[0x70];
    void* ownedWindow;            // +0x88
};

struct ImGuiMergeWindow_142000510 {
    std::uint8_t pad00[0x0C];
    std::uint32_t flags;          // +0x0C
    std::uint8_t pad10[0x28];
    ImGuiMergeViewport_142000510* viewport; // +0x38
    std::uint32_t viewportId;     // +0x40
    std::uint8_t pad44[0x0C];
    float posX;                   // +0x50
    float posY;                   // +0x54
    float sizeX;                  // +0x58
    float sizeY;                  // +0x5C
    std::uint8_t pad60[0x6E];
    bool viewportOwned;           // +0xCE
    std::uint8_t padCF;
    bool active;                  // +0xD0
};

struct ImGuiMergeContext_142000510 {
    std::uint8_t pad00[0x1CB8];
    std::int32_t windowsCount;    // +0x1CB8
    std::uint8_t pad1CBC[4];
    ImGuiMergeWindow_142000510** windowsData; // +0x1CC0
};

extern ImGuiMergeContext_142000510* g_imguiContext_14329D1A8; // 0x14329D1A8
extern bool DataUi_IsWindowBlocked_141FEA170(ImGuiMergeWindow_142000510* win, ImGuiMergeViewport_142000510* vp); // 0x141FEA170
extern void DataUi_InvalidateViewport_141FD5260(ImGuiMergeWindow_142000510* win); // 0x141FD5260

// 0x142000510 (457B)
bool DataUi_WindowTryMergeViewport_142000510(ImGuiMergeWindow_142000510* win, ImGuiMergeViewport_142000510* vp) {
    ImGuiMergeContext_142000510* ctx = g_imguiContext_14329D1A8;
    ImGuiMergeViewport_142000510* oldVp = win->viewport;
    if (oldVp == vp) return false;
    if ((vp->flags & (1u << 12)) == 0) return false;
    if ((vp->flags & (1u << 10)) != 0) return false;

    const float winMinX = win->posX;
    const float winMinY = win->posY;
    const float winMaxX = winMinX + win->sizeX;
    const float winMaxY = winMinY + win->sizeY;
    if (winMinX < vp->posX || winMinY < vp->posY || winMaxX > vp->posX + vp->sizeX || winMaxY > vp->posY + vp->sizeY) {
        return false;
    }
    if (DataUi_IsWindowBlocked_141FEA170(win, vp)) {
        return false;
    }

    for (std::int32_t i = 0; i < ctx->windowsCount; ++i) {
        ImGuiMergeWindow_142000510* other = ctx->windowsData[i];
        if (other == win) break;
        if (!other->active || !other->viewportOwned || (other->flags & 0x01000000u) != 0) continue;
        const ImGuiMergeViewport_142000510* ov = other->viewport;
        if (winMinY < ov->posY + ov->sizeY && winMaxY > ov->posY && winMinX < ov->posX + ov->sizeX && winMaxX > ov->posX) {
            return false;
        }
    }

    if (win->viewportOwned) {
        for (std::int32_t i = 0; i < ctx->windowsCount; ++i) {
            ImGuiMergeWindow_142000510* other = ctx->windowsData[i];
            if (other->viewport == oldVp) {
                other->viewport = vp;
                other->viewportId = vp->id;
                other->viewportOwned = (vp->ownedWindow == other);
            }
        }
    }

    win->viewport = vp;
    win->viewportId = vp->id;
    win->viewportOwned = (vp->ownedWindow == win);
    DataUi_InvalidateViewport_141FD5260(win);
    return true;
}
