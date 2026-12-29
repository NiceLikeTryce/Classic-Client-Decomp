#include "wow/render_shadow_volumetric.h"

#include <cstring>

namespace wow {

// RenderShadowVolumetricPass (REAL 0x141509540, 3046B)
void RenderShadowVolumetricPass(
    ShadowVolDevice* device,
    const ShadowVolLightEntry* const* lights,
    uint32_t lightCount,
    const ShadowVolPassState* passState,
    const ShadowVolViewParams* viewParams,
    const ShadowVolPassEnv* env) {
    if (device == nullptr || passState == nullptr || viewParams == nullptr || env == nullptr) {
        return;
    }

    const bool useComputeInitial = (passState->computeInitialUav != nullptr);
    const uint8_t initStage = useComputeInitial ? 3u : 2u;
    constexpr uint64_t kLinearClampSampler = 0x0000800200000000uLL;

    env->PrepareShadowBatch(device, viewParams, lights, lightCount);

    ShadowVolVec4 cbData[12]{};
    cbData[3] = viewParams->viewConsts;

    void* vsMapped = device->vtable->MapConstants(device, 0, 1, 16);
    std::memcpy(vsMapped, &viewParams->vsConsts, sizeof(ShadowVolVec4));
    device->vtable->UnmapConstants(device, 0, 1);

    uint32_t quadVertexOffset = 0;

    for (uint32_t i = 0; i < lightCount; ++i) {
        const ShadowVolLightEntry* light = lights[i];
        ShadowVolTileExtent extent{};
        env->ComputeLightTileAndConsts(
            cbData,
            viewParams,
            passState->passParams,
            &light->frustumDataA,
            &light->frustumDataB,
            &extent);

        if (extent.width == 0 || extent.height == 0) {
            continue;
        }

        for (int32_t k = 0; k < 8; ++k) {
            cbData[4 + k] = light->constantBlock[k];
        }

        if (useComputeInitial) {
            device->vtable->BeginCompute(device);
            device->vtable->SetComputeShader(device, env->csInitialShadow);
            device->vtable->BindTexture(device, 3, 0, passState->computeInitialUav, 1);
            void* rwSrv = env->ResolveDepthSrv(passState->halfResDepth->rwTexture, 1);
            device->vtable->BindBufferSrv(device, 3, 5, rwSrv);
        } else {
            const void* rt = (passState->initialTarget.valid != 0) ? &passState->initialTarget : nullptr;
            device->vtable->SetAndClearTarget(device, rt, 15, 0, 1.0f, 0);
            device->vtable->SetPixelShader(device, env->psInitialShadow);
        }

        device->vtable->BindTexture(device, initStage, 1, passState->halfResDepth->colorSrv, 0);
        device->vtable->BindTexture(device, initStage, 2, passState->halfResDepth->depthSrv, 0);
        device->vtable->BindSampler(device, initStage, 0, kLinearClampSampler);
        env->BindShadowExtraResources(device, initStage, 3);

        void* initCb = device->vtable->MapConstants(device, initStage, 1, 192);
        std::memcpy(initCb, cbData, sizeof(cbData));
        device->vtable->UnmapConstants(device, initStage, 1);

        if (useComputeInitial) {
            device->vtable->Dispatch(device, (extent.width + 7u) / 8u, (extent.height + 7u) / 8u, 1);
            device->vtable->BindTexture(device, 3, 0, nullptr, 1);
            device->vtable->BindTexture(device, 3, 5, nullptr, 0);
        } else {
            device->vtable->Draw(device, 6, 1, quadVertexOffset, 0, 0, 0);
            ShadowVolRenderTargetDesc nullRt{};
            device->vtable->SetRenderTarget(device, &nullRt);
            device->vtable->BeginCompute(device);
        }

        env->UnbindShadowExtraResources(device, initStage, 3);

        void* blurCb = device->vtable->MapConstants(device, 3, 1, 48);
        std::memcpy(blurCb, cbData, 48);
        device->vtable->UnmapConstants(device, 3, 1);

        const uint8_t kernelIdx = passState->blurKernelIndex;
        device->vtable->SetComputeShader(device, env->csBlurHorizontal[kernelIdx]);
        device->vtable->BindTexture(device, 3, 0, passState->blurTempA, 1);
        device->vtable->BindTexture(device, 3, 1, passState->blurTempB, 1);
        device->vtable->BindTexture(device, 3, 2, passState->halfResDepth->depthSrv, 0);
        device->vtable->BindTexture(device, 3, 3, nullptr, 0);
        void* blurRwSrv = env->ResolveDepthSrv(passState->halfResDepth->rwTexture, 1);
        device->vtable->BindBufferSrv(device, 3, 4, blurRwSrv);
        device->vtable->Dispatch(device, (extent.width + 63u) / 64u, extent.height, 1);

        device->vtable->SetComputeShader(device, env->csBlurVertical[kernelIdx]);
        device->vtable->BindTexture(device, 3, 0, passState->blurredShadowTex, 1);
        device->vtable->BindTexture(device, 3, 1, passState->blurTempA, 0);
        device->vtable->BindTexture(device, 3, 2, passState->blurTempB, 0);
        device->vtable->BindTexture(device, 3, 3, passState->fullResDepth->depthSrv, 0);
        device->vtable->Dispatch(device, extent.width, (extent.height + 63u) / 64u, 1);

        device->vtable->BindTexture(device, 3, 0, nullptr, 1);
        device->vtable->BindTexture(device, 3, 1, nullptr, 0);
        device->vtable->BindTexture(device, 3, 2, nullptr, 0);
        device->vtable->BindTexture(device, 3, 3, nullptr, 0);
        device->vtable->BindTexture(device, 3, 4, nullptr, 0);
        device->vtable->EndCompute(device);

        const bool useCookie = (light->cookieTextureHandle != nullptr) && env->IsCookieProjectionEnabled();
        const void* finalRt = (passState->compositeTarget.valid != 0) ? &passState->compositeTarget : nullptr;
        device->vtable->SetRenderTarget(device, finalRt);
        device->vtable->SetPixelShader(device, env->psComposite[useCookie ? 2 : 0]);

        device->vtable->BindTexture(device, 2, 0, passState->blurredShadowTex, 0);
        device->vtable->BindTexture(device, 2, 1, passState->fullResDepth->colorSrv, 0);
        device->vtable->BindTexture(device, 2, 2, passState->fullResDepth->depthSrv, 0);
        device->vtable->BindSampler(device, 2, 0, kLinearClampSampler);

        void* compCb = device->vtable->MapConstants(device, 2, 1, 192);
        std::memcpy(compCb, cbData, sizeof(cbData));
        device->vtable->UnmapConstants(device, 2, 1);

        if (useCookie) {
            ShadowVolVec4 cookieQuat{ 0.0f, 0.0f, 0.0f, 1.0f };
            env->ReadCookieQuat(&cookieQuat);
            ShadowVolMat4 rotMat{};
            env->QuatToMat4(&rotMat, &cookieQuat);

            ShadowVolMat4 transposed{};
            for (int32_t r = 0; r < 4; ++r) {
                const float* src0 = &rotMat.rows[0].x;
                const float* src1 = &rotMat.rows[1].x;
                const float* src2 = &rotMat.rows[2].x;
                const float* src3 = &rotMat.rows[3].x;
                transposed.rows[r] = { src0[r], src1[r], src2[r], src3[r] };
            }

            auto* cookieCb = static_cast<ShadowVolVec4*>(device->vtable->MapConstants(device, 2, 2, 48));
            ShadowVolVec4 prod[4]{};
            for (int32_t c = 0; c < 4; ++c) {
                const float m0 = viewParams->projMatCols[c * 4 + 0];
                const float m1 = viewParams->projMatCols[c * 4 + 1];
                const float m2 = viewParams->projMatCols[c * 4 + 2];
                const float m3 = viewParams->projMatCols[c * 4 + 3];
                prod[c] = {
                    transposed.rows[0].x * m0 + transposed.rows[1].x * m1 + transposed.rows[2].x * m2 + transposed.rows[3].x * m3,
                    transposed.rows[0].y * m0 + transposed.rows[1].y * m1 + transposed.rows[2].y * m2 + transposed.rows[3].y * m3,
                    transposed.rows[0].z * m0 + transposed.rows[1].z * m1 + transposed.rows[2].z * m2 + transposed.rows[3].z * m3,
                    transposed.rows[0].w * m0 + transposed.rows[1].w * m1 + transposed.rows[2].w * m2 + transposed.rows[3].w * m3
                };
            }
            cookieCb[0] = { prod[0].x, prod[1].x, prod[2].x, prod[3].x };
            cookieCb[1] = { prod[0].y, prod[1].y, prod[2].y, prod[3].y };
            cookieCb[2] = { prod[0].z, prod[1].z, prod[2].z, prod[3].z };
            device->vtable->UnmapConstants(device, 2, 2);

            ShadowVolCookieTex* cookieTex = env->ResolveCookieTexture(light->cookieTextureHandle);
            if (cookieTex == nullptr || cookieTex->readyFlag != 1u) {
                cookieTex = env->ResolveCookieTexture(env->defaultCookieHandle);
            }
            device->vtable->BindCookieTexture(device, 2, 3, cookieTex);
        }

        device->vtable->Draw(device, 6, 1, quadVertexOffset, 0, 0, 0);
        device->vtable->BindTexture(device, 2, 0, nullptr, 0);
        quadVertexOffset += 6u;
    }
}

} // namespace wow
