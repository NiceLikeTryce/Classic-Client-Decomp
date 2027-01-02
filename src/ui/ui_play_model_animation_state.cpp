#include "wow/ui.h"

extern "C" {
extern bool sub_141A568E0(void* model); // 0x141a568e0
extern void sub_141A56DA0(void* model, int32_t a, uint32_t b, uint32_t c, uint32_t d,
                          float e, uint32_t f, uint32_t g, uint8_t h, uint16_t i,
                          uint32_t j, float k); // 0x141a56da0
}

namespace {
struct UiModelAnimState {
    uint8_t pad000[0x308];
    void* model;            // +0x308
    uint8_t pad310[0x1d0];
    uint32_t state4e0;      // +0x4e0
    uint32_t state4e4;      // +0x4e4
    uint32_t state4e8;      // +0x4e8
    uint32_t animId;        // +0x4ec
    uint32_t variation;     // +0x4f0
    uint8_t pad4f4[0x6c];
    uint16_t flags;         // +0x560
};
} // namespace

// 0x141717b90 (188B) - ui_play_model_animation_state
extern "C" void sub_141717B90(uint8_t* selfRaw, uint32_t animId, uint32_t variation, uint16_t flags) {
    auto* self = reinterpret_cast<UiModelAnimState*>(selfRaw);
    self->animId = animId;
    self->variation = variation;
    self->flags = flags;
    void* model = self->model;
    if (model != nullptr) {
        if (sub_141A568E0(model)) {
            uint8_t blend = (self->state4e4 != 0u) ? 0u : 5u;
            sub_141A56DA0(self->model, -1, animId, variation,
                          flags, 0.0f, 1u, 0u, blend, 0u, 0u, 1.0f);
        }
        return;
    }
    self->state4e8 = 0u;
    self->state4e0 = 0u;
}
