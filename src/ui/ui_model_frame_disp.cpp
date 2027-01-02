// 0x141718FF0 (182B) - UiModelFrameSetDisplayPair
// 0x1417190B0 (175B) - UiModelFrameSetDisplayB
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern bool sub_141A574E0(void* model); // 0x141A574E0
extern void sub_141A579A0(void* model, int32_t negOne, uint32_t a, uint32_t b, uint32_t z0, float oneA, uint32_t oneB, uint32_t z1, uint8_t mode, uint16_t w0, uint32_t z2, float oneC); // 0x141A579A0
}

namespace {

struct ModelFrame {
    uint8_t pad00[0x308];
    void* model;
    uint8_t pad310[0x1D0];
    uint32_t field4E0;
    uint32_t modeFlag;
    uint32_t field4E8;
    uint32_t dispA;
    uint32_t dispB;
    uint8_t pad4F4[0x6C];
    uint16_t animTag;
};
static_assert(offsetof(ModelFrame, model) == 0x308, "ModelFrame::model");
static_assert(offsetof(ModelFrame, dispA) == 0x4EC, "ModelFrame::dispA");
static_assert(offsetof(ModelFrame, dispB) == 0x4F0, "ModelFrame::dispB");
static_assert(offsetof(ModelFrame, animTag) == 0x560, "ModelFrame::animTag");

static void refreshModel(ModelFrame* f) {
    if (f->model && sub_141A574E0(f->model)) {
        uint8_t mode = f->modeFlag ? 0u : 5u;
        sub_141A579A0(f->model, -1, f->dispA, f->dispB, 0, 1.0f, 1, 0, mode, 0, 0, 1.0f);
    } else {
        f->field4E8 = 0;
        f->field4E0 = 0;
    }
}

} // namespace

// 0x141718FF0 (182B) - UiModelFrameSetDisplayPair
extern "C" void UiModelFrameSetDisplayPair(ModelFrame* f, uint32_t a, uint32_t b) {
    f->dispA = a;
    f->animTag = 0xFFFF;
    f->dispB = b;
    refreshModel(f);
}

// 0x1417190B0 (175B) - UiModelFrameSetDisplayB
extern "C" void UiModelFrameSetDisplayB(ModelFrame* f, uint32_t b) {
    f->dispB = b;
    f->animTag = 0xFFFF;
    refreshModel(f);
}
