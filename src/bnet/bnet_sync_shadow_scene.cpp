#include "wow/bnet.h"

#include <cmath>
#include <cstdint>

namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};

struct FrustumLayer {
    std::uint8_t matrix[0x40];
};

struct FrustumGroup {
    FrustumLayer layers[5];
    std::uint8_t tail[0x1030];
};

struct CameraLightEntry {
    std::uint8_t pad00[0x488];
    Vec3 position;
};

struct CameraAnchor {
    std::uint8_t pad00[0x74];
    Vec3 targetPos;
};

struct CameraState {
    std::uint8_t pad00[0x10];
    const CameraLightEntry* lightEntries[2];
    std::uint32_t activeLightIndex;
    std::uint8_t pad24[0x400];
    Vec3 viewOrigin;
    const CameraAnchor* anchor;
    std::uint8_t pad438[0x428];
    Vec3 sunDirection;
    std::uint8_t pad86C[0xC38];
    std::uint32_t zoneId;
    std::uint8_t pad14A8[0x08];
    float fovScale;
    float aspectRatio;
};

struct WorldRefState {
    std::uint8_t pad00[0x290];
    Vec3 basePos;
    std::uint8_t pad29C[0x14];
    Vec3 fallbackTarget;
};

struct ShadowRenderState {
    FrustumGroup groups[2];
    std::uint64_t sceneHandleA;
    std::uint64_t sceneHandleB;
    CameraState* camera;
    WorldRefState* worldRef;
    std::uint8_t pad2300[0x10];
    Vec3 lightPos;
    Vec3 targetPos;
    float scaledFov;
    float aspectRatio;
    float worldTime;
    float sunIntensity;
    std::uint8_t pad2338[0x04];
    float targetZBias;
    std::uint8_t pad2340[0x04];
    std::uint32_t timeOfDay;
    std::uint32_t zoneId;
    float ambientScale;
    std::uint8_t envBlockA[0x108];
    std::uint8_t envBlockB[0x54];
    std::uint8_t envBlockC[0x54];
    std::uint8_t envBlockD[0x40];
};
} // namespace

extern "C" {
// 0x14113F340
float sub_14113F340();
// 0x141A4DCF0
float sub_141A4DCF0();
// 0x14097AA80
std::uint32_t sub_14097AA80();
// 0x14097AB10
float sub_14097AB10();
// 0x141B5B290
void sub_141B5B290(void* layer);
// 0x141175120
void sub_141175120(void* block);
// 0x141A68210
float sub_141A68210(const CameraState* cam);
// 0x141A681E0
const void* sub_141A681E0(const CameraState* cam, void* tmp);
// 0x141ADA0F0
void sub_141ADA0F0(const void* basis, float angle, void* outBlock);
// 0x141ADA5F0
void sub_141ADA5F0(const void* basis, float angle, void* outBlock);
// 0x141ADAA00
void sub_141ADAA00(float timeVal, void* outBlock);
// 0x141503060
void sub_141503060(const Vec3* dir, const Vec3* refPos, void* outTransform);
// 0x141504E60
void sub_141504E60(const Vec3* origin, const std::uint64_t handles[2], std::int32_t count);
} // extern "C"

// 0x141AD78D0 (793B)
void BnetRender_SyncShadowScene_141AD78D0(ShadowRenderState* state, void* outTransform) {
    CameraState* cam = state->camera;
    const CameraLightEntry* light = cam->lightEntries[cam->activeLightIndex];
    state->lightPos = light->position;
    state->scaledFov = cam->fovScale * 1.1f;
    state->aspectRatio = cam->aspectRatio;
    state->worldTime = sub_14113F340() + 0.001f;
    state->sunIntensity = sub_141A4DCF0();

    const Vec3& anchorPos = (cam->anchor != nullptr) ? cam->anchor->targetPos : state->worldRef->fallbackTarget;
    state->targetPos = anchorPos;
    state->targetPos.z += state->targetZBias;
    state->timeOfDay = sub_14097AA80();
    state->zoneId = cam->zoneId;
    state->ambientScale = sub_14097AB10();

    Vec3 sunDir = cam->sunDirection;
    sunDir.z *= 0.5f;
    if (sunDir.z < 0.05f) {
        sunDir.z = 0.05f;
    }
    const float invLen = 1.0f / std::sqrt(sunDir.x * sunDir.x + sunDir.y * sunDir.y + sunDir.z * sunDir.z);
    sunDir.x *= invLen;
    sunDir.y *= invLen;
    sunDir.z *= invLen;

    const Vec3 refPos = state->worldRef->basePos;
    for (int g = 0; g < 2; ++g) {
        for (int l = 0; l < 5; ++l) {
            sub_141B5B290(&state->groups[g].layers[l]);
        }
    }

    sub_141175120(state->envBlockA);
    std::uint8_t basisTmp[16]{};
    const float angleA = sub_141A68210(state->camera);
    sub_141ADA0F0(sub_141A681E0(state->camera, basisTmp), angleA, state->envBlockB);
    const float angleB = sub_141A68210(state->camera);
    sub_141ADA5F0(sub_141A681E0(state->camera, basisTmp), angleB, state->envBlockC);
    sub_141ADAA00(sub_14113F340(), state->envBlockD);
    sub_141503060(&sunDir, &refPos, outTransform);

    const std::uint64_t handles[2] = {state->sceneHandleA, state->sceneHandleB};
    sub_141504E60(&state->camera->viewOrigin, handles, 2);
}
