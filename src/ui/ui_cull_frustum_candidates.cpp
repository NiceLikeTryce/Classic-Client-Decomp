#include "wow/ui.h"

struct FrustumTargetLink {
    uint8_t pad00[0x18];
    uint8_t frustumPlane[0x40];
};

struct FrustumWorkspace {
    uint8_t primaryBuf[0x6000];
    uint8_t secondaryBuf[0x27800];
    void* primaryPtr;
    void* secondaryPtr;
    uint32_t flags0;
    uint32_t flags1;
    uint32_t flags2;
    uint32_t hitCount;
    uint32_t pad2D820;
    float scaleA;
    uint32_t zeroTail;
    float matrixRow0[4];
    float matrixRow1[4];
    float matrixRow2[4];
    float matrixScale;
};

extern const float g_frustumIdentityRow0_1425E7710[4]; // 0x1425E7710
extern const float g_frustumIdentityRow1_1425E7720[4]; // 0x1425E7720

// 0x141B22910
extern "C" void sub_141B22910(void* a, void* b, void* c, FrustumWorkspace* work, FrustumTargetLink* link);
// 0x141A52E90
extern "C" void sub_141A52E90(FrustumWorkspace* work, void* outHits, uint8_t* frustum, uint32_t count);

// 0x141b21de0 (252B) - ui_cull_frustum_candidates
extern "C" bool sub_141B21DE0(void* a, void* b, void* c, void* outHits, FrustumTargetLink* link) {
    FrustumWorkspace work;
    work.primaryPtr = work.primaryBuf;
    work.secondaryPtr = work.secondaryBuf;
    work.flags0 = 0;
    work.flags1 = 0;
    work.flags2 = 0;
    work.hitCount = 0;
    work.scaleA = 1.0f;
    work.zeroTail = 0;
    for (int i = 0; i < 4; ++i) {
        work.matrixRow0[i] = g_frustumIdentityRow0_1425E7710[i];
        work.matrixRow1[i] = g_frustumIdentityRow1_1425E7720[i];
        work.matrixRow2[i] = 0.0f;
    }
    work.matrixScale = 1.0f;

    sub_141B22910(a, b, c, &work, link);
    if (work.hitCount == 0) {
        return false;
    }

    uint8_t* frustum = reinterpret_cast<uint8_t*>(link->frustumPlane) + 0x1B0;
    sub_141A52E90(&work, outHits, frustum, 6u);
    return true;
}
