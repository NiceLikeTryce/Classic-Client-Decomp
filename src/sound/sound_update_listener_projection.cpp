// 0x14159c8b0 (341B) - sound_update_listener_projection  [real=0x14159c8b0]
#include "wow/sound.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct SoundMat4 {
    float m[4][4];
};

struct SoundListenerCamera {
    uint8_t head[0x60];
    SoundMat4 viewProj;
    uint8_t midA0[0x20];
    float eyePos[3];
    float basis[6];
    float fovY;
    float aspect;
    float nearZ;
    float farZ;
};

void sub_14159E170(const float* eyePos, const float* basis, const float* basisAlt, SoundMat4* outView);
float sub_1405471D0(float halfFov);
void sub_14159DB80(const SoundMat4* view, const SoundMat4* proj, SoundMat4* outViewProj);
void sub_14159C790(SoundListenerCamera* cam);
}

namespace {

static_assert(offsetof(SoundListenerCamera, viewProj) == 0x60, "viewProj offset");
static_assert(offsetof(SoundListenerCamera, eyePos) == 0xc0, "eyePos offset");
static_assert(offsetof(SoundListenerCamera, basis) == 0xcc, "basis offset");
static_assert(offsetof(SoundListenerCamera, fovY) == 0xe4, "fovY offset");
static_assert(offsetof(SoundListenerCamera, aspect) == 0xe8, "aspect offset");
static_assert(offsetof(SoundListenerCamera, nearZ) == 0xec, "nearZ offset");
static_assert(offsetof(SoundListenerCamera, farZ) == 0xf0, "farZ offset");

} // namespace

void sound_update_listener_projection(void* camPtr) {
    auto* cam = static_cast<SoundListenerCamera*>(camPtr);

    SoundMat4 view = {};
    view.m[0][0] = 1.0f;
    view.m[1][1] = 1.0f;
    view.m[2][2] = 1.0f;
    view.m[3][3] = 1.0f;
    sub_14159E170(cam->eyePos, cam->basis, cam->basis, &view);

    const float nearZ = cam->nearZ;
    const float farZ = cam->farZ;
    const float tanHalf = sub_1405471D0(cam->fovY * 0.5f) * nearZ;
    const float invDepth = 1.0f / (farZ - nearZ);

    SoundMat4 proj = {};
    proj.m[0][0] = nearZ / (tanHalf * cam->aspect);
    proj.m[1][1] = nearZ / tanHalf;
    proj.m[2][2] = (nearZ + farZ) * invDepth;
    proj.m[2][3] = 1.0f;
    proj.m[3][2] = (invDepth * nearZ) * (farZ * -2.0f);

    sub_14159DB80(&view, &proj, &cam->viewProj);
    sub_14159C790(cam);
}
