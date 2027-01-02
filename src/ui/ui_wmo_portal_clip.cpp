#include "wow/ui.h"
#include <cmath>
#include <cstdint>

extern "C" {
uint32_t sub_14159A6C0(const void* planeNormal);
bool sub_1415ABFE0(const void* point, const void* verts, uint16_t vertCount, uint32_t axis);
void sub_14159A530(void* outVec, const void* inVec);
void sub_141B6F500(void* frustum, void* polyVerts, void* polyCounts, void* outFlag);
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct PortalHeader {
    uint16_t startVertex;
    uint16_t vertexCount;
    Vec4f plane;
};

struct WmoPortalData {
    uint8_t pad00[0x220];
    Vec3f* vertices;
};

struct WmoInstance {
    uint8_t pad00[0x58];
    WmoPortalData* portalData;
    uint8_t pad60[0x90];
    Vec4f col0;
    Vec4f col1;
    Vec4f col2;
    Vec4f col3;
};

struct ClipState {
    uint8_t pad00[0x18];
    uint8_t frustumBase[0x1C4];
};

} // namespace

// 0x141b81280 (493B) - wmo_portal_clip_against_frustum
bool wmo_portal_clip_against_frustum(
    ClipState* clipCtx,
    const WmoInstance* wmo,
    const PortalHeader* portal,
    const Vec3f* eyeLocal) {
    const float signedDist =
        portal->plane.x * eyeLocal->x +
        portal->plane.y * eyeLocal->y +
        portal->plane.z * eyeLocal->z +
        portal->plane.w;
    if (std::fabs(signedDist) < 0.01f) {
        const uint32_t axis = sub_14159A6C0(&portal->plane);
        const Vec3f* verts = wmo->portalData->vertices + portal->startVertex;
        if (sub_1415ABFE0(eyeLocal, verts, portal->vertexCount, axis)) {
            return true;
        }
    }

    uint32_t count = portal->vertexCount;
    if (count > 16) {
        count = 16;
    }

    Vec3f transformed[16];
    const Vec3f* srcVerts = wmo->portalData->vertices + portal->startVertex;
    for (uint32_t i = 0; i < count; ++i) {
        const Vec3f& v = srcVerts[i];
        Vec4f worldPt = {
            wmo->col0.x * v.x + wmo->col1.x * v.y + wmo->col2.x * v.z + wmo->col3.x,
            wmo->col0.y * v.x + wmo->col1.y * v.y + wmo->col2.y * v.z + wmo->col3.y,
            wmo->col0.z * v.x + wmo->col1.z * v.y + wmo->col2.z * v.z + wmo->col3.z,
            wmo->col0.w * v.x + wmo->col1.w * v.y + wmo->col2.w * v.z + wmo->col3.w,
        };
        Vec3f outPt = {};
        sub_14159A530(&outPt, &worldPt);
        transformed[i] = outPt;
    }

    uint32_t polyCounts[2] = { count, 0 };
    uint32_t outIdx = 0;
    sub_141B6F500(clipCtx->frustumBase, transformed, polyCounts, &outIdx);
    return polyCounts[outIdx] >= 3;
}
