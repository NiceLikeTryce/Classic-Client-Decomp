#include "wow/data.h"
#include <cstdint>

struct ImGuiChildVec2_141FD2B70 {
    float x;
    float y;
};

struct ImGuiChildWindow_141FD2B70 {
    const char* name;             // +0x00
    std::uint8_t pad08[0x04];
    std::uint32_t flags;          // +0x0C
    std::uint8_t pad10[0x40];
    ImGuiChildVec2_141FD2B70 pos; // +0x50
    std::uint8_t pad58[0x40];
    std::uint32_t childId;        // +0x98
    std::uint8_t pad9C[0x3E];
    std::int16_t beginOrderWithinParent; // +0xDA
    std::uint8_t padDC[0x0E];
    std::uint8_t autoFitChildAxes;// +0xEA
    std::uint8_t padEB[0x2D];
    ImGuiChildVec2_141FD2B70 cursorPos; // +0x118
    std::uint8_t pad120[0x70];
    std::int16_t dcLayoutType;    // +0x190
    std::uint8_t pad192[0x07];
    std::uint8_t dcSkipItems;     // +0x199
    std::uint8_t pad19A[0x4E];
    void* columns;                // +0x1E8
    std::uint8_t pad1F0[0xB8];
    float workRectMaxX;           // +0x2A8
    std::uint8_t pad2AC[0x2C];
    float contentRegionRectMaxX;  // +0x2D8
    float contentRegionRectMaxY;  // +0x2DC
};

struct ImGuiChildContext_141FD2B70 {
    std::uint8_t pad00[0x1664];
    float styleChildRounding;     // +0x1664
    std::uint8_t pad1668[0x6B0];
    ImGuiChildWindow_141FD2B70* currentWindow; // +0x1D18
    std::uint8_t pad1D20[0x80];
    std::uint32_t nextWindowDataFlags; // +0x1DA0
    std::uint8_t pad1DA4[0x1C];
    std::uint32_t nextItemDataFlags;   // +0x1DC0
    std::uint8_t pad1DC4[0x04];
    std::uint32_t setNextSizeCond;     // +0x1DC8
    std::uint8_t pad1DCC[0x18];
    ImGuiChildVec2_141FD2B70 nextWindowSizeVal; // +0x1DE4
    std::uint8_t pad1DEC[0x17C];
    std::uint32_t navId;          // +0x1F68
    std::uint8_t pad1F6C[0x27C];
    void* currentTable;           // +0x21E8
    std::uint8_t pad21F0[0x1364];
    char tempNameBuf[0xC01];      // +0x3554
};

extern ImGuiChildContext_141FD2B70* g_imguiContext_14329D1A8; // 0x14329D1A8
extern int DataUi_FormatString_14203E650(char* buf, std::size_t bufSize, const char* fmt, ...); // 0x14203E650
extern bool DataUi_BeginWindow_141FCFF90(const char* name, bool* pOpen, std::uint32_t flags); // 0x141FCFF90
extern void DataUi_ItemSizeCleanup_141FE7970(ImGuiChildWindow_141FD2B70* win); // 0x141FE7970
extern void DataUi_ItemAddChild_141FEF220(ImGuiChildWindow_141FD2B70* win, void* unused); // 0x141FEF220
extern void DataUi_FocusWindow_141FF9290(std::uint32_t navId, ImGuiChildWindow_141FD2B70* win); // 0x141FF9290

// 0x141FD2B70 (541B)
bool DataUi_BeginChildEx_141FD2B70(
    const char* name,
    std::uint32_t id,
    const ImGuiChildVec2_141FD2B70* sizeArg,
    bool border,
    std::uint32_t flags)
{
    ImGuiChildContext_141FD2B70* ctx = g_imguiContext_14329D1A8;
    ImGuiChildWindow_141FD2B70* parent = ctx->currentWindow;
    flags |= 0x01200103u | (parent->flags & 4u);

    float availX = parent->contentRegionRectMaxX;
    const float availY = parent->contentRegionRectMaxY;
    if (parent->columns != nullptr || ctx->currentTable != nullptr) {
        availX = parent->workRectMaxX;
    }
    const float remX = availX - parent->cursorPos.x;
    const float remY = availY - parent->cursorPos.y;

    float sizeX = static_cast<float>(static_cast<int>(sizeArg->x));
    float sizeY = static_cast<float>(static_cast<int>(sizeArg->y));
    const std::uint8_t autoFit = static_cast<std::uint8_t>(((sizeX == 0.0f) ? 1u : 0u) | ((sizeY == 0.0f) ? 2u : 0u));
    if (sizeX <= 0.0f) {
        sizeX += remX;
        if (sizeX < 4.0f) sizeX = 4.0f;
    }
    if (sizeY <= 0.0f) {
        sizeY += remY;
        if (sizeY < 4.0f) sizeY = 4.0f;
    }

    ctx->nextItemDataFlags |= 2u;
    ctx->nextWindowSizeVal.x = sizeX;
    ctx->nextWindowSizeVal.y = sizeY;
    ctx->setNextSizeCond = 1u;

    if (name != nullptr) {
        DataUi_FormatString_14203E650(ctx->tempNameBuf, sizeof(ctx->tempNameBuf), "%s/%s_%08X", parent->name, name, id);
    } else {
        DataUi_FormatString_14203E650(ctx->tempNameBuf, sizeof(ctx->tempNameBuf), "%s/%08X", parent->name, id);
    }

    const float savedRounding = ctx->styleChildRounding;
    if (!border) {
        ctx->styleChildRounding = 0.0f;
    }
    const bool ret = DataUi_BeginWindow_141FCFF90(ctx->tempNameBuf, nullptr, flags);
    ImGuiChildWindow_141FD2B70* child = ctx->currentWindow;
    ctx->styleChildRounding = savedRounding;
    child->childId = id;
    child->autoFitChildAxes = autoFit;

    if (child->beginOrderWithinParent == 1) {
        parent->cursorPos = child->pos;
    }

    if (ctx->navId == id && (flags & (1u << 23)) == 0 && (child->dcLayoutType != 0 || child->dcSkipItems != 0)) {
        DataUi_ItemSizeCleanup_141FE7970(child);
        DataUi_ItemAddChild_141FEF220(child, nullptr);
        DataUi_FocusWindow_141FF9290(id + 1u, child);
        ctx->nextWindowDataFlags = 4u;
    }

    return ret;
}
