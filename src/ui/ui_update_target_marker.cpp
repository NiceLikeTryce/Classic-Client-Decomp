#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct TargetMarkerState {
    float yaw;             // 0x00
    float pitch;           // 0x04
    uint8_t pad08[0x08];
    Vec3 origin;           // 0x10
    Vec3 adjustedPos;      // 0x1C
    uint8_t pad28[0x48];
    uint64_t guidLow;      // 0x70
    uint64_t guidHigh;     // 0x78
    float offsetDist;      // 0x80
    uint8_t pad84[0x17];
    uint8_t hasOffset;     // 0x9B
    uint8_t enabled;       // 0x9C
    uint8_t pad9D[0xE3];
    uint64_t cacheStamp;   // 0x180
};

} // namespace

extern const float g_identityRow0_1425E76E0[4]; // 0x1425E76E0

// 0x1415A0880
extern "C" void sub_1415A0880(float* basis, float yaw, float pitch, float roll);

// 0x1416892f0 (221B) - ui_update_target_marker
extern "C" void sub_1416892F0(TargetMarkerState* state, const uint64_t* newGuid, bool recompute) {
    if (newGuid[0] != state->guidLow || newGuid[1] != state->guidHigh) {
        state->cacheStamp = 0;
        state->guidLow = newGuid[0];
        state->guidHigh = newGuid[1];
    }

    if (!recompute || state->enabled == 0) {
        state->hasOffset = 0;
        return;
    }

    float basis[9] = {
        g_identityRow0_1425E76E0[0], g_identityRow0_1425E76E0[1], g_identityRow0_1425E76E0[2],
        g_identityRow0_1425E76E0[0], g_identityRow0_1425E76E0[1], g_identityRow0_1425E76E0[2],
        1.0f, 0.0f, 0.0f,
    };
    sub_1415A0880(basis, state->yaw, state->pitch, 0.0f);

    float dist = state->offsetDist;
    state->adjustedPos.x = state->origin.x + dist * basis[0];
    state->adjustedPos.y = state->origin.y + dist * basis[1];
    state->adjustedPos.z = state->origin.z + dist * basis[2];
    state->hasOffset = 1;
}
