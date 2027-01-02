// 0x141A50290 (416B) - UI_PointInsideViewFrustum  [real=0x141A50E90]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const float* sub_141A4EEA0(void* sub); // 0x141A4EEA0
extern uint8_t sub_141A8E160(void* child, const float* pt, float margin); // 0x141A8E160

extern float g_uiFrustumPad_14282DF98; // 0x14282DF98
}

namespace {

struct Plane {
    float nx;
    float ny;
    float nz;
    float d;
};

struct FrustumChild {
    uint8_t  pad00[8];
    uint32_t flags;
};

struct FrustumNode {
    uint8_t       pad00[8];
    uint32_t      flags;
    uint8_t       pad0C[0x3C];
    FrustumChild* child;
    uint8_t       pad50[8];
    void*         customObj;
};

} // namespace

// 0x141A50290 (416B) - UI_PointInsideViewFrustum
extern "C" uint8_t UI_PointInsideViewFrustum(uint8_t* nodePtr, const float* pt, float margin) {
    auto* node = reinterpret_cast<FrustumNode*>(nodePtr);
    if ((node->flags & 0x10u) != 0) {
        return sub_141A8E160(node->customObj, pt, margin);
    }
    if ((node->flags & 0x40u) == 0) {
        return 0;
    }
    if (!node->child || (node->child->flags & 1u) == 0) {
        return 0;
    }

    const float* bounds = sub_141A4EEA0(node->child);
    float minX = bounds[0];
    float minY = bounds[1];
    float minZ = bounds[2];
    float maxX = bounds[3];
    float maxY = bounds[4];
    float maxZ = bounds[5];

    Plane planes[6]{
        {  0.0f,  0.0f,  1.0f, -maxX },
        {  0.0f,  0.0f,  1.0f, -maxY },
        {  0.0f,  0.0f,  1.0f, -maxZ - margin - g_uiFrustumPad_14282DF98 },
        { -1.0f,  0.0f,  0.0f,  minX },
        {  0.0f, -1.0f,  0.0f,  minY },
        {  0.0f,  0.0f, -1.0f,  minZ },
    };

    for (int i = 0; i < 6; ++i) {
        float dist = pt[0] * planes[i].nx + pt[1] * planes[i].ny + pt[2] * planes[i].nz + planes[i].d;
        if (dist > 0.0f) {
            return 0;
        }
    }
    return 1;
}
