#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldFrameEffectHost {
    u8 pad00[840];
    void* sceneEffectTarget;
};
static_assert(offsetof(WorldFrameEffectHost, sceneEffectTarget) == 840, "sceneEffectTarget offset");

u8 WorldFrameUpdateZoneAreaEffect(WorldFrameEffectHost* worldFrame, u32 areaId);

} // namespace wow
