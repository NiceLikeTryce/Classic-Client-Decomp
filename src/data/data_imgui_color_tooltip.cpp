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

struct ImGuiTooltipWindow {
    std::uint8_t pad00[0xD4];
    std::uint8_t skipItems;
    std::uint8_t padD5[0x11F];
    std::int32_t stackDepth;
};

struct ImGuiTooltipContext {
    std::uint8_t pad00[0x1674];
    float framePaddingY;
    std::uint8_t pad1678[0x408];
    float fontSize;
    std::uint8_t pad1A84[0x294];
    ImGuiTooltipWindow* currentWindow;
};

inline std::uint8_t FloatToByteClamped(float v) {
    if (v < 0.0f) {
        v = 0.0f;
    } else if (v > 1.0f) {
        v = 1.0f;
    }
    return static_cast<std::uint8_t>(v * 255.0f + 0.5f);
}
} // namespace

extern "C" {
// 0x14329D1A8
extern ImGuiTooltipContext* g_imguiContext_14329D1A8;
// 0x141FD4EC0
void sub_141FD4EC0(std::int32_t styleIdx, std::int32_t unused);
// 0x141FE74F0
const char* sub_141FE74F0(const char* text, const char* textEnd);
// 0x142021080
void sub_142021080(const char* text, const char* textEnd, bool hideTextAfterHash);
// 0x14201C440
void sub_14201C440(std::int32_t lines);
// 0x14200E690
void sub_14200E690(const char* id, const ImVec4* color, std::uint32_t flags, ImVec2 size);
// 0x141FF8900
void sub_141FF8900(float offsetFromStartX, float spacingW);
// 0x142020E70
void sub_142020E70(const char* fmt, ...);
// 0x141FE6520
void sub_141FE6520();
} // extern "C"

// 0x142011A30 (771B)
void DataUi_ColorTooltip_142011A30(const char* text, const float* color, std::uint32_t flags) {
    ImGuiTooltipContext* ctx = g_imguiContext_14329D1A8;
    sub_141FD4EC0(0, 1);

    if (text != nullptr) {
        const char* end = sub_141FE74F0(text, nullptr);
        if (end > text) {
            sub_142021080(text, end, false);
            ImGuiTooltipWindow* win = ctx->currentWindow;
            if (win->skipItems == 0u) {
                sub_14201C440(win->stackDepth != 0 ? 5 : 6);
            }
        }
    }

    const float previewDim = ctx->framePaddingY * 2.0f + ctx->fontSize * 3.0f;
    const ImVec2 previewSize{previewDim, previewDim};
    const bool noAlpha = (flags & 2u) != 0u;
    const ImVec4 previewColor{color[0], color[1], color[2], noAlpha ? 1.0f : color[3]};

    const std::uint8_t r = FloatToByteClamped(color[0]);
    const std::uint8_t g = FloatToByteClamped(color[1]);
    const std::uint8_t b = FloatToByteClamped(color[2]);
    const std::uint8_t a = noAlpha ? 0xFFu : FloatToByteClamped(color[3]);

    sub_14200E690("##preview", &previewColor, (flags & 0x18060002u) | 0x40u, previewSize);
    sub_141FF8900(0.0f, -1.0f);

    if ((flags & 0x08000000u) == 0u && (flags & 0x18000000u) != 0u) {
        if ((flags & 0x10000000u) != 0u) {
            if (noAlpha) {
                sub_142020E70("H: %.3f, S: %.3f, V: %.3f", color[0], color[1], color[2]);
            } else {
                sub_142020E70("H: %.3f, S: %.3f, V: %.3f, A: %.3f", color[0], color[1], color[2], color[3]);
            }
        }
    } else if (noAlpha) {
        sub_142020E70("#%02X%02X%02X\nR:%d, G:%d, B:%d\n(%.3f, %.3f, %.3f)", r, g, b, r, g, b, color[0], color[1], color[2]);
    } else {
        sub_142020E70(
            "#%02X%02X%02X%02X\nR:%d, G:%d, B:%d, A:%d\n(%.3f, %.3f, %.3f, %.3f)",
            r, g, b, a, r, g, b, a, color[0], color[1], color[2], color[3]);
    }
    sub_141FE6520();
}
