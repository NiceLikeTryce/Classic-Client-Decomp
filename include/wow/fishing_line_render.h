#pragma once

#include <wow/types.h>
#include <wow/positioner_orient.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct FishingLineRenderColors {
    float pad00[22];
    float colorB;
    float colorG;
    float colorR;
};
static_assert(offsetof(FishingLineRenderColors, colorB) == 22 * 4, "colorB offset");
static_assert(offsetof(FishingLineRenderColors, colorR) == 24 * 4, "colorR offset");

struct FishingLineEffectState {
    u8 pad00[40];
    PosGuid16 bobberOwnerGuid;
};
static_assert(offsetof(FishingLineEffectState, bobberOwnerGuid) == 40, "bobberOwnerGuid offset");

int64_t EffectRenderFishingLine(void* rodModel,
                                const FishingLineRenderColors* colors,
                                const FishingLineEffectState* effectState);

} // namespace wow
