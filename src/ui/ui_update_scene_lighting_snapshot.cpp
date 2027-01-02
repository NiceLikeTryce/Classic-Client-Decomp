#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

// 0x141AD78D0 (793B) - ui_update_scene_lighting_snapshot_141AD78D0

extern "C" {
uint32_t sub_14097AA80();
float sub_14097AB10();
float sub_14113F340(void* world);
void sub_141175120(void* block);
void sub_141503060(const float* dir, const float* pos, void* outCtx);
void sub_141504E60(const float* camPos, const void* guid, uint32_t flags);
float sub_141A4DCF0(void* world);
const float* sub_141A681E0(void* world, float* outDir);
float sub_141A68210(void* world);
void sub_141ADA0F0(const float* dir, float angle, void* outBlock);
void sub_141ADA5F0(const float* dir, float angle, void* outBlock);
void sub_141ADAA00(float val, void* outBlock);
void sub_141B5B290(void* slot);
}

namespace {

constexpr float kLightScale = 0.0039215689f;
constexpr float kSunZScale = 0.1f;
constexpr float kMinSunZ = 0.05f;
constexpr float kHeightBias = 1.0f;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct MapScenePtr {
    uint8_t pad00[0x488];
    Vec3 anchorPos;
};

struct WorldLightHost {
    uint8_t pad00[0x10];
    MapScenePtr* scenes[2];
    uint32_t activeIdx;
    uint8_t pad24[0x400];
    Vec3 camPos;
    uint8_t* overridePosObj;
    uint8_t pad438[0x428];
    Vec3 sunDir;
    uint8_t pad86C[0xC38];
    uint32_t frameCounter;
    uint8_t pad14A8[0x08];
    float fogParam;
    uint32_t colorPacked;
};
static_assert(offsetof(WorldLightHost, camPos) == 0x424, "camPos offset");
static_assert(offsetof(WorldLightHost, overridePosObj) == 0x430, "overridePosObj offset");
static_assert(offsetof(WorldLightHost, sunDir) == 0x860, "sunDir offset");
static_assert(offsetof(WorldLightHost, frameCounter) == 0x14A4, "frameCounter offset");
static_assert(offsetof(WorldLightHost, fogParam) == 0x14B0, "fogParam offset");

struct CameraRig {
    uint8_t pad00[0x290];
    Vec3 eyeDir;
    uint8_t pad29C[0x14];
    Vec3 eyePos;
};

struct SceneSnapshot {
    uint8_t buffers[2][0x1170];
    uint64_t ownerGuidLo;
    uint64_t ownerGuidHi;
    WorldLightHost* world;
    CameraRig* rig;
    uint8_t pad2300[0x10];
    Vec3 anchorPos;
    Vec3 eyePos;
    float fogScaled;
    uint32_t colorPacked;
    float worldFactor;
    float clipFactor;
    uint32_t pad2338;
    float heightBias;
    uint32_t pad2340;
    uint32_t timestamp;
    uint32_t frameCounter;
    float frameDelta;
    uint8_t lightingBlock[0x108];
    uint8_t sunBlockA[0x54];
    uint8_t sunBlockB[0x54];
    uint8_t extraBlock[0x40];
};
static_assert(offsetof(SceneSnapshot, ownerGuidLo) == 0x22E0, "ownerGuidLo offset");
static_assert(offsetof(SceneSnapshot, world) == 0x22F0, "world offset");
static_assert(offsetof(SceneSnapshot, rig) == 0x22F8, "rig offset");
static_assert(offsetof(SceneSnapshot, anchorPos) == 0x2310, "anchorPos offset");
static_assert(offsetof(SceneSnapshot, eyePos) == 0x231C, "eyePos offset");
static_assert(offsetof(SceneSnapshot, timestamp) == 0x2344, "timestamp offset");
static_assert(offsetof(SceneSnapshot, lightingBlock) == 0x2350, "lightingBlock offset");
static_assert(offsetof(SceneSnapshot, sunBlockA) == 0x2458, "sunBlockA offset");
static_assert(offsetof(SceneSnapshot, sunBlockB) == 0x24AC, "sunBlockB offset");
static_assert(offsetof(SceneSnapshot, extraBlock) == 0x2500, "extraBlock offset");

}  // namespace

void ui_update_scene_lighting_snapshot_141AD78D0(SceneSnapshot* snap, void* outCtx) {
    WorldLightHost* world = snap->world;
    MapScenePtr* scene = world->scenes[world->activeIdx];
    snap->anchorPos = scene->anchorPos;
    snap->fogScaled = world->fogParam * kLightScale;
    snap->colorPacked = world->colorPacked;
    snap->worldFactor = sub_14113F340(world) + kHeightBias;
    snap->clipFactor = sub_141A4DCF0(world);

    const Vec3* srcPos = world->overridePosObj
        ? reinterpret_cast<const Vec3*>(world->overridePosObj + 0x74)
        : &snap->rig->eyePos;
    snap->eyePos = *srcPos;
    snap->eyePos.z += snap->heightBias;
    snap->timestamp = sub_14097AA80();
    snap->frameCounter = world->frameCounter;
    snap->frameDelta = sub_14097AB10();

    Vec3 sun = world->sunDir;
    Vec3 rigDir = snap->rig->eyeDir;
    sun.z *= kSunZScale;
    if (sun.z < kMinSunZ) {
        sun.z = kMinSunZ;
    }
    float len = std::sqrt(sun.x * sun.x + sun.y * sun.y + sun.z * sun.z);
    float invLen = 1.0f / len;
    sun.x *= invLen;
    sun.y *= invLen;
    sun.z *= invLen;

    for (uint32_t i = 0; i < 2u; ++i) {
        uint8_t* buf = snap->buffers[i];
        for (uint32_t j = 0; j < 4u; ++j) {
            sub_141B5B290(buf + j * 0x40u);
        }
        sub_141B5B290(buf + 0x100u);
    }

    sub_141175120(snap->lightingBlock);

    float dirBufA[4]{};
    float angleA = sub_141A68210(world);
    sub_141ADA0F0(sub_141A681E0(world, dirBufA), angleA, snap->sunBlockA);

    float dirBufB[4]{};
    float angleB = sub_141A68210(world);
    sub_141ADA5F0(sub_141A681E0(world, dirBufB), angleB, snap->sunBlockB);

    float extra = sub_14113F340(world);
    sub_141ADAA00(extra, snap->extraBlock);

    sub_141503060(&sun.x, &rigDir.x, outCtx);
    Vec3 camCopy = world->camPos;
    uint64_t guidCopy[2]{snap->ownerGuidLo, snap->ownerGuidHi};
    sub_141504E60(&camCopy.x, guidCopy, 2u);
}
