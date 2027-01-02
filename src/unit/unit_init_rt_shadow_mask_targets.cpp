// 0x141504960 (467B) - unit_init_rt_shadow_mask_targets  [real=0x141504960]
// Matches 0x141504960: creates raytraced shadow mask and denoise intermediate targets when RT shadows are enabled.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitRtTexDesc {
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
static_assert(sizeof(UnitRtTexDesc) == 0x14, "UnitRtTexDesc size");

#pragma pack(push, 4)
struct UnitRtShadowTargets {
    uint8_t passDenoise[0x28];
    void* handle28;
    uint8_t pad30[0x08];
    uint8_t passMask[0x28];
    void* handle60;
    uint8_t pad68[0x08];
    uint8_t passInter0[0x28];
    void* handle98;
    uint8_t padA0[0x08];
    uint8_t passInter1[0x28];
    void* handleD0;
    uint8_t padD8[0x08];
    uint64_t finalDims;
    UnitRtTexDesc descE8;
    UnitRtTexDesc descFC;
    uint8_t pad110[0x28];
    UnitRtTexDesc desc138;
    uint8_t pad14C[0x14];
    uint8_t tailBuf[0x20];
};
#pragma pack(pop)
static_assert(offsetof(UnitRtShadowTargets, handle28) == 0x28, "handle28 offset");
static_assert(offsetof(UnitRtShadowTargets, passMask) == 0x38, "passMask offset");
static_assert(offsetof(UnitRtShadowTargets, handle60) == 0x60, "handle60 offset");
static_assert(offsetof(UnitRtShadowTargets, passInter0) == 0x70, "passInter0 offset");
static_assert(offsetof(UnitRtShadowTargets, handle98) == 0x98, "handle98 offset");
static_assert(offsetof(UnitRtShadowTargets, passInter1) == 0xA8, "passInter1 offset");
static_assert(offsetof(UnitRtShadowTargets, handleD0) == 0xD0, "handleD0 offset");
static_assert(offsetof(UnitRtShadowTargets, finalDims) == 0xE0, "finalDims offset");
static_assert(offsetof(UnitRtShadowTargets, descE8) == 0xE8, "descE8 offset");
static_assert(offsetof(UnitRtShadowTargets, descFC) == 0xFC, "descFC offset");
static_assert(offsetof(UnitRtShadowTargets, desc138) == 0x138, "desc138 offset");
static_assert(offsetof(UnitRtShadowTargets, tailBuf) == 0x160, "tailBuf offset");

} // namespace

extern "C" void sub_1403E78B0(uint8_t* tailBuf);
extern "C" uint64_t* sub_1403E77D0(void* src, void* outDims);
extern "C" void sub_1414ECC70(void* pass, const char* name, const uint64_t* dims, const void* desc);
extern "C" void sub_1414EC810(void* pass);
extern "C" const uint8_t* sub_1414FD4C0(const void* desc, uint32_t flag);
extern "C" void sub_1414EC6D0(void* target);

extern "C" uint8_t g_unit_rt_shadows_enabled;
extern "C" uint8_t g_unit_rt_shadows_half_res;
extern "C" uint8_t g_unit_rt_shadows_extra_target;

extern "C" uint8_t unit_init_rt_shadow_mask_targets(void* src, UnitRtShadowTargets* dst) {
    dst->handle28 = nullptr;
    dst->handle60 = nullptr;
    dst->handle98 = nullptr;
    dst->handleD0 = nullptr;
    sub_1403E78B0(dst->tailBuf);

    if (g_unit_rt_shadows_enabled == 0u) {
        return 0u;
    }

    uint64_t fullDims = 0;
    sub_1403E77D0(src, &fullDims);

    int32_t w = static_cast<int32_t>(fullDims);
    int32_t h = static_cast<int32_t>(fullDims >> 32);
    uint64_t halfDims = (static_cast<uint64_t>((h + 1) / 2) << 32) |
                        static_cast<uint32_t>((w + 1) / 2);
    uint64_t maskDims = (g_unit_rt_shadows_half_res != 0u) ? halfDims : fullDims;

    UnitRtTexDesc passDesc{};
    passDesc.format = 12u;
    passDesc.flagD = 1u;
    passDesc.flagE = 1u;
    passDesc.flagF = 1u;

    sub_1414ECC70(dst->passMask, "RtShadowMask", &maskDims, &passDesc);
    sub_1414EC810(dst->passMask);

    sub_1414ECC70(dst, "RtShadowMask Denoise", &fullDims, &passDesc);
    sub_1414EC810(dst);

    passDesc.format = 0x17u;
    sub_1414ECC70(dst->passInter0, "RtShadowMask Denoise Intermediate 0", &maskDims, &passDesc);
    sub_1414EC810(dst->passInter0);

    passDesc.format = 0x15u;
    sub_1414ECC70(dst->passInter1, "RtShadowMask Denoise Intermediate 1", &maskDims, &passDesc);
    sub_1414EC810(dst->passInter1);

    if (g_unit_rt_shadows_extra_target != 0u) {
        uint8_t fmtBuf[8]{};
        const auto* fmtBytes = reinterpret_cast<const uint8_t*>(sub_1414FD4C0(fmtBuf, 0u));

        UnitRtTexDesc d{};
        d.format = fmtBytes[0];
        d.flagC = 1u;
        d.flagE = 1u;
        dst->descE8 = d;

        d.format = fmtBytes[1];
        dst->descFC = d;

        d.format = fmtBytes[4];
        d.tail = 1u;
        dst->desc138 = d;

        dst->finalDims = maskDims;
        sub_1414EC6D0(&dst->finalDims);
    }

    return 1u;
}
