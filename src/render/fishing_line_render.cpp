#include <wow/fishing_line_render.h>
#include <cmath>

namespace wow {

struct FishingLineVertex16 {
    float x;
    float y;
    float z;
    u32 packedBgra;
};
static_assert(sizeof(FishingLineVertex16) == 16, "FishingLineVertex16 size");

struct FishingBobberObject {
    void** vtbl;
    void* visualComponent;
    u8 pad10[312];
    float bobberScale;
    u8 pad14C[68];
    u8 posBlock[32];
    u8 posExtra[32];
};
static_assert(offsetof(FishingBobberObject, visualComponent) == 8, "visualComponent offset");
static_assert(offsetof(FishingBobberObject, bobberScale) == 328, "bobberScale offset");
static_assert(offsetof(FishingBobberObject, posBlock) == 400, "posBlock offset");
static_assert(offsetof(FishingBobberObject, posExtra) == 432, "posExtra offset");

extern u8 ModelHasAttachmentFourCC(void* model, u32 fourcc);
extern PosVec3* ModelGetAttachmentPosition(PosVec3* outPos, void* model, u32 fourcc);
extern float ModelGetAlphaFade(void* model);
extern double ModelGetVisibilityAlpha(void* model);
extern FishingBobberObject* FishingLookupOwnerObject(const PosGuid16* guid, u64 typeMask,
                                                     const char* file, u64 line);
extern void* UnitGetModelFromVisualComp(void* visualComp);
extern u8 ModelIsReadyForAttachment(void* model);
extern void ObjectGetWorldPosition(void* posBlock, PosVec3* outPos, void* posExtra);

extern void* GxDeviceCreateDynamicVertexBuf(void* gxDevice, u64 flags, u64 stride);
extern void GxDeviceBindVertexBufStream(void* gxDevice, void* vb, u8 streamSlot);
extern void* GxGetActiveCamera();
extern void CameraGetViewMatrix(void* camera, PosMat44* outView);
extern void CameraGetProjMatrix(void* camera, PosMat44* outProj);
extern void GxBuildLineRenderState(void* stateBuf272, const PosMat44* world,
                                   const PosMat44* view, const PosMat44* proj);
extern u32* GxQueryBlendState(void* tmpBuf, u64 mode);
extern u32* GxQueryDepthState(void* tmpBuf, u64 mode);
extern u64* GxQueryRasterState(void* tmpBuf, u64 mode);
extern void GxSubmitLinePipelineState(void* gxDevice, void* stateBuf, u32 p2, u32 p3,
                                      u64 rasterState, u32 depthState, u32 blendState,
                                      u32 p7, u32 p8, u32 p9, u32 p10);

extern void* g_gxActiveDevice;
extern PosMat44 g_posIdentityMat44;

namespace fishing_line_detail {

constexpr const char* kEffectCSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Effect_C.cpp";
constexpr u32 kFishingAttachFourCC = 1212367652U;

static float Clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    if (v > 1.0f) return 1.0f;
    return v;
}

static FishingLineVertex16* GxLockVertexBuf(void* dev, void* vb) {
    using Fn = FishingLineVertex16*(__fastcall*)(void*, void*);
    auto** vtbl = *reinterpret_cast<Fn**>(dev);
    return vtbl[46](dev, vb);
}

static void GxUnlockVertexBuf(void* dev, void* vb, u64 flags) {
    using Fn = void(__fastcall*)(void*, void*, u64);
    auto** vtbl = *reinterpret_cast<Fn**>(dev);
    vtbl[47](dev, vb, flags);
}

static int64_t GxDrawLineStrip(void* dev, u64 vertexCount, u64 instanceCount) {
    using Fn = int64_t(__fastcall*)(void*, u64, u64);
    auto** vtbl = *reinterpret_cast<Fn**>(dev);
    return vtbl[39](dev, vertexCount, instanceCount);
}

} // namespace fishing_line_detail

int64_t EffectRenderFishingLine(void* rodModel,
                                const FishingLineRenderColors* colors,
                                const FishingLineEffectState* effectState) {
    if (!ModelHasAttachmentFourCC(rodModel, fishing_line_detail::kFishingAttachFourCC)) {
        return 0;
    }

    FishingBobberObject* owner = FishingLookupOwnerObject(
        &effectState->bobberOwnerGuid, 64, fishing_line_detail::kEffectCSrc, 928);
    if (owner == nullptr) {
        return 0;
    }

    PosVec3 startPos{};
    ModelGetAttachmentPosition(&startPos, rodModel, fishing_line_detail::kFishingAttachFourCC);

    PosVec3 endPos{};
    void* ownerModel = (owner->visualComponent != nullptr)
                           ? UnitGetModelFromVisualComp(owner->visualComponent)
                           : nullptr;
    if (ownerModel != nullptr && ModelIsReadyForAttachment(ownerModel)) {
        ModelGetAttachmentPosition(&endPos, ownerModel, fishing_line_detail::kFishingAttachFourCC);
    } else {
        ObjectGetWorldPosition(owner->posBlock, &endPos, owner->posExtra);
        using GetHeightFn = double(__fastcall*)(FishingBobberObject*);
        const float h = static_cast<float>(reinterpret_cast<GetHeightFn>(owner->vtbl[63])(owner));
        endPos.z += (h * owner->bobberScale) * 0.02f;
    }

    const float dx = endPos.x - startPos.x;
    const float dy = endPos.y - startPos.y;
    const float dz = endPos.z - startPos.z;

    const float fadeA = std::fmax(1.0f - ModelGetAlphaFade(rodModel), 0.1f);
    const float alphaF = fishing_line_detail::Clamp01(
        static_cast<float>(ModelGetVisibilityAlpha(rodModel)) * fadeA * 0.8f);
    const float rF = fishing_line_detail::Clamp01(colors->colorR * 0.7f);
    const float gF = fishing_line_detail::Clamp01(colors->colorG * 0.7f);
    const float bF = fishing_line_detail::Clamp01(colors->colorB * 0.7f);

    const u32 packedColor =
        (static_cast<u32>(static_cast<int32_t>(alphaF * 255.0f)) << 24) |
        (static_cast<u32>(static_cast<int32_t>(rF * 255.0f)) << 16) |
        (static_cast<u32>(static_cast<int32_t>(gF * 255.0f)) << 8) |
        static_cast<u32>(static_cast<int32_t>(bF * 255.0f));

    void* vb = GxDeviceCreateDynamicVertexBuf(g_gxActiveDevice, 0, sizeof(FishingLineVertex16));
    FishingLineVertex16* verts = fishing_line_detail::GxLockVertexBuf(g_gxActiveDevice, vb);
    for (int32_t i = 0; i < 65; ++i) {
        const float t = static_cast<float>(i) * 0.015625f;
        verts[i].x = startPos.x + dx * t;
        verts[i].y = startPos.y + dy * t;
        verts[i].z = (startPos.z + dz * t) - std::sin(t * 3.1415927f) * 0.5f;
        verts[i].packedBgra = packedColor;
    }
    fishing_line_detail::GxUnlockVertexBuf(g_gxActiveDevice, vb, 0);
    GxDeviceBindVertexBufStream(g_gxActiveDevice, vb, 11);

    void* cam = GxGetActiveCamera();
    PosMat44 viewMat = g_posIdentityMat44;
    PosMat44 projMat = g_posIdentityMat44;
    PosMat44 worldMat = g_posIdentityMat44;
    CameraGetViewMatrix(cam, &viewMat);
    CameraGetProjMatrix(cam, &projMat);

    u8 renderStateBuf[272]{};
    GxBuildLineRenderState(renderStateBuf, &worldMat, &viewMat, &projMat);

    u32 tmpBlend = 0;
    u8 tmpDepth[16]{};
    u64 tmpRaster = 0;
    const u32 blendState = *GxQueryBlendState(&tmpBlend, 0);
    const u32 depthState = *GxQueryDepthState(tmpDepth, 1);
    const u64 rasterState = *GxQueryRasterState(&tmpRaster, 1);

    GxSubmitLinePipelineState(g_gxActiveDevice, renderStateBuf, 0, 2,
                              rasterState, depthState, blendState, 2, 6, 11, 41);
    return fishing_line_detail::GxDrawLineStrip(g_gxActiveDevice, 65, 1);
}

} // namespace wow
