#include "wow/ui.h"

#include <cstdint>

namespace {

struct VertexElem32 {
    uint32_t words[8];
};

static_assert(sizeof(VertexElem32) == 0x20, "VertexElem32 size mismatch");

struct VertexBatchSource {
    uint8_t pad00[0x14];
    VertexElem32 vertices[0x1800];
    uint32_t vertexCount;
    uint8_t pad30018[0x18];
    void* gpuBufHandle;
};

struct GpuBufMgrVtbl {
    uint8_t pad00[0x170];
    VertexElem32* (*mapVertexBuf)(void* mgr, void* handle);
    void (*unmapVertexBuf)(void* mgr, void* handle, uint32_t zero);
};

struct GpuBufMgr {
    GpuBufMgrVtbl* vtbl;
};

}  // namespace

extern "C" {
extern GpuBufMgr* g_uiVertexBufMgr;  // 0x142CB24C0
}

// 0x141A9C6F0 (527B) - ui_upload_vertex_batch
void ui_upload_vertex_batch(void* /*unused*/, VertexBatchSource* batch) {
    VertexElem32* dst = g_uiVertexBufMgr->vtbl->mapVertexBuf(g_uiVertexBufMgr, batch->gpuBufHandle);
    const uint32_t count = batch->vertexCount;
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = batch->vertices[i];
    }
    g_uiVertexBufMgr->vtbl->unmapVertexBuf(g_uiVertexBufMgr, batch->gpuBufHandle, 0);
}
