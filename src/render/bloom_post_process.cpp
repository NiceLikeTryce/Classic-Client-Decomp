#include "wow/bloom_post_process.h"

#include <cmath>
#include <cstring>

namespace wow {

extern const uint16_t g_bloomTriangleIndices[3];
extern uint8_t        g_bloomUseResolvePrepass;
extern int32_t        g_bloomPassIterations;
extern int32_t        g_bloomUseIntensityShader;

extern void* g_bloomResolveShader;
extern void* g_bloomExtractShader;
extern void* g_bloomBlurShader;
extern void* g_bloomCompositeIntensityShader;
extern void* g_bloomCompositeDefaultShader;
extern void* g_bloomFinalizeShader;

extern void  BloomGetViewportDims(int32_t outDims[2]);
extern void* BloomCreateTempBuffer(BloomRenderDevice* dev, uint8_t isIndex, uint64_t strideOrCount);
extern void  BloomBindVertexBuffer(BloomRenderDevice* dev, void* vb, uint8_t streamFormat);
extern void  BloomTargetReset(BloomRenderTargetDesc* target, uint8_t clearMode);
extern void  BloomTargetAcquire(BloomRenderTargetDesc* target);
extern void* BloomGetSourceTextureHandle(void* pool, uint64_t slot);
extern void* BloomGetBlurWeightTexture(void);

namespace {

struct BloomFullscreenVertex {
    float x;
    float y;
    float z;
    float u;
    float v;
};
static_assert(sizeof(BloomFullscreenVertex) == 20, "BloomFullscreenVertex size");

static inline void* ExtractTargetSrv(const BloomRenderTargetDesc& desc) {
    void* srv = nullptr;
    std::memcpy(&srv, desc.raw + 72, sizeof(void*));
    return srv;
}

static inline void UploadBlurDirection(BloomRenderDevice* dev, float dirX, float dirY, float invDim) {
    auto* cb = static_cast<float*>(dev->vtable->mapConstantBuffer(dev, 2, 2, 16));
    cb[0] = dirX;
    cb[1] = dirY;
    cb[2] = invDim;
    cb[3] = 1.0f;
    dev->vtable->unmapConstantBuffer(dev, 2, 2);
}

static inline void* RunBlurStepPair(
    BloomRenderDevice* dev,
    void* inputSrv,
    int32_t halfWidth,
    int32_t halfHeight) {
    BloomRenderTargetDesc horizTarget = {};
    BloomTargetReset(&horizTarget, 1);
    BloomTargetAcquire(&horizTarget);
    dev->vtable->setRenderTargetClear(dev, &horizTarget, 15, 0, 1.0f, 0);

    UploadBlurDirection(dev, 1.0f, 0.0f, 1.0f / static_cast<float>(halfWidth));
    dev->vtable->bindSrv(dev, 2, 0, inputSrv);
    dev->vtable->bindSrv(dev, 2, 1, BloomGetBlurWeightTexture());
    dev->vtable->setPipelineShader(dev, g_bloomBlurShader);
    dev->vtable->drawIndexed(dev, 3, 1);
    dev->vtable->bindSrv(dev, 2, 0, nullptr);

    BloomRenderTargetDesc vertTarget = {};
    BloomTargetReset(&vertTarget, 1);
    BloomTargetAcquire(&vertTarget);
    dev->vtable->setRenderTargetClear(dev, &vertTarget, 15, 0, 1.0f, 0);

    dev->vtable->bindSrv(dev, 2, 0, ExtractTargetSrv(horizTarget));
    UploadBlurDirection(dev, 0.0f, 1.0f, 1.0f / static_cast<float>(halfHeight));
    dev->vtable->setPipelineShader(dev, g_bloomBlurShader);
    dev->vtable->drawIndexed(dev, 3, 1);
    return ExtractTargetSrv(vertTarget);
}

}  // namespace

void BloomPostProcessRender(BloomPostContext* ctx, uint32_t blurSteps, float glowIntensity) {
    BloomRenderDevice* dev = ctx->device;

    int32_t dims[2] = {0, 0};
    BloomGetViewportDims(dims);

    void* vb = BloomCreateTempBuffer(dev, 0, 20);
    auto* verts = static_cast<BloomFullscreenVertex*>(dev->vtable->lockVertexBuffer(dev, vb));
    verts[0] = {-1.0f, -1.0f, 0.5f, 0.0f, 1.0f};
    verts[1] = {-1.0f, 3.0f, 0.5f, 0.0f, -1.0f};
    verts[2] = {3.0f, -1.0f, 0.5f, 2.0f, 1.0f};
    dev->vtable->unlockVertexBuffer(dev, vb, 0);

    float savedViewport[6];
    std::memcpy(savedViewport, dev->viewport, sizeof(savedViewport));

    void* ib = BloomCreateTempBuffer(dev, 1, 2);
    dev->vtable->uploadIndexBuffer(dev, ib, g_bloomTriangleIndices, 6, 0);
    BloomBindVertexBuffer(dev, vb, 17);
    dev->vtable->setIndexBuffer(dev, ib, 1);

    if (dev->viewport[0] != 0.0f || dev->viewport[1] != 1.0f ||
        dev->viewport[2] != 0.0f || dev->viewport[3] != 1.0f ||
        dev->viewport[4] != 0.0f || dev->viewport[5] != 1.0f) {
        dev->viewportDirty = 1;
        dev->viewport[0] = 0.0f;
        dev->viewport[1] = 1.0f;
        dev->viewport[2] = 0.0f;
        dev->viewport[3] = 1.0f;
        dev->viewport[4] = 0.0f;
        dev->viewport[5] = 1.0f;
    }

    BloomRenderTargetDesc mainTarget = {};
    BloomTargetReset(&mainTarget, 1);
    BloomTargetReset(&mainTarget, 0);
    BloomTargetAcquire(&mainTarget);

    const BloomRenderTargetDesc* extractSrcTarget = &mainTarget;
    if (g_bloomUseResolvePrepass) {
        void* resolveCopyDst = nullptr;
        std::memcpy(&resolveCopyDst, reinterpret_cast<uint8_t*>(ctx->resolveHolder) + 200, sizeof(void*));
        dev->vtable->copyRenderTarget(dev, ctx->sourceTarget, resolveCopyDst);

        BloomRenderTargetDesc prepassTarget = {};
        BloomTargetReset(&prepassTarget, 0);
        BloomTargetAcquire(&prepassTarget);
        dev->vtable->setRenderTargetClear(dev, &prepassTarget, 32, 0, 1.0f, 0);
        dev->vtable->setPipelineShader(dev, g_bloomResolveShader);
        dev->vtable->bindSamplerPacked(dev, 2, 0, 0x800200000000ULL);
        dev->vtable->bindTextureHandle(dev, 2, 0, BloomGetSourceTextureHandle(ctx->bloomSourcePool, 1));
        dev->vtable->drawIndexed(dev, 3, 1);

        uint16_t hasResolved = 0;
        std::memcpy(&hasResolved, reinterpret_cast<uint8_t*>(ctx->resolveHolder) + 148, sizeof(uint16_t));
        extractSrcTarget = hasResolved ? &ctx->resolveHolder->resolvedTarget : nullptr;
    }

    BloomRenderTargetDesc extractTarget = {};
    BloomTargetReset(&extractTarget, 1);
    BloomTargetReset(&extractTarget, 0);
    BloomTargetAcquire(&extractTarget);
    dev->vtable->setRenderTargetClear(dev, &extractTarget, 15, 0, 1.0f, 0);
    dev->vtable->bindSrv(dev, 2, 0, ExtractTargetSrv(*extractSrcTarget));
    dev->vtable->setPipelineShader(dev, g_bloomExtractShader);
    dev->vtable->drawIndexed(dev, 3, 1);

    void* currentSrv = ExtractTargetSrv(extractTarget);
    int32_t halfWidth = dims[0] / 2;
    int32_t halfHeight = dims[1] / 2;

    for (int32_t iter = 0; iter < g_bloomPassIterations; ++iter) {
        for (uint32_t step = 0; step < blurSteps; ++step) {
            currentSrv = RunBlurStepPair(dev, currentSrv, halfWidth, halfHeight);
        }
        int32_t upSteps = static_cast<int32_t>(blurSteps) - 2;
        for (int32_t step = upSteps; step >= 0; --step) {
            currentSrv = RunBlurStepPair(dev, currentSrv, halfWidth, halfHeight);
            dev->vtable->bindSrv(dev, 2, 0, nullptr);
        }
    }

    dev->vtable->bindRenderTarget(dev, &mainTarget);
    dev->vtable->bindSrv(dev, 2, 0, currentSrv);

    void* compositeShader = g_bloomUseIntensityShader ? g_bloomCompositeIntensityShader : g_bloomCompositeDefaultShader;
    if (compositeShader == g_bloomCompositeIntensityShader) {
        auto* cb = static_cast<float*>(dev->vtable->mapConstantBuffer(dev, 2, 1, 16));
        cb[0] = glowIntensity;
        cb[1] = glowIntensity;
        cb[2] = glowIntensity;
        cb[3] = glowIntensity;
        dev->vtable->unmapConstantBuffer(dev, 2, 1);
    }

    dev->vtable->setPipelineShader(dev, compositeShader);
    dev->vtable->drawIndexed(dev, 3, 1);
    dev->vtable->setPipelineShader(dev, g_bloomFinalizeShader);
    dev->vtable->drawIndexed(dev, 3, 1);
    dev->vtable->bindSrv(dev, 2, 0, nullptr);
    dev->vtable->bindSrv(dev, 2, 1, nullptr);

    float restored[6] = {
        std::fmax(savedViewport[0], 0.0f),
        std::fmin(savedViewport[1], 1.0f),
        std::fmax(savedViewport[2], 0.0f),
        std::fmin(savedViewport[3], 1.0f),
        savedViewport[4],
        savedViewport[5]};
    if (std::memcmp(restored, dev->viewport, sizeof(restored)) != 0) {
        std::memcpy(dev->viewport, restored, sizeof(restored));
        dev->viewportDirty = 1;
    }
}

}  // namespace wow
