// 0x1414cec70 (306B) - unit_init_random_burst_samples  [real=0x1414cec70]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
uint32_t sub_140617860(void* rngState);
}

namespace {

struct BurstSampleSlot {
    float pos[3];
    float angle;
    uint8_t mid[0x0c];
    float speed;
};

struct BurstState {
    float origin[3];
    uint8_t pad0C[0x0c];
    BurstSampleSlot samples[6];
};

struct BurstConfig {
    uint8_t head[0x7fc];
    uint8_t multiBurstFlag;
};

static_assert(sizeof(BurstSampleSlot) == 0x20, "BurstSampleSlot size");
static_assert(offsetof(BurstState, samples) == 0x18, "samples offset");
static_assert(offsetof(BurstSampleSlot, angle) == 0x0c, "angle offset");
static_assert(offsetof(BurstSampleSlot, speed) == 0x1c, "speed offset");
static_assert(offsetof(BurstConfig, multiBurstFlag) == 0x7fc, "multiBurstFlag offset");

static float bits_to_float(uint32_t bits) {
    float val = 0.0f;
    *reinterpret_cast<uint32_t*>(&val) = bits;
    return val;
}

} // namespace

void unit_init_random_burst_samples(void* statePtr, const float* origin, void* rngState, const void* cfgPtr) {
    auto* state = static_cast<BurstState*>(statePtr);
    const auto* cfg = static_cast<const BurstConfig*>(cfgPtr);

    state->origin[0] = origin[0];
    state->origin[1] = origin[1];
    state->origin[2] = origin[2];

    const uint32_t count = ((cfg->multiBurstFlag & 1u) != 0) ? 6u : 1u;
    const float kFourPi = 12.566371f;

    for (uint32_t i = 0; i < count; ++i) {
        BurstSampleSlot* slot = &state->samples[i];
        slot->pos[0] = state->origin[0];
        slot->pos[1] = state->origin[1];
        slot->pos[2] = state->origin[2];

        const int32_t r1 = static_cast<int32_t>(sub_140617860(rngState));
        const float u1 = bits_to_float((static_cast<uint32_t>(r1) & 0x7fffffu) | 0x3f800000u);
        slot->angle = ((r1 < 0) ? (2.0f - u1) : (u1 - 2.0f)) * kFourPi;

        const uint32_t r2 = sub_140617860(rngState);
        const float u2 = bits_to_float((r2 & 0x7fffffu) | 0x3f800000u);
        slot->speed = (u2 - 1.0f) * 50.0f;
    }
}
