// 0x14176EED0 (408B) - UI_EvalEaseOutPosition  [real=0x14176EED0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_14097AA80(); // 0x14097AA80
}

struct UIEaseVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UIEaseVec3) == 0x0C, "UIEaseVec3 size");

struct UIEaseProgress {
    float t;       // 0x00
    uint8_t active;// 0x04
};
static_assert(sizeof(UIEaseProgress) == 0x08, "UIEaseProgress size");

struct UIEaseState {
    uint8_t pad00[0x328];
    UIEaseVec3 startPos;    // 0x328
    UIEaseVec3 targetPos;   // 0x334
    uint8_t pad340[0x0C];
    uint32_t startTimeMs;   // 0x34C
    uint8_t pad350[0x20];
    uint32_t targetId;      // 0x370
    uint32_t activeId;      // 0x374
};
static_assert(offsetof(UIEaseState, startPos) == 0x328, "startPos offset");
static_assert(offsetof(UIEaseState, targetPos) == 0x334, "targetPos offset");
static_assert(offsetof(UIEaseState, startTimeMs) == 0x34C, "startTimeMs offset");
static_assert(offsetof(UIEaseState, targetId) == 0x370, "targetId offset");
static_assert(offsetof(UIEaseState, activeId) == 0x374, "activeId offset");

// 0x14176EED0 (408B) - UI_EvalEaseOutPosition
extern "C" UIEaseVec3* UI_EvalEaseOutPosition(
    UIEaseState* state,
    UIEaseVec3* out,
    bool restart,
    const UIEaseVec3* endPos,
    UIEaseProgress* progress)
{
    if (restart) {
        state->startTimeMs = sub_14097AA80();
        state->startPos = state->targetPos;
        state->activeId = state->targetId;
        progress->t = 0.0f;
        progress->active = 1;
        *out = state->startPos;
        return out;
    }

    if (state->startTimeMs == 0) {
        progress->active = 0;
        *out = *endPos;
        return out;
    }

    uint32_t elapsed = sub_14097AA80() - state->startTimeMs;
    float t = static_cast<float>(elapsed) * 0.0010000000474974513f;
    if (t >= 1.0f) {
        progress->t = 1.0f;
        progress->active = 1;
        state->startTimeMs = 0;
        *out = *endPos;
        return out;
    }

    progress->t = t;
    progress->active = 1;
    float inv = 1.0f - t;
    float eased = 1.0f - inv * inv * inv;
    out->x = state->startPos.x + (endPos->x - state->startPos.x) * eased;
    out->y = state->startPos.y + (endPos->y - state->startPos.y) * eased;
    out->z = state->startPos.z + (endPos->z - state->startPos.z) * eased;
    return out;
}
