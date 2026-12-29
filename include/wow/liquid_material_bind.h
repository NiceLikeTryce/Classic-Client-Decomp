#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct LiquidMat4 {
    float m[16];
};
static_assert(sizeof(LiquidMat4) == 64, "LiquidMat4 size");

struct LiquidVec4 {
    float v[4];
};
static_assert(sizeof(LiquidVec4) == 16, "LiquidVec4 size");

struct LiquidCmdListVtable {
    void* pad0[2];
    void  (*bindTextureObj)(void* self, uint8_t stage, uint64_t slot, void* texObj, uint8_t flag);
    void* pad3[2];
    void  (*bindSamplerPacked)(void* self, uint8_t stage, uint64_t slot, uint64_t packedSampler);
    void  (*bindShaderResource)(void* self, uint8_t stage, uint64_t slot, void* srv);
};
static_assert(offsetof(LiquidCmdListVtable, bindTextureObj) == 16, "bindTextureObj offset");
static_assert(offsetof(LiquidCmdListVtable, bindSamplerPacked) == 40, "bindSamplerPacked offset");
static_assert(offsetof(LiquidCmdListVtable, bindShaderResource) == 48, "bindShaderResource offset");

struct LiquidCmdList {
    const LiquidCmdListVtable* vtable;
};

struct LiquidPassHostVtable {
    void* pad0[11];
    void  (*writeViewMatrix)(void* self, void* outMat);
};
static_assert(offsetof(LiquidPassHostVtable, writeViewMatrix) == 88, "writeViewMatrix offset");

struct LiquidPassHost {
    const LiquidPassHostVtable* vtable;
};

struct LiquidWaveParams {
    uint8_t pad0[84];
    float   waveSpeed;
};
static_assert(offsetof(LiquidWaveParams, waveSpeed) == 84, "waveSpeed offset");

struct LiquidPassContext {
    LiquidPassHost*   host;
    void*             materialData;
    uint64_t          pad10[2];
    LiquidWaveParams* waveParams;
};
static_assert(offsetof(LiquidPassContext, materialData) == 8, "materialData offset");
static_assert(offsetof(LiquidPassContext, waveParams) == 32, "waveParams offset");

struct LiquidEnvState {
    uint8_t pad0[176];
    uint8_t ambientColorBlock[456];
    uint8_t diffuseColorBlock[152];
    uint8_t isUnderwater;
    uint8_t pad311;
    uint8_t useCustomLighting;
};
static_assert(offsetof(LiquidEnvState, ambientColorBlock) == 176, "ambientColorBlock offset");
static_assert(offsetof(LiquidEnvState, diffuseColorBlock) == 632, "diffuseColorBlock offset");
static_assert(offsetof(LiquidEnvState, isUnderwater) == 784, "isUnderwater offset");
static_assert(offsetof(LiquidEnvState, useCustomLighting) == 786, "useCustomLighting offset");

struct LiquidRenderParams {
    uint32_t        timeMs;
    uint32_t        pad4[2];
    float           cameraPos[3];
    float           lightDir[3];
    uint8_t         pad24[156];
    LiquidEnvState* envState;
    void*           padC8;
    void*           fogState;
};
static_assert(offsetof(LiquidRenderParams, cameraPos) == 12, "cameraPos offset");
static_assert(offsetof(LiquidRenderParams, lightDir) == 24, "lightDir offset");
static_assert(offsetof(LiquidRenderParams, envState) == 192, "envState offset");
static_assert(offsetof(LiquidRenderParams, fogState) == 208, "fogState offset");

struct LiquidTextureHolder {
    uint8_t  pad0[20];
    uint32_t samplerFlags;
    uint8_t  pad18[48];
    void*    srv;
};
static_assert(offsetof(LiquidTextureHolder, samplerFlags) == 20, "samplerFlags offset");
static_assert(offsetof(LiquidTextureHolder, srv) == 72, "srv offset");

struct LiquidDrawSlot {
    void* pad0;
    void* drawCallback;
};
static_assert(offsetof(LiquidDrawSlot, drawCallback) == 8, "drawCallback offset");

// Reconstructed from sub_142521C80 (REAL VA 0x142522880, 3287 bytes)
int64_t LiquidMaterialBindAndUpload(
    LiquidDrawSlot* outSlot,
    LiquidCmdList* cmdList,
    int32_t reflectionMode,
    LiquidPassContext* passCtx,
    LiquidRenderParams* renderParams);

}  // namespace wow
