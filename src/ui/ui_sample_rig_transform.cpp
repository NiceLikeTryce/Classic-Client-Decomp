#include "wow/ui.h"

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct RigHandle {
    uint8_t pad00[0x10];
    void* primarySlot;
    uint8_t pad18[0x20];
    void* secondarySlot;
};

} // namespace

// 0x14239EFF0
extern "C" void* sub_14239EFF0(void* slot);
// 0x14239E670
extern "C" float sub_14239E670(void* rig);
// 0x14239E620
extern "C" float sub_14239E620(void* rig);
// 0x14239E5E0
extern "C" const void* sub_14239E5E0(void* rig, void* outPos, bool worldSpace);
// 0x141A721A0
extern "C" const void* sub_141A721A0(void* rig);

// 0x141a98690 (213B) - ui_sample_rig_transform
extern "C" void sub_141A98690(RigHandle* handle, float* outNear, float* outFar, Vec3f* outOrigin, Vec3f* outTarget) {
    void* rig = sub_14239EFF0(&handle->primarySlot);
    void* altRig = sub_14239EFF0(&handle->secondarySlot);
    if (altRig != nullptr) {
        rig = altRig;
    }

    if (rig == nullptr) {
        *outFar = 0.0f;
        *outNear = 0.0f;
        *outOrigin = {0.0f, 0.0f, 0.0f};
        *outTarget = *outOrigin;
        return;
    }

    *outNear = sub_14239E670(rig);
    *outFar = sub_14239E620(rig);

    Vec3f tmp{};
    *outOrigin = *static_cast<const Vec3f*>(sub_14239E5E0(rig, &tmp, true));
    *outTarget = *static_cast<const Vec3f*>(sub_141A721A0(rig));
}
