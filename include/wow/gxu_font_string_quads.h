#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct GxuVertexPT {
    float x;
    float y;
    float z;
    float u;
    float v;
};

static_assert(sizeof(GxuVertexPT) == 20, "GxuVertexPT size mismatch");

struct GxuVertexVector {
    GxuVertexPT* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct GxuColorVector {
    uint32_t* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct GxuGlyphPageBatch {
    GxuVertexVector vertices;
    GxuColorVector colors;
};

static_assert(sizeof(GxuGlyphPageBatch) == 48, "GxuGlyphPageBatch size mismatch");

struct GxuGradientInfo {
    uint8_t pageIndex;
    uint8_t pad01[3];
    uint32_t colorIndex;
};

static_assert(sizeof(GxuGradientInfo) == 8, "GxuGradientInfo size mismatch");

struct GxuGradientVector {
    GxuGradientInfo* data;
    uint64_t count;
    uint64_t capacityAndFlags;
};

struct GxuFontPageMetrics {
    uint8_t pad00[44];
    int32_t cellPitch;
    uint32_t pad30;
    uint32_t atlasDimension;
};

static_assert(sizeof(GxuFontPageMetrics) == 56, "GxuFontPageMetrics size mismatch");

struct GxuFontAtlas {
    uint8_t pad00[456];
    uint32_t outlineFlags;
    uint8_t pad1CC[20];
    GxuFontPageMetrics pages[8];
};

static_assert(offsetof(GxuFontAtlas, outlineFlags) == 456, "GxuFontAtlas::outlineFlags offset mismatch");

struct GxuGlyphInfo {
    uint8_t pad00[80];
    float uvLeft;
    float uvTop;
    float uvRight;
    float uvBottom;
    uint8_t pad60[4];
    uint32_t pageIndex;
    uint32_t cellIndex;
    uint8_t pad6C[8];
    int32_t widthPx;
    int32_t bearingYPx;
};

static_assert(offsetof(GxuGlyphInfo, uvLeft) == 80, "GxuGlyphInfo::uvLeft offset mismatch");
static_assert(offsetof(GxuGlyphInfo, pageIndex) == 100, "GxuGlyphInfo::pageIndex offset mismatch");
static_assert(offsetof(GxuGlyphInfo, widthPx) == 116, "GxuGlyphInfo::widthPx offset mismatch");
static_assert(offsetof(GxuGlyphInfo, bearingYPx) == 120, "GxuGlyphInfo::bearingYPx offset mismatch");

struct GxuEmbeddedQuadState {
    float topY;
    float leftX;
    float bottomY;
    float rightX;
    uint8_t pad10[32];
    float heightPx;
    float widthPx;
    uint8_t pad38[24];
};

struct GxuHyperlinkLayoutState {
    int32_t activeState;
    uint32_t pad04;
    float minY;
    float minX;
    float maxY;
    float maxX;
    const char* linkTargetPtr;
    uint32_t linkTargetLen;
    uint32_t pad24;
    const char* linkFullPtr;
    uint32_t linkFullLen;
    uint32_t pad34;
    const char* pendingColorPtr;
    uint32_t pendingColorLen;
    uint32_t pad44;
    GxuEmbeddedQuadState embeddedQuad;
};

static_assert(offsetof(GxuHyperlinkLayoutState, minY) == 8, "GxuHyperlinkLayoutState::minY offset mismatch");
static_assert(offsetof(GxuHyperlinkLayoutState, maxX) == 20, "GxuHyperlinkLayoutState::maxX offset mismatch");
static_assert(offsetof(GxuHyperlinkLayoutState, linkTargetPtr) == 24, "GxuHyperlinkLayoutState::linkTargetPtr offset mismatch");
static_assert(offsetof(GxuHyperlinkLayoutState, linkFullPtr) == 40, "GxuHyperlinkLayoutState::linkFullPtr offset mismatch");
static_assert(offsetof(GxuHyperlinkLayoutState, pendingColorPtr) == 56, "GxuHyperlinkLayoutState::pendingColorPtr offset mismatch");
static_assert(offsetof(GxuHyperlinkLayoutState, embeddedQuad) == 72, "GxuHyperlinkLayoutState::embeddedQuad offset mismatch");

struct GxuFontStringOrigin {
    float x;
    float y;
    float z;
};

struct GxuFontString {
    uint8_t pad00[56];
    GxuGlyphPageBatch* pageBatches[8];
    float fontHeight;
    float rotationRadians;
    uint32_t pad80;
    float fontScale;
    uint8_t pad88[15];
    uint8_t defaultAlpha;
    uint8_t pad98[24];
    GxuFontAtlas* fontAtlas;
    uint8_t padB8[40];
    int32_t verticalAlign;
    uint8_t padE4[8];
    uint32_t styleFlags;
    uint8_t padF0[36];
    int32_t fallbackFontState;
    uint8_t pad118[48];
    GxuGradientVector gradients;
};

static_assert(offsetof(GxuFontString, pageBatches) == 56, "GxuFontString::pageBatches offset mismatch");
static_assert(offsetof(GxuFontString, fontHeight) == 120, "GxuFontString::fontHeight offset mismatch");
static_assert(offsetof(GxuFontString, rotationRadians) == 124, "GxuFontString::rotationRadians offset mismatch");
static_assert(offsetof(GxuFontString, fontScale) == 132, "GxuFontString::fontScale offset mismatch");
static_assert(offsetof(GxuFontString, defaultAlpha) == 151, "GxuFontString::defaultAlpha offset mismatch");
static_assert(offsetof(GxuFontString, fontAtlas) == 176, "GxuFontString::fontAtlas offset mismatch");
static_assert(offsetof(GxuFontString, verticalAlign) == 224, "GxuFontString::verticalAlign offset mismatch");
static_assert(offsetof(GxuFontString, styleFlags) == 236, "GxuFontString::styleFlags offset mismatch");
static_assert(offsetof(GxuFontString, fallbackFontState) == 276, "GxuFontString::fallbackFontState offset mismatch");
static_assert(offsetof(GxuFontString, gradients) == 328, "GxuFontString::gradients offset mismatch");

int32_t GxuFontStringBuildGlyphQuads(GxuFontString* fontString,
                                     const char* text,
                                     int32_t byteLength,
                                     GxuColorVector* colorStack,
                                     const GxuFontStringOrigin* origin,
                                     uint32_t* outPageMask,
                                     GxuHyperlinkLayoutState* linkState);

} // namespace wow
