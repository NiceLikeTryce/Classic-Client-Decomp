#include "wow/core.h"

#include <cstdint>
#include <malloc.h>

namespace wow {
namespace core {
namespace {

using u32 = std::uint32_t;
using i32 = std::int32_t;

extern "C" {
void* core_heap_alloc(std::size_t bytes); // 0x14020a270
void core_heap_free(void* ptr); // 0x14020a400
u32 core_text_measure_glyph_widths(void* font, const char* text, float scale, float spacing,
                                   u32 maxGlyphs, float* outTotalWidth, u32 flags,
                                   float lineHeight, float tabWidth, float* outAux,
                                   float* widthsBegin, float* widthsEnd); // 0x140a1ab40
extern const float g_defaultTextSpacing; // 0x14269f1b8
}

} // namespace

// 0x140A14460 (427B)
extern "C" u32 core_text_fit_suffix_count(void* font, const char* text, float scale,
                                          float maxWidth, u32 maxGlyphs, float* outFitWidth,
                                          float lineHeight, float tabWidth, u32 flags) {
    if (text == nullptr || *text == '\0' || maxGlyphs == 0 || maxWidth == 0.0f) {
        return 0;
    }

    float* heapBuf = nullptr;
    float* widths = nullptr;
    const std::size_t byteCount = static_cast<std::size_t>(maxGlyphs) * sizeof(float);
    if (static_cast<i32>(byteCount) > 0xfa00) {
        heapBuf = reinterpret_cast<float*>(core_heap_alloc(byteCount));
        widths = heapBuf;
    } else {
        widths = reinterpret_cast<float*>(_alloca(byteCount));
    }

    float totalWidth = 0.0f;
    float auxMetric = 0.0f;
    u32 glyphCount = core_text_measure_glyph_widths(
        font, text, scale, g_defaultTextSpacing, maxGlyphs, &totalWidth, flags,
        lineHeight, tabWidth, &auxMetric, widths, widths + maxGlyphs);

    if (maxWidth >= totalWidth) {
        if (outFitWidth != nullptr) {
            *outFitWidth = totalWidth;
        }
    } else {
        const float overflow = totalWidth - maxWidth;
        u32 trimCount = 0;
        while (trimCount < glyphCount && widths[trimCount] <= overflow) {
            ++trimCount;
        }
        if (trimCount >= glyphCount) {
            if (outFitWidth != nullptr) {
                *outFitWidth = 0.0f;
            }
            glyphCount = 0;
        } else {
            if (outFitWidth != nullptr) {
                *outFitWidth = totalWidth - widths[trimCount];
            }
            glyphCount -= trimCount;
        }
    }

    if (heapBuf != nullptr) {
        core_heap_free(heapBuf);
    }
    return glyphCount;
}

} // namespace core
} // namespace wow
