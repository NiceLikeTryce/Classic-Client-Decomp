#include "wow/unit.h"

#include <cstdint>

extern "C" {
uint32_t sub_141525D40(uint32_t handle); // 0x141525D40
void sub_1415326A0(uint32_t handle, uint32_t flag); // 0x1415326A0
void sub_140A0A3F0(void* params); // 0x140A0A3F0
bool sub_14152A200(uint32_t soundId); // 0x14152A200
void sub_14152B290(uint32_t soundId, const void* pos, const void* params,
                   uint32_t* outHandle, uint64_t a, uint8_t b, uint64_t c); // 0x14152B290
void sub_1409C4F40(void* params); // 0x1409C4F40
}

namespace {

struct SoundPosProvider {
    using GetPosFn = void (*)(SoundPosProvider*, float*);
    using GetFlagFn = uint8_t (*)(SoundPosProvider*);
    uintptr_t* vtbl; // +0x00
};

struct UnitAmbientOwner {
    uint8_t pad00[0x30];
    SoundPosProvider* posProvider; // +0x30
    uint8_t pad38[0x338];
    uint32_t soundHandle; // +0x370
};

} // namespace

// 0x1413FBBF0 (240B) - unit_restart_ambient_sound
void unit_restart_ambient_sound(UnitAmbientOwner* owner, uint32_t soundId) {
    if (sub_141525D40(owner->soundHandle) == soundId) {
        return;
    }

    sub_1415326A0(owner->soundHandle, 0u);
    owner->soundHandle = 0;

    float pos[4];
    SoundPosProvider* provider = owner->posProvider;
    reinterpret_cast<SoundPosProvider::GetPosFn>(provider->vtbl[0x08 / 8])(provider, pos);

    uint8_t params[0x170];
    sub_140A0A3F0(params);
    *reinterpret_cast<uint32_t*>(params + 0x24) = 0x6Du;
    bool isLoop = sub_14152A200(soundId);
    params[0x15D] = 1;
    uint32_t mode = isLoop ? 6u : 1u;
    *reinterpret_cast<uint32_t*>(params + 0x138) = mode;
    *reinterpret_cast<uint32_t*>(params + 0x144) = mode;

    provider = owner->posProvider;
    params[0x15F] = reinterpret_cast<SoundPosProvider::GetFlagFn>(
        provider->vtbl[0x148 / 8])(provider);

    sub_14152B290(soundId, pos, params, &owner->soundHandle, 0u, 0u, 0u);
    sub_1409C4F40(params);
}
