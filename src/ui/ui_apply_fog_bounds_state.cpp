#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct FogBoundsTarget {
    uint8_t pad00[0x18];
    uint16_t flags;       // 0x18
    uint8_t pad1A[0xEA];
    uint32_t mode;        // 0x104
    uint8_t pad108[0x10];
    uint32_t state;       // 0x118
};

struct FogSourceData {
    uint8_t pad00[0x28];
    Vec3 nearRange;       // 0x28
    Vec3 farRange;        // 0x34
    Vec3 colorScale;      // 0x40
    Vec3 heightScale;     // 0x4C
};

struct FogSourceOwner {
    uint8_t pad00[0x3B0];
    uint8_t altModeFlag;  // 0x3B0
    uint8_t pad3B1[0x487];
    uint8_t boundsData;   // 0x838
};

struct FogParamLink {
    uint8_t pad00[0x08];
    FogSourceOwner* owner;
};

} // namespace

// 0x1411502A0
extern "C" void sub_1411502A0(FogBoundsTarget* target, const Vec3* b, const Vec3* c, const Vec3* d);
// 0x141150A00
extern "C" const Vec3* sub_141150A00(const FogSourceData* src, const Vec3* c);
// 0x141150330
extern "C" void sub_141150330(FogBoundsTarget* target, const Vec3* blended, const Vec3* a);

// 0x141b01660 (243B) - ui_apply_fog_bounds_state
extern "C" void sub_141B01660(void* /*unused*/, FogBoundsTarget* target, FogParamLink* link) {
    auto* src = reinterpret_cast<FogSourceData*>(&link->owner->boundsData);
    Vec3 copyHeight = src->heightScale;
    Vec3 copyColor = src->colorScale;
    Vec3 copyFar = src->farRange;
    sub_1411502A0(target, &copyFar, &copyColor, &copyHeight);

    Vec3 copyNear = src->nearRange;
    const Vec3* blended = sub_141150A00(src, &copyColor);
    sub_141150330(target, blended, &copyNear);

    target->state = 0;
    target->mode = (link->owner->altModeFlag != 0) ? 4u : 1u;
    target->flags = static_cast<uint16_t>((target->flags & 0xFFB7u) | 0x20u);
}
