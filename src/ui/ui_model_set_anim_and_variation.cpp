#include "wow/ui.h"

#include <cstdint>
#include <cstring>

extern "C" {
extern bool sub_141A568E0(void* model); // 0x141a568e0
extern void sub_141A56DA0(void* model, int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                          int32_t a6, int32_t a7, int32_t a8, int32_t a9, int32_t a10); // 0x141a56da0
}

namespace {

struct ModelAnimWidget {
    uint8_t pad00[0x308];
    void* model;          // 0x308
    uint8_t pad310[0x1D0];
    uint32_t animSeqA;    // 0x4E0
    int32_t blendFlag;    // 0x4E4
    uint32_t animSeqB;    // 0x4E8
    uint32_t animId;      // 0x4EC
    uint32_t variation;   // 0x4F0
    uint8_t pad4F4[0x6C];
    uint16_t seqReset;    // 0x560
};

} // namespace

// 0x1417183f0 (182B) - ui_model_set_anim_and_variation
extern "C" void sub_1417183F0(ModelAnimWidget* widget, uint32_t animId, uint32_t variation) {
    widget->animId = animId;
    widget->seqReset = 0xffffu;
    widget->variation = variation;
    if (widget->model != nullptr && sub_141A568E0(widget->model)) {
        const float one = 1.0f;
        int32_t oneBits = 0;
        memcpy(&oneBits, &one, 4u);
        const int32_t flag = (widget->blendFlag != 0) ? 0 : 5;
        sub_141A56DA0(widget->model, -1, static_cast<int32_t>(animId), static_cast<int32_t>(variation),
                      0, oneBits, 1, 0, flag, 0);
    }
    widget->animSeqB = 0u;
    widget->animSeqA = 0u;
}

// 0x1417184b0 (175B) - ui_model_set_anim_variation
extern "C" void sub_1417184B0(ModelAnimWidget* widget, uint32_t variation) {
    widget->variation = variation;
    widget->seqReset = 0xffffu;
    if (widget->model != nullptr && sub_141A568E0(widget->model)) {
        const float one = 1.0f;
        int32_t oneBits = 0;
        memcpy(&oneBits, &one, 4u);
        const int32_t flag = (widget->blendFlag != 0) ? 0 : 5;
        sub_141A56DA0(widget->model, -1, static_cast<int32_t>(widget->animId),
                      static_cast<int32_t>(variation), 0, oneBits, 1, 0, flag, 0);
    }
    widget->animSeqB = 0u;
    widget->animSeqA = 0u;
}
