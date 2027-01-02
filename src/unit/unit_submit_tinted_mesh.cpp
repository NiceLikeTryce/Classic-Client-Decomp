#include "wow/unit.h"

struct TintedMeshParams {
    uint8_t mode;          // 0x00
    uint8_t pad01[0x03];
    uint64_t pairA;        // 0x04
    uint64_t pairB;        // 0x0C
    uint8_t pad14[0x04];
    uint64_t zero18;       // 0x18
    uint16_t zero20;       // 0x20
    uint8_t pad22[0x0E];
    float colorRow0[4];    // 0x30
    float colorRow1[4];    // 0x40
    float colorRow2[4];    // 0x50
};

struct TintedMeshOwner {
    uint8_t pad00[0x10];
    float scaleRow0[4];
    float scaleRow1[4];
    float scaleRow2[4];
};

extern const float g_meshDefaultColor_1427D6180[4]; // 0x1427D6180
extern uint64_t g_meshDefaultPair_1427D6190;        // 0x1427D6190
extern const float g_meshDefaultScale_1427D61B0[4]; // 0x1427D61B0

// 0x1414AC3F0
extern "C" void sub_1414AC3F0(TintedMeshOwner* owner, TintedMeshParams* params);
// 0x1423D3ED0
extern "C" void sub_1423D3ED0(void* renderer, const TintedMeshParams* params, float depthBias);
// 0x1423C42A0
extern "C" void sub_1423C42A0(uint16_t meshId, const TintedMeshParams* params);

// 0x1414ace80 (222B) - unit_submit_tinted_mesh
extern "C" void sub_1414ACE80(TintedMeshOwner* owner, const uint16_t* meshIdPtr,
                              uint32_t /*unused*/, uint32_t /*unused2*/,
                              const float* tintScale, void* renderer, float depthBias) {
    TintedMeshParams params = {};
    params.mode = 2;
    params.pairA = g_meshDefaultPair_1427D6190;
    params.pairB = g_meshDefaultPair_1427D6190;
    params.zero18 = 0;
    params.zero20 = 0;
    for (int i = 0; i < 4; ++i) {
        params.colorRow0[i] = g_meshDefaultColor_1427D6180[i];
        params.colorRow1[i] = g_meshDefaultColor_1427D6180[i];
        params.colorRow2[i] = g_meshDefaultScale_1427D61B0[i];
    }

    sub_1414AC3F0(owner, &params);

    float s = tintScale[0];
    for (int i = 0; i < 4; ++i) {
        params.colorRow0[i] = s * owner->scaleRow0[i];
        params.colorRow1[i] = s * owner->scaleRow1[i];
    }
    params.colorRow2[0] = s * owner->scaleRow2[0];
    params.colorRow2[1] = s * owner->scaleRow2[0];

    if (renderer != nullptr) {
        sub_1423D3ED0(renderer, &params, depthBias);
        return;
    }
    sub_1423C42A0(*meshIdPtr, &params);
}
