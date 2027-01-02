#include "wow/ui.h"

struct FogLightState {
    uint8_t pad00[0x40];
    uint8_t* device;     // 0x40
    uint8_t pad48[0x4B8];
    void* activeLayer;   // 0x500
    uint8_t pad508[0x590];
    float colorVec[4];   // 0xA98
    float heightVec[4];  // 0xAA8
};

struct FogLayerParam {
    uint8_t pad00[0x54];
    int32_t intensity;
};

extern float g_fogHeightFactor_14316B6E8; // 0x14316B6E8

// 0x14238A520
extern "C" const FogLayerParam* sub_14238A520(uint32_t index, const uint8_t* deviceState, bool flag);
// 0x1414FC4F0
extern "C" void sub_1414FC4F0(void* context, const float* colorVec);
// 0x1414F8550
extern "C" void sub_1414F8550(void* shaderPipe, void* batch);

// 0x141ae7b40 (229B) - ui_apply_layer_fog_shader
extern "C" void sub_141AE7B40(FogLightState* state, void* batch, void* context, bool flag) {
    if (state->activeLayer == nullptr) {
        return;
    }
    const uint8_t* devParams = state->device + 0xA0;
    const FogLayerParam* param = nullptr;
    if (devParams[0x312] != 0) {
        param = sub_14238A520(5u, devParams, flag);
    }
    float scaled = static_cast<float>(param->intensity);
    state->colorVec[0] = scaled;
    state->colorVec[1] = scaled;
    state->colorVec[2] = scaled;
    state->colorVec[3] = 0.0f;

    state->heightVec[0] = 0.0f;
    state->heightVec[1] = 0.0f;
    state->heightVec[2] = 0.0f;
    state->heightVec[3] = g_fogHeightFactor_14316B6E8;

    sub_1414FC4F0(context, state->colorVec);
    void* shaderPipe = *reinterpret_cast<void**>(state->device + 0x1460);
    sub_1414F8550(shaderPipe, batch);
}
