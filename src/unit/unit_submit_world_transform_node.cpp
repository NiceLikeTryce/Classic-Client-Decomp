// 0x1413612a0 (290B) - unit_submit_world_transform_node  [real=0x1413612a0]
// Matches 0x1413612a0: builds or copies the unit's 4x4 transform matrix, applies translation/orientation/scale, and submits it via sub_1411F4A10.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitVec3 {
    float x;
    float y;
    float z;
};

struct UnitMat4 {
    float m[16];
};
static_assert(sizeof(UnitMat4) == 0x40, "UnitMat4 size");

struct UnitTransformScaleInfo {
    uint8_t pad00[0x18];
    float scale;
};
static_assert(offsetof(UnitTransformScaleInfo, scale) == 0x18, "scale offset");

struct UnitTransformData {
    uint8_t pad00[0x10];
    UnitTransformScaleInfo* scaleInfo;
    uint8_t pad18[0x190];
    uint64_t flags;
    UnitVec3 translation;
    uint8_t pad1BC[0x04];
    uint8_t orientation[0x10];
    uint8_t pad1D0[0x2B0];
    UnitMat4 cachedWorldMat;
};
static_assert(offsetof(UnitTransformData, scaleInfo) == 0x10, "scaleInfo offset");
static_assert(offsetof(UnitTransformData, flags) == 0x1A8, "flags offset");
static_assert(offsetof(UnitTransformData, translation) == 0x1B0, "translation offset");
static_assert(offsetof(UnitTransformData, orientation) == 0x1C0, "orientation offset");
static_assert(offsetof(UnitTransformData, cachedWorldMat) == 0x480, "cachedWorldMat offset");

struct UnitTransformOwner {
    void** vtbl;
    UnitTransformData* data;
    uint8_t pad10[0x08];
    uint8_t bounds[0x18];
};
static_assert(offsetof(UnitTransformOwner, data) == 0x08, "data offset");
static_assert(offsetof(UnitTransformOwner, bounds) == 0x18, "bounds offset");

} // namespace

extern "C" void sub_141596A10(UnitMat4* mat, const UnitVec3* translation);
extern "C" void sub_1415A2500(UnitMat4* outMat, const void* orientation);
extern "C" void sub_141595C60(UnitMat4* dst, const UnitMat4* rhs);
extern "C" void sub_141596910(UnitMat4* mat, float scale);
extern "C" void sub_1411F4A10(UnitMat4* mat, uint32_t handle, const void* bounds, float extra);

extern "C" void unit_submit_world_transform_node(UnitTransformOwner* owner) {
    using GetHandleFn = uint32_t (*)(UnitTransformOwner*);
    uint32_t handle = reinterpret_cast<GetHandleFn>(owner->vtbl[0x38])(owner);
    UnitTransformData* data = owner->data;

    UnitMat4 mat{};
    if (((data->flags >> 58) & 0xFFu) == 0) {
        mat = data->cachedWorldMat;
    } else {
        mat.m[0] = 1.0f;
        mat.m[5] = 1.0f;
        mat.m[10] = 1.0f;
        mat.m[15] = 1.0f;
        UnitVec3 pos = data->translation;
        sub_141596A10(&mat, &pos);

        UnitMat4 rot{};
        sub_1415A2500(&rot, data->orientation);
        sub_141595C60(&mat, &rot);

        float scale = owner->data->scaleInfo->scale;
        sub_141596910(&mat, scale);
    }

    sub_1411F4A10(&mat, handle, owner->bounds, 0.0f);
}
