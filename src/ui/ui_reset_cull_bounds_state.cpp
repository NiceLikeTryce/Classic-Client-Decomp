#include "wow/ui.h"

#include <cstdint>

namespace {

struct RangeBounds2d {
    float minX;
    float minY;
    float maxX;
    float maxY;
    uint8_t pad10[0x10];
    float centerX;
    float centerY;
    float centerZ;
    float radiusMin;
    float radiusMax;
    uint64_t flags;
};

struct CullBoundsState {
    uint8_t initialized;
    uint8_t pad01[0x03];
    uint32_t mode;
    float minA[3];
    float maxA[3];
    uint32_t pad20;
    RangeBounds2d primary;
    RangeBounds2d secondary;
};

static inline void resetRangeBounds(RangeBounds2d& b) {
    const float kMax = 3.402823466e+38f;
    const float kNegMax = -3.402823466e+38f;
    b.minX = kMax;
    b.minY = kMax;
    b.maxX = kNegMax;
    b.maxY = kNegMax;
    b.radiusMin = kMax;
    b.radiusMax = kNegMax;
    b.flags = 0ull;
    b.centerX = 0.0f;
    b.centerY = 0.0f;
    b.centerZ = 0.0f;
}

} // namespace

// 0x141B6E1E0 (219B) - ui_reset_cull_bounds_state
extern "C" void ui_reset_cull_bounds_state(CullBoundsState* state) {
    const float kMax = 3.402823466e+38f;
    resetRangeBounds(state->secondary);
    resetRangeBounds(state->primary);
    state->initialized = 0u;
    state->mode = 3u;
    state->minA[0] = kMax;
    state->minA[1] = kMax;
    state->minA[2] = kMax;
    state->maxA[0] = kMax;
    state->maxA[1] = kMax;
    state->maxA[2] = kMax;
    state->pad20 = 0u;
}
