#pragma once
// Engine/Source/Render/DX12/Dx12RaytracingPipeline.cpp
// Dx12DeviceCreateRaytracingPipeline (0x1404AA830, 6,943B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct Dx12RtShaderLibraryDesc {
    uint64_t     pad00;
    const void*  dxilBytecode;  // +0x08 (8)
    uint32_t     bytecodeSize;  // +0x10 (16)
    uint8_t      pad14[36];
    uint32_t     exportCount;   // +0x38 (56)
    uint32_t     pad3C;
    const char** exportNames;   // +0x40 (64)
};
static_assert(offsetof(Dx12RtShaderLibraryDesc, dxilBytecode) == 8, "dxilBytecode");
static_assert(offsetof(Dx12RtShaderLibraryDesc, bytecodeSize) == 16, "bytecodeSize");
static_assert(offsetof(Dx12RtShaderLibraryDesc, exportCount) == 56, "exportCount");
static_assert(offsetof(Dx12RtShaderLibraryDesc, exportNames) == 64, "exportNames");
static_assert(sizeof(Dx12RtShaderLibraryDesc) == 72, "Dx12RtShaderLibraryDesc size");

struct Dx12RtMissShaderDesc {
    void**      localRootSigHolder; // +0x00 (0)
    const char* exportName;         // +0x08 (8)
};
static_assert(sizeof(Dx12RtMissShaderDesc) == 16, "Dx12RtMissShaderDesc size");

struct Dx12RtHitGroupInput {
    uint8_t     hitGroupType;       // +0x00 (0)
    uint8_t     pad01[7];
    void**      localRootSigHolder; // +0x08 (8)
    const char* closestHitName;     // +0x10 (16)
    const char* anyHitName;         // +0x18 (24)
    const char* intersectionName;   // +0x20 (32)
};
static_assert(offsetof(Dx12RtHitGroupInput, localRootSigHolder) == 8, "localRootSigHolder");
static_assert(offsetof(Dx12RtHitGroupInput, closestHitName) == 16, "closestHitName");
static_assert(offsetof(Dx12RtHitGroupInput, anyHitName) == 24, "anyHitName");
static_assert(offsetof(Dx12RtHitGroupInput, intersectionName) == 32, "intersectionName");
static_assert(sizeof(Dx12RtHitGroupInput) == 40, "Dx12RtHitGroupInput size");

struct Dx12RtPipelineDesc {
    uint32_t                 libraryCount;        // +0x00 (0)
    uint32_t                 pad04;
    Dx12RtShaderLibraryDesc* libraries;           // +0x08 (8)
    void*                    globalRootSigHolder; // +0x10 (16)
    void*                    raygenLocalRootSig;  // +0x18 (24)
    const char*              raygenShaderName;    // +0x20 (32)
    uint32_t                 missCount;           // +0x28 (40)
    uint32_t                 pad2C;
    Dx12RtMissShaderDesc*    missShaders;         // +0x30 (48)
    uint32_t                 hitGroupCount;       // +0x38 (56)
    uint32_t                 pad3C;
    Dx12RtHitGroupInput*     hitGroups;           // +0x40 (64)
    uint32_t                 maxAttributeBytes;   // +0x48 (72)
    uint32_t                 maxPayloadBytes;     // +0x4C (76)
    uint32_t                 maxRecursionDepth;   // +0x50 (80)
};
static_assert(offsetof(Dx12RtPipelineDesc, libraries) == 8, "libraries");
static_assert(offsetof(Dx12RtPipelineDesc, globalRootSigHolder) == 16, "globalRootSigHolder");
static_assert(offsetof(Dx12RtPipelineDesc, raygenShaderName) == 32, "raygenShaderName");
static_assert(offsetof(Dx12RtPipelineDesc, missCount) == 40, "missCount");
static_assert(offsetof(Dx12RtPipelineDesc, missShaders) == 48, "missShaders");
static_assert(offsetof(Dx12RtPipelineDesc, hitGroupCount) == 56, "hitGroupCount");
static_assert(offsetof(Dx12RtPipelineDesc, hitGroups) == 64, "hitGroups");
static_assert(offsetof(Dx12RtPipelineDesc, maxAttributeBytes) == 72, "maxAttributeBytes");
static_assert(offsetof(Dx12RtPipelineDesc, maxPayloadBytes) == 76, "maxPayloadBytes");
static_assert(offsetof(Dx12RtPipelineDesc, maxRecursionDepth) == 80, "maxRecursionDepth");

struct Dx12RtPipelineObject {
    void*       stateObject;       // +0x00 (0)
    const void* raygenId;          // +0x08 (8)
    const void** missIds;          // +0x10 (16)
    uint64_t    missIdCount;       // +0x18 (24)
    int64_t     missIdCapFlags;    // +0x20 (32)
    const void** hitGroupIds;      // +0x28 (40)
    uint64_t    hitGroupIdCount;   // +0x30 (48)
    int64_t     hitGroupCapFlags;  // +0x38 (56)
    uint32_t    missCount;         // +0x40 (64)
    uint32_t    hitGroupCount;     // +0x44 (68)
    const void* cachedRaygenId;    // +0x48 (72)
    const void** cachedMissIds;    // +0x50 (80)
    const void** cachedHitGroupIds;// +0x58 (88)
};
static_assert(sizeof(Dx12RtPipelineObject) == 96, "Dx12RtPipelineObject size");

struct Dx12RtDevice {
    uint8_t pad00[16];
    void*   allocator;       // +0x10 (16)
    uint8_t pad18[16];
    int32_t dxrTierVersion;  // +0x28 (40)
    uint8_t pad2C[60];
    void*   d3d12Device;     // +0x68 (104)
    uint8_t pad70[40];
    void*   d3d12Device5;    // +0x98 (152)
};
static_assert(offsetof(Dx12RtDevice, allocator) == 16, "allocator");
static_assert(offsetof(Dx12RtDevice, dxrTierVersion) == 40, "dxrTierVersion");
static_assert(offsetof(Dx12RtDevice, d3d12Device) == 104, "d3d12Device");
static_assert(offsetof(Dx12RtDevice, d3d12Device5) == 152, "d3d12Device5");

struct Dx12RtStatus {
    uint16_t code;
    uint16_t pad02;
    int32_t  hresult;
};
static_assert(sizeof(Dx12RtStatus) == 8, "Dx12RtStatus size");

Dx12RtStatus* Dx12DeviceCreateRaytracingPipeline(
    Dx12RtDevice* device,
    Dx12RtStatus* outStatus,
    const Dx12RtPipelineDesc* desc,
    Dx12RtPipelineObject** outPipeline);

} // namespace wow
