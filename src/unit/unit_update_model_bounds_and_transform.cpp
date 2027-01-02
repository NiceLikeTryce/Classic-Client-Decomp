// 0x1412a1270 (294B) - unit_update_model_bounds_and_transform  [real=0x1412a1270]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UnitBoundsBox {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct UnitBoundsVec3 {
    float x;
    float y;
    float z;
};

struct UnitModelWrapper {
    uint8_t head[0x28];
    void* fallbackHandle;
    void* primaryHandle;
    uint8_t mid38[0x10];
    void* sceneNode;
};

struct UnitBoundsOwner {
    uint8_t head[0x20];
    UnitModelWrapper* model;
};

void sub_141A57510(void* handle);
uint8_t sub_141A568E0(void* handle);
void sub_141A55D90(void* handle, void* outPos, void* outScale);
const UnitBoundsBox* sub_141A4E2A0(void* handle);
void sub_141A50930(
    void* sceneNode,
    void* transformOut,
    const void* pos,
    const void* scale,
    const UnitBoundsVec3* center,
    uint32_t zeroFlag);
}

namespace {

static_assert(offsetof(UnitModelWrapper, fallbackHandle) == 0x28, "fallbackHandle offset");
static_assert(offsetof(UnitModelWrapper, primaryHandle) == 0x30, "primaryHandle offset");
static_assert(offsetof(UnitModelWrapper, sceneNode) == 0x48, "sceneNode offset");
static_assert(offsetof(UnitBoundsOwner, model) == 0x20, "model offset");

inline void* select_handle(UnitModelWrapper* model) {
    return (model->primaryHandle != nullptr) ? model->primaryHandle : model->fallbackHandle;
}

} // namespace

void unit_update_model_bounds_and_transform(void* ownerPtr, void* transformOut) {
    auto* owner = static_cast<UnitBoundsOwner*>(ownerPtr);
    if (owner->model == nullptr) {
        return;
    }

    sub_141A57510(select_handle(owner->model));

    float pos[4] = {};
    float scale[4] = {};
    UnitBoundsVec3 center = { 0.0f, 0.0f, 0.0f };

    if (sub_141A568E0(select_handle(owner->model)) != 0u) {
        sub_141A55D90(select_handle(owner->model), pos, scale);
        const UnitBoundsBox* const box = sub_141A4E2A0(select_handle(owner->model));
        center.x = (box->maxX + box->minX) * 0.5f;
        center.y = (box->minY + box->maxY) * 0.5f;
        center.z = (box->minZ + box->maxZ) * 0.5f;
    }

    sub_141A50930(owner->model->sceneNode, transformOut, pos, scale, &center, 0u);
}
