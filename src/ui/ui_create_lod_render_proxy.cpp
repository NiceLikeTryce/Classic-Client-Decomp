#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct BoundsBox {
    Vec3f minPos;
    Vec3f maxPos;
};

struct Mat4x4 {
    float rows[4][4];
};

struct ProxyMetaVtbl {
    uint8_t pad00[0x40];
    bool (*hasAlpha)(void* self, uint8_t flag);
};

struct ProxyMetaObj {
    ProxyMetaVtbl* vtbl;
};

struct LodProxyHandle {
    uint8_t pad00[0x18];
    void* resource;
    uint8_t pad20[0x08];
    Mat4x4 xform;
    Vec3f center;
    float radius;
    void* texA;
    void* texB;
    uint8_t pad88[0x0A];
    uint16_t isOpaque;
    uint16_t readyFlag;
    uint8_t pad96[0x06];
    uint8_t guidBlock[0x10];
};

struct LodSpecHeader {
    uint8_t pad00[0x0C];
    uint16_t width;
    uint16_t height;
};

struct LodProxyTarget {
    uint8_t pad00[0x08];
    LodProxyHandle* handle;
    BoundsBox bounds;
    LodSpecHeader* spec;
    uint8_t pad30[0x08];
    uint32_t validA;
    uint8_t pad3C[0x0C];
    uint32_t validB;
};

struct LodOwnerInfo {
    uint8_t pad00[0x10];
    void* resourceCtx;
};

struct LodSourceObj {
    uint8_t pad00[0x20];
    LodOwnerInfo* owner;
    uint8_t pad28[0x18];
    uint8_t xformData[0x40];
    BoundsBox bounds;
    uint8_t pad98[0x78];
    void* texA;
    void* texB;
};

struct Guid128 {
    uint8_t bytes[0x10];
};

}  // namespace

extern "C" {
extern Mat4x4 g_lodIdentityMat;  // 0x1425E76E0

ProxyMetaObj* sub_141AC4840(LodProxyTarget* target);
void sub_141596A10(Mat4x4* outMat, const void* xformData);
LodProxyHandle* sub_142511680(uint32_t height, uint32_t width, ProxyMetaObj* meta);
void* sub_141AC0A90(void* resourceCtx, uint8_t flag, uint32_t zero);
void sub_1414C0C70(void* tex, uint8_t flag);
const Guid128* sub_141AAF0A0(Guid128* outGuid, uint32_t width);
}

// 0x141B3FF40 (573B) - ui_create_lod_render_proxy
void ui_create_lod_render_proxy(LodSourceObj* src, LodProxyTarget* target) {
    if (target->validB == 0 || target->validA == 0) {
        return;
    }

    const uint32_t width = target->spec->width;
    const uint32_t height = target->spec->height;

    ProxyMetaObj* meta = sub_141AC4840(target);
    Mat4x4 mat = g_lodIdentityMat;
    sub_141596A10(&mat, src->xformData);

    LodProxyHandle* handle = sub_142511680(height, width, meta);
    target->handle = handle;
    handle->resource = sub_141AC0A90(src->owner->resourceCtx, 1, 0);
    target->handle->xform = mat;

    const bool hasAlpha = meta->vtbl->hasAlpha(meta, 1);
    target->handle->isOpaque = hasAlpha ? 0 : 1;

    target->bounds = src->bounds;
    const Vec3f center = {
        (src->bounds.minPos.x + src->bounds.maxPos.x) * 0.5f,
        (src->bounds.minPos.y + src->bounds.maxPos.y) * 0.5f,
        (src->bounds.minPos.z + src->bounds.maxPos.z) * 0.5f
    };
    target->handle->center = center;

    const float dx = src->bounds.maxPos.x - center.x;
    const float dy = src->bounds.maxPos.y - center.y;
    const float dz = src->bounds.maxPos.z - center.z;
    target->handle->radius = std::sqrtf(dx * dx + dy * dy + dz * dz);

    sub_1414C0C70(src->texA, 1);
    sub_1414C0C70(src->texB, 1);
    target->handle->texA = src->texA;
    target->handle->texB = src->texB;
    target->handle->readyFlag = 1;

    Guid128 guid = {};
    sub_141AAF0A0(&guid, width);
    for (int i = 0; i < 0x10; ++i) {
        target->handle->guidBlock[i] = guid.bytes[i];
    }
}
