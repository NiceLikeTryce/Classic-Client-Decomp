#include "wow/ui.h"

#include <cstdint>

extern "C" uint32_t sub_14097AA80();

namespace {

struct DualPhaseRates {
    float rateX0;
    float rateY0;
    float rateX1;
    float rateY1;
};

struct DualPhaseOutput {
    uint8_t pad00[0x38];
    float phaseX0;
    float phaseX1;
    float phaseY0;
    float phaseY1;
};

static inline float evalCyclicPhase(uint32_t nowMs, int32_t periodMs) {
    if (periodMs == 0) {
        return 0.0f;
    }
    if (periodMs < 0) {
        uint32_t absP = static_cast<uint32_t>(-periodMs);
        return 1.0f - (static_cast<float>(nowMs % absP) / static_cast<float>(absP));
    }
    uint32_t absP = static_cast<uint32_t>(periodMs);
    return static_cast<float>(nowMs % absP) / static_cast<float>(absP);
}

} // namespace

// 0x141B7F1C0 (653B) - ui_compute_dual_phase_timers
extern "C" void ui_compute_dual_phase_timers(const DualPhaseRates* rates, DualPhaseOutput* out) {
    uint32_t nowMs = sub_14097AA80();

    if (rates->rateX0 == 0.0f && rates->rateY0 == 0.0f) {
        out->phaseX0 = 0.0f;
        out->phaseY0 = 0.0f;
    } else {
        int32_t px = (rates->rateX0 != 0.0f) ? static_cast<int32_t>(1000.0f / rates->rateX0) : 0;
        int32_t py = (rates->rateY0 != 0.0f) ? static_cast<int32_t>(1000.0f / rates->rateY0) : 0;
        out->phaseX0 = evalCyclicPhase(nowMs, px);
        out->phaseY0 = evalCyclicPhase(nowMs, py);
    }

    if (rates->rateX1 == 0.0f && rates->rateY1 == 0.0f) {
        out->phaseX1 = 0.0f;
        out->phaseY1 = 0.0f;
    } else {
        int32_t px = (rates->rateX1 != 0.0f) ? static_cast<int32_t>(1000.0f / rates->rateX1) : 0;
        int32_t py = (rates->rateY1 != 0.0f) ? static_cast<int32_t>(1000.0f / rates->rateY1) : 0;
        out->phaseX1 = evalCyclicPhase(nowMs, px);
        out->phaseY1 = evalCyclicPhase(nowMs, py);
    }

    if (out->phaseX0 == 0.0f && out->phaseY0 == 0.0f &&
        out->phaseX1 == 0.0f && out->phaseY1 == 0.0f) {
        out->phaseX0 = 3.402823466e+38f;
    }
}
