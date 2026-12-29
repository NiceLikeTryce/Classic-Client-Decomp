#include "wow/liquid_material_bind.h"

#include <cmath>
#include <cstring>

namespace wow {

extern const LiquidMat4 g_liquidIdentMat;

extern LiquidMat4 g_liquidTexMat0;
extern LiquidMat4 g_liquidTexMat1;
extern LiquidMat4 g_liquidTexMat2;
extern LiquidMat4 g_liquidWaveMat;
extern LiquidMat4 g_liquidInvProjMat0;
extern LiquidMat4 g_liquidInvProjMat1;
extern float      g_liquidAnimPhase;
extern uint64_t   g_liquidAnimPad;
extern float      g_liquidDepthScale;
extern float      g_liquidRippleOrigins[64][4];
extern float      g_liquidRippleTexelSizes[64][4];
extern LiquidVec4 g_liquidFoamParams;
extern float      g_liquidFoamExtra[4];
extern float      g_liquidNormalBlendTime;
extern float      g_liquidSpecularParams[4];
extern LiquidVec4 g_liquidFogPlane;
extern float      g_liquidFresnelParams[4];
extern LiquidVec4 g_liquidRippleFade;
extern uint8_t    g_liquidFogUniformBlock[48];
extern uint8_t    g_liquidViewUniformBlock[16];
extern LiquidVec4 g_liquidSunDiffuse0;
extern LiquidVec4 g_liquidSunDiffuse1;
extern uint8_t    g_liquidSunMatrix0[16];
extern LiquidVec4 g_liquidSunAmbient;
extern uint8_t    g_liquidSunMatrix1[16];
extern float      g_liquidWaveParams[4];
extern float      g_liquidLightDirVec[4];
extern float      g_liquidTintColor[4];

extern LiquidTextureHolder* g_liquidCausticsTex;
extern LiquidTextureHolder* g_liquidDepthTex;
extern LiquidTextureHolder* g_liquidReflTexDefault;
extern LiquidTextureHolder* g_liquidReflTexMode1A;
extern LiquidTextureHolder* g_liquidReflTexMode1B;
extern LiquidTextureHolder* g_liquidReflTexMode0B;

extern void*       LiquidGetTextureSrv(void* matData, int32_t texSlot, int32_t a3, uint8_t a4, int32_t a5);
extern double      LiquidGetMaterialParam(void* matData, int64_t paramId);
extern uint32_t*   LiquidGetMaterialColor(void* matData, int64_t colorId);
extern void        LiquidGetAnimatedTexturePair(void* matData, void* outPair[2], int32_t slot, int32_t timeMs, int32_t a5, int32_t a6);
extern void        LiquidTransposeMat(LiquidMat4* mat);
extern void        LiquidInvertMat(LiquidMat4* mat);
extern void        LiquidBindFogConstants(void* fogState, LiquidCmdList* cmdList);
extern uint32_t    LiquidRipplesEnabled(void);
extern uint32_t    LiquidGetRippleLayerCount(void);
extern void        LiquidGetRippleOriginAndExtent(uint32_t layerIdx, float outOrigin[3], float outExtent[2]);
extern int32_t     LiquidRipplesUseCameraOffset(void);
extern void        LiquidGetRippleTexDims(int32_t outDims[2], uint32_t layerIdx);
extern double      LiquidGetRippleFadeParam(int64_t idx);
extern void        LiquidExtractEnvFog(LiquidEnvState* envState, uint8_t outFog[16]);
extern void        LiquidUploadFogBlock(LiquidCmdList* cmdList, void* dstBlock, const uint8_t fogData[16]);
extern LiquidVec4* LiquidReadEnvColorA(LiquidVec4* out, void* block);
extern LiquidVec4* LiquidReadEnvColorB(LiquidVec4* out, void* block);
extern LiquidVec4* LiquidReadDefaultColorA(LiquidVec4* out);
extern LiquidVec4* LiquidReadDefaultColorB(LiquidVec4* out);
extern void        LiquidCopyEnvMatrix(void* dst, void* block);
extern void        LiquidBuildWaveMatrix(LiquidMat4* outMat, uint32_t timeMs, const float uvShift[2]);
extern void        LiquidGetFoamBounds(LiquidVec4* outBounds, float outRect[6]);
extern uint32_t    LiquidUseHighQualityShader(void);
extern void*       LiquidGetRippleTextureSrv(int64_t layerIdx);
extern void        LiquidDrawHighQuality(void);
extern void        LiquidDrawLowQuality(void);

int64_t LiquidMaterialBindAndUpload(
    LiquidDrawSlot* outSlot,
    LiquidCmdList* cmdList,
    int32_t reflectionMode,
    LiquidPassContext* passCtx,
    LiquidRenderParams* renderParams) {
    void* matData = passCtx->materialData;
    LiquidWaveParams* waveParams = passCtx->waveParams;

    cmdList->vtable->bindShaderResource(cmdList, 2, 9, LiquidGetTextureSrv(matData, 0, 0, 6, 6));
    cmdList->vtable->bindShaderResource(cmdList, 2, 10, LiquidGetTextureSrv(matData, 1, 0, 6, 6));
    cmdList->vtable->bindShaderResource(cmdList, 2, 11, LiquidGetTextureSrv(matData, 2, 0, 6, 6));

    LiquidMat4 tmp = g_liquidIdentMat;
    LiquidGetMaterialParam(matData, 7);
    LiquidTransposeMat(&tmp);
    g_liquidTexMat0 = tmp;

    tmp = g_liquidIdentMat;
    LiquidGetMaterialParam(matData, 8);
    LiquidTransposeMat(&tmp);
    g_liquidTexMat1 = tmp;

    tmp = g_liquidIdentMat;
    LiquidGetMaterialParam(matData, 9);
    LiquidTransposeMat(&tmp);
    g_liquidTexMat2 = tmp;

    LiquidGetMaterialParam(matData, 10);
    tmp = g_liquidIdentMat;
    LiquidInvertMat(&tmp);
    LiquidTransposeMat(&tmp);
    g_liquidInvProjMat0 = tmp;

    LiquidGetMaterialParam(matData, 10);
    tmp = g_liquidIdentMat;
    LiquidInvertMat(&tmp);
    LiquidTransposeMat(&tmp);
    g_liquidInvProjMat1 = tmp;

    LiquidBindFogConstants(renderParams->fogState, cmdList);

    if (LiquidRipplesEnabled()) {
        uint32_t layerCount = LiquidGetRippleLayerCount();
        for (uint32_t i = 0; i < layerCount; ++i) {
            float origin[3] = {0.0f, 0.0f, 0.0f};
            float extent[2] = {1.0f, 1.0f};
            LiquidGetRippleOriginAndExtent(i, origin, extent);
            if (LiquidRipplesUseCameraOffset()) {
                origin[0] -= renderParams->cameraPos[0];
                origin[1] -= renderParams->cameraPos[1];
                origin[2] -= renderParams->cameraPos[2];
            }
            g_liquidRippleOrigins[i][0] = origin[0];
            g_liquidRippleOrigins[i][1] = origin[1];
            g_liquidRippleOrigins[i][2] = 1.0f / extent[0];
            g_liquidRippleOrigins[i][3] = 1.0f / extent[1];

            int32_t dims[2] = {1, 1};
            LiquidGetRippleTexDims(dims, i);
            float w = static_cast<float>(dims[0]);
            float h = static_cast<float>(dims[1]);
            g_liquidRippleTexelSizes[i][0] = 1.0f / w;
            g_liquidRippleTexelSizes[i][1] = 1.0f / h;
            g_liquidRippleTexelSizes[i][2] = 0.5f / w;
            g_liquidRippleTexelSizes[i][3] = 0.5f / h;
        }
        g_liquidRippleFade.v[0] = static_cast<float>(LiquidGetRippleFadeParam(0));
        g_liquidRippleFade.v[1] = static_cast<float>(LiquidGetRippleFadeParam(1));
        g_liquidRippleFade.v[2] = 0.0f;
        g_liquidRippleFade.v[3] = 0.0f;
    } else {
        uint32_t layerCount = LiquidGetRippleLayerCount();
        for (uint32_t i = 0; i < layerCount; ++i) {
            std::memset(g_liquidRippleOrigins[i], 0, sizeof(g_liquidRippleOrigins[i]));
            std::memset(g_liquidRippleTexelSizes[i], 0, sizeof(g_liquidRippleTexelSizes[i]));
        }
        std::memset(&g_liquidRippleFade, 0, sizeof(g_liquidRippleFade));
    }

    uint8_t fogData[16] = {};
    LiquidExtractEnvFog(renderParams->envState, fogData);
    LiquidUploadFogBlock(cmdList, g_liquidFogUniformBlock, fogData);
    passCtx->host->vtable->writeViewMatrix(passCtx->host, g_liquidViewUniformBlock);

    g_liquidLightDirVec[0] = renderParams->lightDir[0];
    g_liquidLightDirVec[1] = renderParams->lightDir[1];
    g_liquidLightDirVec[2] = renderParams->lightDir[2];
    g_liquidLightDirVec[3] = 1.0f;

    g_liquidDepthScale = static_cast<float>(LiquidGetMaterialParam(matData, 16));
    g_liquidAnimPad = 0;
    g_liquidAnimPhase = static_cast<float>(renderParams->timeMs % 10000u) * 0.00031415926f;

    LiquidEnvState* env = renderParams->envState;
    LiquidVec4 colorScratch = {};
    if (env->useCustomLighting) {
        g_liquidSunDiffuse0 = *LiquidReadEnvColorA(&colorScratch, env->diffuseColorBlock);
        g_liquidSunDiffuse1 = *LiquidReadEnvColorB(&colorScratch, env->diffuseColorBlock);
    } else {
        g_liquidSunDiffuse0 = *LiquidReadDefaultColorA(&colorScratch);
        g_liquidSunDiffuse1 = *LiquidReadDefaultColorB(&colorScratch);
    }
    LiquidCopyEnvMatrix(g_liquidSunMatrix0, env->diffuseColorBlock);

    if (env->useCustomLighting) {
        g_liquidSunAmbient = *LiquidReadEnvColorA(&colorScratch, env->ambientColorBlock);
    } else {
        g_liquidSunAmbient = *LiquidReadDefaultColorA(&colorScratch);
    }
    LiquidCopyEnvMatrix(g_liquidSunMatrix1, env->ambientColorBlock);

    float speed = waveParams->waveSpeed + 0.015f;
    float uvShift[2] = {std::cos(g_liquidAnimPhase) * speed, std::sin(g_liquidAnimPhase) * speed};
    LiquidMat4 waveMat = {};
    LiquidBuildWaveMatrix(&waveMat, renderParams->timeMs, uvShift);
    LiquidGetMaterialParam(matData, 6);
    LiquidTransposeMat(&waveMat);
    g_liquidWaveMat = waveMat;

    LiquidVec4 foamBounds = {};
    float foamRect[6] = {};
    LiquidGetFoamBounds(&foamBounds, foamRect);
    g_liquidFoamParams = foamBounds;
    g_liquidFoamExtra[0] = foamRect[5];
    g_liquidFoamExtra[1] = foamRect[2];
    float dx = foamRect[3] - foamRect[0];
    float dy = foamRect[4] - foamRect[1];
    g_liquidFoamExtra[2] = std::sqrt(dx * dx + dy * dy);
    g_liquidFoamExtra[3] = 0.0f;

    float param4 = static_cast<float>(LiquidGetMaterialParam(matData, 4));
    float param11 = static_cast<float>(LiquidGetMaterialParam(matData, 11));
    g_liquidSpecularParams[0] = foamBounds.v[3];
    g_liquidSpecularParams[1] = 1.0f;
    g_liquidSpecularParams[2] = param11;
    g_liquidSpecularParams[3] = param4;

    if (!LiquidUseHighQualityShader()) {
        outSlot->drawCallback = reinterpret_cast<void*>(&LiquidDrawLowQuality);
        return 1;
    }

    void* animPair[2] = {nullptr, nullptr};
    float animRate = static_cast<float>(LiquidGetMaterialParam(matData, 5)) * 1000.0f;
    LiquidGetAnimatedTexturePair(matData, animPair, 4, static_cast<int32_t>(animRate), 6, 6);
    g_liquidNormalBlendTime = animRate;
    cmdList->vtable->bindShaderResource(cmdList, 2, 2, animPair[0]);
    cmdList->vtable->bindShaderResource(cmdList, 2, 3, animPair[1]);

    g_liquidWaveParams[3] = static_cast<float>(LiquidGetMaterialParam(matData, 13));
    g_liquidWaveParams[2] = static_cast<float>(LiquidGetMaterialParam(matData, 12));
    g_liquidWaveParams[1] = static_cast<float>(LiquidGetMaterialParam(matData, 14));
    g_liquidWaveParams[0] = static_cast<float>(LiquidGetMaterialParam(matData, 15));

    uint32_t packedColor = *LiquidGetMaterialColor(matData, 0);
    float alpha = env->isUnderwater ? 0.0f : static_cast<float>(LiquidGetMaterialParam(matData, 17));
    g_liquidTintColor[0] = static_cast<float>((packedColor >> 16) & 0xFFu) * 0.0039215689f;
    g_liquidTintColor[1] = static_cast<float>((packedColor >> 8) & 0xFFu) * 0.0039215689f;
    g_liquidTintColor[2] = static_cast<float>(packedColor & 0xFFu) * 0.0039215689f;
    g_liquidTintColor[3] = alpha;

    g_liquidFresnelParams[3] = static_cast<float>(LiquidGetMaterialParam(matData, 3));
    g_liquidFresnelParams[2] = static_cast<float>(LiquidGetMaterialParam(matData, 2));
    g_liquidFresnelParams[1] = static_cast<float>(LiquidGetMaterialParam(matData, 1));
    g_liquidFresnelParams[0] = static_cast<float>(LiquidGetMaterialParam(matData, 0));

    cmdList->vtable->bindTextureObj(cmdList, 2, 6, g_liquidCausticsTex->srv, 0);
    cmdList->vtable->bindSamplerPacked(cmdList, 2, 6, 0x800200000000ULL);

    if (LiquidUseHighQualityShader()) {
        cmdList->vtable->bindShaderResource(cmdList, 2, 7, LiquidGetTextureSrv(matData, 3, 0, 1, 6));

        void* reflA = nullptr;
        void* reflB = nullptr;
        if (reflectionMode == 1) {
            reflA = g_liquidReflTexMode1A ? g_liquidReflTexMode1A->srv : nullptr;
            reflB = g_liquidReflTexMode1B ? g_liquidReflTexMode1B->srv : nullptr;
        } else {
            reflA = g_liquidReflTexDefault ? g_liquidReflTexDefault->srv : nullptr;
            if (reflectionMode == 0 && g_liquidReflTexMode0B) {
                reflB = g_liquidReflTexMode0B->srv;
            }
        }

        uint64_t depthSampler = 0;
        if (g_liquidDepthTex) {
            uint32_t sf = g_liquidDepthTex->samplerFlags;
            uint64_t b0 = 0;
            uint64_t b1 = (sf >> 4) & 7u;
            uint64_t b2 = (sf >> 7) & 7u;
            uint64_t b3 = (sf >> 10) & 7u;
            uint64_t w2 = ((sf >> 3) & 1u) | (2u * (((sf >> 13) & 0x1Fu) | 0xC000u));
            depthSampler = b0 | (b1 << 8) | (b2 << 16) | (b3 << 24) | (w2 << 32);
        } else {
            depthSampler = (static_cast<uint64_t>(0x80020000u) << 16);
        }

        cmdList->vtable->bindTextureObj(cmdList, 2, 0, g_liquidDepthTex, 0);
        cmdList->vtable->bindSamplerPacked(cmdList, 2, 0, depthSampler);
        cmdList->vtable->bindShaderResource(cmdList, 2, 1, reflB);
        cmdList->vtable->bindShaderResource(cmdList, 2, 5, reflA);

        if (LiquidRipplesEnabled()) {
            cmdList->vtable->bindShaderResource(cmdList, 2, 4, LiquidGetRippleTextureSrv(0));
            if (LiquidGetRippleLayerCount() > 1) {
                cmdList->vtable->bindShaderResource(cmdList, 2, 8, LiquidGetRippleTextureSrv(1));
            }
        }
    }

    LiquidVec4 fogRows[3] = {};
    LiquidUploadFogBlock(cmdList, fogRows, fogData);
    g_liquidFogPlane = fogRows[2];
    outSlot->drawCallback = reinterpret_cast<void*>(&LiquidDrawHighQuality);
    return 1;
}

}  // namespace wow
