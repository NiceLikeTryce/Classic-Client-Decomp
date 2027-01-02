#include "wow/unit.h"

namespace {

struct DualModelParentVtable {
    uint8_t pad00[0x40];
    void* (*getScene)(void* self);
};

struct DualModelParent {
    DualModelParentVtable* vtable;
};

struct DualModelCtrlVtable {
    uint8_t pad00[0x1B0];
    bool (*shouldRefresh)(void* self);
};

struct DualModelCtrl {
    DualModelCtrlVtable* vtable;
};

struct DualModelOwner {
    uint8_t pad00[0x08];
    DualModelParent* parent;
    uint8_t pad10[0x460];
    DualModelCtrl* ctrl;
    uint8_t pad478[0x68];
    uint8_t flags;
    uint8_t pad4E1[0x17];
    void* models[2];
};

} // namespace

// 0x1412A5090
extern "C" void sub_1412A5090(void* owner);
// 0x1404B87E0
extern "C" void* sub_1404B87E0(void* model);
// 0x141A55910
extern "C" void sub_141A55910(void* model, bool flag);
// 0x141A56A30
extern "C" void sub_141A56A30(void* model);
// 0x14129D810
extern "C" void sub_14129D810(void* parent, uint32_t flag);
// 0x141368960
extern "C" void sub_141368960(void* owner, uint32_t flag);

// 0x141360300 (205B) - unit_reset_dual_models
extern "C" void sub_141360300(void* rawOwner) {
    auto* owner = static_cast<DualModelOwner*>(rawOwner);
    sub_1412A5090(owner);
    for (int i = 0; i < 2; ++i) {
        void* model = owner->models[i];
        if (model == nullptr) {
            continue;
        }
        if (sub_1404B87E0(model) != nullptr) {
            sub_141A55910(model, true);
        }
        sub_141A56A30(model);
        owner->models[i] = nullptr;
    }
    sub_14129D810(owner->parent, 0u);
    if ((owner->flags & 1u) != 0) {
        owner->flags = (owner->flags & ~1u) | 8u;
        if (owner->parent != nullptr && owner->parent->vtable->getScene(owner->parent) != nullptr) {
            if (owner->ctrl->vtable->shouldRefresh(owner->ctrl)) {
                sub_141368960(owner, 0u);
            }
        }
    }
}
