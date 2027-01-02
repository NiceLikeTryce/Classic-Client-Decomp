#include "wow/player.h"
#include <cmath>
#include <cstdint>

extern "C" {
float sub_141598B50(float angle);
void* sub_1402AB880();
bool sub_141285EB0(void* targetObj, float* outPos);
void sub_14118E340(void* moveState, float* outPos, const float* inPos);
float sub_140541E74(float dy, float dx);
float sub_141285F70(const void* transportGuid, float* outPos);
void sub_141195740(void* state, uint8_t flagA, uint8_t flagB);
float sub_1411926B0(const void* pos, const void* facingTarget);
}

namespace {

struct FacingTargetData {
    float fixedAngle;
    uint8_t pad04[0x20C];
    uint8_t mode;
};

struct UnitFacingState {
    uint8_t pad00[0x10];
    uint64_t transportGuidLow;
    uint64_t transportGuidHigh;
    float position[3];
    uint8_t pad2C[0x04];
    float facing;
    uint8_t pad34[0x24];
    uint32_t moveFlags;
    uint32_t moveFlags2;
    uint8_t pad60[0x78];
    FacingTargetData* targetData;
};

} // namespace

// 0x141190550 (478B) - player_update_facing_mode
bool player_update_facing_mode(UnitFacingState* state) {
    FacingTargetData* td = state->targetData;
    const uint8_t mode = td->mode;
    if (mode == 1) {
        state->facing = sub_141598B50(sub_1411926B0(state->position, td));
        return true;
    }

    if (mode == 3) {
        const float rawAngle = (mode == 3) ? td->fixedAngle : 0.0f;
        state->facing = sub_141598B50(rawAngle);
        return true;
    }

    if (mode != 2) {
        return false;
    }

    float targetPos[3] = {};
    void* targetObj = sub_1402AB880();
    if (!sub_141285EB0(targetObj, targetPos)) {
        return false;
    }

    float selfPos[3] = {};
    sub_14118E340(state, selfPos, state->position);

    const float dx = targetPos[0] - selfPos[0];
    const float dy = targetPos[1] - selfPos[1];
    constexpr float kEps = 2.384186e-07f;
    float desired = 0.0f;
    if (std::fabs(dx) < kEps) {
        desired = dy < 0.0f ? 4.712389f : 1.570796f;
    } else if (std::fabs(dy) < kEps) {
        desired = targetPos[0] < selfPos[0] ? 3.141593f : 0.0f;
    } else {
        desired = sub_141598B50(sub_140541E74(dy, dx));
    }

    if (((state->transportGuidHigh >> 58) & 0xFFu) != 0) {
        float transportPos[4] = {};
        desired -= sub_141285F70(&state->transportGuidLow, transportPos);
    }

    if (std::fabs(desired - state->facing) < 9.536743e-07f) {
        return false;
    }

    state->facing = sub_141598B50(desired);
    if (((state->moveFlags >> 11) & 1u) != 0 && ((state->moveFlags2 >> 10) & 1u) != 0) {
        sub_141195740(state, 0, 1);
        state->moveFlags &= 0xFFFFFFCFu;
    }
    return true;
}
