#include "wow/ui.h"

#include <cfloat>

extern "C" {
extern uint32_t g_renderTick_142bc4dc4; // 0x142bc4dc4
extern float g_renderDist_142bc4dd0; // 0x142bc4dd0
extern int32_t g_viewSize_143248618; // 0x143248618
extern void sub_141B70DA0(void* self); // 0x141b70da0
extern void sub_141B6DDA0(void* sub); // 0x141b6dda0
extern void sub_1414EDAC0(int32_t* outSize, const void* ctx); // 0x1414edac0
extern void* sub_14113F340(void* scene); // 0x14113f340
extern void sub_141ADAA00(void* obj, void* outMat); // 0x141adaa00
extern float sub_141A68210(void* scene); // 0x141a68210
extern void* sub_141A681E0(void* scene, void* outTmp); // 0x141a681e0
extern void sub_141ADA0F0(void* src, float fov, void* outMat); // 0x141ada0f0
extern void sub_141B70930(void* self, void* outBounds); // 0x141b70930
}

namespace {
struct UiCullCtx {
    uint8_t pad000[0xd8];
    uint64_t tilePtrA;
    uint64_t tilePtrB;
    uint8_t pad0e8[0x1b4];
    uint8_t dimsCtx[0x14];
    uint32_t pos2b0Lo;
    uint32_t pos2b0Hi;
    uint32_t pos2b8;
};

struct UiCullWorld {
    uint8_t pad00000[0x1027c];
    uint32_t worldStamp;
};

struct UiCullCam {
    uint8_t pad000[0x488];
    uint32_t cam488Lo;
    uint32_t cam488Hi;
    uint32_t cam490;
};

struct UiCullState {
    uint8_t pad000[0x08];
    const UiCullWorld* world; // +0x08
    void* scene;              // +0x10
    const UiCullCtx* ctx;     // +0x18
    const UiCullCam* cam;     // +0x20
    uint8_t pad028[0x248];
    uint32_t tick;            // +0x270
    float dist;               // +0x274
    uint32_t worldStamp;      // +0x278
    uint8_t flags27c;         // +0x27c
    uint8_t pad27d[3];
    uint64_t tilePtrA;        // +0x280
    uint64_t tilePtrB;        // +0x288
    uint64_t visibleCount;    // +0x290
    uint64_t queuedCount;     // +0x298
    uint64_t batchMask;       // +0x2a0
    uint32_t camPosLo;        // +0x2a8
    uint32_t camPosHi;        // +0x2ac
    uint32_t camPosZ;         // +0x2b0
    uint32_t ctxPosLo;        // +0x2b4
    uint32_t ctxPosHi;        // +0x2b8
    uint32_t ctxPosZ;         // +0x2bc
    float viewW;              // +0x2c0
    float viewH;              // +0x2c4
    float viewSize;           // +0x2c8
    uint8_t pad2cc[0x158];
    float minPt[3];           // +0x424
    float maxPt[3];           // +0x430
    uint8_t bounds43c[0x74];  // +0x43c
    uint8_t mat4b0[0x40];     // +0x4b0
    uint8_t mat4f0[0x58];     // +0x4f0
    uint8_t sub548[1];        // +0x548
};
} // namespace

// 0x141b823b0 (450B) - ui_reset_scene_cull_state
extern "C" void sub_141B823B0(uint8_t* selfRaw) {
    auto* self = reinterpret_cast<UiCullState*>(selfRaw);
    sub_141B70DA0(self);
    sub_141B6DDA0(self->sub548);
    const UiCullCtx* ctx = self->ctx;
    self->tilePtrA = ctx->tilePtrA;
    self->tilePtrB = ctx->tilePtrB;
    self->tick = g_renderTick_142bc4dc4;
    self->dist = g_renderDist_142bc4dd0;

    self->minPt[0] = FLT_MAX;
    self->minPt[1] = FLT_MAX;
    self->minPt[2] = FLT_MAX;
    self->maxPt[0] = -FLT_MAX;
    self->maxPt[1] = -FLT_MAX;
    self->maxPt[2] = -FLT_MAX;

    self->worldStamp = self->world->worldStamp;
    const UiCullCam* cam = self->cam;
    self->camPosLo = cam->cam488Lo;
    self->camPosHi = cam->cam488Hi;
    self->camPosZ = cam->cam490;
    self->ctxPosLo = ctx->pos2b0Lo;
    self->ctxPosHi = ctx->pos2b0Hi;
    self->ctxPosZ = ctx->pos2b8;

    int32_t dims[2]{};
    sub_1414EDAC0(dims, ctx->dimsCtx);
    self->viewW = static_cast<float>(dims[0]);
    self->viewH = static_cast<float>(dims[1]);
    self->flags27c &= 0xF0u;
    self->visibleCount = 0ULL;
    self->queuedCount = 0ULL;
    self->batchMask = 0ULL;
    self->viewSize = static_cast<float>(g_viewSize_143248618);

    sub_141ADAA00(sub_14113F340(self->scene), self->mat4b0);
    float fov = sub_141A68210(self->scene);
    uint8_t tmp[0x10];
    void* mat = sub_141A681E0(self->scene, tmp);
    sub_141ADA0F0(mat, fov, self->mat4f0);
    sub_141B70930(self, self->bounds43c);
}
