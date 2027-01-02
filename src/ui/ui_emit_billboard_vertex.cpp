#include "wow/ui.h"

#include <cstdint>

namespace {

struct BillboardVertex {
    float x;
    float y;
    float z;
    uint32_t color;
    float u;
    float v;
    float depth;
    float intensity;
};
static_assert(sizeof(BillboardVertex) == 0x20, "BillboardVertex size");

struct BillboardOrigin {
    uint8_t pad00[0x368];
    float originX;
    float originY;
};

struct Vec3Pos {
    float x;
    float y;
    float z;
};

} // namespace

// 0x141AC2310 (245B) - ui_emit_billboard_vertex
extern "C" void ui_emit_billboard_vertex(
    const BillboardOrigin* origin,
    const Vec3Pos* pos,
    const float* curveCoeffs,
    const uint8_t* alphaByte,
    const uint32_t* colorPtr,
    float depth,
    BillboardVertex** ioCursor,
    bool useCompactScale) {
    BillboardVertex* v = *ioCursor;
    v->x = pos->x;
    v->y = pos->y;
    v->z = pos->z;
    v->color = *colorPtr;

    float u;
    float w;
    if (useCompactScale) {
        w = pos->y * 0.06f;
        u = pos->x * 0.06f;
    } else {
        w = (pos->y - origin->originY) * 0.24f;
        u = (pos->x - origin->originX) * 0.24f;
    }
    v->u = u;
    v->v = w;
    *ioCursor = v + 1;

    float a = static_cast<float>(*alphaByte);
    float norm = a * 0.003921568859368563f;
    float normSq = (a * a) * 1.5378702300949953e-05f;
    float intensity = (normSq * norm * curveCoeffs[3] + normSq * curveCoeffs[2])
        + (norm * curveCoeffs[1] + curveCoeffs[0]);
    if (intensity > 1.0f) {
        intensity = 1.0f;
    }
    v->depth = depth;
    v->intensity = intensity;
}
