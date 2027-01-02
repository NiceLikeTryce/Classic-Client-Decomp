#include "wow/render.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct RenderBufferDesc {
    u8 pad00[0x08];
    u32 secondarySize;
    u32 pad0C;
    u32 primarySize;
};

struct RenderDeviceVtbl {
    u8 pad00[0x130];
    void (*releaseBuffer)(void* device, void* buf, u8 flag);
    u8 pad138[0x38];
    void* (*mapBuffer)(void* device, void* buf);
    void (*unmapBuffer)(void* device, void* buf, u32 offset);
};

struct RenderDevice {
    const RenderDeviceVtbl* vtbl;
};

extern "C" {
void* render_alloc_gpu_buffer(RenderDevice* dev, u8 isIndex, u32 fmt, u32 size); // 0x1403EB060
void render_upload_pair_a(void* ctx, const RenderBufferDesc* desc, void* dstPrimary, void* dstSecondary); // 0x1408D7FA0
void render_upload_pair_b(void* ctx, const RenderBufferDesc* desc, void* dstPrimary, void* dstSecondary); // 0x1408D81A0
void render_bind_vertex_buffer(RenderDevice* dev, void* buf, u8 mask); // 0x1403E95A0
extern RenderDevice* g_render_device; // 0x142CB24C0
}

static void render_upload_and_bind_pair(
    void* ctx,
    const RenderBufferDesc* desc,
    void (*uploadFn)(void*, const RenderBufferDesc*, void*, void*))
{
    void* primaryBuf = render_alloc_gpu_buffer(g_render_device, 0, 0x30, desc->primarySize);
    void* secondaryBuf = render_alloc_gpu_buffer(g_render_device, 1, 2, desc->secondarySize);
    void* primaryMapped = g_render_device->vtbl->mapBuffer(g_render_device, primaryBuf);
    void* secondaryMapped = g_render_device->vtbl->mapBuffer(g_render_device, secondaryBuf);
    uploadFn(ctx, desc, primaryMapped, secondaryMapped);
    g_render_device->vtbl->unmapBuffer(g_render_device, primaryBuf, 0);
    g_render_device->vtbl->unmapBuffer(g_render_device, secondaryBuf, 0);
    render_bind_vertex_buffer(g_render_device, primaryBuf, 0x0F);
    g_render_device->vtbl->releaseBuffer(g_render_device, secondaryBuf, 1);
}

// 0x1408D8570 (261B) - Allocate, fill, and bind vertex/index buffer pair A
void render_d3d_pair_blit_a(void* ctx, const RenderBufferDesc* desc) {
    render_upload_and_bind_pair(ctx, desc, render_upload_pair_a);
}

// 0x1408D8680 (261B) - Allocate, fill, and bind vertex/index buffer pair B
void render_d3d_pair_blit_b(void* ctx, const RenderBufferDesc* desc) {
    render_upload_and_bind_pair(ctx, desc, render_upload_pair_b);
}
