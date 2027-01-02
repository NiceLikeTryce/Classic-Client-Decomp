// 0x141A77C20 (1065B) - WorldDecal_RenderIfVisible
// 0x141A78050 (188B) - BufManager_CreateBuffer
// Reconstructed from orig/wow_world_module.exe (BufManager.cpp)

#include "wow/ui.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct Vec3 {
    float x, y, z;
};

struct BoxBounds {
    float minX, minY, minZ;
    float maxX, maxY, maxZ;
};

struct DecalRenderItem {
    Vec3* origin;       // +0x00
    float yaw;          // +0x08
    float scale;        // +0x0C
    BoxBounds* bounds;  // +0x10
    float alpha;        // +0x18
    uint32_t pad1C;
    Vec3* cameraPos;    // +0x20
    void* batchCtx;     // +0x28
    void* texA;         // +0x30
    void* texB;         // +0x38
};

using FnSetMat3x3RotZ = void (*)(float* mat, float angle);
using FnScaleMat4 = void (*)(float* mat, float scale);
using FnTransformBox = void (*)(float* outBox, const float* inBox, const float* mat);
using FnBuildDecalCmd = void (*)(
    void* cmd,
    void* scene,
    const float* mat,
    const float* extent,
    const float* localBox,
    uint8_t flags,
    void* texA,
    void* texB,
    uint8_t alphaFlag,
    uint32_t color);
using FnRenderBatch = void (*)(void* cmd, void* batchCtx);
using FnSMemAlloc = void* (*)(size_t size, uint32_t flags, const char* file, int32_t line, uint32_t tag);
using FnCreateGpuBuffer = void* (*)(uint8_t type, bool flag, uint32_t size, uint32_t usage, uint64_t zero);

inline uint32_t Fnv1aHash(const char* s) {
    uint32_t h = 0x811c9dc5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

inline float Clamp5(float v) {
    if (v > 5.0f) v = 5.0f;
    if (v < -5.0f) v = -5.0f;
    return v;
}

} // namespace

void WorldDecal_RenderIfVisible(DecalRenderItem* item) {
    float alpha = item->alpha;
    if (alpha < 0.001f || item->scale < 0.01f) {
        return;
    }

    const BoxBounds* b = item->bounds;
    if (b->maxX == b->minX && b->minY == b->maxY && b->minZ == b->maxZ) {
        return;
    }
    if (b->maxX < b->minX || b->minY > b->maxY || b->minZ > b->maxZ) {
        return;
    }

    if (alpha > 1.0f) {
        alpha = 1.0f;
    }
    item->alpha = alpha;

    const Vec3* o = item->origin;
    const Vec3* cam = item->cameraPos;
    float dx = o->x - cam->x;
    float dy = o->y - cam->y;
    float dz = o->z - cam->z;
    float distSq = dx * dx + dy * dy + dz * dz;
    if (distSq > 900.0f) {
        return;
    }

    float fade = 1.0f;
    if (distSq > 400.0f) {
        fade = 1.0f - (std::sqrt(distSq) - 20.0f) * 0.1f;
        if (fade > 1.0f) {
            fade = 1.0f;
        } else if (fade < 0.001f) {
            return;
        }
    }

    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f
    };
    reinterpret_cast<FnSetMat3x3RotZ>(0x141596D70)(mat, item->yaw);
    mat[12] = o->x;
    mat[13] = o->y;
    mat[14] = o->z;
    reinterpret_cast<FnScaleMat4>(0x141597510)(mat, item->scale);

    float len = std::sqrt(mat[0] * mat[0] + mat[1] * mat[1] + mat[2] * mat[2]);
    float hx = (b->maxX - b->minX) * 0.5f;
    float hy = (b->maxY - b->minY) * 0.5f;

    float minX = Clamp5(-hy * len);
    float minY = Clamp5(-hx * len);
    float minZ = Clamp5(b->minZ * len);
    float maxX = Clamp5(hy * len);
    float maxY = Clamp5(hx * len);
    float maxZ = Clamp5(b->maxZ * len);

    float extent[3] = {
        std::fabs(maxX - minX),
        std::fabs(maxY - minY),
        std::fabs(maxZ - minZ)
    };
    float localBox[6] = {minX, minY, minZ, maxX, maxY, maxZ};
    float worldBox[6] = {};
    reinterpret_cast<FnTransformBox>(0x1415A7550)(worldBox, localBox, mat);

    uint8_t aByte = static_cast<uint8_t>(fade * 255.0f);
    uint32_t color = 0x00FFFFFFu | (static_cast<uint32_t>(aByte) << 24);

    uint8_t cmd[0x90] = {};
    reinterpret_cast<FnBuildDecalCmd>(0x141A734D0)(
        cmd,
        *reinterpret_cast<void**>(0x143247600),
        mat,
        extent,
        localBox,
        0x0D,
        item->texA,
        item->texB,
        0,
        color);
    reinterpret_cast<FnRenderBatch>(0x141A74E10)(cmd, item->batchCtx);
}

void* BufManager_CreateBuffer(uint8_t type, uint32_t size, uint32_t usage) {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\BufManager.cpp";
    (void)Fnv1aHash(kFile);
    auto* wrapper = static_cast<uint64_t*>(
        reinterpret_cast<FnSMemAlloc>(0x14020BCA0)(0x28, 1, kFile, 0x104, 0));
    wrapper[3] = 0;
    wrapper[4] = 0;
    wrapper[1] = reinterpret_cast<uint64_t>(
        reinterpret_cast<FnCreateGpuBuffer>(0x1403E2D70)(type, true, size, usage, 0));
    return wrapper;
}

} // namespace wow
