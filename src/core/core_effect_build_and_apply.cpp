#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using f32 = float;

struct ColorQuad {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct EffectPassParams {
    u8 passType; // +0x00
    u8 pad01[3];
    u64 resourceLow; // +0x04
    u64 resourceHigh; // +0x0C
    u8 pad14[4];
    u64 tokenLow; // +0x18
    u16 tokenHigh; // +0x20
    u8 pad22[0x0E];
    ColorQuad primaryMin; // +0x30
    ColorQuad primaryMax; // +0x40
    ColorQuad secondaryMin; // +0x50
    ColorQuad secondaryMax; // +0x60
    f32 startRange; // +0x70
    f32 endRange; // +0x74
    u8 rangeEnabled; // +0x78
    u8 blendMode; // +0x79
    u8 pad7A[2];
    f32 fadeBias; // +0x7C
    f32 densityMin; // +0x80
    f32 densityMax; // +0x84
};

struct EffectSourceDesc {
    u8 pad00[0x10];
    ColorQuad primaryMin; // +0x10
    ColorQuad primaryMax; // +0x20
    ColorQuad secondaryMin; // +0x30
    ColorQuad secondaryMax; // +0x40
    f32 startRange; // +0x50
    f32 endRange; // +0x54
    f32 paramLow; // +0x58
    f32 fadeBias; // +0x5C
    f32 paramHigh; // +0x60
    f32 densityMin; // +0x64
    f32 densityMax; // +0x68
    u8 blendMode; // +0x6C
};

extern "C" const ColorQuad g_effectDefaultMin; // 0x142926DB0
extern "C" const ColorQuad g_effectDefaultMax; // 0x142926DC0
extern "C" const u64 g_effectDefaultResource; // 0x1427D6168
extern "C" const f32 g_effectDefaultDensityMin; // 0x1425E4858
extern "C" const f32 g_effectDefaultDensityMax; // 0x1425EF2A8

extern "C" void core_effect_fill_defaults(const EffectSourceDesc* src, EffectPassParams* out); // 0x1414AC3F0
extern "C" void core_effect_apply_to_target(void* target, const EffectPassParams* params, f32 weight); // 0x1423D3ED0
extern "C" u64 core_effect_lookup_handle(u16 handleId); // 0x1423C42A0
extern "C" void core_effect_set_handle_low(u64 handle, f32 val); // 0x1423DE160
extern "C" void core_effect_set_handle_high(u64 handle, f32 val); // 0x1423DE1E0

} // namespace

// 0x1414ACC70 (365B)
extern "C" void core_effect_build_and_apply(const EffectSourceDesc* src,
                                            const u16* handleIdPtr,
                                            const ColorQuad* scale,
                                            void* target,
                                            f32 weight) {
    EffectPassParams params{};
    params.primaryMin = g_effectDefaultMin;
    params.primaryMax = g_effectDefaultMax;
    params.secondaryMin = g_effectDefaultMin;
    params.secondaryMax = g_effectDefaultMax;
    params.densityMin = g_effectDefaultDensityMin;
    params.densityMax = g_effectDefaultDensityMax;
    params.resourceLow = g_effectDefaultResource;
    params.resourceHigh = g_effectDefaultResource;
    params.passType = 5;

    core_effect_fill_defaults(src, &params);

    params.primaryMin.r = src->primaryMin.r * scale->r;
    params.primaryMin.g = src->primaryMin.g * scale->g;
    params.primaryMin.b = src->primaryMin.b * scale->b;
    params.primaryMin.a = src->primaryMin.a * scale->a;
    params.primaryMax = src->primaryMax;
    params.secondaryMin.r = src->secondaryMin.r * scale->r;
    params.secondaryMin.g = src->secondaryMin.g * scale->g;
    params.secondaryMin.b = src->secondaryMin.b * scale->b;
    params.secondaryMin.a = src->secondaryMin.a * scale->a;
    params.secondaryMax = src->secondaryMax;
    params.startRange = src->startRange;
    params.endRange = src->endRange;
    params.rangeEnabled = (src->endRange > src->startRange) ? 1u : 0u;
    params.blendMode = src->blendMode;
    params.fadeBias = src->fadeBias;
    params.densityMin = src->densityMin;
    params.densityMax = src->densityMax;

    if (target != nullptr) {
        core_effect_apply_to_target(target, &params, weight);
        return;
    }

    const u64 handle = core_effect_lookup_handle(*handleIdPtr);
    const u16 tag = static_cast<u16>(handle >> 48);
    const u32 low = static_cast<u32>(handle);
    const u16 mid = static_cast<u16>(handle >> 32);
    if (tag == 0xffffu && low == 0xffffffffu && mid == 0u) {
        return;
    }
    core_effect_set_handle_low(handle, src->paramLow);
    core_effect_set_handle_high(handle, src->paramHigh);
}
