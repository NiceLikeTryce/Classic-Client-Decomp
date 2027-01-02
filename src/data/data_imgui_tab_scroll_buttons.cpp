#include "wow/data.h"

#include <cstdint>

namespace {
struct ImVec2 {
    float x;
    float y;
};

struct ImVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct ImGuiTabItem {
    std::uint32_t id;
    std::uint32_t flags;
    std::uint8_t pad08[0x28];
};

struct ImGuiTabBar {
    std::int32_t tabsCount;
    std::uint8_t pad04[0x04];
    ImGuiTabItem* tabsData;
    std::uint8_t pad10[0x08];
    std::uint32_t selectedTabId;
    std::uint8_t pad1C[0x10];
    float barMinX;
    float barPosY;
    float barMaxX;
};

struct ImGuiWindowDC {
    std::uint8_t pad00[0x118];
    float cursorPosX;
    float cursorPosY;
};

struct ImGuiStyleContext {
    std::uint8_t pad00[0x94];
    float frameAlphaX;
    float frameAlphaY;
    std::uint8_t pad9C[0x15D8];
    float framePaddingX;
    std::uint8_t pad1678[0x88];
    ImVec4 frameBgColor;
    std::uint8_t pad1710[0x370];
    float fontSize;
    std::uint8_t pad1A84[0x294];
    ImGuiWindowDC* currentWindow;
};
} // namespace

extern "C" {
// 0x14329D1A8
extern ImGuiStyleContext* g_imguiContext_14329D1A8;
// 0x141FF5050
void sub_141FF5050(std::int32_t colorIdx, const ImVec4* color);
// 0x14200ACE0
bool sub_14200ACE0(const char* label, std::int32_t dir, std::uint64_t sizePacked, std::uint32_t flags);
// 0x141FF41C0
void sub_141FF41C0(std::int32_t count);
} // extern "C"

namespace {
inline std::uint64_t PackVec2(float x, float y) {
    union {
        ImVec2 v;
        std::uint64_t u;
    } pack{{x, y}};
    return pack.u;
}
} // namespace

// 0x14201F320 (748B)
ImGuiTabItem* DataUi_TabBarScrollButtons_14201F320(ImGuiTabBar* tabBar) {
    ImGuiStyleContext* ctx = g_imguiContext_14329D1A8;
    ImGuiWindowDC* window = ctx->currentWindow;
    const float savedCursorX = window->cursorPosX;
    const float savedCursorY = window->cursorPosY;

    const float arrowBtnWidth = ctx->fontSize - 1.0f;
    const float btnHeight = ctx->framePaddingX * 2.0f + ctx->fontSize;
    const float pairWidth = arrowBtnWidth * 2.0f;

    ImVec4 bgColor = ctx->frameBgColor;
    bgColor.w *= 0.5f;
    const ImVec4 zeroColor{0.0f, 0.0f, 0.0f, 0.0f};
    sub_141FF5050(0, &bgColor);
    sub_141FF5050(0x15, &zeroColor);

    const float savedAlphaX = ctx->frameAlphaX;
    const float savedAlphaY = ctx->frameAlphaY;
    ctx->frameAlphaX = 0.25f;
    ctx->frameAlphaY = 0.20f;

    float btnX = tabBar->barMaxX - pairWidth;
    if (btnX < tabBar->barMinX) {
        btnX = tabBar->barMinX;
    }
    const std::uint64_t packedSize = PackVec2(arrowBtnWidth, btnHeight);
    window->cursorPosX = btnX;
    window->cursorPosY = tabBar->barPosY;
    const int deltaLeft = sub_14200ACE0("##<", 0, packedSize, 0x410u) ? -1 : 0;

    window->cursorPosX = btnX + arrowBtnWidth;
    window->cursorPosY = tabBar->barPosY;
    const bool rightClicked = sub_14200ACE0("##>", 1, packedSize, 0x410u);

    sub_141FF41C0(2);
    ctx->frameAlphaX = savedAlphaX;
    ctx->frameAlphaY = savedAlphaY;

    const int moveDir = rightClicked ? 1 : deltaLeft;
    ImGuiTabItem* targetTab = nullptr;
    if (moveDir != 0 && tabBar->selectedTabId != 0u && tabBar->tabsCount > 0) {
        int foundIdx = -1;
        for (int i = 0; i < tabBar->tabsCount; ++i) {
            if (tabBar->tabsData[i].id == tabBar->selectedTabId) {
                foundIdx = i;
                break;
            }
        }
        if (foundIdx >= 0) {
            int curIdx = foundIdx;
            int nextIdx = foundIdx + moveDir;
            while (nextIdx >= 0 && nextIdx < tabBar->tabsCount) {
                ImGuiTabItem* candidate = &tabBar->tabsData[nextIdx];
                if ((candidate->flags & 0x200000u) == 0u) {
                    targetTab = candidate;
                    break;
                }
                curIdx = nextIdx;
                nextIdx += moveDir;
            }
            if (targetTab == nullptr) {
                targetTab = &tabBar->tabsData[curIdx];
            }
        }
    }

    window->cursorPosX = savedCursorX;
    window->cursorPosY = savedCursorY;
    tabBar->barMaxX -= (pairWidth + 1.0f);
    return targetTab;
}
