#include "wow/ui.h"

#include <cstdint>

namespace {

struct Rect4f {
    float x0;
    float y0;
    float x1;
    float y1;
};

struct Vec2f {
    float x;
    float y;
};

struct QuadVertex3f {
    float x;
    float y;
    float z;
};

struct SpriteCornerTable {
    float offsetX;
    float offsetY;
    float pad08[4];
};

struct SpriteQuadGeom {
    QuadVertex3f verts[4];
    Vec2f uvs[4];
    Vec2f texCoords[4];
};

} // namespace

extern "C" {
extern const SpriteCornerTable g_ui_sprite_anchors_142BBCAA0[];
}

// 0x1418505E0 (499B) - ui_build_sprite_quad_geom
extern "C" void ui_build_sprite_quad_geom(
    SpriteQuadGeom* outQuad,
    const Rect4f* rect,
    uint32_t anchorIdx,
    float invScaleDenom,
    const Vec2f* origin,
    float scaleA,
    float scaleB) {
    float invScale = 0.5f / invScaleDenom;
    float u0 = (rect->x0 - origin->x) * invScale;
    float v0 = (rect->y0 - origin->y) * invScale;
    float u1 = (rect->x1 - origin->x) * invScale;
    float v1 = (rect->y1 - origin->y) * invScale;

    outQuad->texCoords[0] = {v0, u1};
    outQuad->texCoords[1] = {v1, u1};
    outQuad->texCoords[2] = {v0, u0};
    outQuad->texCoords[3] = {v1, u0};

    const SpriteCornerTable& anc = g_ui_sprite_anchors_142BBCAA0[anchorIdx];
    float lx0 = (rect->x0 - anc.offsetX) * 2.0f;
    float ly0 = (rect->y0 - anc.offsetY) * 2.0f;
    float lx1 = (rect->x1 - anc.offsetX) * 2.0f;
    float ly1 = (rect->y1 - anc.offsetY) * 2.0f;

    outQuad->uvs[0] = {lx0, ly1};
    outQuad->uvs[1] = {lx1, ly1};
    outQuad->uvs[2] = {lx0, ly0};
    outQuad->uvs[3] = {lx1, ly0};

    float extent = scaleA * scaleB;
    float sx0 = v0 * extent;
    float sx1 = v1 * extent;
    float sy0 = extent - u1 * extent;
    float sy1 = extent - u0 * extent;

    outQuad->verts[0] = {sx0, sy0, 0.0f};
    outQuad->verts[1] = {sx1, sy0, 0.0f};
    outQuad->verts[2] = {sx0, sy1, 0.0f};
    outQuad->verts[3] = {sx1, sy1, 0.0f};
}
