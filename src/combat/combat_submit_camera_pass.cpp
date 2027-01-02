#include "wow/combat.h"

namespace {

struct CameraPassOwner {
    uint8_t pad00[0x10];
    void* target;
};

struct PassMat4 {
    float r0[4];
    float r1[4];
    float r2[4];
    float r3[4];
};

} // namespace

// 0x1425E76E0
extern const float g_passIdentityR0_1425E76E0[4];
// 0x1425E76F0
extern const float g_passIdentityR1_1425E76F0[4];
// 0x1425E7710
extern const float g_passIdentityR2_1425E7710[4];
// 0x1425E7720
extern const float g_passIdentityR3_1425E7720[4];
// 0x142F3FB60
extern void* g_cameraPassCtx_142F3FB60;

// 0x141A4E590
extern "C" void sub_141A4E590(void* target, void* outMat);
// 0x141A4E330
extern "C" void sub_141A4E330(void* target, void* outMat);
// 0x14194AC40
extern "C" uint8_t* sub_14194AC40();
// 0x1410E6870
extern "C" void sub_1410E6870();
// 0x1414DEA40
extern "C" void sub_1414DEA40(void* ctx, const void* paramA, const void* paramB,
                              const void* matA, const void* matB, void* cb);

// 0x1410e7800 (199B) - combat_submit_camera_pass
extern "C" void sub_1410E7800(void* rawOwner) {
    auto* owner = static_cast<CameraPassOwner*>(rawOwner);
    PassMat4 matA{};
    PassMat4 matB{};
    for (int i = 0; i < 4; ++i) {
        matA.r0[i] = g_passIdentityR0_1425E76E0[i];
        matA.r1[i] = g_passIdentityR1_1425E76F0[i];
        matA.r2[i] = g_passIdentityR2_1425E7710[i];
        matA.r3[i] = g_passIdentityR3_1425E7720[i];
        matB.r0[i] = g_passIdentityR0_1425E76E0[i];
        matB.r1[i] = g_passIdentityR1_1425E76F0[i];
        matB.r2[i] = g_passIdentityR2_1425E7710[i];
        matB.r3[i] = g_passIdentityR3_1425E7720[i];
    }
    sub_141A4E590(owner->target, &matA);
    sub_141A4E330(owner->target, &matB);
    uint8_t* camA = sub_14194AC40();
    uint8_t* camB = sub_14194AC40();
    sub_1414DEA40(g_cameraPassCtx_142F3FB60, camB + 0x30, camA + 0x3C, &matA, &matB,
                  reinterpret_cast<void*>(&sub_1410E6870));
}
