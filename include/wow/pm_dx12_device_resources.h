#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PmDx12ResError {
    uint16_t code;
    uint16_t pad;
    uint32_t subCode;
};

struct PmDx12ResDescHeap {
    uint64_t header;
    uint8_t  lockData[136];
    uint64_t allocatedCount;
    uint8_t  pad98[40];
    uint64_t cpuStartPtr;
    uint8_t  padC8[24];
    uint32_t capacity;
    uint8_t  padE4[28];
    uint32_t descriptorStride;
    uint32_t pad104;
};
static_assert(sizeof(PmDx12ResDescHeap) == 264, "PmDx12ResDescHeap size");
static_assert(offsetof(PmDx12ResDescHeap, lockData) == 8, "lockData offset");
static_assert(offsetof(PmDx12ResDescHeap, allocatedCount) == 144, "allocatedCount offset");
static_assert(offsetof(PmDx12ResDescHeap, cpuStartPtr) == 192, "cpuStartPtr offset");
static_assert(offsetof(PmDx12ResDescHeap, capacity) == 224, "capacity offset");
static_assert(offsetof(PmDx12ResDescHeap, descriptorStride) == 256, "descriptorStride offset");

struct PmDx12CommittedResourceVtable {
    void*     pad[11];
    uint64_t (*getGpuVirtualAddress)(void* self);
};

struct PmDx12CommittedResource {
    const PmDx12CommittedResourceVtable* vtable;
};

struct PmDx12RawDeviceVtable {
    void*    pad0[9];
    int32_t (*createCommandAllocator)(void* self, uint32_t type, const void* riid, void** outAlloc);
    void*    pad10[3];
    int32_t (*checkFeatureSupport)(void* self, uint32_t feature, void* data, uint32_t dataSize);
    void*    pad14[3];
    void    (*createConstantBufferView)(void* self, const void* desc, uint64_t destHandle);
    void    (*createShaderResourceView)(void* self, void* res, const void* desc, uint64_t destHandle);
    void    (*createUnorderedAccessView)(void* self, void* res, void* counter, const void* desc, uint64_t destHandle);
    void    (*createRenderTargetView)(void* self, void* res, const void* desc, uint64_t destHandle);
    void    (*createDepthStencilView)(void* self, void* res, const void* desc, uint64_t destHandle);
    void    (*createSampler)(void* self, const void* desc, uint64_t destHandle);
    void*    pad23[4];
    int32_t (*createCommittedResource)(void* self, const void* heapProps, uint32_t heapFlags, const void* resDesc, int32_t initialState, const void* clearVal, const void* riid, void** outRes);
    void*    pad28[13];
    int32_t (*createCommandSignature)(void* self, const void* desc, void* rootSig, const void* riid, void** outSig);
};
static_assert(offsetof(PmDx12RawDeviceVtable, createCommandAllocator) == 72, "createCommandAllocator offset");
static_assert(offsetof(PmDx12RawDeviceVtable, checkFeatureSupport) == 104, "checkFeatureSupport offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createConstantBufferView) == 136, "createConstantBufferView offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createShaderResourceView) == 144, "createShaderResourceView offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createUnorderedAccessView) == 152, "createUnorderedAccessView offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createRenderTargetView) == 160, "createRenderTargetView offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createDepthStencilView) == 168, "createDepthStencilView offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createSampler) == 176, "createSampler offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createCommittedResource) == 216, "createCommittedResource offset");
static_assert(offsetof(PmDx12RawDeviceVtable, createCommandSignature) == 328, "createCommandSignature offset");

struct PmDx12RawDevice {
    const PmDx12RawDeviceVtable* vtable;
};

struct PmDx12ResDevice {
    uint8_t                  pad0[104];
    PmDx12RawDevice*         d3dDevice;
    uint8_t                  pad70[56];
    void*                    d3dDeviceMeshExt;
    uint8_t                  padB0[1096];
    void*                    commandAllocators[4];
    uint8_t                  pad518[8];
    PmDx12ResDescHeap        rtvHeap;
    PmDx12ResDescHeap        dsvHeap;
    PmDx12ResDescHeap        cpuSamplerHeap;
    PmDx12ResDescHeap        cpuGeneralHeap;
    uint8_t                  hasGpuSamplerHeap;
    uint8_t                  pad941[39];
    PmDx12ResDescHeap*       gpuSamplerHeap;
    uint8_t                  pad970[16];
    uint8_t                  hasGpuGeneralHeap;
    uint8_t                  pad981[39];
    PmDx12ResDescHeap*       gpuGeneralHeap;
    uint8_t                  pad9B0[16];
    void*                    cmdSigDrawIndirect;
    void*                    cmdSigDrawIndexedIndirect;
    void*                    cmdSigDispatchIndirect;
    void*                    cmdSigDrawMeshIndirect;
    uint64_t                 nullCbvHandle;
    void*                    nullCbvAlloc;
    uint64_t                 nullSrvHandle;
    void*                    nullSrvAlloc;
    uint64_t                 nullUavHandle;
    void*                    nullUavAlloc;
    uint64_t                 nullRtvHandle;
    void*                    nullRtvAlloc;
    uint64_t                 nullDsvHandle;
    void*                    nullDsvAlloc;
    uint64_t                 nullSamplerHandle;
    void*                    nullSamplerAlloc;
    PmDx12CommittedResource* nullBufferResource;
    uint64_t                 nullBufferGpuAddress;
};

static_assert(offsetof(PmDx12ResDevice, d3dDevice) == 104, "d3dDevice offset");
static_assert(offsetof(PmDx12ResDevice, d3dDeviceMeshExt) == 168, "d3dDeviceMeshExt offset");
static_assert(offsetof(PmDx12ResDevice, commandAllocators) == 1272, "commandAllocators offset");
static_assert(offsetof(PmDx12ResDevice, rtvHeap) == 1312, "rtvHeap offset");
static_assert(offsetof(PmDx12ResDevice, dsvHeap) == 1576, "dsvHeap offset");
static_assert(offsetof(PmDx12ResDevice, cpuSamplerHeap) == 1840, "cpuSamplerHeap offset");
static_assert(offsetof(PmDx12ResDevice, cpuGeneralHeap) == 2104, "cpuGeneralHeap offset");
static_assert(offsetof(PmDx12ResDevice, hasGpuSamplerHeap) == 2368, "hasGpuSamplerHeap offset");
static_assert(offsetof(PmDx12ResDevice, gpuSamplerHeap) == 2408, "gpuSamplerHeap offset");
static_assert(offsetof(PmDx12ResDevice, hasGpuGeneralHeap) == 2432, "hasGpuGeneralHeap offset");
static_assert(offsetof(PmDx12ResDevice, gpuGeneralHeap) == 2472, "gpuGeneralHeap offset");
static_assert(offsetof(PmDx12ResDevice, cmdSigDrawIndirect) == 2496, "cmdSigDrawIndirect offset");
static_assert(offsetof(PmDx12ResDevice, cmdSigDrawMeshIndirect) == 2520, "cmdSigDrawMeshIndirect offset");
static_assert(offsetof(PmDx12ResDevice, nullCbvHandle) == 2528, "nullCbvHandle offset");
static_assert(offsetof(PmDx12ResDevice, nullSrvHandle) == 2544, "nullSrvHandle offset");
static_assert(offsetof(PmDx12ResDevice, nullUavHandle) == 2560, "nullUavHandle offset");
static_assert(offsetof(PmDx12ResDevice, nullRtvHandle) == 2576, "nullRtvHandle offset");
static_assert(offsetof(PmDx12ResDevice, nullDsvHandle) == 2592, "nullDsvHandle offset");
static_assert(offsetof(PmDx12ResDevice, nullSamplerHandle) == 2608, "nullSamplerHandle offset");
static_assert(offsetof(PmDx12ResDevice, nullBufferResource) == 2624, "nullBufferResource offset");
static_assert(offsetof(PmDx12ResDevice, nullBufferGpuAddress) == 2632, "nullBufferGpuAddress offset");

// Reconstructed from sub_1404AD530 (REAL VA 0x1404AE130, 3302 bytes)
PmDx12ResError* PmDx12DeviceCreateResources(PmDx12ResDevice* device, PmDx12ResError* outError);

}  // namespace wow
