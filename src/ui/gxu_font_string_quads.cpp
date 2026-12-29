#include "wow/gxu_font_string_quads.h"

#include <cmath>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kGxuFontStringFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gxu\\GxuFontString.cpp";

uint32_t HashGxuString(const char* s) {
    uint32_t h = 2166136261u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = 16777619u * (h ^ static_cast<uint8_t>(*p));
    }
    return h;
}

} // namespace

extern float GxuGetRotationEpsilonCheck();
extern float GxuComputeScaledLineHeight(uint32_t usePixelSnap);
extern int32_t GxuGetFontBaseLineHeight(GxuFontAtlas* atlas);
extern int32_t GxuDecodeNextMarkupToken(const char* text,
                                        int32_t* outConsumedBytes,
                                        uint32_t* outParsedColor,
                                        uint32_t styleFlags,
                                        uint32_t* outCodepoint);
extern float GxuGetGlyphKerningMonospace(GxuFontAtlas* atlas, uint32_t prevCp, uint32_t nextCp);
extern float GxuGetGlyphKerningNormal(GxuFontAtlas* atlas, uint32_t prevCp, uint32_t nextCp);
extern void GxuPushColorStack(GxuColorVector* stack, const uint32_t* argb);
extern int32_t GxuEmitHyperlinkRegion(GxuFontString* fs, const void* linkRectDesc);
extern bool GxuParseAtlasEscape(const char* seq, GxuEmbeddedQuadState* outQuad, void* base, int32_t flags, float height);
extern bool GxuParseTextureEscape(const char* seq, GxuEmbeddedQuadState* outQuad, void* base, int32_t flags, float height);
extern const GxuGlyphInfo* GxuFindGlyphInfo(GxuFontAtlas* atlas, uint32_t codepoint);
extern float GxuGetGlyphAdvance(GxuFontAtlas* atlas, const GxuGlyphInfo* glyph, bool pixelSnap);
extern int32_t GxuEmitEmbeddedQuad(GxuFontString* fs, const void* quadDesc);
extern int32_t GxuResolveFallbackScript(uint32_t codepoint);
extern void* GxuAllocMemory(uint64_t bytes, uint32_t tag, const char* file, uint32_t hash, int32_t line, uint32_t flags);
extern void GxuFreeMemory(void* ptr, const char* tag, uint32_t line);
extern void GxuFreeRaw(void* ptr, uint64_t bytes);
extern void GxuReserveBatchColors(GxuColorVector* vec, uint32_t* outRange[3], uint32_t* pos, uint64_t count);
extern void GxuReserveBatchVertices(GxuVertexVector* vec, GxuVertexPT* outRange[3], GxuVertexPT* pos, uint64_t count);

extern float g_gxuOutlineUvAdjust[4];

int32_t GxuFontStringBuildGlyphQuads(GxuFontString* fontString,
                                     const char* text,
                                     int32_t byteLength,
                                     GxuColorVector* colorStack,
                                     const GxuFontStringOrigin* origin,
                                     uint32_t* outPageMask,
                                     GxuHyperlinkLayoutState* linkState) {
    bool hasRotation = false;
    float cosR = 1.0f;
    float sinR = 0.0f;
    float negSinR = 0.0f;
    if (GxuGetRotationEpsilonCheck() >= 0.001f) {
        hasRotation = true;
        sinR = std::sin(fontString->rotationRadians);
        cosR = std::cos(fontString->rotationRadians);
        negSinR = -sinR;
    }

    const float scaledFontHeight = fontString->fontScale * fontString->fontHeight;
    if ((fontString->styleFlags & 8u) != 0) {
        for (int i = 0; i < 8; ++i) {
            if (fontString->pageBatches[i]) {
                fontString->pageBatches[i]->colors.count = 0;
            }
        }
    }

    float cursorX = origin->x;
    const float cursorY = origin->y;
    const float cursorZ = origin->z;

    const float lineHeight = GxuComputeScaledLineHeight((fontString->styleFlags >> 7) & 1u);
    const float baseLineHeight = static_cast<float>(GxuGetFontBaseLineHeight(fontString->fontAtlas));
    const float pixelScale = lineHeight / baseLineHeight;

    float quadHeight = lineHeight;
    const uint32_t outlineFlags = fontString->fontAtlas->outlineFlags;
    if ((outlineFlags & 8u) != 0) {
        quadHeight = lineHeight + 4.0f;
    } else if ((outlineFlags & 1u) != 0) {
        quadHeight = lineHeight + 2.0f;
    }

    if (linkState->activeState == 1 || linkState->activeState == 2) {
        linkState->maxX = cursorX;
    }

    uint32_t prevCodepoint = 0;
    float rawAdvance = 0.0f;
    float scaledAdvance = 0.0f;
    int32_t lastResult = 0;

    while (*text != '\0' && byteLength > 0) {
        int32_t consumed = 0;
        uint32_t parsedColor = 0;
        uint32_t codepoint = 0;
        const int32_t tokenKind = GxuDecodeNextMarkupToken(text, &consumed, &parsedColor, fontString->styleFlags, &codepoint);
        text += consumed;
        byteLength -= consumed;

        if (prevCodepoint != 0) {
            if ((fontString->styleFlags & 0x10u) != 0) {
                rawAdvance = GxuGetGlyphKerningMonospace(fontString->fontAtlas, prevCodepoint, codepoint);
            } else {
                rawAdvance = GxuGetGlyphKerningNormal(fontString->fontAtlas, prevCodepoint, codepoint);
            }
        }
        scaledAdvance = rawAdvance * pixelScale;

        switch (tokenKind) {
            case 1: {
                if ((fontString->styleFlags & 8u) == 0) {
                    parsedColor = (parsedColor & 0x00FFFFFFu) | (static_cast<uint32_t>(fontString->defaultAlpha) << 24);
                    const uint64_t cap = colorStack->capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
                    if (colorStack->count < cap) {
                        GxuPushColorStack(colorStack, &parsedColor);
                    }
                }
                linkState->pendingColorLen = static_cast<uint32_t>(consumed);
                linkState->pendingColorPtr = text - consumed;
                break;
            }
            case 2: {
                if ((fontString->styleFlags & 8u) == 0 && colorStack->count > 1) {
                    --colorStack->count;
                }
                break;
            }
            case 3:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
                break;
            case 5: {
                if (linkState->activeState == 0) {
                    linkState->activeState = 1;
                    linkState->linkTargetPtr = text + 2 - consumed;
                    linkState->linkTargetLen = static_cast<uint32_t>(consumed - 4);
                    linkState->linkFullPtr = text - consumed;
                    const char* closeTag = std::strstr(text, "|h");
                    if (closeTag) {
                        const char* endPtr = closeTag + 2;
                        if (std::strncmp(endPtr, "|r", 2) == 0 && linkState->pendingColorPtr) {
                            endPtr += 2;
                            linkState->linkFullPtr = linkState->pendingColorPtr;
                            linkState->pendingColorPtr = nullptr;
                            linkState->pendingColorLen = 0;
                        }
                        linkState->linkFullLen = static_cast<uint32_t>(endPtr - linkState->linkFullPtr);
                    } else {
                        linkState->linkFullLen = 0;
                    }
                    const float xAtLink = scaledAdvance + cursorX;
                    linkState->maxX = xAtLink;
                    linkState->minX = xAtLink;
                }
                break;
            }
            case 6: {
                if (linkState->activeState == 1 || linkState->activeState == 2) {
                    const float endX = scaledAdvance + cursorX;
                    if (linkState->maxX <= endX) {
                        linkState->maxX = endX;
                    }
                    uint8_t linkDescCopy[64];
                    std::memcpy(linkDescCopy, &linkState->minY, sizeof(linkDescCopy));
                    linkState->activeState = 0;
                    lastResult = GxuEmitHyperlinkRegion(fontString, linkDescCopy);
                }
                break;
            }
            case 7:
            case 13: {
                if (linkState->activeState == 2) {
                    break;
                }
                const bool parsed = (tokenKind == 13)
                    ? GxuParseAtlasEscape(text - consumed, &linkState->embeddedQuad, nullptr, 0, scaledFontHeight)
                    : GxuParseTextureEscape(text - consumed, &linkState->embeddedQuad, nullptr, 0, scaledFontHeight);
                if (!parsed) {
                    break;
                }
                const GxuEmbeddedQuadState savedQuad = linkState->embeddedQuad;
                if (prevCodepoint != 0) {
                    if (const GxuGlyphInfo* prevGlyph = GxuFindGlyphInfo(fontString->fontAtlas, prevCodepoint)) {
                        rawAdvance = GxuGetGlyphAdvance(fontString->fontAtlas, prevGlyph, (fontString->styleFlags & 0x80u) != 0) +
                                     static_cast<float>(prevGlyph->widthPx);
                    }
                    scaledAdvance = (rawAdvance * pixelScale > 0.0f) ? (rawAdvance * pixelScale) : 0.0f;
                    const uint32_t atlasFlags = fontString->fontAtlas->outlineFlags;
                    if ((atlasFlags & 8u) != 0) {
                        scaledAdvance += pixelScale * 4.0f;
                    } else if ((atlasFlags & 1u) != 0) {
                        scaledAdvance += pixelScale * 2.0f;
                    }
                }
                const float leftX = scaledAdvance + cursorX;
                const float rightX = pixelScale * linkState->embeddedQuad.widthPx + leftX;
                linkState->embeddedQuad.leftX = leftX;
                linkState->embeddedQuad.rightX = rightX;

                const float scaledH = pixelScale * linkState->embeddedQuad.heightPx;
                if (fontString->verticalAlign == 0) {
                    linkState->embeddedQuad.bottomY = linkState->embeddedQuad.topY - scaledH;
                } else if (fontString->verticalAlign == 2) {
                    linkState->embeddedQuad.topY = scaledH + linkState->embeddedQuad.bottomY;
                } else if (fontString->verticalAlign == 1) {
                    const float top = (scaledH - lineHeight) * 0.5f + linkState->embeddedQuad.topY;
                    linkState->embeddedQuad.topY = top;
                    linkState->embeddedQuad.bottomY = top - scaledH;
                }

                cursorX = std::floor(rightX + 0.5f);
                prevCodepoint = 0;
                rawAdvance = 0.0f;

                if (linkState->activeState == 1) {
                    linkState->minY = std::fmin(linkState->minY, linkState->embeddedQuad.topY);
                    linkState->minX = std::fmin(linkState->minX, linkState->embeddedQuad.leftX);
                    linkState->maxY = std::fmax(linkState->maxY, linkState->embeddedQuad.bottomY);
                    linkState->maxX = std::fmax(linkState->maxX, linkState->embeddedQuad.rightX);
                    linkState->activeState = 2;
                }

                lastResult = GxuEmitEmbeddedQuad(fontString, &linkState->embeddedQuad);
                linkState->embeddedQuad = savedQuad;
                break;
            }
            default: {
                const GxuGlyphInfo* glyph = GxuFindGlyphInfo(fontString->fontAtlas, codepoint);
                if (!glyph) {
                    if (fontString->fallbackFontState == 4) {
                        fontString->fallbackFontState = GxuResolveFallbackScript(codepoint);
                    }
                    codepoint = 0xFFFDu;
                    glyph = GxuFindGlyphInfo(fontString->fontAtlas, codepoint);
                    if (!glyph) {
                        break;
                    }
                    if (prevCodepoint != 0) {
                        rawAdvance = ((fontString->styleFlags & 0x10u) != 0)
                            ? GxuGetGlyphKerningMonospace(fontString->fontAtlas, prevCodepoint, codepoint)
                            : GxuGetGlyphKerningNormal(fontString->fontAtlas, prevCodepoint, codepoint);
                        scaledAdvance = rawAdvance * pixelScale;
                    }
                }

                const uint32_t pageIdx = glyph->pageIndex;
                const GxuFontPageMetrics& pageMetrics = fontString->fontAtlas->pages[pageIdx];
                const uint32_t cellsPerRow = pageMetrics.atlasDimension / pageMetrics.atlasDimension;
                const uint32_t rowIdx = (cellsPerRow != 0) ? (glyph->cellIndex / cellsPerRow) : 0;
                *outPageMask |= (1u << pageIdx);

                if (!fontString->pageBatches[pageIdx]) {
                    auto* batch = static_cast<GxuGlyphPageBatch*>(
                        GxuAllocMemory(sizeof(GxuGlyphPageBatch), 27, kGxuFontStringFile,
                                       HashGxuString(kGxuFontStringFile), 326, 0));
                    std::memset(batch, 0, sizeof(GxuGlyphPageBatch));
                    fontString->pageBatches[pageIdx] = batch;
                }

                GxuGlyphPageBatch* batch = fontString->pageBatches[pageIdx];
                if ((fontString->styleFlags & 8u) == 0) {
                    const uint32_t colorBaseIdx = static_cast<uint32_t>(batch->colors.count);
                    const uint32_t activeColor = colorStack->data[colorStack->count - 1];
                    uint32_t* colorRange[3] = {};
                    GxuReserveBatchColors(&batch->colors, colorRange, batch->colors.data + batch->colors.count, 4);
                    for (uint32_t* p = colorRange[0]; p != colorRange[2]; ++p) {
                        *p = activeColor;
                    }

                    if ((fontString->styleFlags & 0x20u) != 0) {
                        for (uint32_t k = 0; k < 4u; ++k) {
                            const uint64_t cap = fontString->gradients.capacityAndFlags & 0x7FFFFFFFFFFFFFFFULL;
                            if (fontString->gradients.count == cap && cap + 1 >= cap) {
                                const uint64_t halfCap = (fontString->gradients.capacityAndFlags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                                const uint64_t grow = (halfCap + cap >= cap + 1) ? halfCap : 1ULL;
                                const uint64_t newCap = cap + grow;
                                auto* newBuf = static_cast<GxuGradientInfo*>(
                                    GxuAllocMemory(sizeof(GxuGradientInfo) * newCap, 11, ".?AUGradientInfo@@",
                                                   HashGxuString(".?AUGradientInfo@@"), -6, 0));
                                if (fontString->gradients.count > 0) {
                                    std::memcpy(newBuf, fontString->gradients.data,
                                                sizeof(GxuGradientInfo) * fontString->gradients.count);
                                }
                                if ((fontString->gradients.capacityAndFlags & 0x8000000000000000ULL) == 0 &&
                                    fontString->gradients.data) {
                                    GxuFreeMemory(fontString->gradients.data, ".?AUGradientInfo@@", 0xFFFFFFFAu);
                                }
                                fontString->gradients.data = newBuf;
                                fontString->gradients.capacityAndFlags = newCap;
                            }
                            fontString->gradients.data[fontString->gradients.count++] = {
                                static_cast<uint8_t>(pageIdx), {0, 0, 0}, colorBaseIdx + k
                            };
                        }
                    }
                }

                float glyphW = static_cast<float>(glyph->widthPx) * pixelScale;
                float glyphH = lineHeight;
                if ((fontString->styleFlags & 0x80u) == 0) {
                    glyphH = quadHeight;
                    glyphW = std::floor(glyphW);
                    scaledAdvance = std::floor(scaledAdvance + 0.5f);
                }

                float uvL = glyph->uvLeft;
                float uvT = glyph->uvTop;
                float uvR = glyph->uvRight;
                float uvB = glyph->uvBottom;
                if ((fontString->fontAtlas->outlineFlags & 4u) != 0) {
                    uvL += g_gxuOutlineUvAdjust[0];
                    uvT += g_gxuOutlineUvAdjust[1];
                    uvR += g_gxuOutlineUvAdjust[2];
                    uvB += g_gxuOutlineUvAdjust[3];
                }

                cursorX += scaledAdvance;
                float baseX = GxuGetGlyphAdvance(fontString->fontAtlas, glyph, (fontString->styleFlags & 0x80u) != 0) + cursorX;
                float baseY = cursorY;
                if ((fontString->fontAtlas->outlineFlags & 8u) != 0) {
                    baseY -= 2.0f;
                } else if ((fontString->fontAtlas->outlineFlags & 1u) != 0) {
                    baseY -= 1.0f;
                }
                baseY += static_cast<float>(glyph->bearingYPx) * pixelScale;

                const uint64_t vertBase = batch->vertices.count;
                GxuVertexPT* vertRange[3] = {};
                GxuReserveBatchVertices(&batch->vertices, vertRange, batch->vertices.data + batch->vertices.count, 4);
                GxuVertexPT baseVert{baseX, baseY, cursorZ, 0.0f, 0.0f};
                for (GxuVertexPT* vp = vertRange[0]; vp != vertRange[2]; ++vp) {
                    *vp = baseVert;
                }

                GxuVertexPT* quad = batch->vertices.data + vertBase;
                const float xRight = baseX + glyphW;
                const float yTop = baseY + glyphH;
                quad[1].y = yTop;
                quad[2].x = xRight;
                quad[3].x = xRight;
                quad[3].y = yTop;

                if (hasRotation) {
                    for (int v = 0; v < 4; ++v) {
                        const float rx = quad[v].x * cosR + quad[v].y * negSinR;
                        const float ry = quad[v].x * sinR + quad[v].y * cosR;
                        quad[v].x = rx;
                        quad[v].y = ry;
                    }
                }

                const float invAtlas = 1.0f / static_cast<float>(pageMetrics.atlasDimension);
                const float rowOffset = static_cast<float>(rowIdx * static_cast<uint32_t>(pageMetrics.cellPitch));
                const float uTop = (rowOffset + uvT) * invAtlas;
                const float uBot = (rowOffset + uvB) * invAtlas;

                quad[0].u = uTop;
                quad[0].v = uvR;
                quad[1].u = uTop;
                quad[1].v = uvL;
                quad[2].u = uBot;
                quad[2].v = uvR;
                quad[3].u = uBot;
                quad[3].v = uvL;

                prevCodepoint = codepoint;
                break;
            }
        }
    }

    linkState->maxX = scaledAdvance + cursorX;
    return lastResult;
}

} // namespace wow
