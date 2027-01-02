#include "wow/render.h"

#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u16 = uint16_t;
using u32 = uint32_t;
using u64 = uint64_t;

struct RndExtent {
    i32 width;
    i32 height;
};

struct RndTargetDesc {
    u8 format;
    u8 pad1[3];
    u32 flagsA;
    u32 flagsB;
    u8 hasMsaa;
    u8 modeFlag;
    u16 mipFlag;
    u32 sampleCount;
};

struct RndSurfaceSlot {
    u64 extentPacked;
    RndTargetDesc desc;
    u8 pad1C[0xAC];
    void* resource;
    u8 padD0[0x28];
};

struct RndSourceSurface {
    u8 pad0[0x40];
    void* backing;
    u8 pad48[0x18];
    void* handleA;
    u8 pad68[0x30];
    void* handleB;
    u8 padA0[0x30];
    void* handleC;
    u8 padD8[0x88];
    RndSourceSurface* msaaResolve;
    u8 pad168[0x0C];
    u16 msaaActive;
};

struct RndDeviceCaps {
    u8 pad0[0xAF];
    u8 shaderModel;
};

struct RndRenderTargetPair {
    void* primaryResource;
    RndSurfaceSlot colorSlot;
    u8 padF8[0x38];
    RndSourceSurface* colorSource;
    u64 baseExtentPacked;
    RndSurfaceSlot depthSlot;
    void* handleA;
    void* handleB;
    void* handleC;
    RndSourceSurface* resolvedSource;
    u64 activeExtentPacked;
    u8 useStereo;
    u8 useHalfRes;
};

extern "C" {
extern u32 g_rnd_feature_bits;
u32 rnd_query_caps_flags(u32 level);
RndDeviceCaps* rnd_get_device_caps(void);
u32* rnd_get_default_fmt(u32* outFmt, i32 mode);
void rnd_query_extent(RndSourceSurface* src, RndExtent* outExtent);
void rnd_surface_configure(RndSurfaceSlot* slot, void* backing);
void rnd_surface_allocate(RndSurfaceSlot* slot);
void rnd_aux_target_init(void* slot, const void* tag, RndExtent* extent, RndTargetDesc* desc);
void rnd_aux_target_commit(void* slot);
}

inline u64 pack_half_extent(const RndExtent& ext) {
    u32 hw = static_cast<u32>((ext.width + 1) / 2);
    u32 hh = static_cast<u32>((ext.height + 1) / 2);
    return (static_cast<u64>(hh) << 32) | static_cast<u64>(hw);
}

} // namespace

// 0x141507070 (real 0x141507C70, 545B) — Render target pair & half-res depth setup
extern "C" void rnd_target_pair_setup(RndRenderTargetPair* pair, RndSourceSurface* colorSrc, RndSourceSurface* depthSrc) {
    u32 caps = rnd_query_caps_flags((g_rnd_feature_bits >> 3) & 3u);
    u8 useStereo = 0;
    if ((caps & 2u) != 0 && rnd_get_device_caps()->shaderModel >= 2) {
        useStereo = 1;
    }

    u32 defaultFmt = 0;
    rnd_get_default_fmt(&defaultFmt, 2);

    u8 useHalfRes = (useStereo == 1 && (caps & 4u) != 0) ? 1 : 0;

    RndTargetDesc colorDesc{};
    colorDesc.format = static_cast<u8>(defaultFmt & 0xFFu);
    colorDesc.hasMsaa = 1;
    colorDesc.mipFlag = 1;

    RndExtent ext{};
    rnd_query_extent(colorSrc, &ext);
    u64 fullPacked = (static_cast<u64>(static_cast<u32>(ext.height)) << 32) | static_cast<u32>(ext.width);
    u64 halfPacked = pack_half_extent(ext);
    u64 targetPacked = useHalfRes ? halfPacked : fullPacked;

    pair->colorSlot.extentPacked = fullPacked;
    pair->colorSlot.desc = colorDesc;
    rnd_surface_configure(&pair->colorSlot, colorSrc->backing);
    rnd_surface_allocate(&pair->colorSlot);
    pair->baseExtentPacked = fullPacked;
    pair->colorSource = colorSrc;

    if (useStereo == 1) {
        RndSourceSurface* chosenDepth = colorSrc;
        if (useHalfRes) {
            chosenDepth = (depthSrc->msaaActive != 0) ? depthSrc->msaaResolve : nullptr;
        }
        pair->resolvedSource = chosenDepth;
        pair->activeExtentPacked = targetPacked;
        pair->depthSlot.extentPacked = targetPacked;
        pair->handleA = depthSrc->handleA;

        RndTargetDesc depthDesc{};
        depthDesc.format = 0x0C;
        depthDesc.hasMsaa = 1;
        depthDesc.mipFlag = 1;
        pair->depthSlot.desc = depthDesc;
        rnd_surface_configure(&pair->depthSlot, chosenDepth->backing);
        rnd_surface_allocate(&pair->depthSlot);

        RndTargetDesc auxDesc{};
        auxDesc.format = 0x0C;
        auxDesc.hasMsaa = 1;
        auxDesc.mipFlag = 0x0100;
        static const char kAuxTag[] = "aux_depth";
        rnd_aux_target_init(&pair->padF8, kAuxTag, &ext, &auxDesc);
        rnd_aux_target_commit(&pair->padF8);

        pair->handleB = depthSrc->handleB;
        pair->handleC = depthSrc->handleC;
    }

    pair->primaryResource = pair->colorSlot.resource;
    pair->useStereo = useStereo;
    pair->useHalfRes = useHalfRes;
}
