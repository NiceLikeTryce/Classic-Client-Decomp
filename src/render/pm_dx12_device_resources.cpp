#include "wow/pm_dx12_device_resources.h"

#include <cstring>

namespace wow {

extern const uint32_t g_pmDx12CmdListTypes[4];
extern const uint8_t  g_pmDx12IidCommandAllocator[16];
extern const uint8_t  g_pmDx12IidCommandSignature[16];
extern const uint8_t  g_pmDx12IidResource[16];
extern const uint32_t g_pmDx12DefaultSamplerDefaults[4];

extern int32_t   PmDx12InitDescriptorHeap(PmDx12ResDescHeap* heap, PmDx12ResDevice* device);
extern uint64_t* PmDx12TranslateHresult(PmDx12ResDevice* device, uint64_t* outCode, uint32_t hr);
extern void      PmDx12ReportError(PmDx12ResDevice* device, PmDx12ResError* outErr, int32_t severity, const char* funcName, uint64_t errCode, const char* fmt, ...);
extern void      PmDx12LockHeap(void* lockObj);
extern void      PmDx12UnlockHeap(void* lockObj);
extern uint64_t* PmDx12AllocDescriptorNode(PmDx12ResDescHeap* heap, uint64_t count, uint64_t align, const char* tag);
extern void      PmDx12ReclaimDescriptors(PmDx12ResDescHeap* heap);

namespace {

struct PmDx12IndirectArgDesc {
    uint32_t type;
    uint32_t pad[3];
};

struct PmDx12CmdSigDesc {
    uint32_t               byteStride;
    uint32_t               numArgumentDescs;
    PmDx12IndirectArgDesc* argumentDescs;
    uint32_t               nodeMask;
    uint32_t               pad;
};

struct PmDx12HeapProperties {
    uint32_t type;
    uint32_t cpuPageProperty;
    uint32_t memoryPoolPreference;
    uint32_t creationNodeMask;
    uint32_t visibleNodeMask;
};

struct PmDx12ResourceDesc {
    uint32_t dimension;
    uint32_t pad0;
    uint64_t alignment;
    uint64_t width;
    uint32_t height;
    uint16_t depthOrArraySize;
    uint16_t mipLevels;
    uint32_t format;
    uint32_t sampleCount;
    uint32_t sampleQuality;
    uint32_t layout;
    uint32_t flags;
};

struct PmDx12SrvDesc {
    uint32_t format;
    uint32_t viewDimension;
    uint32_t shader4ComponentMapping;
    uint32_t reserved[4];
};

struct PmDx12UavDesc {
    uint32_t format;
    uint32_t viewDimension;
    uint32_t reserved[6];
};

struct PmDx12RtvDsvDesc {
    uint32_t format;
    uint32_t viewDimension;
    uint32_t reserved[2];
};

struct PmDx12SamplerDesc {
    uint32_t filterAndAddress[4];
    float    mipLodBias;
    uint32_t maxAnisotropy;
    uint32_t comparisonFunc;
    float    borderColor[4];
    float    minLod;
    float    maxLod;
};

static uint64_t* AllocSingleDescriptor(PmDx12ResDescHeap* heap, const char* tag) {
    PmDx12LockHeap(heap->lockData);
    uint64_t* node = nullptr;
    if (heap->allocatedCount + 1ULL <= heap->capacity) {
        node = PmDx12AllocDescriptorNode(heap, 1, 1, tag);
    }
    PmDx12UnlockHeap(heap->lockData);

    if (node) {
        return node;
    }

    PmDx12ReclaimDescriptors(heap);
    PmDx12LockHeap(heap->lockData);
    if (heap->allocatedCount + 1ULL <= heap->capacity) {
        node = PmDx12AllocDescriptorNode(heap, 1, 1, tag);
    }
    PmDx12UnlockHeap(heap->lockData);
    return node;
}

static bool CreateIndirectSig(
    PmDx12ResDevice* device,
    PmDx12ResError* outError,
    uint32_t stride,
    uint32_t argType,
    const char* name,
    void** outSig) {
    PmDx12IndirectArgDesc argDesc = {};
    argDesc.type = argType;

    PmDx12CmdSigDesc sigDesc = {};
    sigDesc.byteStride = stride;
    sigDesc.numArgumentDescs = 1;
    sigDesc.argumentDescs = &argDesc;
    sigDesc.nodeMask = 0;

    int32_t hr = device->d3dDevice->vtable->createCommandSignature(
        device->d3dDevice,
        &sigDesc,
        nullptr,
        g_pmDx12IidCommandSignature,
        outSig);
    if (hr < 0) {
        uint64_t errCode = 0;
        uint64_t* translated = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
        PmDx12ReportError(
            device,
            outError,
            2,
            "pm_dx12::Device::CreateResources",
            *translated,
            "CreateCommandSignature(%s) Failed",
            name);
        return false;
    }
    return true;
}

}  // namespace

PmDx12ResError* PmDx12DeviceCreateResources(PmDx12ResDevice* device, PmDx12ResError* outError) {
    PmDx12RawDevice* d3d = device->d3dDevice;
    uint64_t errCode = 0;

    int32_t hr = PmDx12InitDescriptorHeap(&device->rtvHeap, device);
    if (hr < 0) {
        uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateDescriptorHeap(%s) Failed", "RTV");
        return outError;
    }

    hr = PmDx12InitDescriptorHeap(&device->dsvHeap, device);
    if (hr < 0) {
        uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateDescriptorHeap(%s) Failed", "DSV");
        return outError;
    }

    hr = PmDx12InitDescriptorHeap(&device->cpuSamplerHeap, device);
    if (hr < 0) {
        uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateDescriptorHeap(%s) Failed", "CPU Sampler");
        return outError;
    }

    if (device->hasGpuSamplerHeap) {
        hr = PmDx12InitDescriptorHeap(device->gpuSamplerHeap, device);
        if (hr < 0) {
            uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
            PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateDescriptorHeap(%s) Failed", "GPU Sampler");
            return outError;
        }
    }

    hr = PmDx12InitDescriptorHeap(&device->cpuGeneralHeap, device);
    if (hr < 0) {
        uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateDescriptorHeap(%s) Failed", "CPU General");
        return outError;
    }

    if (device->hasGpuGeneralHeap) {
        hr = PmDx12InitDescriptorHeap(device->gpuGeneralHeap, device);
        if (hr < 0) {
            uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
            PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateDescriptorHeap(%s) Failed", "GPU General");
            return outError;
        }
    }

    for (uint32_t i = 0; i < 4; ++i) {
        hr = d3d->vtable->createCommandAllocator(
            d3d,
            g_pmDx12CmdListTypes[i],
            g_pmDx12IidCommandAllocator,
            &device->commandAllocators[i]);
        if (hr < 0) {
            uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
            PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateCommandAllocator Failed");
            return outError;
        }
    }

    if (!CreateIndirectSig(device, outError, 16, 0, "DrawIndirect", &device->cmdSigDrawIndirect)) {
        return outError;
    }
    if (!CreateIndirectSig(device, outError, 20, 1, "DrawIndexedIndirect", &device->cmdSigDrawIndexedIndirect)) {
        return outError;
    }
    if (!CreateIndirectSig(device, outError, 12, 2, "DispatchIndirect", &device->cmdSigDispatchIndirect)) {
        return outError;
    }

    if (device->d3dDeviceMeshExt) {
        uint64_t meshSupport = 0;
        if (device->d3dDevice->vtable->checkFeatureSupport(device->d3dDevice, 32, &meshSupport, sizeof(uint32_t)) >= 0 &&
            static_cast<uint32_t>(meshSupport) != 0) {
            if (!CreateIndirectSig(device, outError, 12, 10, "DrawMeshIndirect", &device->cmdSigDrawMeshIndirect)) {
                return outError;
            }
        }
    }

    uint64_t* cbvNode = AllocSingleDescriptor(&device->cpuGeneralHeap, "Null CBV");
    if (!cbvNode) {
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", 2ULL, "AllocDescriptors Failed");
        return outError;
    }
    device->nullCbvHandle = device->cpuGeneralHeap.cpuStartPtr + (*cbvNode * device->cpuGeneralHeap.descriptorStride);
    device->nullCbvAlloc = cbvNode;
    uint64_t nullCbvDesc[2] = {0, 0};
    d3d->vtable->createConstantBufferView(d3d, nullCbvDesc, device->nullCbvHandle);

    uint64_t* srvNode = AllocSingleDescriptor(&device->cpuGeneralHeap, "Null SRV");
    if (!srvNode) {
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", 2ULL, "AllocDescriptors Failed");
        return outError;
    }
    device->nullSrvHandle = device->cpuGeneralHeap.cpuStartPtr + (*srvNode * device->cpuGeneralHeap.descriptorStride);
    device->nullSrvAlloc = srvNode;
    PmDx12SrvDesc srvDesc = {};
    srvDesc.format = 28;
    srvDesc.viewDimension = 4;
    srvDesc.shader4ComponentMapping = 0x1688u;
    d3d->vtable->createShaderResourceView(d3d, nullptr, &srvDesc, device->nullSrvHandle);

    uint64_t* uavNode = AllocSingleDescriptor(&device->cpuGeneralHeap, "Null UAV");
    if (!uavNode) {
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", 2ULL, "AllocDescriptors Failed");
        return outError;
    }
    device->nullUavHandle = device->cpuGeneralHeap.cpuStartPtr + (*uavNode * device->cpuGeneralHeap.descriptorStride);
    device->nullUavAlloc = uavNode;
    PmDx12UavDesc uavDesc = {};
    uavDesc.format = 42;
    uavDesc.viewDimension = 4;
    d3d->vtable->createUnorderedAccessView(d3d, nullptr, nullptr, &uavDesc, device->nullUavHandle);

    uint64_t* rtvNode = AllocSingleDescriptor(&device->rtvHeap, "Null RTV");
    if (!rtvNode) {
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", 2ULL, "AllocDescriptors Failed");
        return outError;
    }
    device->nullRtvHandle = device->rtvHeap.cpuStartPtr + (*rtvNode * device->rtvHeap.descriptorStride);
    device->nullRtvAlloc = rtvNode;
    PmDx12RtvDsvDesc rtvDesc = {};
    rtvDesc.format = 28;
    rtvDesc.viewDimension = 4;
    d3d->vtable->createRenderTargetView(d3d, nullptr, &rtvDesc, device->nullRtvHandle);

    uint64_t* dsvNode = AllocSingleDescriptor(&device->dsvHeap, "Null DSV");
    if (!dsvNode) {
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", 2ULL, "AllocDescriptors Failed");
        return outError;
    }
    device->nullDsvHandle = device->dsvHeap.cpuStartPtr + (*dsvNode * device->dsvHeap.descriptorStride);
    device->nullDsvAlloc = dsvNode;
    PmDx12RtvDsvDesc dsvDesc = {};
    dsvDesc.format = 40;
    dsvDesc.viewDimension = 3;
    d3d->vtable->createDepthStencilView(d3d, nullptr, &dsvDesc, device->nullDsvHandle);

    uint64_t* sampNode = AllocSingleDescriptor(&device->cpuSamplerHeap, "Null Sampler");
    if (!sampNode) {
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", 2ULL, "AllocDescriptors Failed");
        return outError;
    }
    device->nullSamplerHandle = device->cpuSamplerHeap.cpuStartPtr + (*sampNode * device->cpuSamplerHeap.descriptorStride);
    device->nullSamplerAlloc = sampNode;
    PmDx12SamplerDesc sampDesc = {};
    std::memcpy(sampDesc.filterAndAddress, g_pmDx12DefaultSamplerDefaults, sizeof(sampDesc.filterAndAddress));
    sampDesc.mipLodBias = 0.0f;
    sampDesc.maxAnisotropy = 1;
    sampDesc.comparisonFunc = 1;
    uint32_t minLodBits = 0xFF7FFFFFu;
    uint32_t maxLodBits = 0x7F7FFFFFu;
    std::memcpy(&sampDesc.minLod, &minLodBits, sizeof(float));
    std::memcpy(&sampDesc.maxLod, &maxLodBits, sizeof(float));
    d3d->vtable->createSampler(d3d, &sampDesc, device->nullSamplerHandle);

    PmDx12HeapProperties heapProps = {};
    heapProps.type = 1;
    heapProps.creationNodeMask = 1;
    heapProps.visibleNodeMask = 1;

    PmDx12ResourceDesc resDesc = {};
    resDesc.dimension = 1;
    resDesc.alignment = 0;
    resDesc.width = 8;
    resDesc.height = 1;
    resDesc.depthOrArraySize = 1;
    resDesc.mipLevels = 1;
    resDesc.format = 0;
    resDesc.sampleCount = 1;
    resDesc.sampleQuality = 0;
    resDesc.layout = 1;
    resDesc.flags = 0;

    uint32_t heapFlags = (device->d3dDeviceMeshExt != nullptr) ? 0x1000u : 0u;
    void* outResPtr = nullptr;
    hr = d3d->vtable->createCommittedResource(
        d3d,
        &heapProps,
        heapFlags,
        &resDesc,
        256,
        nullptr,
        g_pmDx12IidResource,
        &outResPtr);
    if (hr < 0) {
        uint64_t* t = PmDx12TranslateHresult(device, &errCode, static_cast<uint32_t>(hr));
        PmDx12ReportError(device, outError, 2, "pm_dx12::Device::CreateResources", *t, "CreateCommittedResource Failed");
        return outError;
    }

    device->nullBufferResource = static_cast<PmDx12CommittedResource*>(outResPtr);
    device->nullBufferGpuAddress = device->nullBufferResource->vtable->getGpuVirtualAddress(device->nullBufferResource);
    outError->code = 0;
    outError->subCode = 0;
    return outError;
}

}  // namespace wow
