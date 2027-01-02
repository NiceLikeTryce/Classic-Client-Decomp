// 0x1414C6F80 (347B) - Unit_ResetRenderSurface  [real=0x1414C7B80]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void sub_14020AE60(void* ptr, uint32_t size); // 0x14020AE60
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0

extern void* g_unitSurface_14316BD70; // 0x14316BD70
extern const char g_unitSurfaceFile_1427D7DC0[]; // 0x1427D7DC0
}

namespace {

struct SurfacePlane {
    uint64_t lo;
    uint64_t hi;
};

struct SurfaceVec3 {
    float x;
    float y;
    float z;
};

struct RenderSurface {
    uint64_t     head[3];
    uint64_t     pad18;
    float        width;
    float        height;
    SurfacePlane planes[6];
    SurfaceVec3  verts[8];
    uint64_t     stateA[4];
    uint32_t     flag108;
    uint8_t      pad10C[0x10];
    uint32_t     extraA[2];
    uint32_t     extraB;
    uint32_t     modeId;
    uint32_t     extraC[2];
    uint32_t     extraD[2];
    uint32_t     pad13C;
    void*        context;
};
static_assert(sizeof(RenderSurface) == 0x148, "RenderSurface size");

} // namespace

// 0x1414C6F80 (347B) - Unit_ResetRenderSurface
extern "C" void Unit_ResetRenderSurface(uint32_t modeId, void* context, float width, float height) {
    if (g_unitSurface_14316BD70) {
        sub_14020AE60(g_unitSurface_14316BD70, sizeof(RenderSurface));
        g_unitSurface_14316BD70 = nullptr;
    }

    uint32_t hash = 0x811C9DC5u;
    for (const char* p = g_unitSurfaceFile_1427D7DC0; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }

    auto* surf = static_cast<RenderSurface*>(w98d_alloc_z_14020b0a0(
        sizeof(RenderSurface), 1, g_unitSurfaceFile_1427D7DC0, hash, 0x34, 0));
    surf->width = width;
    surf->height = height;
    surf->head[0] = 0;
    surf->head[1] = 0;
    surf->head[2] = 0;

    for (int i = 0; i < 6; ++i) {
        surf->planes[i].lo = 0;
        surf->planes[i].hi = 0x3F800000ULL;
    }
    for (int i = 0; i < 8; ++i) {
        surf->verts[i].x = 0.0f;
        surf->verts[i].y = 0.0f;
        surf->verts[i].z = 0.0f;
    }
    for (int i = 0; i < 4; ++i) {
        surf->stateA[i] = 0;
    }
    surf->flag108 = 0;
    surf->extraA[0] = 0;
    surf->extraA[1] = 0;
    surf->extraB = 0;
    surf->modeId = modeId;
    surf->extraC[0] = 0;
    surf->extraC[1] = 0;
    surf->extraD[0] = 0;
    surf->extraD[1] = 0;
    surf->context = context;
    g_unitSurface_14316BD70 = surf;
}
