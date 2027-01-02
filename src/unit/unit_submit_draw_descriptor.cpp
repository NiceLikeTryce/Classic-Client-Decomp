#include "wow/unit.h"

struct DrawDescriptor {
    int32_t slot00;
    uint32_t pad04;
    uint64_t slot08;
    uint64_t slot10;
    float scaleA;         // 0x18
    float zeroF;          // 0x1C
    float tintA[4];       // 0x20
    float basisRow[4];    // 0x30
    float tintC[4];       // 0x40
    uint32_t mask50;      // 0x50
    uint32_t mode54;      // 0x54
    uint32_t mask58;      // 0x58
    uint32_t flags5C;     // 0x5C
    void* payloadPtr;     // 0x60
    uint8_t pad68[0x08];
    float lightColor[4];  // 0x70
    float ambientColor[4]; // 0x80
    float alpha;          // 0x90
};

struct DrawSourceOwner {
    uint8_t pad00[0x28];
    uint8_t payload[8];
};

extern const float g_drawConstA_1427D5F40[4]; // 0x1427D5F40
extern const float g_drawConstB_1427D5F30[4]; // 0x1427D5F30
extern const float g_drawConstC_1425E7710[4]; // 0x1425E7710
extern const float g_drawConstD_1427D5FC0[4]; // 0x1427D5FC0
extern const float g_drawConstE_1427D5FD0[4]; // 0x1427D5FD0

// 0x1414AB850
extern "C" void sub_1414AB850(DrawSourceOwner* owner, DrawDescriptor* desc);
// 0x1423D9170
extern "C" void sub_1423D9170(void* target, const DrawDescriptor* desc);

// 0x1414aba00 (241B) - unit_submit_draw_descriptor
extern "C" void sub_1414ABA00(DrawSourceOwner* owner, void** targetPtr, uint32_t /*unused*/, const float* alphaPtr) {
    DrawDescriptor desc = {};
    desc.slot00 = -1;
    desc.slot08 = 0;
    desc.slot10 = ~0ULL;
    desc.scaleA = 0.6f;
    desc.zeroF = 0.0f;
    for (int i = 0; i < 4; ++i) {
        desc.tintA[i] = g_drawConstA_1427D5F40[i];
        desc.basisRow[i] = g_drawConstC_1425E7710[i];
        desc.tintC[i] = g_drawConstB_1427D5F30[i];
        desc.lightColor[i] = g_drawConstD_1427D5FC0[i];
        desc.ambientColor[i] = g_drawConstE_1427D5FD0[i];
    }
    desc.mask50 = 0xFFFF0001u;
    desc.mode54 = 0;
    desc.mask58 = 0xFFFF0000u;
    desc.flags5C = 0x02000100u;
    desc.payloadPtr = nullptr;
    desc.alpha = 1.0f;

    sub_1414AB850(owner, &desc);
    desc.alpha = *alphaPtr;
    desc.payloadPtr = owner->payload;
    sub_1423D9170(*targetPtr, &desc);
}
