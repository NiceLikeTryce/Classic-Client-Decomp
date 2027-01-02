#include "wow/render.h"
#include "wow/types.h"
#include <cstdint>
#include <intrin.h>

namespace wow {

struct GxStateDesc {
    u8 pad00[0x16];
    u16 stateMask; // +0x16
};

struct Dx12SamplerState {
    u8 pad00[0x18];
    u32 activeMask; // +0x18
};

struct Dx12DirtySamplerHost {
    u8 pad00[0x790];
    u8* cmdListBase;            // +0x790
    u8 pad798[0x90];
    Dx12SamplerState* state;    // +0x828
    void* slotsA[10];           // +0x830
    u8 pad880[0x178];
    u32 paramsA[10];            // +0x9F8
    u8 padA20[0xB8];
    u32 extraA[10];             // +0xAD8
    u8 padB00[0xBC];
    u32 dirtyMask;              // +0xBBC
};

extern "C" void gx_sync_state_1403f7ff0(void* dev, const GxStateDesc* desc); // 0x1403F7FF0
extern "C" void gx_unpack_rgba_14159aa00(float* outRgba, const u32* packed); // 0x14159AA00
extern "C" void gx_apply_color_mask_1403fb320(void* dev, u32 mask, const float* rgba, float depth, u8 stencil); // 0x1403FB320
extern "C" void dx12_bind_sampler_slot_140497490(void* cmdList, u32 slot, void* res, u32 param, u32 extra); // 0x140497490

// 0x1403F7D90 (269B) - RenderGxBindStateAndColor
void RenderGxBindStateAndColor(void* dev, const GxStateDesc* desc, u32 mask, u32 packedColor, float depth, u8 stencil) {
    gx_sync_state_1403f7ff0(dev, desc);
    float rgba[4] = {};
    gx_unpack_rgba_14159aa00(rgba, &packedColor);
    gx_apply_color_mask_1403fb320(dev, mask & desc->stateMask, rgba, depth, stencil);
}

// 0x14045D440 (241B) - RenderDx12FlushDirtySamplers
void RenderDx12FlushDirtySamplers(Dx12DirtySamplerHost* host) {
    const u32 active = host->state->activeMask;
    const u32 dirty = host->dirtyMask & active;
    if (dirty == 0) {
        return;
    }
    unsigned long first = 0;
    unsigned long last = 0;
    _BitScanForward(&first, dirty);
    _BitScanReverse(&last, dirty);
    host->dirtyMask &= ~active;

    for (u32 i = first; i <= last; ++i) {
        void* res = host->slotsA[i + 1];
        if (res) {
            dx12_bind_sampler_slot_140497490(host->cmdListBase + 0x20, i + 12u, res, host->paramsA[i], host->extraA[i]);
        }
    }
}

} // namespace wow
