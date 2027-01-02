#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

constexpr const char* kActionCamFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraActionCam.cpp";

struct Vec3f {
    float x;
    float y;
    float z;
};

struct UnitFlagsBlock {
    uint8_t pad00[0x58];
    uint32_t flags58;
    uint8_t pad5C[0x7C];
    uint64_t mountState;
};

struct TargetObjVtbl {
    uint8_t pad00[0x1C0];
    void (*getPosition)(void* obj, Vec3f* outPos);
};

struct TargetObj {
    TargetObjVtbl* vtbl;
    uint8_t pad08[0x190];
    UnitFlagsBlock* unitData;
};

struct ActionCamState {
    uint8_t pad00[0x350];
    float currentZoom;
    float pad354;
    float pad358;
    float minZoom;
};

}  // namespace

extern "C" {
extern float g_actionCamSpeedFactor;   // 0x142BC16F0
extern float g_actionCamBlendFactor;   // 0x142BC16F4

float sub_14195E530(ActionCamState* cam);
float sub_14195E570(ActionCamState* cam);
TargetObj* sub_141484770(const void* guidPtr, uint32_t flag, const char* file, uint32_t line);
bool sub_141192300(UnitFlagsBlock* unitData, uint32_t mask);
float sub_1411910C0(UnitFlagsBlock* unitData);
float sub_141192760(UnitFlagsBlock* unitData);
void* sub_1402133E0();
void sub_141A4EAA0(
    void* world,
    Vec3f* outHit,
    const Vec3f* startPos,
    const Vec3f* offsetPos,
    float* outFraction,
    uint64_t hitMask);
}

// 0x141A38130 (819B) - ui_update_action_cam_zoom
void ui_update_action_cam_zoom(ActionCamState* cam, const uint8_t* targetRef) {
    if (targetRef == nullptr) {
        cam->currentZoom = 1.0f;
        return;
    }

    const float baseZoom = sub_14195E530(cam);
    const float maxZoom = sub_14195E570(cam);
    TargetObj* target = sub_141484770(targetRef + 8, 8, kActionCamFile, 0x107);
    if (target == nullptr) {
        cam->currentZoom = baseZoom;
        return;
    }

    UnitFlagsBlock* unitData = target->unitData;
    float desiredZoom = baseZoom;
    if (unitData->mountState != 0 && !sub_141192300(unitData, 0x80)) {
        if (sub_141192300(unitData, 0x200) || (unitData->flags58 & 0x9100000U) != 0) {
            desiredZoom = maxZoom;
        } else if ((unitData->flags58 & 0x800U) != 0) {
            const float minFloor = (cam->minZoom > baseZoom) ? cam->minZoom : baseZoom;
            desiredZoom = minFloor;
            float speed = sub_1411910C0(unitData);
            if (speed > 0.0f) {
                const float refSpeed = sub_141192760(unitData);
                speed -= refSpeed * g_actionCamSpeedFactor;
                if (speed > 0.0f) {
                    float t = speed / (refSpeed * g_actionCamBlendFactor);
                    if (t < 0.0f) {
                        t = 0.0f;
                    } else if (t >= 1.0f) {
                        t = 1.0f;
                    }
                    const float blended = (1.0f - t) * baseZoom + t * maxZoom;
                    desiredZoom = (blended > minFloor) ? blended : minFloor;
                }
            }
        }
    }

    if (std::fabsf(desiredZoom - baseZoom) < 9.5367431640625e-07f ||
        std::fabsf(desiredZoom - cam->currentZoom) < 9.5367431640625e-07f) {
        return;
    }

    Vec3f hitPos = {};
    target->vtbl->getPosition(target, &hitPos);
    Vec3f startPos = { hitPos.x, hitPos.y, hitPos.z - 10.0f };
    Vec3f offsetPos = { 0.0f, 0.0f, 0.0f };
    float fraction = 1.0f;

    void* world = sub_1402133E0();
    if (world != nullptr) {
        sub_141A4EAA0(world, &hitPos, &startPos, &offsetPos, &fraction, 0x151);
        if (std::fabsf(fraction - 1.0f) < 2.384185791015625e-07f) {
            return;
        }
        cam->currentZoom = (1.0f - fraction) * baseZoom + fraction * desiredZoom;
    } else {
        cam->currentZoom = desiredZoom;
    }
}
