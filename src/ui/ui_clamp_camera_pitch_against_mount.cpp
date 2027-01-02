// 0x1419634e0 (435B) - ui_clamp_camera_pitch_against_mount  [real=0x1419634e0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CameraCvarEntry {
    uint8_t head[0x58];
    float valueF;
    uint32_t valueI;
};

extern CameraCvarEntry* g_cameraClampEnabledCvar;
extern CameraCvarEntry* g_cameraMinPitchCvar;
extern CameraCvarEntry* g_cameraMaxPitchCvar;
extern void* g_cameraTargetOwner;

void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, int32_t line);
int32_t sub_1413C2B80(void* mountInfo);
void sub_14026BB30(void* owner, uint32_t cameraSlot, float pitch);
}

namespace {

struct CameraStateBlock {
    uint8_t head[0x98];
    uint64_t guidLo;
    uint64_t guidHi;
    uint32_t cameraFlags;
};

struct UnitCameraSub {
    uint8_t head[0x5c];
    uint32_t movementFlags;
};

struct UnitCameraObject {
    uint8_t head[0x198];
    UnitCameraSub* sub;
    uint8_t mid[0xe670];
    void* mountInfo;
};

struct PlayerAlphaInfo {
    uint8_t head[0x47];
    uint8_t alphaA;
    uint8_t mid[0x6e8];
    uint8_t alphaB;
};

struct PlayerCameraObject {
    uint8_t head[0xe9a0];
    PlayerAlphaInfo* alphaInfo;
};

static_assert(offsetof(CameraCvarEntry, valueF) == 0x58, "valueF offset");
static_assert(offsetof(CameraCvarEntry, valueI) == 0x5c, "valueI offset");
static_assert(offsetof(CameraStateBlock, guidLo) == 0x98, "guidLo offset");
static_assert(offsetof(CameraStateBlock, cameraFlags) == 0xa8, "cameraFlags offset");
static_assert(offsetof(UnitCameraObject, sub) == 0x198, "sub offset");
static_assert(offsetof(UnitCameraObject, mountInfo) == 0xe810, "mountInfo offset");
static_assert(offsetof(PlayerAlphaInfo, alphaA) == 0x47, "alphaA offset");
static_assert(offsetof(PlayerAlphaInfo, alphaB) == 0x730, "alphaB offset");
static_assert(offsetof(PlayerCameraObject, alphaInfo) == 0xe9a0, "alphaInfo offset");

} // namespace

void ui_clamp_camera_pitch_against_mount(void* cameraPtr, float pitch,
                                         uint32_t cameraSlot, int32_t forceWrite) {
    static const char kSourceFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";
    auto* cam = static_cast<CameraStateBlock*>(cameraPtr);

    auto* unit = static_cast<UnitCameraObject*>(
        sub_141484770(&cam->guidLo, 0x08u, kSourceFile, 0x1464));
    auto* player = static_cast<PlayerCameraObject*>(
        sub_141484770(&cam->guidLo, 0x10u, kSourceFile, 0x1465));

    if (unit && unit->mountInfo && sub_1413C2B80(unit->mountInfo) != 0) {
        return;
    }

    const uint32_t flags = cam->cameraFlags;
    if ((flags & 0x100u) == 0 && (flags & 0x600000u) != 0 && g_cameraClampEnabledCvar->valueI != 0) {
        if (player) {
            uint8_t maxAlpha = player->alphaInfo->alphaA;
            if (maxAlpha <= player->alphaInfo->alphaB) {
                maxAlpha = player->alphaInfo->alphaB;
            }
            if (maxAlpha >= 100) {
                maxAlpha = 100;
            }
            if (static_cast<float>(maxAlpha) * 0.01f != 0.0f) {
                goto maybe_commit;
            }
        }

        const float degToRad = 0.017453292f;
        const float minPitch = g_cameraMinPitchCvar->valueF * degToRad;
        const float maxPitch = g_cameraMaxPitchCvar->valueF * degToRad;

        if ((flags & 0x400000u) != 0 && minPitch < 0.0f && pitch < 0.0f && pitch > minPitch) {
            pitch = 0.0f;
            forceWrite = 1;
        }
        if ((flags & 0x200000u) != 0 && maxPitch > 0.0f) {
            if (!unit || ((unit->sub->movementFlags >> 8) & 1u) != 0) {
                if (pitch > 0.0f && pitch < maxPitch) {
                    pitch = 0.0f;
                    forceWrite = 1;
                }
            }
        }
    }

maybe_commit:
    if (forceWrite != 0) {
        sub_14026BB30(&g_cameraTargetOwner, cameraSlot, pitch);
    }
}
