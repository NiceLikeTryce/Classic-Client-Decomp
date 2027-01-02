#include "wow/data.h"
#include <cstdint>

struct ImGuiScrollVec2_141FF90A0 {
    float x;
    float y;
};

struct ImGuiScrollRect_141FF90A0 {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct ImGuiScrollWindow_141FF90A0 {
    std::uint8_t pad00[0x0C];
    std::uint32_t flags;             // +0x0C
    std::uint8_t pad10[0x40];
    ImGuiScrollVec2_141FF90A0 pos;   // +0x50
    std::uint8_t pad58[0x44];
    ImGuiScrollVec2_141FF90A0 scroll;// +0x9C
    std::uint8_t padA4[0x08];
    float scrollTargetX;             // +0xAC
    std::uint8_t padB0[0x04];
    float scrollTargetCenterRatioX;  // +0xB4
    std::uint8_t padB8[0x04];
    std::int32_t scrollTargetEdgeSnapX; // +0xBC
    std::uint8_t padC0[0x0C];
    bool scrollbarX;                 // +0xCC
    std::uint8_t padCD[0x1B3];
    ImGuiScrollRect_141FF90A0 innerRect; // +0x280
    std::uint8_t pad290[0x168];
    ImGuiScrollWindow_141FF90A0* parentWindow; // +0x3F8
};

struct ImGuiScrollContext_141FF90A0 {
    std::uint8_t pad00[0x1680];
    float itemSpacingX;              // +0x1680
    float itemSpacingY;              // +0x1684
};

extern ImGuiScrollContext_141FF90A0* g_imguiContext_14329D1A8; // 0x14329D1A8
extern void DataUi_SetScrollFromPosY_141FFA390(ImGuiScrollWindow_141FF90A0* win, float localY, float centerRatio); // 0x141FFA390
extern ImGuiScrollVec2_141FF90A0* DataUi_CalcNextScrollFromTarget_141FD5910(ImGuiScrollVec2_141FF90A0* outScroll, ImGuiScrollWindow_141FF90A0* win); // 0x141FD5910

// 0x141FF90A0 (485B)
ImGuiScrollVec2_141FF90A0* DataUi_ScrollToBringRectIntoView_141FF90A0(
    ImGuiScrollVec2_141FF90A0* outDelta,
    ImGuiScrollWindow_141FF90A0* window,
    const ImGuiScrollRect_141FF90A0* rect)
{
    ImGuiScrollContext_141FF90A0* ctx = g_imguiContext_14329D1A8;
    const float minX = window->innerRect.minX - 0.5f;
    const float minY = window->innerRect.minY - 0.5f;
    const float maxX = window->innerRect.maxX + 0.5f;
    const float maxY = window->innerRect.maxY + 0.5f;

    outDelta->x = 0.0f;
    outDelta->y = 0.0f;

    float deltaX = 0.0f;
    float deltaY = 0.0f;
    const bool inside = (rect->minX >= minX) && (rect->minY >= minY) && (rect->maxX <= maxX) && (rect->maxY <= maxY);
    if (!inside) {
        if (window->scrollbarX) {
            if (rect->minX < minX) {
                const float localX = rect->minX - window->pos.x - ctx->itemSpacingX;
                window->scrollTargetCenterRatioX = 0.0f;
                window->scrollTargetEdgeSnapX = 0;
                window->scrollTargetX = static_cast<float>(static_cast<int>(localX + window->scroll.x));
            } else if (rect->maxX >= maxX) {
                const float localX = rect->maxX - window->pos.x + ctx->itemSpacingX;
                window->scrollTargetCenterRatioX = 1.0f;
                window->scrollTargetEdgeSnapX = 0;
                window->scrollTargetX = static_cast<float>(static_cast<int>(localX + window->scroll.x));
            }
        }

        if (rect->minY < minY) {
            const float localY = rect->minY - window->pos.y - ctx->itemSpacingY;
            DataUi_SetScrollFromPosY_141FFA390(window, localY, 0.0f);
        } else if (rect->maxY >= maxY) {
            const float localY = rect->maxY - window->pos.y + ctx->itemSpacingY;
            DataUi_SetScrollFromPosY_141FFA390(window, localY, 1.0f);
        }

        ImGuiScrollVec2_141FF90A0 nextScroll{};
        DataUi_CalcNextScrollFromTarget_141FD5910(&nextScroll, window);
        deltaX = nextScroll.x - window->scroll.x;
        deltaY = nextScroll.y - window->scroll.y;
        outDelta->x = deltaX;
        outDelta->y = deltaY;
    }

    if ((window->flags & 0x01000000u) != 0) {
        ImGuiScrollRect_141FF90A0 shifted{
            rect->minX - deltaX,
            rect->minY - deltaY,
            rect->maxX - deltaX,
            rect->maxY - deltaY
        };
        ImGuiScrollVec2_141FF90A0 parentDelta{};
        DataUi_ScrollToBringRectIntoView_141FF90A0(&parentDelta, window->parentWindow, &shifted);
        outDelta->x += parentDelta.x;
        outDelta->y += parentDelta.y;
    }

    return outDelta;
}
