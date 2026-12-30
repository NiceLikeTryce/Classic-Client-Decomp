// Wave 71 UI font glyph layout and line-width measurement engine.
// 1 clean zero-overlap function verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; zero raw byte-offset casts.
#include "wow/ui.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct FontFace71 {
    u8  pad00[456];
    u32 styleFlags; // +456
};
static_assert(offsetof(FontFace71, styleFlags) == 456, "styleFlags mismatch");

struct EmbeddedGlyphMetrics71 {
    u8    pad00[40];
    u8    pad28[12];
    float advance; // +52 (v46[12] at base+40)
    u8    pad38[34];
};
static_assert(offsetof(EmbeddedGlyphMetrics71, advance) == 52, "advance mismatch");

extern "C" {
    extern i32 g_w71u_dpi_x;
    extern i32 g_w71u_dpi_y;
    extern u8  g_w71u_image_base;

    float w71u_default_height();
    i32   w71u_font_scale(FontFace71* font);
    i32   w71u_next_token(const char* text, float* lenOut, i32 zero, u32 flags, u32* codepointOut);
    u8    w71u_parse_inline_img(const char* ptr, EmbeddedGlyphMetrics71* out, i32 len, const void* base, float height);
    u8    w71u_parse_inline_atlas(const char* ptr, EmbeddedGlyphMetrics71* out, i32 len, const void* base, float height);
    i32   w71u_has_glyph(FontFace71* font, u32 cp);
    float w71u_kern_pair(FontFace71* font, u32 prevCp, u32 cp);
    float w71u_kern_pair_alt(FontFace71* font, u32 prevCp, u32 cp);
    float w71u_glyph_advance(u32 cp, FontFace71* font, i32 unused, u32 flags, const char* ptr);
}

extern "C" {

// 0x140A1BB9B (2350B) measure UTF-8 string width and glyph count within maxWidth
u32 __fastcall FontMeasureLine71(
    FontFace71* font,
    const char* text,
    float       fontHeight,
    float       maxWidth,
    u32         maxBytes,
    float*      outWidth,
    u32         flags,
    float       initialX,
    i32         /*unused*/,
    i32*        outConsumed,
    float*      outPositions) {
    u32 count = 0;
    const i32 rawUnits = static_cast<i32>(flags & 0x80u);
    float height = fontHeight;
    if (!rawUnits && (fontHeight == 0.0f || (flags & 4u) != 0)) {
        height = w71u_default_height();
    }

    float curX = (initialX > 0.0f) ? std::ceil(initialX) : 0.0f;
    if (font->styleFlags & 8u) {
        curX += 4.0f;
    } else if (font->styleFlags & 1u) {
        curX += 2.0f;
    }

    u32 prevCp = 0;
    float lastAdv = 0.0f;
    const i32 fontScale = w71u_font_scale(font);
    const float maxUnits = static_cast<float>(g_w71u_dpi_x) * maxWidth * static_cast<float>(fontScale);
    float pxHeight = height;
    if (!rawUnits) {
        const float scaled = static_cast<float>(g_w71u_dpi_y) * height;
        pxHeight = static_cast<float>(
            (scaled <= 0.0f) ? -static_cast<i32>(0.5f - scaled) : static_cast<i32>(scaled + 0.5f));
    }

    const float limitF = maxUnits / std::fmax(pxHeight, 1.0f);
    const i32 limit = (limitF <= 0.0f) ? -static_cast<i32>(-limitF) : static_cast<i32>(limitF + 0.99994999f);
    const float invScale = pxHeight / static_cast<float>(fontScale);

    const char* start = text;
    const char* cur = text;
    float* posOut = outPositions;

    while (*cur) {
        if (!maxBytes) break;
        float tokLenF = 0.0f;
        u32 cp = 0;
        const i32 tokType = w71u_next_token(cur, &tokLenF, 0, flags, &cp);
        i32 tokBytes = static_cast<i32>(tokLenF);
        if (maxBytes < static_cast<u32>(tokBytes)) tokBytes = static_cast<i32>(maxBytes);
        maxBytes -= static_cast<u32>(tokBytes);
        const char* tokStart = cur;
        cur += tokBytes;
        if (tokType == 3) break;

        if (tokType == 7 || tokType == 13) {
            EmbeddedGlyphMetrics71 gm{};
            const u8 ok = (tokType == 13)
                ? w71u_parse_inline_atlas(tokStart, &gm, tokBytes, &g_w71u_image_base, height)
                : w71u_parse_inline_img(tokStart, &gm, tokBytes, &g_w71u_image_base, height);
            if (ok) {
                if (gm.advance + curX > static_cast<float>(limit)) {
                    cur -= tokBytes;
                    break;
                }
                prevCp = 0;
                curX += gm.advance;
                ++count;
            }
            continue;
        }

        if (tokType == 1 || tokType == 2 || tokType == 5 || tokType == 6 ||
            tokType == 8 || tokType == 9 || tokType == 10 || tokType == 11 || tokType == 12) {
            continue;
        }

        if (!w71u_has_glyph(font, cp)) {
            cp = 65533u; // U+FFFD replacement character
            if (!w71u_has_glyph(font, cp)) {
                ++count;
                continue;
            }
        }

        float kern = 0.0f;
        if (prevCp) {
            kern = (flags & 0x10u) ? w71u_kern_pair_alt(font, prevCp, cp) : w71u_kern_pair(font, prevCp, cp);
        }
        const float adv = w71u_glyph_advance(cp, font, 0, flags, cur);
        if (kern + curX + adv <= static_cast<float>(limit)) {
            prevCp = cp;
            curX += kern;
            ++count;
            lastAdv = adv;
            if (posOut) {
                float px = invScale * curX;
                if (!rawUnits) px /= static_cast<float>(g_w71u_dpi_x);
                *posOut++ = px;
            }
        } else {
            cur -= tokBytes;
            break;
        }
    }

    float total = (curX + lastAdv) * invScale;
    if (!rawUnits) total /= static_cast<float>(g_w71u_dpi_x);
    *outWidth = total;
    if (outConsumed) *outConsumed = static_cast<i32>(cur - start);
    return count;
}

} // extern "C"

} // namespace wow
