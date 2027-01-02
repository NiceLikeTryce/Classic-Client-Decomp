// 0x1414E9BB0 (438B) - Unit_UpdateScrollUVPhase  [real=0x1414E9BB0]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>

struct UnitScrollUVState {
    uint8_t pad00[0x08];
    uint8_t innerCtrl[0x140]; // 0x008
    float phaseU0;            // 0x148
    float phaseV0;            // 0x14C
    float phaseU1;            // 0x150
    float phaseV1;            // 0x154
    float phaseU2;            // 0x158
    float phaseV2;            // 0x15C
    uint8_t pad160[0x08];
    float rateU0;             // 0x168
    float rateU1;             // 0x16C
    float rateU2;             // 0x170
    float rateV0;             // 0x174
    float rateV1;             // 0x178
    float rateV2;             // 0x17C
    uint8_t pad180[0x0C];
    float baseU1;             // 0x18C
    float baseV1;             // 0x190
    float baseU2;             // 0x194
    float baseV2;             // 0x198
    uint8_t pad19C[0x06];
    uint8_t flags1A2;         // 0x1A2
};
static_assert(offsetof(UnitScrollUVState, phaseU0) == 0x148, "phaseU0 offset");
static_assert(offsetof(UnitScrollUVState, rateU0) == 0x168, "rateU0 offset");
static_assert(offsetof(UnitScrollUVState, baseU1) == 0x18C, "baseU1 offset");
static_assert(offsetof(UnitScrollUVState, flags1A2) == 0x1A2, "flags1A2 offset");

extern "C" {
extern void sub_1414E8E60(UnitScrollUVState* state); // 0x1414E8E60
extern void sub_1414E6E50(void* inner, float dt);    // 0x1414E6E50
}

// 0x1414E9BB0 (438B) - Unit_UpdateScrollUVPhase
extern "C" void Unit_UpdateScrollUVPhase(UnitScrollUVState* state, float dt, bool skipInner) {
    if ((state->flags1A2 & 9u) == 9u && !skipInner) {
        sub_1414E8E60(state);
    }
    sub_1414E6E50(state->innerCtrl, dt);

    state->phaseU0 = (state->rateU0 != 0.0f) ? std::fmod(state->rateU0 * dt + state->phaseU0, 1.0f) : 0.0f;
    state->phaseV0 = (state->rateV0 != 0.0f) ? std::fmod(state->rateV0 * dt + state->phaseV0, 1.0f) : 0.0f;
    state->phaseU1 = (state->rateU1 != 0.0f) ? std::fmod(state->rateU1 * dt + state->phaseU1, 1.0f) : state->baseU1;
    state->phaseV1 = (state->rateV1 != 0.0f) ? std::fmod(state->rateV1 * dt + state->phaseV1, 1.0f) : state->baseV1;
    state->phaseU2 = (state->rateU2 != 0.0f) ? std::fmod(state->rateU2 * dt + state->phaseU2, 1.0f) : state->baseU2;
    state->phaseV2 = (state->rateV2 != 0.0f) ? std::fmod(state->rateV2 * dt + state->phaseV2, 1.0f) : state->baseV2;
}
