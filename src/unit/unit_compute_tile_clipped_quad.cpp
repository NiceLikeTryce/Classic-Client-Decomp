// 0x14150B770 (626B) - Unit_ComputeTileClippedQuad  [real=0x14150B770]
#include "wow/unit.h"
#include <cstdint>

namespace {

struct IntSize2 {
    int32_t w;
    int32_t h;
};

struct FloatVec2 {
    float x;
    float y;
};

struct ClipParams {
    float   offX;
    float   offY;
    float   pad08;
    float   scaleX;
    float   scaleY;
    uint8_t pad14[0x14];
    float   uvStepX;
    float   uvStepY;
    float   uvBaseX;
    float   uvBaseY;
    uint8_t pad38[0x44];
    float   boundsMaxY;
    uint8_t pad80[0x04];
    float   boundsMinX;
    float   boundsMinY;
    uint8_t pad8C[0x04];
    float   boundsMaxX;
};

struct ClippedQuadOut {
    float oneX;
    float oneY;
    float startX;
    float startY;
    float stepX;
    float stepY;
    float originX;
    float originY;
    float worldStepX;
    float worldStepY;
    float worldOriginX;
    float worldOriginY;
};

} // namespace

// 0x14150B770 (626B) - Unit_ComputeTileClippedQuad
extern "C" void Unit_ComputeTileClippedQuad(
    ClippedQuadOut* out,
    const ClipParams* p,
    const IntSize2* texSize,
    const FloatVec2* minUv,
    const FloatVec2* maxUv,
    IntSize2* outSpan) {
    float w = static_cast<float>(texSize->w);
    float h = static_cast<float>(texSize->h);

    float spanX = p->boundsMaxX - p->boundsMinX;
    float spanY = p->boundsMaxY - p->boundsMinY;

    float minX = p->scaleX * minUv->x + p->offX;
    float minY = p->scaleY * minUv->y + p->offY;
    float maxX = p->scaleX * maxUv->x + p->offX;
    float maxY = p->scaleY * maxUv->y + p->offY;

    int32_t x0 = static_cast<int32_t>(minX * w);
    if (x0 <= 0) {
        x0 = 0;
    }
    x0 &= ~7;

    int32_t y0 = static_cast<int32_t>((1.0f - maxY) * h);
    if (y0 <= 0) {
        y0 = 0;
    }
    y0 &= ~7;

    int32_t x1 = static_cast<int32_t>(maxX * w + 0.5f);
    if (x1 > texSize->w) {
        x1 = texSize->w;
    }
    x1 = (x1 + 7) & ~7;

    int32_t y1 = static_cast<int32_t>((1.0f - minY) * h + 0.5f);
    if (y1 > texSize->h) {
        y1 = texSize->h;
    }
    y1 = (y1 + 7) & ~7;

    float invW2 = (1.0f / w) * 2.0f;
    float invH2 = (-2.0f) / h;

    float startX = static_cast<float>(x0) + 0.5f;
    float startY = static_cast<float>(y0) + 0.5f;
    float stepX = invW2 * p->uvStepX;
    float stepY = invH2 * p->uvStepY;
    float originX = (invW2 * startX - 1.0f) * p->uvStepX + p->uvBaseX;
    float originY = (invH2 * startY + 1.0f) * p->uvStepY + p->uvBaseY;

    out->oneX = 1.0f;
    out->oneY = 1.0f;
    out->startX = startX;
    out->startY = startY;
    out->stepX = stepX;
    out->stepY = stepY;
    out->originX = originX;
    out->originY = originY;
    out->worldStepX = stepX * spanX;
    out->worldStepY = stepY * spanY;
    out->worldOriginX = spanX * originX + p->boundsMinX;
    out->worldOriginY = spanY * originY + p->boundsMinY;

    outSpan->w = x1 - x0;
    outSpan->h = y1 - y0;
}
