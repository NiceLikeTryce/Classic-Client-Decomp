#include "wow/ui.h"

struct BatchDrawDevice {
    uint8_t pad00[0x1460];
    void* shaderPipe;
};

struct BatchDrawParams {
    BatchDrawDevice* device; // 0x00
    uint8_t pad08[0x10];
    uint8_t block18[0x40];   // 0x18
    uint8_t block58[0x4C];   // 0x58
    uint8_t colorA4[0x10];   // 0xA4
    int32_t fogEnabled;      // 0xB4
    uint8_t padB8[0x02];
    uint8_t hasColor;        // 0xBA
};

extern uint8_t g_defaultFogColor_142BABE38[];   // 0x142BABE38
extern uint8_t g_globalFogEnabled_142BABE5D;    // 0x142BABE5D
extern const uint8_t g_defaultColor_1425E7720[16]; // 0x1425E7720

// 0x1414FD0B0
extern "C" void sub_1414FD0B0(void* ctx, void* batch, const uint8_t* block, uint32_t flags);
// 0x1414FCFE0
extern "C" void sub_1414FCFE0(void* ctx, const void* src);
// 0x1414FC920
extern "C" void sub_1414FC920(void* ctx, uint32_t stage);
// 0x1414FCDC0
extern "C" void sub_1414FCDC0(void* ctx, float alpha, uint32_t flags);
// 0x1414FCF30
extern "C" void sub_1414FCF30(void* ctx, void* batch);
// 0x1414FBF30
extern "C" void sub_1414FBF30(void* ctx, const uint8_t* fogColor, float density, uint32_t enabled);
// 0x1414F8550
extern "C" void sub_1414F8550(void* shaderPipe, void* batch);
// 0x1414FBDC0
extern "C" void sub_1414FBDC0(void* ctx, const uint8_t* color);

// 0x141b14940 (240B) - ui_setup_batch_draw_state
extern "C" void sub_141B14940(void* batch, void* ctx, const BatchDrawParams* params) {
    sub_1414FD0B0(ctx, batch, params->block18, 0);
    sub_1414FCFE0(batch, params->block58);
    sub_1414FC920(ctx, 0);
    sub_1414FC920(ctx, 1);
    sub_1414FCDC0(ctx, 1.0f, 0);
    sub_1414FCF30(ctx, batch);

    uint32_t fogFlag = (params->fogEnabled != 0) ? g_globalFogEnabled_142BABE5D : 0u;
    sub_1414FBF30(ctx, g_defaultFogColor_142BABE38, 1.0f, fogFlag);
    sub_1414F8550(params->device->shaderPipe, batch);

    if (params->hasColor != 0) {
        sub_1414FBDC0(ctx, params->colorA4);
        return;
    }
    uint8_t colorCopy[16];
    for (int i = 0; i < 16; ++i) {
        colorCopy[i] = g_defaultColor_1425E7720[i];
    }
    sub_1414FBDC0(ctx, colorCopy);
}
