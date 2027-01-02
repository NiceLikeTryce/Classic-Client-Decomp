#include "wow/ui.h"

#include <cstdint>

namespace {

struct AabbBoundsTag3f {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct ProbeTagMeta {
    uint8_t pad00[0x4C];
    uint32_t tag;
};

struct ProbeTagHolder {
    uint8_t pad00[0x20];
    const ProbeTagMeta* meta;
};

struct PlaneProbeTagState {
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
    uint32_t bestTag[3];
};

static inline float aabbMinPlaneDistTag(const PlaneProbeTagState* st, const AabbBoundsTag3f* box) {
    const float* corners[2] = { &box->maxX, &box->minX };
    const float* cx = corners[(-st->nx < 0.0f) ? 1 : 0];
    const float* cy = corners[(-st->ny < 0.0f) ? 1 : 0];
    const float* cz = corners[(-st->nz < 0.0f) ? 1 : 0];
    return st->ny * cy[1] + st->nx * cx[0] + (st->nz * cz[2] + st->d);
}

} // namespace

// 0x141B71040 (274B) - ui_update_plane_probe_tag
extern "C" void ui_update_plane_probe_tag(
    PlaneProbeTagState* state,
    uint32_t slot,
    const ProbeTagHolder* holder,
    const AabbBoundsTag3f* box) {
    if (state->px > box->minX && state->py > box->minY && state->pz > box->minZ &&
        state->px < box->maxX && state->py < box->maxY && state->pz < box->maxZ) {
        return;
    }
    if (aabbMinPlaneDistTag(state, box) > 0.0f) {
        return;
    }
    if (0.0f < state->bestDist[slot]) {
        state->bestDist[slot] = 0.0f;
        state->bestTag[slot] = holder->meta->tag;
    }
}
