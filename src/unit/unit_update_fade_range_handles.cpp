// 0x1414b1fa0 (276B) - unit_update_fade_range_handles  [real=0x1414b1fa0]
// Matches 0x1414b1fa0: updates end time on a unit fade descriptor and pushes updated bounds to valid active handles.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitFadeBounds {
    float pad0;
    float startA;
    float pad8;
    float padC;
    float pad10;
    float startB;
    float pad18;
    float pad1C;
    float endVal;
    uint32_t sentinel;
};
static_assert(offsetof(UnitFadeBounds, startA) == 0x04, "startA offset");
static_assert(offsetof(UnitFadeBounds, startB) == 0x14, "startB offset");
static_assert(offsetof(UnitFadeBounds, endVal) == 0x20, "endVal offset");
static_assert(offsetof(UnitFadeBounds, sentinel) == 0x24, "sentinel offset");

struct UnitFadeState {
    uint8_t pad00[0x20];
    float startTime;
    float endTime;
    uint64_t handleA;
    uint64_t handleB;
};
static_assert(offsetof(UnitFadeState, startTime) == 0x20, "startTime offset");
static_assert(offsetof(UnitFadeState, endTime) == 0x24, "endTime offset");
static_assert(offsetof(UnitFadeState, handleA) == 0x28, "handleA offset");
static_assert(offsetof(UnitFadeState, handleB) == 0x30, "handleB offset");

} // namespace

extern "C" void* sub_1423D96A0(uint64_t a);
extern "C" void* sub_1423C9340(uint64_t a);
extern "C" void sub_1423CF6C0(uint64_t targetHandle, const UnitFadeBounds* bounds);

static bool is_valid_fade_handle(uint64_t h) {
    return !((h >> 48) == 0xFFFFu && static_cast<uint32_t>(h) == 0xFFFFFFFFu &&
             static_cast<uint16_t>(h >> 32) == 0u);
}

extern "C" void unit_update_fade_range_handles(UnitFadeState* state, float endTime) {
    float start = state->startTime;
    state->endTime = endTime;
    float clampedEnd = ((endTime - start) > 0.0f) ? endTime : start;

    UnitFadeBounds bounds{};
    bounds.startA = start;
    bounds.startB = clampedEnd;
    bounds.endVal = start;
    bounds.sentinel = 0xFFFFFFFFu;

    if (is_valid_fade_handle(state->handleA)) {
        uint64_t resolvedA = reinterpret_cast<uint64_t>(sub_1423D96A0(state->handleA));
        if (is_valid_fade_handle(resolvedA)) {
            sub_1423CF6C0(resolvedA, &bounds);
        }
    }

    if (is_valid_fade_handle(state->handleB)) {
        uint64_t resolvedB = reinterpret_cast<uint64_t>(sub_1423C9340(state->handleB));
        if (is_valid_fade_handle(resolvedB)) {
            sub_1423CF6C0(resolvedB, &bounds);
        }
    }
}
