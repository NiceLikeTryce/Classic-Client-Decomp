// 0x141507070 (545B) - unit_init_lightbuffer_shadow_state  [real=0x141507070]
// Matches 0x141507070: sets up primary and optional half-res shadow denoise targets for the LightBuffer pass.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitTexDesc {
    uint8_t format;
    uint8_t pad01[3];
    uint32_t word04;
    uint32_t word08;
    uint8_t flagC;
    uint8_t flagD;
    uint8_t flagE;
    uint8_t flagF;
    uint32_t tail;
};
static_assert(sizeof(UnitTexDesc) == 0x14, "UnitTexDesc size");

struct UnitTexSource {
    uint8_t pad00[0x40];
    void* meta;
};
static_assert(offsetof(UnitTexSource, meta) == 0x40, "meta offset");

struct UnitTexTarget {
    uint64_t dims;
    UnitTexDesc desc;
    uint8_t pad1C[0xAC];
    void* handle;
};
static_assert(offsetof(UnitTexTarget, desc) == 0x08, "desc offset");
static_assert(offsetof(UnitTexTarget, handle) == 0xC8, "handle offset");

struct UnitRenderCaps {
    uint8_t pad00[0xAF];
    uint8_t tier;
};
static_assert(offsetof(UnitRenderCaps, tier) == 0xAF, "tier offset");

struct UnitAuxTargets {
    uint8_t pad00[0x60];
    void* handle60;
    uint8_t pad68[0x30];
    void* handle98;
    uint8_t padA0[0x30];
    void* handleD0;
    uint8_t padD8[0x88];
    uint8_t target160Bytes[0x14];
    uint16_t flag174;
};
static_assert(offsetof(UnitAuxTargets, handle60) == 0x60, "handle60 offset");
static_assert(offsetof(UnitAuxTargets, handle98) == 0x98, "handle98 offset");
static_assert(offsetof(UnitAuxTargets, handleD0) == 0xD0, "handleD0 offset");
static_assert(offsetof(UnitAuxTargets, target160Bytes) == 0x160, "target160 offset");
static_assert(offsetof(UnitAuxTargets, flag174) == 0x174, "flag174 offset");

struct UnitLightBufferState {
    void* activeHandle;
    UnitTexTarget mainTarget;
    uint8_t padD8[0x20];
    uint8_t denoisePass[0x38];
    UnitTexSource* srcPtr;
    uint64_t srcDims;
    UnitTexTarget halfTarget;
    uint8_t pad210[0x20];
    void* auxHandle60;
    void* auxHandle98;
    void* auxHandleD0;
    UnitTexSource* auxSrc;
    uint64_t auxDims;
    uint8_t useDenoise;
    uint8_t useHalfRes;
};
static_assert(offsetof(UnitLightBufferState, mainTarget) == 0x08, "mainTarget offset");
static_assert(offsetof(UnitLightBufferState, denoisePass) == 0xF8, "denoisePass offset");
static_assert(offsetof(UnitLightBufferState, srcPtr) == 0x130, "srcPtr offset");
static_assert(offsetof(UnitLightBufferState, srcDims) == 0x138, "srcDims offset");
static_assert(offsetof(UnitLightBufferState, halfTarget) == 0x140, "halfTarget offset");
static_assert(offsetof(UnitLightBufferState, auxHandle60) == 0x230, "auxHandle60 offset");
static_assert(offsetof(UnitLightBufferState, auxHandle98) == 0x238, "auxHandle98 offset");
static_assert(offsetof(UnitLightBufferState, auxHandleD0) == 0x240, "auxHandleD0 offset");
static_assert(offsetof(UnitLightBufferState, auxSrc) == 0x248, "auxSrc offset");
static_assert(offsetof(UnitLightBufferState, auxDims) == 0x250, "auxDims offset");
static_assert(offsetof(UnitLightBufferState, useDenoise) == 0x258, "useDenoise offset");
static_assert(offsetof(UnitLightBufferState, useHalfRes) == 0x259, "useHalfRes offset");

} // namespace

extern "C" uint32_t sub_1414EDC30(uint32_t mode);
extern "C" UnitRenderCaps* sub_1403E3590();
extern "C" const uint32_t* sub_1414FD4C0(uint8_t* outBuf, uint32_t kind);
extern "C" uint64_t* sub_1403E77D0(void* src, void* outDims);
extern "C" void sub_14150B6B0(UnitTexTarget* target, void* meta);
extern "C" void sub_1414EC6D0(void* target);
extern "C" void sub_1414ECC70(void* pass, const char* name, const uint64_t* dims, const void* desc);
extern "C" void sub_1414EC810(void* pass);

extern "C" uint32_t g_unit_shadow_quality_flags;

extern "C" void unit_init_lightbuffer_shadow_state(
    UnitLightBufferState* state,
    UnitTexSource* src,
    UnitAuxTargets* aux) {
    uint32_t caps = sub_1414EDC30((g_unit_shadow_quality_flags >> 3) & 3u);
    uint8_t useDenoise = ((caps & 2u) != 0 && sub_1403E3590()->tier >= 2u) ? 1u : 0u;

    uint8_t fmtBuf[8]{};
    uint32_t fmt = *sub_1414FD4C0(fmtBuf, 2u);
    uint8_t useHalfRes = (useDenoise == 1u && (caps & 4u) != 0) ? 1u : 0u;

    UnitTexDesc desc{};
    desc.format = static_cast<uint8_t>(fmt);
    desc.flagC = 1u;
    desc.flagE = 1u;

    uint64_t dims = 0;
    sub_1403E77D0(src, &dims);

    int32_t w = static_cast<int32_t>(dims);
    int32_t h = static_cast<int32_t>(dims >> 32);
    uint64_t halfDims = (static_cast<uint64_t>((h + 1) / 2) << 32) |
                        static_cast<uint32_t>((w + 1) / 2);

    state->mainTarget.dims = dims;
    state->mainTarget.desc = desc;
    sub_14150B6B0(&state->mainTarget, src->meta);
    sub_1414EC6D0(&state->mainTarget);

    state->srcDims = dims;
    state->srcPtr = src;

    if (useDenoise == 1u) {
        uint64_t chosenDims = (useHalfRes != 0) ? halfDims : dims;
        if (useHalfRes != 0) {
            UnitTexSource* auxSrc = (aux->flag174 == 0)
                ? nullptr
                : reinterpret_cast<UnitTexSource*>(aux->target160Bytes);
            state->auxSrc = auxSrc;
            state->auxDims = chosenDims;
            state->halfTarget.dims = chosenDims;
            state->auxHandle60 = aux->handle60;

            UnitTexDesc halfDesc{};
            halfDesc.format = 12u;
            halfDesc.flagC = 1u;
            halfDesc.flagE = 1u;
            state->halfTarget.desc = halfDesc;
            sub_14150B6B0(&state->halfTarget, auxSrc->meta);
            sub_1414EC6D0(&state->halfTarget);
        }

        UnitTexDesc passDesc{};
        passDesc.format = 12u;
        passDesc.flagD = 1u;
        passDesc.flagE = 1u;
        sub_1414ECC70(state->denoisePass, "LightBuffer shadow denoise", &dims, &passDesc);
        sub_1414EC810(state->denoisePass);

        state->auxHandle98 = aux->handle98;
        state->auxHandleD0 = aux->handleD0;
        state->activeHandle = state->mainTarget.handle;
    }

    state->useDenoise = useDenoise;
    state->useHalfRes = useHalfRes;
}
