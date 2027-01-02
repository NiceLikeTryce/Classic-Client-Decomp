// Real 1-to-1 C++ rebuilds of graphics state move-assign and 3x4 affine matrix inverse:
//   0x142534C80 (588B) - GfxBindState_MoveAssign
//   0x14253D410 (588B) - Mat3x4_InvertUniformScale
#include "wow/net.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {

struct GfxBindState {
    void* shaders[4];    // +0x00..+0x1F
    void* inputLayout;   // +0x20
    void* renderTarget;  // +0x28
    void* depthStencil;  // +0x30
    void* resGroupA[4];  // +0x38..+0x57
    void* blendState;    // +0x58
    void* bufGroupA[4];  // +0x60..+0x7F
    void* bufGroupB[16]; // +0x80..+0xFF
    void* resGroupB[16]; // +0x100..+0x17F
    void* rasterState;   // +0x180
    void* depthState;    // +0x188
    void* samplerState;  // +0x190
};
static_assert(sizeof(GfxBindState) == 0x198, "GfxBindState size");

extern "C" void GfxObj_ReleasePtr(void** ptr); // 0x1403E58F0
extern "C" void GfxRes_Release(void* ptr); // 0x1403E6190
extern "C" void GfxBuf_Release(void* ptr); // 0x1403E61B0

static inline void MoveReleaseObj(void*& dst, void*& src) {
    void* incoming = src;
    src = nullptr;
    void* old = dst;
    dst = incoming;
    if (old != nullptr) {
        GfxObj_ReleasePtr(&old);
    }
}

static inline void MoveReleaseRes(void*& dst, void*& src) {
    void* incoming = src;
    src = nullptr;
    void* old = dst;
    dst = incoming;
    if (old != nullptr) {
        GfxRes_Release(old);
    }
}

static inline void MoveReleaseBuf(void*& dst, void*& src) {
    void* incoming = src;
    src = nullptr;
    void* old = dst;
    dst = incoming;
    if (old != nullptr) {
        GfxBuf_Release(old);
    }
}

// 0x142534C80 (588B)
GfxBindState* GfxBindState_MoveAssign(GfxBindState* dst, GfxBindState* src) {
    for (int i = 0; i < 4; ++i) {
        MoveReleaseObj(dst->shaders[i], src->shaders[i]);
    }
    MoveReleaseObj(dst->inputLayout, src->inputLayout);
    MoveReleaseObj(dst->renderTarget, src->renderTarget);
    MoveReleaseObj(dst->depthStencil, src->depthStencil);
    for (int i = 0; i < 4; ++i) {
        MoveReleaseRes(dst->resGroupA[i], src->resGroupA[i]);
    }
    MoveReleaseObj(dst->blendState, src->blendState);
    for (int i = 0; i < 4; ++i) {
        MoveReleaseBuf(dst->bufGroupA[i], src->bufGroupA[i]);
    }
    for (int i = 0; i < 16; ++i) {
        MoveReleaseBuf(dst->bufGroupB[i], src->bufGroupB[i]);
    }
    for (int i = 0; i < 16; ++i) {
        MoveReleaseRes(dst->resGroupB[i], src->resGroupB[i]);
    }
    MoveReleaseObj(dst->rasterState, src->rasterState);
    MoveReleaseObj(dst->depthState, src->depthState);
    MoveReleaseObj(dst->samplerState, src->samplerState);
    return dst;
}

struct AffineMat3x4 {
    float m00, m01, m02, m10; // +0x00..+0x0F
    float m11, m12, m20, m21; // +0x10..+0x1F
    float m22, tx,  ty,  tz;  // +0x20..+0x2F
};
static_assert(sizeof(AffineMat3x4) == 0x30, "AffineMat3x4 size");

// 0x14253D410 (588B)
void Mat3x4_InvertUniformScale(AffineMat3x4* m, float scale) {
    constexpr float kEps = 1e-5f;
    if (std::fabs(scale - 1.0f) < kEps) {
        float t;
        t = m->m01; m->m01 = m->m10; m->m10 = t;
        t = m->m02; m->m02 = m->m20; m->m20 = t;
        t = m->m12; m->m12 = m->m21; m->m21 = t;
        float nx = -m->tx;
        float ny = -m->ty;
        float nz = -m->tz;
        m->tx = nx * m->m00 + ny * m->m10 + nz * m->m20;
        m->ty = nx * m->m01 + ny * m->m11 + nz * m->m21;
        m->tz = nx * m->m02 + ny * m->m12 + nz * m->m22;
        return;
    }

    const float invS2 = 1.0f / (scale * scale);
    float r00 = m->m00 * invS2;
    float r01 = m->m10 * invS2;
    float r02 = m->m20 * invS2;
    float r10 = m->m01 * invS2;
    float r11 = m->m11 * invS2;
    float r12 = m->m21 * invS2;
    float r20 = m->m02 * invS2;
    float r21 = m->m12 * invS2;
    float r22 = m->m22 * invS2;

    float nx = -m->tx;
    float ny = -m->ty;
    float nz = -m->tz;

    m->m00 = r00; m->m01 = r01; m->m02 = r02;
    m->m10 = r10; m->m11 = r11; m->m12 = r12;
    m->m20 = r20; m->m21 = r21; m->m22 = r22;
    m->tx = nx * r00 + ny * r10 + nz * r20;
    m->ty = nx * r01 + ny * r11 + nz * r21;
    m->tz = nx * r02 + ny * r12 + nz * r22;
}

} // namespace wow
