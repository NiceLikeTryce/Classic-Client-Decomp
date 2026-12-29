#include <wow/gx_status_quad.h>

#include <cstring>

namespace wow {

namespace gx_quad_detail {

struct DownloadProgressInfo {
    int64_t current;
    int64_t total;
    u8 active;
    u8 pad_11[7];
};

struct GxQuadPos {
    float x;
    float y;
    float z;
};
static_assert(sizeof(GxQuadPos) == 12, "GxQuadPos must be 12 bytes");

using QueryDownloadProgressFn = void(__fastcall*)(DownloadProgressInfo* out);
using ResolveGxTextureFn = void*(__fastcall*)(void* texHandle);
using PrepareQuadPassFn = void(__fastcall*)(GxQuadDevice* dev, u8 pass, u64 count);
using GetVertexStrideFn = u32(__fastcall*)(u8 vertexFormat);
using AllocDynamicBufferFn = void*(__fastcall*)(GxQuadDevice* dev, u8 bufType, u64 stride);
using GetVertexAttribOffsetFn = u32(__fastcall*)(u8 vertexFormat, u64 attrib);
using BindVertexStreamFn = void(__fastcall*)(GxQuadDevice* dev, void* vb, u8 vertexFormat);

}  // namespace gx_quad_detail

using namespace gx_quad_detail;

extern u8 g_gxStatusQuadEnabled;
extern u64 g_gxQuadUv[4];
extern u8 g_gxQuadIndices[8];
extern QueryDownloadProgressFn g_gxQueryDownloadProgress;
extern ResolveGxTextureFn g_gxResolveTexture;
extern PrepareQuadPassFn g_gxPrepareQuadPass;
extern GetVertexStrideFn g_gxGetVertexStride;
extern AllocDynamicBufferFn g_gxAllocDynamicBuffer;
extern GetVertexAttribOffsetFn g_gxGetVertexAttribOffset;
extern BindVertexStreamFn g_gxBindVertexStream;

void __fastcall DrawGxStatusQuads(GxQuadDevice* device, u64 count, const GxQuadItem* items, void* const* textures) {
    if (!g_gxStatusQuadEnabled) {
        return;
    }
    DownloadProgressInfo progress{};
    g_gxQueryDownloadProgress(&progress);
    if (!progress.active) {
        return;
    }

    float ratio = 0.0f;
    if (progress.total != 0) {
        ratio = static_cast<float>(static_cast<i32>(progress.current)) /
                static_cast<float>(static_cast<i32>(progress.total));
    }

    for (u64 i = 0; i < count; ++i) {
        void* texObj = textures[i];
        if (!texObj) {
            continue;
        }
        const GxQuadItem item = items[i];
        const float halfW = item.width * 0.5f;
        const float halfH = (item.height * 0.60000002f) * 0.5f;
        const float left = item.centerX - halfW;
        float right = item.centerX + halfW;
        if (item.useProgressWidth) {
            right = left + (item.width * ratio);
        }
        const float bottom = 0.029999999f - halfH;
        const float top = 0.029999999f + halfH;

        GxQuadPos corners[4] = {
            {left, bottom, 0.0f},
            {right, bottom, 0.0f},
            {left, top, 0.0f},
            {right, top, 0.0f},
        };

        void* gpuTex = g_gxResolveTexture(texObj);
        g_gxPrepareQuadPass(device, 4, 1);

        const u32 stride = g_gxGetVertexStride(12);
        void* vb = g_gxAllocDynamicBuffer(device, 0, stride);
        u8* dst = device->vtbl->LockVertexBuffer(device, vb);

        const u32 posOff = g_gxGetVertexAttribOffset(12, 0);
        const u32 colOff = g_gxGetVertexAttribOffset(12, 4);
        const u32 uvOff = g_gxGetVertexAttribOffset(12, 6);

        for (u32 v = 0; v < 4; ++v) {
            u8* vert = dst + v * stride;
            std::memcpy(vert + posOff, &corners[v], sizeof(GxQuadPos));
            *reinterpret_cast<u32*>(vert + colOff) = 0xFFFFFFFFu;
            *reinterpret_cast<u64*>(vert + uvOff) = g_gxQuadUv[v];
        }

        device->vtbl->UnlockVertexBuffer(device, vb, 4u * stride);
        g_gxBindVertexStream(device, vb, 12);
        device->vtbl->SetPixelTexture(device, 2, 0, gpuTex);

        void* ib = g_gxAllocDynamicBuffer(device, 1, 2);
        device->vtbl->UploadIndexBuffer(device, ib, g_gxQuadIndices, 8, 0);
        device->vtbl->SetIndexBuffer(device, ib, 1);
        device->vtbl->DrawPrimitives(device, 4, 1, 0, 0, 0, 0);
    }
}

}  // namespace wow
