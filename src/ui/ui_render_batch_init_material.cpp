#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_141596A10(void* mat, const float* offset);
uint32_t sub_141AAEDC0(void* slotObj);
bool sub_1403EBA40();
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct MaterialBufRef {
    uint8_t pad00[0x80];
    uint8_t data[0x14];
    uint16_t activeFlag;
};

struct MaterialSource {
    void* primaryPtr;
    MaterialBufRef* refA;
    uint64_t val10;
    uint64_t val18;
    MaterialBufRef* refB;
    MaterialBufRef* refC;
    uint32_t colorTag;
    uint8_t pad34[0x10];
    uint64_t val44;
    uint8_t pad4C[0x0C];
    void* extraPtr;
    uint8_t pad60[0x10];
    uint8_t flag70;
    uint8_t flag71;
    uint8_t flag72;
    uint8_t flag73;
};

struct LightSetupParam {
    uint8_t pad00[0x10];
    void* slots[2];
    uint32_t activeIdx;
    uint32_t pad24;
    uint64_t val28;
    uint64_t val30;
    uint64_t val38;
};

struct CameraOriginObj {
    uint8_t pad00[0x2B0];
    Vec3f origin;
};

struct RenderBatchState {
    float identity[16];
    LightSetupParam* setupParam;
    CameraOriginObj* cameraOrigin;
    void* activeSlot;
    void* srcExtra;
    void* srcPrimary;
    uint8_t* refAData;
    uint8_t* refBData;
    uint8_t* refCData;
    uint8_t pad80[0x188];
    uint64_t matVal10;
    uint64_t matVal18;
    uint64_t matVal44;
    uint8_t pad220[0x2D0];
    uint64_t setupVal30;
    uint64_t setupVal38;
    uint64_t setupVal28;
    uint8_t pad508[0x08];
    uint32_t colorTag;
    uint32_t slotHash;
    uint8_t outFlag70;
    uint8_t outFlag71;
    uint8_t outFlagAux;
    uint8_t outFlag73;
};

inline uint8_t* extract_ref_data(MaterialBufRef* ref) {
    if (ref == nullptr || ref->activeFlag == 0) {
        return nullptr;
    }
    return ref->data;
}

} // namespace

extern uint32_t g_renderAuxFlags; // 0x142BABE68

// 0x141ae9b70 (488B) - render_batch_init_material_state
void render_batch_init_material_state(
    RenderBatchState* state,
    LightSetupParam* setupParam,
    CameraOriginObj* cameraOrigin,
    const MaterialSource* src) {
    state->setupParam = setupParam;
    state->cameraOrigin = cameraOrigin;
    state->activeSlot = setupParam->slots[setupParam->activeIdx];
    state->srcExtra = src->extraPtr;
    state->srcPrimary = src->primaryPtr;
    state->refAData = extract_ref_data(src->refA);
    state->colorTag = src->colorTag;
    state->refBData = extract_ref_data(src->refB);
    state->refCData = extract_ref_data(src->refC);

    state->matVal10 = src->val10;
    state->matVal18 = src->val18;
    state->matVal44 = src->val44;
    state->setupVal30 = setupParam->val30;
    state->setupVal38 = setupParam->val38;
    state->setupVal28 = setupParam->val28;

    for (int i = 0; i < 16; ++i) {
        state->identity[i] = 0.0f;
    }
    state->identity[0] = 1.0f;
    state->identity[5] = 1.0f;
    state->identity[10] = 1.0f;
    state->identity[15] = 1.0f;

    const float negOrigin[3] = {
        -cameraOrigin->origin.x,
        -cameraOrigin->origin.y,
        -cameraOrigin->origin.z,
    };
    sub_141596A10(state, negOrigin);

    state->slotHash = sub_141AAEDC0(state->activeSlot);
    state->outFlag70 = src->flag70;
    state->outFlag71 = src->flag71;
    state->outFlag73 = src->flag73;
    state->outFlagAux = (src->flag72 != 0 && sub_1403EBA40() && (g_renderAuxFlags & 0x100u) != 0) ? 1 : 0;
}
