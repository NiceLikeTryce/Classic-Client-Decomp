#include "wow/data.h"
#include <cstdint>

struct ImGuiWinViewport_1420027F0 {
    std::uint32_t id;             // +0x00
    std::uint32_t flags;          // +0x04
    float posX;                   // +0x08
    float posY;                   // +0x0C
    float sizeX;                  // +0x10
    float sizeY;                  // +0x14
    float workOffsetMinX;         // +0x18 (really WorkPos)
    float workOffsetMinY;         // +0x1C
    float workSizeX;              // +0x20
    float workSizeY;              // +0x24
    std::uint8_t pad28[4];
    std::uint32_t parentViewportId; // +0x2C
    std::uint8_t pad30[0x28];
    bool platformRequestMove;     // +0x58
    bool platformRequestResize;   // +0x59
    std::uint8_t pad5A[0xBE];
    float buildWorkOffsetMinX;    // +0x118
    float buildWorkOffsetMinY;    // +0x11C
    float buildWorkOffsetMaxX;    // +0x120
    float buildWorkOffsetMaxY;    // +0x124
};

struct ImGuiSyncWindow_1420027F0 {
    std::uint8_t pad00[0x0C];
    std::uint32_t flags;          // +0x0C
    std::uint8_t pad10[0x08];
    std::uint32_t viewportOwnedId;// +0x18
    std::uint32_t vpFlagsAdd;     // +0x1C
    std::uint32_t vpFlagsRemove;  // +0x20
    std::uint8_t pad24[0x14];
    ImGuiWinViewport_1420027F0* viewport; // +0x38
    std::uint8_t pad40[0x10];
    float posX;                   // +0x50
    float posY;                   // +0x54
    float sizeX;                  // +0x58
    float sizeY;                  // +0x5C
    float sizeFullX;              // +0x60
    float sizeFullY;              // +0x64
    std::uint8_t pad68[0x68];
    bool viewportOwned;           // +0xD0
    std::uint8_t padD1[6];
    bool childOrPopup;            // +0xD7
};

struct ImGuiSyncContext_1420027F0 {
    std::uint8_t pad00[0x1C];
    float deltaTime;              // +0x1C (really time/timer)
    std::uint8_t pad20[0xAC];
    bool wantViewportNoTaskBar;   // +0xCC
    bool wantViewportNoDecoration;// +0xCD
    bool wantViewportNoAutoParent;// +0xCE
    std::uint8_t padCF[0x31D5];
    float movingOrSizingTimer;    // +0x32A4
};

extern ImGuiSyncContext_1420027F0* g_imguiContext_14329D1A8; // 0x14329D1A8
extern void DataUi_UpdateViewportPlatform_1420006E0(ImGuiWinViewport_1420027F0* vp); // 0x1420006E0

// 0x1420027F0 (578B)
void DataUi_SyncWindowViewport_1420027F0(ImGuiSyncWindow_1420027F0* window, ImGuiSyncWindow_1420027F0* parent) {
    ImGuiSyncContext_1420027F0* ctx = g_imguiContext_14329D1A8;
    ImGuiWinViewport_1420027F0* vp = window->viewport;
    bool movedOrResized = false;

    if (vp->platformRequestMove) {
        window->posX = vp->posX;
        window->posY = vp->posY;
        ImGuiSyncContext_1420027F0* g = g_imguiContext_14329D1A8;
        if ((window->flags & 0x100u) == 0 && g->movingOrSizingTimer <= 0.0f) {
            g->movingOrSizingTimer = g->deltaTime;
        }
    } else if (vp->posX != window->posX || vp->posY != window->posY) {
        vp->posX = window->posX;
        vp->posY = window->posY;
        movedOrResized = true;
    }

    vp = window->viewport;
    if (vp->platformRequestResize) {
        window->sizeFullX = vp->sizeX;
        window->sizeFullY = vp->sizeY;
        window->sizeX = vp->sizeX;
        window->sizeY = vp->sizeY;
        ImGuiSyncContext_1420027F0* g = g_imguiContext_14329D1A8;
        if ((window->flags & 0x100u) == 0 && g->movingOrSizingTimer <= 0.0f) {
            g->movingOrSizingTimer = g->deltaTime;
        }
    } else if (vp->sizeX != window->sizeX || vp->sizeY != window->sizeY) {
        vp->sizeX = window->sizeX;
        vp->sizeY = window->sizeY;
        movedOrResized = true;
    }

    vp = window->viewport;
    vp->workOffsetMinX = vp->posX + vp->buildWorkOffsetMinX;
    vp->workOffsetMinY = vp->posY + vp->buildWorkOffsetMinY;
    const float w = vp->sizeX - vp->buildWorkOffsetMinX + vp->buildWorkOffsetMaxX;
    const float h = vp->sizeY - vp->buildWorkOffsetMinY + vp->buildWorkOffsetMaxY;
    vp->workSizeX = (w > 0.0f) ? w : 0.0f;
    vp->workSizeY = (h > 0.0f) ? h : 0.0f;

    if (movedOrResized) {
        DataUi_UpdateViewportPlatform_1420006E0(window->viewport);
    }

    const std::uint32_t winFlags = window->flags;
    const bool isTooltip = (winFlags & 0x08000000u) != 0;
    const bool isPopupOrChild = (winFlags & 0x16000000u) != 0;
    std::uint32_t vpFlags = window->viewport->flags & 0xFFFFFCE7u;
    if ((winFlags & 0x02000000u) != 0) vpFlags |= (1u << 9);
    if ((ctx->wantViewportNoTaskBar || isPopupOrChild) && !isTooltip) vpFlags |= 0x10u;
    if (ctx->wantViewportNoDecoration || isPopupOrChild) {
        vpFlags |= 0x08u;
        if (isPopupOrChild && !isTooltip) vpFlags |= 0x60u;
    }
    if (window->vpFlagsAdd != 0) vpFlags |= window->vpFlagsAdd;
    if (window->vpFlagsRemove != 0) vpFlags &= ~window->vpFlagsRemove;
    if ((winFlags & 0x80u) == 0) vpFlags |= (1u << 8);
    window->viewport->flags = vpFlags;

    if (window->viewportOwnedId != 0) {
        window->viewport->parentViewportId = window->viewportOwnedId;
    } else if ((winFlags & 0x06000000u) != 0 && parent != nullptr && (parent->childOrPopup || parent->viewportOwned)) {
        window->viewport->parentViewportId = parent->viewport->id;
    } else {
        window->viewport->parentViewportId = ctx->wantViewportNoAutoParent ? 0u : 0x11111111u;
    }
}
