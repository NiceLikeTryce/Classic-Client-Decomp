#pragma once
// Engine/Source/Gx/src/D3d12/GxDeviceD3d12UploadState.cpp
// GxDeviceD3d12UploadStateFlushDynamicBuffers (0x14042B3E0, 2,190B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct GxD3d12BufferHandle {
    void*    d3dResource;   // +0x00
    uint8_t  pad08[88];
    uint8_t  residencyNode[64]; // +0x60 (96)
    bool     needsUpload;   // +0xA0 (160)
};
static_assert(offsetof(GxD3d12BufferHandle, residencyNode) == 96, "residencyNode");
static_assert(offsetof(GxD3d12BufferHandle, needsUpload) == 160, "needsUpload");

struct GxD3d12BufferList {
    GxD3d12BufferHandle** data;
    uint64_t              count;
    uint64_t              capacity;
};
static_assert(sizeof(GxD3d12BufferList) == 24, "GxD3d12BufferList size");

struct GxD3d12DirtyBufferEntry {
    void*    bufferObj;
    uint32_t byteCount;
    uint32_t pad0C;
};
static_assert(sizeof(GxD3d12DirtyBufferEntry) == 16, "GxD3d12DirtyBufferEntry size");

struct GxD3d12UploadContext {
    uint8_t                  pad00[2712];
    GxD3d12DirtyBufferEntry* dirtyBuffers;      // +0xA98 (2712)
    uint64_t                 dirtyBufferCount;  // +0xAA0 (2720)
};
static_assert(offsetof(GxD3d12UploadContext, dirtyBuffers) == 2712, "dirtyBuffers");
static_assert(offsetof(GxD3d12UploadContext, dirtyBufferCount) == 2720, "dirtyBufferCount");

struct GxD3d12FenceBucket {
    uint64_t key;
    uint32_t value;
    uint32_t pad0C;
};
static_assert(sizeof(GxD3d12FenceBucket) == 16, "GxD3d12FenceBucket size");

struct GxD3d12FenceMap {
    uint64_t            bucketCount; // +0x00
    GxD3d12FenceBucket* buckets;     // +0x08
    uint64_t            entryCount;  // +0x10
};

struct GxDeviceD3d12UploadState {
    uint8_t                pad000[1312];
    void*                  commandQueue;        // +0x520 (1312)
    uint8_t                pad528[256];
    uint8_t                submitterState[1011];// +0x628 (1576)
    bool                   hasPendingUploads;   // +0xA1B (2587)
    uint8_t                padA1C[4];
    GxD3d12UploadContext** uploadContexts;      // +0xA20 (2592)
    uint64_t               uploadContextCount;  // +0xA28 (2600)
    uint8_t                padA30[184];
    GxD3d12BufferList      indexBufferPool;     // +0xAE8 (2792)
    GxD3d12BufferList      vertexBufferPool;    // +0xB00 (2816)
    GxD3d12BufferList      constBufferPool;     // +0xB18 (2840)
    uint8_t                padB30[712];
    GxD3d12FenceMap        fenceMap;            // +0xDF8 (3576)
};
static_assert(offsetof(GxDeviceD3d12UploadState, commandQueue) == 1312, "commandQueue");
static_assert(offsetof(GxDeviceD3d12UploadState, submitterState) == 1576, "submitterState");
static_assert(offsetof(GxDeviceD3d12UploadState, hasPendingUploads) == 2587, "hasPendingUploads");
static_assert(offsetof(GxDeviceD3d12UploadState, uploadContexts) == 2592, "uploadContexts");
static_assert(offsetof(GxDeviceD3d12UploadState, indexBufferPool) == 2792, "indexBufferPool");
static_assert(offsetof(GxDeviceD3d12UploadState, vertexBufferPool) == 2816, "vertexBufferPool");
static_assert(offsetof(GxDeviceD3d12UploadState, constBufferPool) == 2840, "constBufferPool");
static_assert(offsetof(GxDeviceD3d12UploadState, fenceMap) == 3576, "fenceMap");

bool GxDeviceD3d12UploadStateFlushDynamicBuffers(GxDeviceD3d12UploadState* device);

} // namespace wow
