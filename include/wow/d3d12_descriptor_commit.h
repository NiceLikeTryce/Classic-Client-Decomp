#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct GxD3d12RootSignatureMask {
    u64 pad00[2];
    u64 srvMask;
    u64 uavMask;
    u64 cbvMask;
    u16 samplerMask;
    u16 pad2A;
    u32 extraBindingsMask;
};
static_assert(offsetof(GxD3d12RootSignatureMask, srvMask) == 16, "srvMask offset");
static_assert(offsetof(GxD3d12RootSignatureMask, cbvMask) == 32, "cbvMask offset");
static_assert(offsetof(GxD3d12RootSignatureMask, samplerMask) == 40, "samplerMask offset");
static_assert(offsetof(GxD3d12RootSignatureMask, extraBindingsMask) == 44, "extraBindingsMask offset");

struct GxD3d12ExtraBinding {
    u64 pad00;
    int32_t heapIndex;
    u32 pad0C;
    u8 pad10[64];
    u32 descriptorCount;
    u32 pad54;
    u64 bindingGeneration;
};
static_assert(offsetof(GxD3d12ExtraBinding, heapIndex) == 8, "heapIndex offset");
static_assert(offsetof(GxD3d12ExtraBinding, descriptorCount) == 80, "descriptorCount offset");
static_assert(offsetof(GxD3d12ExtraBinding, bindingGeneration) == 88, "bindingGeneration offset");

struct GxD3d12DescriptorRing {
    void* d3dHeap;
    u64 cpuStart;
    u64 gpuStart;
    u32 pad18;
    u32 descriptorStride;
    u32 ringBase;
    u32 ringHead;
    u32 ringCapacity;
};
static_assert(offsetof(GxD3d12DescriptorRing, descriptorStride) == 28, "descriptorStride offset");
static_assert(offsetof(GxD3d12DescriptorRing, ringHead) == 36, "ringHead offset");
static_assert(offsetof(GxD3d12DescriptorRing, ringCapacity) == 40, "ringCapacity offset");

struct GxD3d12FrameHeapSet {
    u8 pad00[80];
    GxD3d12DescriptorRing* rings[2];
};
static_assert(offsetof(GxD3d12FrameHeapSet, rings) == 80, "rings offset");

struct GxD3d12CommandState {
    u64 pad00;
    void* d3dCmdList;
    u8 pad10[896];
    GxD3d12FrameHeapSet* frameHeaps;
    u8 pad398[3128];
    GxD3d12RootSignatureMask* activeRootSig;
    u8 padFD8;
    u8 heapsDirty;
    u8 padFDA[6];
    void* d3dDevice;
    u8 padFE8[32];
    u32 cpuBaseOffsets[2];
    u8 pad1010[24];
    u32 descriptorIncrements[2];
    u8 pad1030[104];
    u64 boundSlotMasks[16];
    u64 dirtySlotMasks[4];
    u64* rootCbvGpuAddrs;
    u8 pad1140[96];
    u64 tableCpuStarts[16];
    u64 tableValidMasks[8];
    GxD3d12DescriptorRing* boundRings[2];
    u8 pad1270[2440];
    GxD3d12ExtraBinding* extraBindings[5];
    u8 pad1C20[120];
    u64 extraBindingGenerations[5];
};
static_assert(offsetof(GxD3d12CommandState, d3dCmdList) == 8, "d3dCmdList offset");
static_assert(offsetof(GxD3d12CommandState, frameHeaps) == 912, "frameHeaps offset");
static_assert(offsetof(GxD3d12CommandState, activeRootSig) == 4048, "activeRootSig offset");
static_assert(offsetof(GxD3d12CommandState, heapsDirty) == 4057, "heapsDirty offset");
static_assert(offsetof(GxD3d12CommandState, d3dDevice) == 4064, "d3dDevice offset");
static_assert(offsetof(GxD3d12CommandState, cpuBaseOffsets) == 4104, "cpuBaseOffsets offset");
static_assert(offsetof(GxD3d12CommandState, descriptorIncrements) == 4136, "descriptorIncrements offset");
static_assert(offsetof(GxD3d12CommandState, boundSlotMasks) == 4248, "boundSlotMasks offset");
static_assert(offsetof(GxD3d12CommandState, dirtySlotMasks) == 4376, "dirtySlotMasks offset");
static_assert(offsetof(GxD3d12CommandState, rootCbvGpuAddrs) == 4408, "rootCbvGpuAddrs offset");
static_assert(offsetof(GxD3d12CommandState, tableCpuStarts) == 4512, "tableCpuStarts offset");
static_assert(offsetof(GxD3d12CommandState, tableValidMasks) == 4640, "tableValidMasks offset");
static_assert(offsetof(GxD3d12CommandState, boundRings) == 4704, "boundRings offset");
static_assert(offsetof(GxD3d12CommandState, extraBindings) == 7160, "extraBindings offset");
static_assert(offsetof(GxD3d12CommandState, extraBindingGenerations) == 7320, "extraBindingGenerations offset");

u8 GxDeviceD3d12CommitDescriptorTables(GxD3d12CommandState* cmdState);

} // namespace wow
