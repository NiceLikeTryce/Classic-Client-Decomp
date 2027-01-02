#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_1403EB060(void* gfx, uint8_t kind, uint32_t count, uint32_t elemSize); // 0x1403EB060
void sub_1403E95A0(void* gfx, void* vb, uint8_t stride); // 0x1403E95A0
extern const uint16_t g_uiCubeIndices_142BC4D98[6]; // 0x142BC4D98
}

namespace {

struct GfxContext {
    using LockVbFn = float* (*)(GfxContext*, void*);
    using UnlockVbFn = void (*)(GfxContext*, void*, uint32_t);
    using UploadIbFn = void (*)(GfxContext*, void*, const uint16_t*, uint32_t, uint32_t);
    using BindIbFn = void (*)(GfxContext*, void*, uint8_t);
    uintptr_t* vtbl; // +0x00
};

} // namespace

// 0x141AD89B0 (347B) - ui_draw_unit_quad_prism
void ui_draw_unit_quad_prism(GfxContext* gfx, float depth) {
    void* vb = sub_1403EB060(gfx, 0u, 0x1Cu, 4u);
    float* verts = reinterpret_cast<GfxContext::LockVbFn>(gfx->vtbl[0x170 / 8])(gfx, vb);

    float neg = -depth;
    verts[0] = -1.0f;  verts[1] = -1.0f;  verts[2] = 0.0f;
    verts[3] = neg;    verts[4] = neg;    verts[5] = 0.0f;  verts[6] = 0.0f;
    verts[7] = -1.0f;  verts[8] = 1.0f;   verts[9] = 0.0f;
    verts[10] = neg;   verts[11] = depth; verts[12] = 0.0f; verts[13] = 1.0f;
    verts[14] = 1.0f;  verts[15] = 1.0f;  verts[16] = 0.0f;
    verts[17] = depth; verts[18] = depth; verts[19] = 1.0f; verts[20] = 1.0f;
    verts[21] = 1.0f;  verts[22] = -1.0f; verts[23] = 0.0f;
    verts[24] = depth; verts[25] = neg;   verts[26] = 1.0f; verts[27] = 0.0f;

    reinterpret_cast<GfxContext::UnlockVbFn>(gfx->vtbl[0x178 / 8])(gfx, vb, 0u);

    void* ib = sub_1403EB060(gfx, 1u, 2u, 6u);
    reinterpret_cast<GfxContext::UploadIbFn>(gfx->vtbl[0x180 / 8])(
        gfx, ib, g_uiCubeIndices_142BC4D98, 0x0Cu, 0u);
    sub_1403E95A0(gfx, vb, 0x12u);
    reinterpret_cast<GfxContext::BindIbFn>(gfx->vtbl[0x130 / 8])(gfx, ib, 1u);
}
