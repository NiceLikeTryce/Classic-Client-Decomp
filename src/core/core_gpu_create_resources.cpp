#include "wow/core.h"
#include <cstdint>

struct CoreGpuBufferDesc_Fam010 {
    std::uint32_t sizeBytes;        // +0x00
    std::uint8_t usageType;         // +0x04
    std::uint8_t skipCreate;        // +0x05
    std::uint8_t pad06[0x12];
    std::uint8_t formatIndex;       // +0x18
    std::uint8_t pad19[3];
    std::uint32_t stride;           // +0x1C
    std::uint8_t pad20[8];
    void* bufferHandle;             // +0x28
    std::uint8_t pad30[8];
    void* bufferViewHandle;         // +0x38
};

struct CoreGpuDeviceCtx_Fam010 {
    std::uint8_t pad00[9];
    bool deviceOk;                  // +0x09
    std::uint8_t pad0A[0x446];
    void* nativeDevice;             // +0x450
    std::uint8_t pad458[0x380];
    std::uint8_t shaderFlagA;       // +0x7D8
    std::uint8_t pad7D9[0x12F];
    std::uint8_t shaderFlagB;       // +0x908
};

struct CoreGpuState_Fam010 {
    std::uint8_t pad00[9];
    bool deviceOk;                  // +0x09
};

struct CoreGpuStatus_Fam010 {
    std::uint8_t failed;
};

struct CoreGpuBufCreateInfo_Fam010 {
    std::uint8_t typeTag;
    std::uint8_t pad01[3];
    std::uint32_t bindFlags;
    std::uint32_t miscFlags;
    std::uint32_t sizeBytes;
    std::uint32_t stride;
};

struct CoreGpuViewCreateInfo_Fam010 {
    void* buffer;
    std::uint8_t viewType;
    std::uint8_t pad09[3];
    std::uint32_t elementCount;
    std::uint32_t offsetBytes;
    std::uint8_t formatCode;
};

struct CoreGpuShaderBlob_Fam010 {
    std::uint32_t flags;
    std::uint32_t byteSize;
    std::uint8_t pad08[8];
    std::uint8_t bytecode[1];
};

struct CoreGpuShaderCreateInfo_Fam010 {
    std::uint8_t deviceFlag;
    std::uint8_t stage;
    std::uint8_t pad02[2];
    std::uint32_t extraFlag;
    const void* codePtr;
    std::uint32_t codeSize;
    std::uint32_t pad14;
    void* p0;
    std::uint32_t p1;
    std::uint32_t pad24;
    void* p2;
};

struct CoreFunctorVtbl_Fam011 {
    void (*destroy)(void* self, int freeFlag);
    void (*onFailure)(void* self);
};

struct CoreFunctorBox_Fam011 {
    std::uintptr_t ptrOrVtbl;
};

extern CoreGpuState_Fam010* g_gpuDeviceState_142CB24D0;       // 0x142CB24D0
extern std::uint8_t g_bufferViewFormats_142B82CE8[256];       // 0x142B82CE8
using u64 = std::uint64_t;
extern void sub_1403ECB90(const char* fmt, u64 idx); // 0x1403ECB90
extern std::uint32_t CoreGpu_FormatStride_140415630(std::uint32_t formatIdx); // 0x140415630
extern CoreGpuStatus_Fam010* CoreGpu_CreateBufferBackendA_140480E30(
    void* nativeDev, CoreGpuStatus_Fam010* outStatus, const CoreGpuBufCreateInfo_Fam010* info, std::uint8_t pool, void** outHandle); // 0x140480E30
extern CoreGpuStatus_Fam010* CoreGpu_CreateBufferBackendB_1404A6540(
    void* nativeDev, CoreGpuStatus_Fam010* outStatus, const CoreGpuBufCreateInfo_Fam010* info, std::uint8_t pool, void** outHandle); // 0x1404A6540
extern CoreGpuStatus_Fam010* CoreGpu_CreateBufferViewBackendA_140481110(
    void* nativeDev, CoreGpuStatus_Fam010* outStatus, const CoreGpuViewCreateInfo_Fam010* info, void** outView); // 0x140481110
extern CoreGpuStatus_Fam010* CoreGpu_CreateBufferViewBackendB_1404A6950(
    void* nativeDev, CoreGpuStatus_Fam010* outStatus, const CoreGpuViewCreateInfo_Fam010* info, void** outView); // 0x1404A6950
extern CoreGpuStatus_Fam010* CoreGpu_CreateShaderBackendA_140484D40(
    void* nativeDev, CoreGpuStatus_Fam010* outStatus, const CoreGpuShaderCreateInfo_Fam010* info, void** outShader, CoreFunctorBox_Fam011* cb); // 0x140484D40
extern CoreGpuStatus_Fam010* CoreGpu_CreateShaderBackendB_1404AEDD0(
    void* nativeDev, CoreGpuStatus_Fam010* outStatus, const CoreGpuShaderCreateInfo_Fam010* info, void** outShader, CoreFunctorBox_Fam011* cb); // 0x1404AEDD0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

using CreateBufFn = CoreGpuStatus_Fam010* (*)(void*, CoreGpuStatus_Fam010*, const CoreGpuBufCreateInfo_Fam010*, std::uint8_t, void**);
using CreateViewFn = CoreGpuStatus_Fam010* (*)(void*, CoreGpuStatus_Fam010*, const CoreGpuViewCreateInfo_Fam010*, void**);
using CreateShaderFn = CoreGpuStatus_Fam010* (*)(void*, CoreGpuStatus_Fam010*, const CoreGpuShaderCreateInfo_Fam010*, void**, CoreFunctorBox_Fam011*);

static bool CreateBufferCommon(
    CoreGpuDeviceCtx_Fam010* devCtx,
    CoreGpuBufferDesc_Fam010* desc,
    CreateBufFn createBuf,
    CreateViewFn createView)
{
    if (desc->skipCreate == 2) {
        return true;
    }

    static const std::uint32_t kBindFlagsTable[4] = { 2u, 1u, 4u, 0x200u };
    const std::uint8_t usage = desc->usageType;
    const std::uint32_t align = (usage == 2u) ? 256u : 8u;
    const std::uint32_t alignedSize = (desc->sizeBytes + align - 1u) & ~(align - 1u);
    desc->sizeBytes = alignedSize;

    CoreGpuBufCreateInfo_Fam010 info{};
    info.typeTag = 2u;
    info.bindFlags = kBindFlagsTable[usage] | 0x1800u;
    info.miscFlags = 0;
    info.sizeBytes = alignedSize;
    info.stride = 0;

    if (usage == 3u) {
        if (desc->formatIndex == 0u && desc->stride != 0u) {
            info.bindFlags |= 0x20u;
            info.stride = desc->stride;
        } else {
            info.bindFlags |= 0x40u;
        }
    }

    CoreGpuStatus_Fam010 status{};
    if (createBuf(devCtx->nativeDevice, &status, &info, 11u, &desc->bufferHandle)->failed != 0u) {
        sub_1403ECB90("CreateBuffer failed", 0);
        g_gpuDeviceState_142CB24D0->deviceOk = false;
        return false;
    }

    if (desc->usageType == 3u) {
        CoreGpuViewCreateInfo_Fam010 viewInfo{};
        viewInfo.buffer = desc->bufferHandle;
        viewInfo.offsetBytes = 0;
        viewInfo.formatCode = 0x88u;
        std::uint32_t stride = desc->stride;
        if (stride != 0u) {
            viewInfo.viewType = 1u;
        } else {
            viewInfo.viewType = 2u;
            viewInfo.formatCode = g_bufferViewFormats_142B82CE8[desc->formatIndex];
            stride = CoreGpu_FormatStride_140415630(desc->formatIndex);
        }
        viewInfo.elementCount = desc->sizeBytes / stride;

        if (createView(devCtx->nativeDevice, &status, &viewInfo, &desc->bufferViewHandle)->failed != 0u) {
            sub_1403ECB90("CreateBufferView failed", 0);
            g_gpuDeviceState_142CB24D0->deviceOk = false;
            return false;
        }
    }

    return true;
}

// 0x140415740 (368B)
bool CoreGpu_CreateBufferBackendA_140415740(CoreGpuDeviceCtx_Fam010* devCtx, CoreGpuBufferDesc_Fam010* desc) {
    return CreateBufferCommon(devCtx, desc, CoreGpu_CreateBufferBackendA_140480E30, CoreGpu_CreateBufferViewBackendA_140481110);
}

// 0x1404158B0 (368B)
bool CoreGpu_CreateBufferBackendB_1404158B0(CoreGpuDeviceCtx_Fam010* devCtx, CoreGpuBufferDesc_Fam010* desc) {
    return CreateBufferCommon(devCtx, desc, CoreGpu_CreateBufferBackendB_1404A6540, CoreGpu_CreateBufferViewBackendB_1404A6950);
}

static void DestroyFunctorBox(CoreFunctorBox_Fam011* cb) {
    void* obj = ((cb->ptrOrVtbl & 1u) != 0) ? reinterpret_cast<void*>(cb->ptrOrVtbl & ~std::uintptr_t(1)) : cb;
    if (obj != nullptr) {
        (*reinterpret_cast<CoreFunctorVtbl_Fam011* const*>(obj))->destroy(obj, 0);
        if ((cb->ptrOrVtbl & 1u) != 0) {
            sub_14020B190(reinterpret_cast<void*>(cb->ptrOrVtbl & ~std::uintptr_t(1)), nullptr, -6, 0);
        }
        cb->ptrOrVtbl = 1;
    }
}

static void** CreateShaderCommon(
    CoreGpuDeviceCtx_Fam010* devCtx,
    void** outHandle,
    const CoreGpuShaderBlob_Fam010* blob,
    int shaderId,
    std::uint8_t stage,
    std::uint8_t extraFlag,
    CoreFunctorBox_Fam011* cb,
    std::uint8_t deviceFlag,
    CreateShaderFn createShader)
{
    if (!devCtx->deviceOk) {
        *outHandle = nullptr;
        void* obj = ((cb->ptrOrVtbl & 1u) != 0) ? reinterpret_cast<void*>(cb->ptrOrVtbl & ~std::uintptr_t(1)) : cb;
        if (obj != nullptr) {
            (*reinterpret_cast<CoreFunctorVtbl_Fam011* const*>(obj))->onFailure(obj);
        }
        DestroyFunctorBox(cb);
        return outHandle;
    }

    if (blob->byteSize == 0u) {
        sub_1403ECB90("Shader %d failed to load", static_cast<std::uint64_t>(shaderId));
        *outHandle = nullptr;
        void* obj = ((cb->ptrOrVtbl & 1u) != 0) ? reinterpret_cast<void*>(cb->ptrOrVtbl & ~std::uintptr_t(1)) : cb;
        if (obj != nullptr) {
            (*reinterpret_cast<CoreFunctorVtbl_Fam011* const*>(obj))->onFailure(obj);
        }
        DestroyFunctorBox(cb);
        return outHandle;
    }

    CoreGpuShaderCreateInfo_Fam010 info{};
    info.deviceFlag = deviceFlag;
    info.stage = stage;
    info.extraFlag = extraFlag;
    info.codePtr = blob->bytecode;
    info.codeSize = blob->byteSize;

    CoreGpuStatus_Fam010 status{};
    void* created = nullptr;
    if (createShader(devCtx->nativeDevice, &status, &info, &created, cb)->failed != 0u) {
        sub_1403ECB90("CreateShader failed: %d", static_cast<std::uint64_t>(shaderId));
        g_gpuDeviceState_142CB24D0->deviceOk = false;
    }
    *outHandle = created;
    DestroyFunctorBox(cb);
    return outHandle;
}

// 0x140415080 (359B)
void** CoreGpu_CreateShaderBackendA_140415080(
    CoreGpuDeviceCtx_Fam010* devCtx, void** outHandle, const CoreGpuShaderBlob_Fam010* blob,
    int shaderId, std::uint8_t stage, std::uint8_t extraFlag, CoreFunctorBox_Fam011* cb)
{
    return CreateShaderCommon(devCtx, outHandle, blob, shaderId, stage, extraFlag, cb, devCtx->shaderFlagA, CoreGpu_CreateShaderBackendA_140484D40);
}

// 0x1404151F0 (359B)
void** CoreGpu_CreateShaderBackendB_1404151F0(
    CoreGpuDeviceCtx_Fam010* devCtx, void** outHandle, const CoreGpuShaderBlob_Fam010* blob,
    int shaderId, std::uint8_t stage, std::uint8_t extraFlag, CoreFunctorBox_Fam011* cb)
{
    return CreateShaderCommon(devCtx, outHandle, blob, shaderId, stage, extraFlag, cb, devCtx->shaderFlagB, CoreGpu_CreateShaderBackendB_1404AEDD0);
}
