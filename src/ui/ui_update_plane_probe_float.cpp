#include "wow/ui.h"

#include <cstdint>

namespace {

struct AabbBounds3f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct PlaneProbeFloatState {
    uint8_t pad00[0x6C];
    float px;
    float py;
    float pz;
    uint8_t pad78[0x50];
    float nx;
    float ny;
    float nz;
    float d;
    uint8_t padD8[0x100];
    float bestDist[3];
    float bestValue[3];
};

static inline float aabbMinPlaneDist(const PlaneProbeFloatState* st, const AabbBounds3f* box) {
    const float* corners[2] = { &box->maxX, &box->minX };
    const float* cx = corners[(-st->nx < 0.0f) ? 1 : 0];
    const float* cy = corners[(-st->ny < 0.0f) ? 1 : 0];
    const float* cz = corners[(-st->nz < 0.0f) ? 1 : 0];
    return st->ny * cy[1] + st->nx * cx[0] + (st->nz * cz[2] + st->d);
}

} // namespace

// 0x141B70F20 (282B) - ui_update_plane_probe_float
extern "C" void ui_update_plane_probe_float(
    PlaneProbeFloatState* state,
    uint32_t slot,
    float value,
    const AabbBounds3f* box) {
    if (state->px > box->minX && state->py > box->minY && state->pz > box->minZ &&
        state->px < box->maxX && state->py < box->maxY && state->pz < box->maxZ) {
        return;
    }
    if (aabbMinPlaneDist(state, box) > 0.0f) {
        return;
    }
    if (0.0f < state->bestDist[slot]) {
        state->bestDist[slot] = 0.0f;
        state->bestValue[slot] = value;
    }
}
