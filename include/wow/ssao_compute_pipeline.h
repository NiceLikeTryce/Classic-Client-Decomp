#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct SsaoCmdListVtable {
    void  (*bindResource)(void* self, uint64_t slot, void* res, uint8_t isUav);
    void*   pad08;
    void  (*bindSampler)(void* self, uint64_t slot, void* sampler);
    void  (*bindUav)(void* self, uint64_t slot, void* uav);
    void  (*bindSrv)(void* self, uint64_t slot, void* srv);
    void*   pad28;
    void  (*bindUavBuffer)(void* self, uint64_t slot, void* buf, uint8_t flag);
    void*   pad38[2];
    void* (*mapConstantBuffer)(void* self, uint64_t slot, uint64_t size);
    void  (*unmapConstantBuffer)(void* self, uint64_t slot);
    void*   pad58[7];
    void  (*transitionResource)(void* self, void* res);
    void*   pad98[5];
    void  (*clearUavUint)(void* self, void* uav, uint64_t value);
    void*   padC8;
    void  (*setComputeShader)(void* self, void* shader);
    void  (*dispatch)(void* self, uint32_t x, uint32_t y, uint32_t z);
};

struct SsaoCmdList {
    const SsaoCmdListVtable* vtable;
};

struct SsaoQuarterSrvSet {
    void* depthSrv;
    void* pad08[5];
    void* normalSrv;
};
static_assert(sizeof(SsaoQuarterSrvSet) == 56, "SsaoQuarterSrvSet size");

struct SsaoAdaptiveSrvSet {
    void* depthSrv;
    void* pad08[2];
    void* importanceSrv;
    void* baseAoSrv;
    void* pad28;
    void* normalSrv;
};
static_assert(sizeof(SsaoAdaptiveSrvSet) == 56, "SsaoAdaptiveSrvSet size");

struct SsaoTargetTexture {
    uint16_t width;
    uint16_t height;
};

struct SsaoInputs {
    void*              depthSrv;
    void*              normalSrv;
    SsaoTargetTexture* outputTexture;
};

struct SsaoComputeContext {
    uint8_t            pad0[28];
    int32_t            qualityLevel;
    int32_t            pad20;
    int32_t            blurPassCount;
    uint8_t            pad28[16];
    uint8_t            generateNormals;
    uint8_t            pad39[11];
    uint8_t            bilateralUpsample;
    uint8_t            pad45[3];
    int32_t            fullWidth;
    int32_t            fullHeight;
    int32_t            quarterWidth;
    int32_t            quarterHeight;
    uint8_t            pad58[24];
    int32_t            depthPrepareWidth;
    int32_t            depthPrepareHeight;
    int32_t            importanceWidth;
    int32_t            importanceHeight;
    void*              samplers[5];
    void*              csPrepareDepthsHalfBilateral;
    void*              csPrepareDepthsHalf;
    void*              csPrepareNormalsFromDepthBilateral;
    void*              csPrepareNormalsFromDepth;
    void*              csPrepareNormalsFromInputBilateral;
    void*              csPrepareNormalsFromInput;
    void*              csPrepareDepthsQ1Bilateral;
    void*              csPrepareDepthsQ1;
    void*              csPrepareDepthsQ0Bilateral;
    void*              csPrepareDepthsQ0;
    void*              csGenerateQ[4];
    void*              csGenerateQ3Base;
    void*              csImportanceMap;
    void*              csImportanceMapPostA;
    void*              csImportanceMapPostB;
    void*              csEdgeSensitiveBlur[8];
    void*              csApplyHigh;
    void*              csApplyQ1;
    void*              csApplyQ0;
    void*              csApplyBilateralNonZero;
    void*              csApplyBilateralQ0;
    void*              loadCounterUav;
    void*              deinterleavedDepthUavs[4];
    void*              halfDepthUav;
    void*              preparedNormalsFromDepthUav;
    void*              preparedNormalsFromInputUav;
    SsaoQuarterSrvSet  baseQuarterSrvs[4];
    SsaoAdaptiveSrvSet adaptiveQuarterSrvs[4];
    void*              basePassOutputUavs[4];
    void*              pingOutputUavs[4];
    void*              importanceMapInputSrv;
    void*              importanceMapUav;
    void*              importanceMapPostASrv;
    void*              importanceMapPostAUav;
    void*              importanceMapPostBSrv;
    void*              importanceMapPostBUav;
    void*              pad410;
    void*              blurInputSrvs[4];
    void*              blurOutputUavs[4];
    void*              finalAoArraySrv;
    void*              pad460[3];
    void*              bilateralAoArraySrv;
    void*              pad480[2];
    void*              bilateralDepthSrv;
    void*              depthTransitionResource;
};

static_assert(offsetof(SsaoComputeContext, qualityLevel) == 28, "qualityLevel offset");
static_assert(offsetof(SsaoComputeContext, blurPassCount) == 36, "blurPassCount offset");
static_assert(offsetof(SsaoComputeContext, generateNormals) == 56, "generateNormals offset");
static_assert(offsetof(SsaoComputeContext, bilateralUpsample) == 68, "bilateralUpsample offset");
static_assert(offsetof(SsaoComputeContext, fullWidth) == 72, "fullWidth offset");
static_assert(offsetof(SsaoComputeContext, quarterWidth) == 80, "quarterWidth offset");
static_assert(offsetof(SsaoComputeContext, depthPrepareWidth) == 112, "depthPrepareWidth offset");
static_assert(offsetof(SsaoComputeContext, importanceWidth) == 120, "importanceWidth offset");
static_assert(offsetof(SsaoComputeContext, samplers) == 128, "samplers offset");
static_assert(offsetof(SsaoComputeContext, csPrepareDepthsHalfBilateral) == 168, "csPrepareDepthsHalfBilateral offset");
static_assert(offsetof(SsaoComputeContext, csGenerateQ) == 248, "csGenerateQ offset");
static_assert(offsetof(SsaoComputeContext, csEdgeSensitiveBlur) == 312, "csEdgeSensitiveBlur offset");
static_assert(offsetof(SsaoComputeContext, csApplyHigh) == 376, "csApplyHigh offset");
static_assert(offsetof(SsaoComputeContext, loadCounterUav) == 416, "loadCounterUav offset");
static_assert(offsetof(SsaoComputeContext, baseQuarterSrvs) == 480, "baseQuarterSrvs offset");
static_assert(offsetof(SsaoComputeContext, adaptiveQuarterSrvs) == 704, "adaptiveQuarterSrvs offset");
static_assert(offsetof(SsaoComputeContext, basePassOutputUavs) == 928, "basePassOutputUavs offset");
static_assert(offsetof(SsaoComputeContext, pingOutputUavs) == 960, "pingOutputUavs offset");
static_assert(offsetof(SsaoComputeContext, importanceMapInputSrv) == 992, "importanceMapInputSrv offset");
static_assert(offsetof(SsaoComputeContext, blurInputSrvs) == 1048, "blurInputSrvs offset");
static_assert(offsetof(SsaoComputeContext, blurOutputUavs) == 1080, "blurOutputUavs offset");
static_assert(offsetof(SsaoComputeContext, finalAoArraySrv) == 1112, "finalAoArraySrv offset");
static_assert(offsetof(SsaoComputeContext, bilateralAoArraySrv) == 1144, "bilateralAoArraySrv offset");
static_assert(offsetof(SsaoComputeContext, bilateralDepthSrv) == 1168, "bilateralDepthSrv offset");
static_assert(offsetof(SsaoComputeContext, depthTransitionResource) == 1176, "depthTransitionResource offset");

struct SsaoConstantBlock {
    uint8_t bytes[384];
};
static_assert(sizeof(SsaoConstantBlock) == 384, "SsaoConstantBlock size");

// Reconstructed from sub_142531BF0 (REAL VA 0x1425327F0, 3313 bytes)
uint32_t SsaoComputePipelineExecute(void* rawContext, SsaoCmdList* cmdList, SsaoInputs* inputs, uint8_t bilateralUpsample, void* projMatrix, void* viewMatrix);

}  // namespace wow
