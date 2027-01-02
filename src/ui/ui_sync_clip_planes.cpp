#include "wow/ui.h"

#include <algorithm>
#include <cstdint>

// 0x141A6C600 (447B) - ui_sync_clip_planes_141A6C600

extern "C" {
float sub_141A6E330(float v);
float sub_141A6E350(float v);
float sub_141A6E370(float v);
float sub_141A6E390();
float sub_141A6E500();
float sub_141A6E510();
float sub_141A6E520();
void sub_141A6E530();
}

namespace {

constexpr float kCapFarClip = 4400.0f;
constexpr float kCapFogMid = 777.0f;
constexpr float kCapFogOutdoor = 1300.0f;
constexpr float kFogMargin = 66.666664f;

struct Vec3 {
    float x;
    float y;
    float z;
};

struct ZoneExtra {
    uint8_t pad00[0x5C];
    uint32_t flags;
};

struct SceneObj {
    uint8_t pad00[0x24];
    uint8_t flags24;
    uint8_t pad25[0x03];
    ZoneExtra* zoneExtra;
};

struct ClipHost {
    uint8_t pad00[0x10];
    SceneObj* scenes[2];
    uint32_t activeIdx;
    uint8_t pad24[0x7C];
    float activeFar;
    float activeNear;
    uint8_t padA8[0x544];
    Vec3 camPos;
    Vec3 camDir;
    float nearClip;
    float farClip;
    float detailClip;
    float fogStart;
    float extraFloat;
    float camParam;
    uint8_t pad61C[0x1FC];
    float minFar;
    float minDetail;
    float minZone;
    uint8_t pad824[0x08];
    float minFog;
};

}  // namespace

void ui_sync_clip_planes_141A6C600(ClipHost* host, const Vec3* camPos, const Vec3* camDir,
                                   float extraFloat, float camParam) {
    sub_141A6E530();
    host->nearClip = sub_141A6E390();

    float farVal = sub_141A6E500();
    SceneObj* active = host->scenes[host->activeIdx];
    if (active && (active->flags24 & 2u) != 0 && farVal >= kCapFarClip) {
        farVal = kCapFarClip;
    }
    farVal = std::max({host->minFar, farVal, host->minDetail, host->minZone});
    host->farClip = sub_141A6E330(farVal);

    float fogVal = sub_141A6E520();
    active = host->scenes[host->activeIdx];
    if (active) {
        if ((active->flags24 & 2u) != 0 && fogVal >= kCapFogMid) {
            fogVal = kCapFogMid;
        }
        if ((!active->zoneExtra || (active->zoneExtra->flags & 0x100u) == 0) &&
            fogVal >= kCapFogOutdoor) {
            fogVal = kCapFogOutdoor;
        }
    }
    float fogClamped = std::max(host->minFog, fogVal);
    if (fogClamped >= host->farClip) {
        fogClamped = host->farClip - kFogMargin;
    }
    host->fogStart = sub_141A6E370(fogClamped);

    float detailVal = sub_141A6E510();
    active = host->scenes[host->activeIdx];
    if (active && (active->flags24 & 2u) != 0 && detailVal >= kCapFarClip) {
        detailVal = kCapFarClip;
    }
    detailVal = std::max({host->minFar, detailVal, host->minDetail});
    host->detailClip = sub_141A6E350(detailVal);

    host->extraFloat = extraFloat;
    host->camParam = camParam;
    host->camPos = *camPos;
    host->camDir = *camDir;
    host->activeFar = host->farClip;
    host->activeNear = host->nearClip;
}
