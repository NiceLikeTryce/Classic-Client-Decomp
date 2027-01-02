#include "wow/unit.h"

namespace {

struct FadeStateObj {
    uint8_t pad00[0x18];
    void* target;
    uint8_t pad20[0x1C];
    int32_t startTimeMs;
    uint8_t pad40[0x08];
    float duration;
    uint8_t pad4C[0x44];
    uint8_t flags;
};

} // namespace

// 0x141A570B0
extern "C" void sub_141A570B0(void* target, float alpha);
// 0x14097AA80
extern "C" uint32_t sub_14097AA80();

// 0x141391b40 (199B) - unit_update_fade_progress
extern "C" bool sub_141391B40(void* rawFade) {
    auto* fade = static_cast<FadeStateObj*>(rawFade);
    if ((fade->flags & 0x20u) != 0) {
        sub_141A570B0(fade->target, 0.0f);
        return true;
    }
    float elapsed = static_cast<float>(sub_14097AA80() - fade->startTimeMs) * 0.001f;
    float duration = fade->duration;
    float clamped = (elapsed < 0.0f) ? 0.0f : (elapsed < 0.25f ? elapsed : 0.25f);
    float remaining = duration - (duration * clamped * 4.0f);
    float alpha = 0.0f;
    if (remaining >= 0.0f) {
        if (remaining >= duration) {
            alpha = 1.0f;
        } else {
            float t = remaining / duration;
            alpha = (3.0f - (t + t)) * (t * t);
        }
    }
    sub_141A570B0(fade->target, alpha);
    return elapsed >= 0.25f;
}
