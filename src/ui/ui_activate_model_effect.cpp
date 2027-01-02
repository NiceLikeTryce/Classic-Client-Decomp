// 0x14195d250 (331B) - ui_activate_model_effect  [real=0x14195d250]
// Matches 0x14195d250: marks model effect dirty, records timestamp/sound handle, configures animation parameters, and binds the resolved model resource.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiModelEffect {
    uint8_t pad00[0x48];
    void* modelHandle;
    uint32_t startMs;
    uint32_t soundHandle;
    void* resource;
    uint32_t soundId;
    uint8_t pad64[0x44];
    uint32_t flags;
};
static_assert(offsetof(UiModelEffect, modelHandle) == 0x48, "modelHandle offset");
static_assert(offsetof(UiModelEffect, startMs) == 0x50, "startMs offset");
static_assert(offsetof(UiModelEffect, soundHandle) == 0x54, "soundHandle offset");
static_assert(offsetof(UiModelEffect, resource) == 0x58, "resource offset");
static_assert(offsetof(UiModelEffect, soundId) == 0x60, "soundId offset");
static_assert(offsetof(UiModelEffect, flags) == 0xA8, "flags offset");

struct UiVec3 {
    float x;
    float y;
    float z;
};

} // namespace

extern "C" uint32_t sub_14097AA80();
extern "C" uint8_t sub_14152A080();
extern "C" uint32_t sub_1415256F0(uint32_t soundId);
extern "C" void sub_141A56DA0(
    void* handle,
    int32_t arg1,
    uint32_t arg2,
    int32_t arg3,
    uint32_t arg4,
    float speedA,
    uint32_t arg6,
    uint32_t arg7,
    uint8_t mode,
    uint16_t flags,
    uint32_t arg10,
    float speedB);
extern "C" void sub_141A56CD0(void* handle, uint8_t enable);
extern "C" void* sub_141955750(UiModelEffect* effect);
extern "C" void sub_141A57D10(void* anim, float blend, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint8_t flag);
extern "C" void sub_141A57830(void* anim, const UiVec3* pos, float blend);
extern "C" void* sub_141A55D80(void* handle, uint32_t arg1);
extern "C" void sub_141A56A30(void* handle);
extern "C" void sub_1406C2A40(void* resource);
extern "C" void sub_141964160(UiModelEffect* effect);

extern "C" uint32_t ui_activate_model_effect(UiModelEffect* effect) {
    effect->flags |= 4u;
    effect->startMs = sub_14097AA80();

    uint32_t soundHandle = 0u;
    if (effect->soundId != 0u && sub_14152A080() != 0u) {
        soundHandle = sub_1415256F0(effect->soundId);
    }
    effect->soundHandle = soundHandle;

    sub_141A56DA0(effect->modelHandle, -1, 0u, -1, 0u, 1.0f, 1u, 0u, 5u, 0u, 0u, 1.0f);
    sub_141A56CD0(effect->modelHandle, 1u);
    sub_141A56CD0(effect->modelHandle, 1u);

    void* animA = sub_141955750(effect);
    sub_141A57D10(animA, 0.001f, 0u, 0u, 0u, 1u);

    UiVec3 zeroPos{};
    void* animB = sub_141955750(effect);
    sub_141A57830(animB, &zeroPos, 0.001f);

    void* resource = sub_141A55D80(effect->modelHandle, 0u);
    if (resource == nullptr) {
        sub_141A56A30(effect->modelHandle);
        effect->modelHandle = nullptr;
        return 0u;
    }

    sub_1406C2A40(resource);
    effect->resource = resource;
    sub_141964160(effect);
    return 1u;
}
