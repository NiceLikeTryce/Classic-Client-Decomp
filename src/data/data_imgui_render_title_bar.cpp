#include "wow/data.h"
#include <cmath>
#include <cstdint>

struct ImGuiTitleVec2_141FF8380 {
    float x;
    float y;
};

struct ImGuiTitleVec4_141FF8380 {
    float x;
    float y;
    float z;
    float w;
};

struct ImGuiTitleRect_141FF8380 {
    float minX;
    float minY;
    float maxX;
    float maxY;
};

struct ImGuiTitleWindow_141FF8380 {
    std::uint8_t pad00[0x0C];
    std::uint32_t flags;          // +0x0C
    std::uint8_t pad10[0xC3];
    bool collapsed;               // +0xD3
    std::uint8_t padD4[0x34];
    std::int32_t idStackSize;     // +0x108
    std::uint8_t pad10C[4];
    std::uint32_t* idStackData;   // +0x110
    std::uint8_t pad118[0x74];
    std::int32_t skipItemsFlag;   // +0x18C
    std::uint8_t pad190[0x198];
    void* drawList;               // +0x328
};

struct ImGuiTitleContext_141FF8380 {
    std::uint8_t pad00[0x1638];
    float styleAlpha;             // +0x1638
    std::uint8_t pad163C[0x18];
    float windowMenuAlpha;        // +0x1654 (style color lerp / title alpha)
    std::uint8_t pad1658[4];
    std::int32_t windowMenuButtonPosition; // +0x165C
    std::uint8_t pad1660[0x10];
    float framePaddingX;          // +0x1670
    std::uint8_t pad1674[0x14];
    float itemInnerSpacingX;      // +0x1688
    std::uint8_t pad168C[0x74];
    ImGuiTitleVec4_141FF8380 textColor; // +0x1700
    std::uint8_t pad1710[0x368];
    void* font;                   // +0x1A78
    float fontSize;               // +0x1A80
    std::uint8_t pad1A84[0x2D0];
    std::uint32_t itemFlags;      // +0x1D54
    std::uint8_t pad1D58[0x14];
    std::uint32_t activeId;       // +0x1D6C
    std::uint32_t activeIdIsAlive; // +0x1D70
    std::uint8_t pad1D74[0x34];
    std::uint32_t lastItemId;     // +0x1DA8
    bool lastItemHoveredRect;     // +0x1DAC
};

extern ImGuiTitleContext_141FF8380* g_imguiContext_14329D1A8; // 0x14329D1A8
extern std::uint32_t g_imguiCrc32Table_1428C5C30[256];       // 0x1428C5C30
extern bool DataUi_CollapseButton_14200E220(std::uint32_t id, const ImGuiTitleVec2_141FF8380* pos, void* dockNode); // 0x14200E220
extern bool DataUi_CloseButton_14200DF00(std::uint32_t id, const ImGuiTitleVec2_141FF8380* pos); // 0x14200DF00
extern ImGuiTitleVec2_141FF8380* DataUi_FontCalcTextSizeA_142032660(
    void* font,
    ImGuiTitleVec2_141FF8380* outSize,
    float size,
    float maxWidth,
    float wrapWidth,
    const char* textBegin,
    const char* textEnd,
    const char** remaining); // 0x142032660
extern std::uint32_t DataUi_ColorConvertFloat4ToU32_141FD6CA0(const ImGuiTitleVec4_141FF8380* col); // 0x141FD6CA0
extern void DataUi_DrawListAddCircleFilled_142036F30(
    void* drawList,
    ImGuiTitleVec2_141FF8380 center,
    float radius,
    std::uint32_t col,
    int numSegments); // 0x142036F30
extern void DataUi_RenderTextClipped_141FF6360(
    const ImGuiTitleVec2_141FF8380* posMin,
    const ImGuiTitleVec2_141FF8380* posMax,
    const char* text,
    const char* textEnd,
    const ImGuiTitleVec2_141FF8380* textSizeIfKnown,
    const ImGuiTitleVec2_141FF8380* align,
    const ImGuiTitleRect_141FF8380* clipRect); // 0x141FF6360

static std::uint32_t HashWindowWidgetId(std::uint32_t seed, const char* str) {
    std::uint32_t crc = ~seed;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(str);
    unsigned char ch = '#';
    do {
        if (ch == '#' && p[0] == '#' && p[1] == '#') {
            crc = ~seed;
        }
        crc = (crc >> 8) ^ g_imguiCrc32Table_1428C5C30[(crc ^ ch) & 0xFFu];
        ch = *p++;
    } while (ch != 0);
    return ~crc;
}

static const char* FindRenderedTextEnd(const char* text) {
    const char* p = text;
    while (*p != '\0' && !(p[0] == '#' && p[1] == '#')) {
        ++p;
    }
    return p;
}

// 0x141FF8380 (1344B)
void DataUi_RenderWindowTitleBarContents_141FF8380(
    ImGuiTitleWindow_141FF8380* window,
    const ImGuiTitleRect_141FF8380* titleBarRect,
    const char* name,
    bool* pOpen)
{
    ImGuiTitleContext_141FF8380* ctx = g_imguiContext_14329D1A8;
    const std::uint32_t flags = window->flags;
    const bool hasCollapse = ((flags & 0x20u) == 0) && (ctx->windowMenuButtonPosition != -1);

    const std::uint32_t savedItemFlags = ctx->itemFlags;
    ctx->itemFlags = savedItemFlags | 0x10u;
    window->skipItemsFlag = 1;

    float padL = ctx->framePaddingX;
    float padR = padL;
    const float buttonSize = ctx->fontSize;

    ImGuiTitleVec2_141FF8380 closePos{ 0.0f, 0.0f };
    if (pOpen != nullptr) {
        padR += buttonSize;
        closePos.x = titleBarRect->maxX - padR - ctx->framePaddingX;
        closePos.y = titleBarRect->minY;
    }

    ImGuiTitleVec2_141FF8380 collapsePos{ 0.0f, 0.0f };
    if (hasCollapse) {
        if (ctx->windowMenuButtonPosition == 1) {
            padR += buttonSize;
            collapsePos.x = titleBarRect->maxX - padR - ctx->framePaddingX;
            collapsePos.y = titleBarRect->minY;
        }
        if (ctx->windowMenuButtonPosition == 0) {
            collapsePos.x = titleBarRect->minX + padL - ctx->framePaddingX;
            collapsePos.y = titleBarRect->minY;
            padL += buttonSize;
        }
    }

    if (hasCollapse) {
        const std::uint32_t id = HashWindowWidgetId(window->idStackData[window->idStackSize - 1], "COLLAPSE");
        ImGuiTitleContext_141FF8380* g = g_imguiContext_14329D1A8;
        if (g->activeId == id) g->activeIdIsAlive = id;
        if (g->lastItemId == id) g->lastItemHoveredRect = true;
        if (DataUi_CollapseButton_14200E220(id, &collapsePos, nullptr)) {
            window->collapsed = true;
        }
    }

    if (pOpen != nullptr) {
        const std::uint32_t id = HashWindowWidgetId(window->idStackData[window->idStackSize - 1], "CLOSE");
        ImGuiTitleContext_141FF8380* g = g_imguiContext_14329D1A8;
        if (g->activeId == id) g->activeIdIsAlive = id;
        if (g->lastItemId == id) g->lastItemHoveredRect = true;
        if (DataUi_CloseButton_14200DF00(id, &closePos)) {
            *pOpen = false;
        }
    }

    window->skipItemsFlag = 0;
    ctx->itemFlags = savedItemFlags;

    const float unsavedDotWidth = ((flags & 0x100000u) != 0) ? (buttonSize * 0.5f) : 0.0f;
    ImGuiTitleContext_141FF8380* g = g_imguiContext_14329D1A8;
    const char* nameEnd = FindRenderedTextEnd(name);
    ImGuiTitleVec2_141FF8380 textSize{ 0.0f, g->fontSize };
    if (nameEnd != name) {
        ImGuiTitleVec2_141FF8380 measured{};
        DataUi_FontCalcTextSizeA_142032660(g->font, &measured, g->fontSize, 3.402823466e+38f, 0.0f, name, nameEnd, nullptr);
        textSize.x = static_cast<float>(static_cast<int>(measured.x + 0.99999f));
        textSize.y = measured.y;
        g = g_imguiContext_14329D1A8;
    }
    textSize.x += unsavedDotWidth;

    if (padL > ctx->framePaddingX) padL += ctx->itemInnerSpacingX;
    if (padR > ctx->framePaddingX) padR += ctx->itemInnerSpacingX;

    const float alignX = ctx->windowMenuAlpha;
    if (alignX > 0.0f && alignX < 1.0f) {
        const float maxPad = (padL > padR) ? padL : padR;
        const float avail = (titleBarRect->maxX - titleBarRect->minX) - padL - padR - textSize.x;
        const float clamped = (avail < maxPad) ? avail : maxPad;
        const float weight = 1.0f - std::fabs(alignX - 0.5f) * 2.0f;
        const float wClamped = (weight < 0.0f) ? 0.0f : ((weight > 1.0f) ? 1.0f : weight);
        const float symPad = clamped * wClamped;
        if (padL < symPad) padL = symPad;
        if (padR < symPad) padR = symPad;
    }

    ImGuiTitleVec2_141FF8380 layoutMin{ titleBarRect->minX + padL, titleBarRect->minY };
    ImGuiTitleVec2_141FF8380 layoutMax{ titleBarRect->maxX - padR, titleBarRect->maxY };
    ImGuiTitleRect_141FF8380 clipRect{
        layoutMin.x,
        layoutMin.y,
        (layoutMax.x + ctx->itemInnerSpacingX < titleBarRect->maxX) ? (layoutMax.x + ctx->itemInnerSpacingX) : titleBarRect->maxX,
        layoutMax.y
    };
    const ImGuiTitleVec2_141FF8380 clipMax{ layoutMax.x, layoutMax.y };

    if ((flags & 0x100000u) != 0) {
        float x = (layoutMax.x - layoutMin.x - textSize.x) * alignX + layoutMin.x + textSize.x;
        if (x >= layoutMin.x) {
            if (x > layoutMax.x) x = layoutMax.x;
            if (x > layoutMin.x) {
                ImGuiTitleVec4_141FF8380 col = g->textColor;
                col.w *= g->styleAlpha;
                const std::uint32_t colU32 = DataUi_ColorConvertFloat4ToU32_141FD6CA0(&col);
                ImGuiTitleVec2_141FF8380 center{ x, (layoutMin.y + layoutMax.y) * 0.5f };
                DataUi_DrawListAddCircleFilled_142036F30(window->drawList, center, buttonSize * 0.25f, colU32, 0);
                const float trim = static_cast<float>(static_cast<int>(unsavedDotWidth * 0.5f));
                if (clipRect.maxX >= x - trim) {
                    clipRect.maxX = x - trim;
                }
            }
        }
    }

    const ImGuiTitleVec2_141FF8380* titleAlign = reinterpret_cast<const ImGuiTitleVec2_141FF8380*>(&ctx->windowMenuAlpha);
    DataUi_RenderTextClipped_141FF6360(&layoutMin, &clipMax, name, nameEnd, &textSize, titleAlign, &clipRect);
}
