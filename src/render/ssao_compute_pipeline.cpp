#include "wow/ssao_compute_pipeline.h"

#include <cstring>

namespace wow {

extern void     SsaoReleaseSizeDependentResources(SsaoComputeContext* ctx);
extern uint32_t SsaoCreateSizeDependentResources(SsaoComputeContext* ctx, const uint32_t* dims, uint8_t bilateralUpsample);
extern void     SsaoBuildConstants(SsaoConstantBlock* outConsts, SsaoComputeContext* ctx, const int32_t* dims, void* projMatrix, void* viewMatrix);
extern void     SsaoUpdatePassConstants(SsaoConstantBlock* passConsts, SsaoComputeContext* ctx, const int32_t* dims, uint32_t passIndex);
extern void     SsaoDispatchComputePass(void* shader, SsaoCmdList* cmdList, const SsaoConstantBlock* consts, uint32_t groupsX, uint32_t groupsY, uint32_t groupsZ);

static inline void SsaoUploadAndDispatch(SsaoCmdList* cmdList, void* shader, const SsaoConstantBlock& consts, uint32_t gx, uint32_t gy) {
    cmdList->vtable->setComputeShader(cmdList, shader);
    void* mapped = cmdList->vtable->mapConstantBuffer(cmdList, 0, sizeof(SsaoConstantBlock));
    std::memcpy(mapped, consts.bytes, sizeof(SsaoConstantBlock));
    cmdList->vtable->unmapConstantBuffer(cmdList, 0);
    cmdList->vtable->dispatch(cmdList, gx, gy, 1);
}

uint32_t SsaoComputePipelineExecute(void* rawContext, SsaoCmdList* cmdList, SsaoInputs* inputs, uint8_t bilateralUpsample, void* projMatrix, void* viewMatrix) {
    if (!rawContext || !cmdList || !projMatrix) {
        return 0xFFFFFFFEu;
    }

    uintptr_t alignedAddr = (reinterpret_cast<uintptr_t>(rawContext) + 7u) & ~static_cast<uintptr_t>(7u);
    auto* ctx = reinterpret_cast<SsaoComputeContext*>(alignedAddr);

    SsaoTargetTexture* outTex = inputs->outputTexture;
    if (outTex->width != ctx->fullWidth ||
        outTex->height != ctx->fullHeight ||
        bilateralUpsample != ctx->bilateralUpsample) {
        SsaoReleaseSizeDependentResources(ctx);
        uint32_t dims[2] = {outTex->width, outTex->height};
        uint32_t rc = SsaoCreateSizeDependentResources(ctx, dims, bilateralUpsample);
        if (rc != 0) {
            return rc;
        }
    }

    cmdList->vtable->clearUavUint(cmdList, ctx->loadCounterUav, 0);

    SsaoConstantBlock mainConsts;
    SsaoConstantBlock passConsts[4];
    SsaoBuildConstants(&mainConsts, ctx, &ctx->fullWidth, projMatrix, viewMatrix);
    for (uint32_t i = 0; i < 4; ++i) {
        SsaoBuildConstants(&passConsts[i], ctx, &ctx->fullWidth, projMatrix, viewMatrix);
        SsaoUpdatePassConstants(&passConsts[i], ctx, &ctx->fullWidth, i);
    }

    for (uint64_t s = 0; s < 5; ++s) {
        cmdList->vtable->bindSampler(cmdList, s, ctx->samplers[s]);
    }

    int32_t quality = ctx->qualityLevel;
    bool bilateral = (ctx->bilateralUpsample != 0);
    uint32_t prepGx = static_cast<uint32_t>(ctx->depthPrepareWidth + 7) >> 3;
    uint32_t prepGy = static_cast<uint32_t>(ctx->depthPrepareHeight + 7) >> 3;

    void* prepDepthShader = nullptr;
    if (quality == 0) {
        prepDepthShader = bilateral ? ctx->csPrepareDepthsQ0Bilateral : ctx->csPrepareDepthsQ0;
        cmdList->vtable->bindUav(cmdList, 0, ctx->halfDepthUav);
    } else if (quality == 1) {
        prepDepthShader = bilateral ? ctx->csPrepareDepthsQ1Bilateral : ctx->csPrepareDepthsQ1;
        cmdList->vtable->bindUav(cmdList, 0, ctx->halfDepthUav);
    } else {
        prepDepthShader = bilateral ? ctx->csPrepareDepthsHalfBilateral : ctx->csPrepareDepthsHalf;
        cmdList->vtable->bindUav(cmdList, 0, ctx->deinterleavedDepthUavs[0]);
        cmdList->vtable->bindUav(cmdList, 1, ctx->deinterleavedDepthUavs[1]);
        cmdList->vtable->bindUav(cmdList, 2, ctx->deinterleavedDepthUavs[2]);
        cmdList->vtable->bindUav(cmdList, 3, ctx->deinterleavedDepthUavs[3]);
    }

    cmdList->vtable->bindResource(cmdList, 5, inputs->depthSrv, 0);
    SsaoDispatchComputePass(prepDepthShader, cmdList, &mainConsts, prepGx, prepGy, 1);
    cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
    cmdList->vtable->bindResource(cmdList, 1, nullptr, 1);
    cmdList->vtable->bindResource(cmdList, 2, nullptr, 1);
    cmdList->vtable->bindResource(cmdList, 3, nullptr, 1);
    cmdList->vtable->bindResource(cmdList, 5, nullptr, 0);

    cmdList->vtable->transitionResource(cmdList, ctx->depthTransitionResource);

    uint32_t qGx = static_cast<uint32_t>(ctx->quarterWidth + 7) >> 3;
    uint32_t qGy = static_cast<uint32_t>(ctx->quarterHeight + 7) >> 3;
    void* prepNormalsShader = nullptr;
    if (ctx->generateNormals) {
        prepNormalsShader = ctx->bilateralUpsample
                                ? ctx->csPrepareNormalsFromDepthBilateral
                                : ctx->csPrepareNormalsFromDepth;
        cmdList->vtable->bindUav(cmdList, 0, ctx->preparedNormalsFromDepthUav);
        cmdList->vtable->bindResource(cmdList, 5, inputs->depthSrv, 0);
    } else {
        prepNormalsShader = ctx->bilateralUpsample
                                ? ctx->csPrepareNormalsFromInputBilateral
                                : ctx->csPrepareNormalsFromInput;
        cmdList->vtable->bindUav(cmdList, 0, ctx->preparedNormalsFromInputUav);
        cmdList->vtable->bindResource(cmdList, 1, inputs->normalSrv, 0);
    }
    SsaoDispatchComputePass(prepNormalsShader, cmdList, &mainConsts, qGx, qGy, 1);
    cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
    cmdList->vtable->bindResource(cmdList, 1, nullptr, 0);
    cmdList->vtable->bindResource(cmdList, 5, nullptr, 0);

    if (ctx->qualityLevel == 4) {
        for (int pass = 0; pass < 4; ++pass) {
            uint32_t gx = static_cast<uint32_t>(ctx->quarterWidth + 7) >> 3;
            uint32_t gy = static_cast<uint32_t>(ctx->quarterHeight + 7) >> 3;
            cmdList->vtable->bindUav(cmdList, 0, ctx->basePassOutputUavs[pass]);
            cmdList->vtable->bindSrv(cmdList, 2, ctx->baseQuarterSrvs[pass].depthSrv);
            cmdList->vtable->bindSrv(cmdList, 8, ctx->baseQuarterSrvs[pass].normalSrv);
            SsaoDispatchComputePass(ctx->csGenerateQ3Base, cmdList, &passConsts[pass], gx, gy, 1);
            cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
            cmdList->vtable->bindResource(cmdList, 2, nullptr, 0);
            cmdList->vtable->bindResource(cmdList, 8, nullptr, 0);
        }

        uint32_t impGx = static_cast<uint32_t>(ctx->importanceWidth + 7) >> 3;
        uint32_t impGy = static_cast<uint32_t>(ctx->importanceHeight + 7) >> 3;

        cmdList->vtable->bindUav(cmdList, 0, ctx->importanceMapUav);
        cmdList->vtable->bindSrv(cmdList, 1, ctx->importanceMapInputSrv);
        SsaoDispatchComputePass(ctx->csImportanceMap, cmdList, &mainConsts, impGx, impGy, 1);
        cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
        cmdList->vtable->bindResource(cmdList, 1, nullptr, 0);

        cmdList->vtable->bindUav(cmdList, 0, ctx->importanceMapPostAUav);
        cmdList->vtable->bindSrv(cmdList, 1, ctx->importanceMapPostASrv);
        SsaoDispatchComputePass(ctx->csImportanceMapPostA, cmdList, &mainConsts, impGx, impGy, 1);
        cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
        cmdList->vtable->bindResource(cmdList, 1, nullptr, 0);

        cmdList->vtable->bindUav(cmdList, 0, ctx->importanceMapPostBUav);
        cmdList->vtable->bindUavBuffer(cmdList, 1, ctx->loadCounterUav, 1);
        cmdList->vtable->bindSrv(cmdList, 2, ctx->importanceMapPostBSrv);
        SsaoDispatchComputePass(ctx->csImportanceMapPostB, cmdList, &mainConsts, impGx, impGy, 1);
        cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
        cmdList->vtable->bindResource(cmdList, 1, nullptr, 1);
        cmdList->vtable->bindResource(cmdList, 2, nullptr, 0);
    }

    int32_t blurCount = ctx->blurPassCount > 0 ? ctx->blurPassCount : 0;
    if (blurCount > 8) {
        blurCount = 8;
    }

    int32_t qIdx = (ctx->qualityLevel - 1 >= 0) ? (ctx->qualityLevel - 1) : 0;
    void* genShader = ctx->csGenerateQ[qIdx];

    for (int pass = 0; pass < 4; ++pass) {
        int32_t curQ = ctx->qualityLevel;
        if (curQ != 0 || static_cast<uint32_t>(pass - 1) > 1u) {
            if (curQ == 4) {
                cmdList->vtable->bindSrv(cmdList, 2, ctx->adaptiveQuarterSrvs[pass].depthSrv);
                cmdList->vtable->bindUavBuffer(cmdList, 4, ctx->loadCounterUav, 0);
                cmdList->vtable->bindSrv(cmdList, 5, ctx->adaptiveQuarterSrvs[pass].importanceSrv);
                cmdList->vtable->bindSrv(cmdList, 6, ctx->adaptiveQuarterSrvs[pass].baseAoSrv);
                cmdList->vtable->bindSrv(cmdList, 8, ctx->adaptiveQuarterSrvs[pass].normalSrv);
            } else {
                cmdList->vtable->bindSrv(cmdList, 2, ctx->baseQuarterSrvs[pass].depthSrv);
                cmdList->vtable->bindSrv(cmdList, 8, ctx->baseQuarterSrvs[pass].normalSrv);
            }

            void* outUav = (blurCount != 0) ? ctx->pingOutputUavs[pass] : ctx->basePassOutputUavs[pass];
            cmdList->vtable->bindUav(cmdList, 0, outUav);
            SsaoDispatchComputePass(
                genShader,
                cmdList,
                &passConsts[pass],
                static_cast<uint32_t>(ctx->quarterWidth + 7) >> 3,
                static_cast<uint32_t>(ctx->quarterHeight + 7) >> 3,
                1);
        }
    }

    cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
    cmdList->vtable->bindResource(cmdList, 2, nullptr, 0);
    cmdList->vtable->bindResource(cmdList, 4, nullptr, 0);
    cmdList->vtable->bindResource(cmdList, 5, nullptr, 0);
    cmdList->vtable->bindResource(cmdList, 6, nullptr, 0);
    cmdList->vtable->bindResource(cmdList, 8, nullptr, 0);

    if (blurCount != 0) {
        for (int pass = 0; pass < 4; ++pass) {
            if (ctx->qualityLevel != 0 || static_cast<uint32_t>(pass - 1) > 1u) {
                uint32_t blurGx = static_cast<uint32_t>(ctx->quarterWidth - 2 * blurCount + 63) /
                                  static_cast<uint32_t>(2 * (32 - blurCount));
                uint32_t blurGy = static_cast<uint32_t>(ctx->quarterHeight - 2 * blurCount + 47) /
                                  static_cast<uint32_t>(2 * (24 - blurCount));
                cmdList->vtable->bindUav(cmdList, 0, ctx->blurOutputUavs[pass]);
                cmdList->vtable->bindSrv(cmdList, 1, ctx->blurInputSrvs[pass]);
                SsaoDispatchComputePass(
                    ctx->csEdgeSensitiveBlur[blurCount - 1],
                    cmdList,
                    &passConsts[pass],
                    blurGx,
                    blurGy,
                    1);
                cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
                cmdList->vtable->bindResource(cmdList, 1, nullptr, 0);
            }
        }
    }

    if (ctx->bilateralUpsample) {
        void* applyShader = (ctx->qualityLevel != 0) ? ctx->csApplyBilateralNonZero : ctx->csApplyBilateralQ0;
        uint32_t applyGx = static_cast<uint32_t>(ctx->fullWidth + 15) >> 4;
        uint32_t applyGy = static_cast<uint32_t>(ctx->fullHeight + 7) >> 3;

        cmdList->vtable->bindResource(cmdList, 0, inputs->outputTexture, 1);
        cmdList->vtable->bindSrv(cmdList, 1, ctx->bilateralAoArraySrv);
        cmdList->vtable->bindResource(cmdList, 2, inputs->depthSrv, 0);
        cmdList->vtable->bindSrv(cmdList, 4, ctx->bilateralDepthSrv);
        SsaoUploadAndDispatch(cmdList, applyShader, mainConsts, applyGx, applyGy);

        cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
        cmdList->vtable->bindResource(cmdList, 1, nullptr, 0);
        cmdList->vtable->bindResource(cmdList, 2, nullptr, 0);
        cmdList->vtable->bindResource(cmdList, 4, nullptr, 0);
    } else {
        uint32_t applyGx = static_cast<uint32_t>(ctx->fullWidth + 7) >> 3;
        uint32_t applyGy = static_cast<uint32_t>(ctx->fullHeight + 7) >> 3;

        cmdList->vtable->bindResource(cmdList, 0, inputs->outputTexture, 1);
        cmdList->vtable->bindSrv(cmdList, 1, ctx->finalAoArraySrv);

        void* applyShader = ctx->csApplyHigh;
        if (ctx->qualityLevel == 0) {
            applyShader = ctx->csApplyQ0;
        } else if (ctx->qualityLevel == 1) {
            applyShader = ctx->csApplyQ1;
        }
        SsaoUploadAndDispatch(cmdList, applyShader, mainConsts, applyGx, applyGy);

        cmdList->vtable->bindResource(cmdList, 0, nullptr, 1);
        cmdList->vtable->bindResource(cmdList, 1, nullptr, 0);
    }

    cmdList->vtable->transitionResource(cmdList, inputs->outputTexture);
    return 0;
}

}  // namespace wow
