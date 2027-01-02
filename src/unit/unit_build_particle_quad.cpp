// 0x1414A05C0 (371B) - Unit_BuildParticleQuad  [real=0x1414A11C0]
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* sub_1414C46C0(void* texDesc); // 0x1414C46C0
extern float sub_1414FC340(void* emitter); // 0x1414FC340
}

namespace {

struct QuadVtbl {
    void* pad00[2];
    void (*setTexture)(void* cmd, uint8_t slot, uint32_t stage, void* tex, uint8_t flag);
    void* pad18[2];
    void (*setState)(void* cmd, uint8_t slot, uint32_t stage, uint64_t packed);
    void* pad30[6];
    void (*setBuffer)(void* cmd, uint32_t z, uint32_t idx, void* buf, uint8_t flag);
    void* pad68[4];
    void (*draw)(void* cmd, void* drawList);
    void* pad90[25];
    float* (*allocConst)(void* cmd, uint8_t slot, uint32_t stage, uint32_t sizeBytes);
    void (*commitConst)(void* cmd, uint8_t slot, uint32_t stage);
};

struct TexHolder {
    uint8_t pad00[0x38];
    void*   texDesc;
};

struct QuadNode {
    uint8_t    pad00[0x3A8];
    TexHolder* texHolder;
    void*      drawList;
    uint8_t    pad3B8[0x50];
    void*      bufA;
    uint8_t    pad410[8];
    void*      bufB;
};

} // namespace

// 0x1414A05C0 (371B) - Unit_BuildParticleQuad
extern "C" void Unit_BuildParticleQuad(uint8_t* nodePtr, void* cmdPtr, void* emitter) {
    auto* node = reinterpret_cast<QuadNode*>(nodePtr);
    auto* vtbl = *reinterpret_cast<QuadVtbl* const*>(cmdPtr);

    void* tex = sub_1414C46C0(node->texHolder->texDesc);
    vtbl->setTexture(cmdPtr, 2u, 0, tex, 0);

    uint8_t stateBytes[8]{ 1, 0, 0, 0, 0x02, 0x80, 0, 0 };
    uint64_t stateVal = *reinterpret_cast<const uint64_t*>(stateBytes);
    vtbl->setState(cmdPtr, 2u, 0, stateVal);
    vtbl->setBuffer(cmdPtr, 0, 0, node->bufA, 0);
    vtbl->setBuffer(cmdPtr, 0, 2u, node->bufB, 0);

    float scale = sub_1414FC340(emitter);
    float* constData = vtbl->allocConst(cmdPtr, 2u, 1u, 0x10u);
    constData[0] = 0.0f;
    constData[1] = scale;
    constData[2] = 1.0f;
    constData[3] = 0.0f;
    vtbl->commitConst(cmdPtr, 2u, 1u);
    vtbl->draw(cmdPtr, node->drawList);
}
